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

// Function: func_001D0B10
// Address: 0x1d0b10 - 0x1d0bb0
void func_001D0B10_0x1d0b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D0B10_0x1d0b10");
#endif

    switch (ctx->pc) {
        case 0x1d0b10u: goto label_1d0b10;
        case 0x1d0b14u: goto label_1d0b14;
        case 0x1d0b18u: goto label_1d0b18;
        case 0x1d0b1cu: goto label_1d0b1c;
        case 0x1d0b20u: goto label_1d0b20;
        case 0x1d0b24u: goto label_1d0b24;
        case 0x1d0b28u: goto label_1d0b28;
        case 0x1d0b2cu: goto label_1d0b2c;
        case 0x1d0b30u: goto label_1d0b30;
        case 0x1d0b34u: goto label_1d0b34;
        case 0x1d0b38u: goto label_1d0b38;
        case 0x1d0b3cu: goto label_1d0b3c;
        case 0x1d0b40u: goto label_1d0b40;
        case 0x1d0b44u: goto label_1d0b44;
        case 0x1d0b48u: goto label_1d0b48;
        case 0x1d0b4cu: goto label_1d0b4c;
        case 0x1d0b50u: goto label_1d0b50;
        case 0x1d0b54u: goto label_1d0b54;
        case 0x1d0b58u: goto label_1d0b58;
        case 0x1d0b5cu: goto label_1d0b5c;
        case 0x1d0b60u: goto label_1d0b60;
        case 0x1d0b64u: goto label_1d0b64;
        case 0x1d0b68u: goto label_1d0b68;
        case 0x1d0b6cu: goto label_1d0b6c;
        case 0x1d0b70u: goto label_1d0b70;
        case 0x1d0b74u: goto label_1d0b74;
        case 0x1d0b78u: goto label_1d0b78;
        case 0x1d0b7cu: goto label_1d0b7c;
        case 0x1d0b80u: goto label_1d0b80;
        case 0x1d0b84u: goto label_1d0b84;
        case 0x1d0b88u: goto label_1d0b88;
        case 0x1d0b8cu: goto label_1d0b8c;
        case 0x1d0b90u: goto label_1d0b90;
        case 0x1d0b94u: goto label_1d0b94;
        case 0x1d0b98u: goto label_1d0b98;
        case 0x1d0b9cu: goto label_1d0b9c;
        case 0x1d0ba0u: goto label_1d0ba0;
        case 0x1d0ba4u: goto label_1d0ba4;
        case 0x1d0ba8u: goto label_1d0ba8;
        case 0x1d0bacu: goto label_1d0bac;
        default: break;
    }

    ctx->pc = 0x1d0b10u;

label_1d0b10:
    // 0x1d0b10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d0b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1d0b14:
    // 0x1d0b14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d0b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1d0b18:
    // 0x1d0b18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1d0b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1d0b1c:
    // 0x1d0b1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d0b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b20:
    // 0x1d0b20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1d0b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1d0b24:
    // 0x1d0b24: 0x10a00018  beqz        $a1, . + 4 + (0x18 << 2)
label_1d0b28:
    if (ctx->pc == 0x1D0B28u) {
        ctx->pc = 0x1D0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B24u;
        // 0x1d0b28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B2Cu;
        goto label_1d0b2c;
    }
    ctx->pc = 0x1D0B24u;
    {
        const bool branch_taken_0x1d0b24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B24u;
        // 0x1d0b28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0b24) {
            ctx->pc = 0x1D0B88u;
            goto label_1d0b88;
        }
    }
    ctx->pc = 0x1D0B2Cu;
label_1d0b2c:
    // 0x1d0b2c: 0x8e320030  lw          $s2, 0x30($s1)
    ctx->pc = 0x1d0b2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_1d0b30:
    // 0x1d0b30: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
label_1d0b34:
    if (ctx->pc == 0x1D0B34u) {
        ctx->pc = 0x1D0B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B30u;
        // 0x1d0b34: 0x96220072  lhu         $v0, 0x72($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B38u;
        goto label_1d0b38;
    }
    ctx->pc = 0x1D0B30u;
    {
        const bool branch_taken_0x1d0b30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B30u;
        // 0x1d0b34: 0x96220072  lhu         $v0, 0x72($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0b30) {
            ctx->pc = 0x1D0B8Cu;
            goto label_1d0b8c;
        }
    }
    ctx->pc = 0x1D0B38u;
label_1d0b38:
    // 0x1d0b38: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1d0b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1d0b3c:
    // 0x1d0b3c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x1d0b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_1d0b40:
    // 0x1d0b40: 0xa6220072  sh          $v0, 0x72($s1)
    ctx->pc = 0x1d0b40u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 114), (uint16_t)GPR_U32(ctx, 2));
