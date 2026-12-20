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

// Function: func_00125C68
// Address: 0x125c68 - 0x125d08
void func_00125C68_0x125c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00125C68_0x125c68");
#endif

    switch (ctx->pc) {
        case 0x125c84u: goto label_125c84;
        default: break;
    }

    ctx->pc = 0x125c68u;

    // 0x125c68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x125c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x125c6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x125c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x125c70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x125c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x125c74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x125c74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x125c78: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x125c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x125c7c: 0xc0496f8  jal         func_125BE0
    ctx->pc = 0x125C7Cu;
    SET_GPR_U32(ctx, 31, 0x125C84u);
    ctx->pc = 0x125C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x125C7Cu;
    // 0x125c80: 0x8e110110  lw          $s1, 0x110($s0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 272)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x125BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x125BE0u, 0x125C7Cu, 0x125C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x125C84u;
label_125c84:
    // 0x125c84: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x125c84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x125c88: 0x8c42f1b4  lw          $v0, -0xE4C($v0)
    ctx->pc = 0x125c88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32F1B4u));
    // 0x125c8c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x125c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x125c90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x125C90u;
    {
        const bool branch_taken_0x125c90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x125C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C90u;
        // 0x125c94: 0x8e030070  lw          $v1, 0x70($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125c90) {
            ctx->pc = 0x125CA0u;
            goto label_125ca0;
        }
    }
    ctx->pc = 0x125C98u;
    // 0x125c98: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x125C98u;
    {
        const bool branch_taken_0x125c98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x125C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125C98u;
        // 0x125c9c: 0x34620001  ori         $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x125c98) {
            ctx->pc = 0x125CACu;
            goto label_125cac;
        }
    }
    ctx->pc = 0x125CA0u;
label_125ca0:
    // 0x125ca0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x125ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x125ca4: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x125ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x125ca8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x125ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_125cac:
    // 0x125cac: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x125cacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    // 0x125cb0: 0x8e020070  lw          $v0, 0x70($s0)
    ctx->pc = 0x125cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x125cb4: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x125CB4u;
    {
        const bool branch_taken_0x125cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x125CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CB4u;
        // 0x125cb8: 0x8e220088  lw          $v0, 0x88($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x125cb4) {
            ctx->pc = 0x125CCCu;
            goto label_125ccc;
        }
    }
    ctx->pc = 0x125CBCu;
    // 0x125cbc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x125cbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x125cc0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x125CC0u;
    {
        const bool branch_taken_0x125cc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x125cc0) {
            ctx->pc = 0x125CC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x125CC0u;
            // 0x125cc4: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x125CECu;
            goto label_125cec;
        }
    }
    ctx->pc = 0x125CC8u;
    // 0x125cc8: 0x8e220088  lw          $v0, 0x88($s1)
    ctx->pc = 0x125cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
label_125ccc:
    // 0x125ccc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x125cccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x125cd0: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x125cd0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x125cd4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x125cd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x125cd8: 0xae220088  sw          $v0, 0x88($s1)
    ctx->pc = 0x125cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
    // 0x125cdc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x125cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x125ce0: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x125ce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x125ce4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x125ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x125ce8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x125ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_125cec:
    // 0x125cec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x125cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x125cf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x125cf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x125cf4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x125cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x125cf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x125cf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x125cfc: 0x3e00008  jr          $ra
    ctx->pc = 0x125CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x125D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x125CFCu;
        // 0x125d00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x125CFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x125D04u;
    // 0x125d04: 0x0  nop
    ctx->pc = 0x125d04u;
    // NOP
    ctx->pc = 0x125d08u;
}
