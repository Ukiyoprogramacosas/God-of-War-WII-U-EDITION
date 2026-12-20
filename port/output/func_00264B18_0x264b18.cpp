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

// Function: func_00264B18
// Address: 0x264b18 - 0x264ba0
void func_00264B18_0x264b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00264B18_0x264b18");
#endif

    switch (ctx->pc) {
        case 0x264b18u: goto label_264b18;
        case 0x264b1cu: goto label_264b1c;
        case 0x264b20u: goto label_264b20;
        case 0x264b24u: goto label_264b24;
        case 0x264b28u: goto label_264b28;
        case 0x264b2cu: goto label_264b2c;
        case 0x264b30u: goto label_264b30;
        case 0x264b34u: goto label_264b34;
        case 0x264b38u: goto label_264b38;
        case 0x264b3cu: goto label_264b3c;
        case 0x264b40u: goto label_264b40;
        case 0x264b44u: goto label_264b44;
        case 0x264b48u: goto label_264b48;
        case 0x264b4cu: goto label_264b4c;
        case 0x264b50u: goto label_264b50;
        case 0x264b54u: goto label_264b54;
        case 0x264b58u: goto label_264b58;
        case 0x264b5cu: goto label_264b5c;
        case 0x264b60u: goto label_264b60;
        case 0x264b64u: goto label_264b64;
        case 0x264b68u: goto label_264b68;
        case 0x264b6cu: goto label_264b6c;
        case 0x264b70u: goto label_264b70;
        case 0x264b74u: goto label_264b74;
        case 0x264b78u: goto label_264b78;
        case 0x264b7cu: goto label_264b7c;
        case 0x264b80u: goto label_264b80;
        case 0x264b84u: goto label_264b84;
        case 0x264b88u: goto label_264b88;
        case 0x264b8cu: goto label_264b8c;
        case 0x264b90u: goto label_264b90;
        case 0x264b94u: goto label_264b94;
        case 0x264b98u: goto label_264b98;
        case 0x264b9cu: goto label_264b9c;
        default: break;
    }

    ctx->pc = 0x264b18u;

label_264b18:
    // 0x264b18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x264b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_264b1c:
    // 0x264b1c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x264b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_264b20:
    // 0x264b20: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x264b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_264b24:
    // 0x264b24: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x264b24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264b28:
    // 0x264b28: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x264b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_264b2c:
    // 0x264b2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x264b2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264b30:
    // 0x264b30: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x264b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_264b34:
    // 0x264b34: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x264b34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_264b38:
    // 0x264b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_264b3c:
    // 0x264b3c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x264b3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_264b40:
    // 0x264b40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x264b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_264b44:
    // 0x264b44: 0x8e700030  lw          $s0, 0x30($s3)
    ctx->pc = 0x264b44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_264b48:
    // 0x264b48: 0xc077c50  jal         func_1DF140
label_264b4c:
    if (ctx->pc == 0x264B4Cu) {
        ctx->pc = 0x264B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B48u;
        // 0x264b4c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264B50u;
        goto label_264b50;
    }
    ctx->pc = 0x264B48u;
    SET_GPR_U32(ctx, 31, 0x264B50u);
    ctx->pc = 0x264B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264B48u;
    // 0x264b4c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF140u, 0x264B48u, 0x264B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B50u;
label_264b50:
    // 0x264b50: 0xc077b2c  jal         func_1DECB0
label_264b54:
    if (ctx->pc == 0x264B54u) {
        ctx->pc = 0x264B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B50u;
        // 0x264b54: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264B58u;
        goto label_264b58;
    }
    ctx->pc = 0x264B50u;
    SET_GPR_U32(ctx, 31, 0x264B58u);
    ctx->pc = 0x264B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264B50u;
    // 0x264b54: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DECB0u, 0x264B50u, 0x264B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264B58u;
label_264b58:
    // 0x264b58: 0x12510009  beq         $s2, $s1, . + 4 + (0x9 << 2)
label_264b5c:
    if (ctx->pc == 0x264B5Cu) {
        ctx->pc = 0x264B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B58u;
        // 0x264b5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264B60u;
        goto label_264b60;
    }
    ctx->pc = 0x264B58u;
    {
        const bool branch_taken_0x264b58 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x264B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B58u;
        // 0x264b5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264b58) {
            ctx->pc = 0x264B80u;
            goto label_264b80;
        }
    }
    ctx->pc = 0x264B60u;
label_264b60:
    // 0x264b60: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x264b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_264b64:
    // 0x264b64: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x264b64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_264b68:
    // 0x264b68: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x264b68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_264b6c:
    // 0x264b6c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264b70:
    // 0x264b70: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264b70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264b74:
    // 0x264b74: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264b78:
    // 0x264b78: 0x40f809  jalr        $v0
label_264b7c:
    if (ctx->pc == 0x264B7Cu) {
        ctx->pc = 0x264B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B78u;
        // 0x264b7c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264B80u;
        goto label_264b80;
    }
    ctx->pc = 0x264B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264B80u);
        ctx->pc = 0x264B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B78u;
        // 0x264b7c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264B78u, 0x264B80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264B80u;
label_264b80:
    // 0x264b80: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x264b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_264b84:
    // 0x264b84: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x264b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_264b88:
    // 0x264b88: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x264b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_264b8c:
    // 0x264b8c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x264b8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_264b90:
    // 0x264b90: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x264b90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_264b94:
    // 0x264b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x264b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_264b98:
    // 0x264b98: 0x3e00008  jr          $ra
label_264b9c:
    if (ctx->pc == 0x264B9Cu) {
        ctx->pc = 0x264B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B98u;
        // 0x264b9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264BA0u;
        goto label_fallthrough_0x264b98;
    }
    ctx->pc = 0x264B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264B98u;
        // 0x264b9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x264b98:
    ctx->pc = 0x264BA0u;
}