label_1d0b44:
    // 0x1d0b44: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x1d0b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_1d0b48:
    // 0x1d0b48: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x1d0b48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1d0b4c:
    // 0x1d0b4c: 0x844300c0  lh          $v1, 0xC0($v0)
    ctx->pc = 0x1d0b4cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_1d0b50:
    // 0x1d0b50: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1d0b50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_1d0b54:
    // 0x1d0b54: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1d0b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1d0b58:
    // 0x1d0b58: 0x40f809  jalr        $v0
label_1d0b5c:
    if (ctx->pc == 0x1D0B5Cu) {
        ctx->pc = 0x1D0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B58u;
        // 0x1d0b5c: 0x78b00050  lq          $s0, 0x50($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 5), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B60u;
        goto label_1d0b60;
    }
    ctx->pc = 0x1D0B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D0B60u);
        ctx->pc = 0x1D0B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B58u;
        // 0x1d0b5c: 0x78b00050  lq          $s0, 0x50($a1) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 5), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0B58u, 0x1D0B60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0B60u;
label_1d0b60:
    // 0x1d0b60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d0b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b64:
    // 0x1d0b64: 0x70102ca9  por         $a1, $zero, $s0
    ctx->pc = 0x1d0b64u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
label_1d0b68:
    // 0x1d0b68: 0xc074ce4  jal         func_1D3390
label_1d0b6c:
    if (ctx->pc == 0x1D0B6Cu) {
        ctx->pc = 0x1D0B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B68u;
        // 0x1d0b6c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B70u;
        goto label_1d0b70;
    }
    ctx->pc = 0x1D0B68u;
    SET_GPR_U32(ctx, 31, 0x1D0B70u);
    ctx->pc = 0x1D0B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B68u;
    // 0x1d0b6c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D3390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D3390u, 0x1D0B68u, 0x1D0B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B70u;
label_1d0b70:
    // 0x1d0b70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d0b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b74:
    // 0x1d0b74: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1d0b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0b78:
    // 0x1d0b78: 0xc072c62  jal         func_1CB188
label_1d0b7c:
    if (ctx->pc == 0x1D0B7Cu) {
        ctx->pc = 0x1D0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B78u;
        // 0x1d0b7c: 0x3406ffff  ori         $a2, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B80u;
        goto label_1d0b80;
    }
    ctx->pc = 0x1D0B78u;
    SET_GPR_U32(ctx, 31, 0x1D0B80u);
    ctx->pc = 0x1D0B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0B78u;
    // 0x1d0b7c: 0x3406ffff  ori         $a2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CB188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CB188u, 0x1D0B78u, 0x1D0B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0B80u;
label_1d0b80:
    // 0x1d0b80: 0x10000006  b           . + 4 + (0x6 << 2)
label_1d0b84:
    if (ctx->pc == 0x1D0B84u) {
        ctx->pc = 0x1D0B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B80u;
        // 0x1d0b84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B88u;
        goto label_1d0b88;
    }
    ctx->pc = 0x1D0B80u;
    {
        const bool branch_taken_0x1d0b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B80u;
        // 0x1d0b84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0b80) {
            ctx->pc = 0x1D0B9Cu;
            goto label_1d0b9c;
        }
    }
    ctx->pc = 0x1D0B88u;
label_1d0b88:
    // 0x1d0b88: 0x96220072  lhu         $v0, 0x72($s1)
    ctx->pc = 0x1d0b88u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
label_1d0b8c:
    // 0x1d0b8c: 0x3043ffbf  andi        $v1, $v0, 0xFFBF
    ctx->pc = 0x1d0b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65471);
label_1d0b90:
    // 0x1d0b90: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d0b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1d0b94:
    // 0x1d0b94: 0xa6220072  sh          $v0, 0x72($s1)
    ctx->pc = 0x1d0b94u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 114), (uint16_t)GPR_U32(ctx, 2));
label_1d0b98:
    // 0x1d0b98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1d0b98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d0b9c:
    // 0x1d0b9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d0b9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d0ba0:
    // 0x1d0ba0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1d0ba0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d0ba4:
    // 0x1d0ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d0ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d0ba8:
    // 0x1d0ba8: 0x3e00008  jr          $ra
label_1d0bac:
    if (ctx->pc == 0x1D0BACu) {
        ctx->pc = 0x1D0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BA8u;
        // 0x1d0bac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0BB0u;
        goto label_fallthrough_0x1d0ba8;
    }
    ctx->pc = 0x1D0BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0BA8u;
        // 0x1d0bac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d0ba8:
    ctx->pc = 0x1D0BB0u;
}
