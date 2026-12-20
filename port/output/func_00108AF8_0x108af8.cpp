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

// Function: func_00108AF8
// Address: 0x108af8 - 0x108b80
void func_00108AF8_0x108af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00108AF8_0x108af8");
#endif

    switch (ctx->pc) {
        case 0x108af8u: goto label_108af8;
        case 0x108afcu: goto label_108afc;
        case 0x108b00u: goto label_108b00;
        case 0x108b04u: goto label_108b04;
        case 0x108b08u: goto label_108b08;
        case 0x108b0cu: goto label_108b0c;
        case 0x108b10u: goto label_108b10;
        case 0x108b14u: goto label_108b14;
        case 0x108b18u: goto label_108b18;
        case 0x108b1cu: goto label_108b1c;
        case 0x108b20u: goto label_108b20;
        case 0x108b24u: goto label_108b24;
        case 0x108b28u: goto label_108b28;
        case 0x108b2cu: goto label_108b2c;
        case 0x108b30u: goto label_108b30;
        case 0x108b34u: goto label_108b34;
        case 0x108b38u: goto label_108b38;
        case 0x108b3cu: goto label_108b3c;
        case 0x108b40u: goto label_108b40;
        case 0x108b44u: goto label_108b44;
        case 0x108b48u: goto label_108b48;
        case 0x108b4cu: goto label_108b4c;
        case 0x108b50u: goto label_108b50;
        case 0x108b54u: goto label_108b54;
        case 0x108b58u: goto label_108b58;
        case 0x108b5cu: goto label_108b5c;
        case 0x108b60u: goto label_108b60;
        case 0x108b64u: goto label_108b64;
        case 0x108b68u: goto label_108b68;
        case 0x108b6cu: goto label_108b6c;
        case 0x108b70u: goto label_108b70;
        case 0x108b74u: goto label_108b74;
        case 0x108b78u: goto label_108b78;
        case 0x108b7cu: goto label_108b7c;
        default: break;
    }

    ctx->pc = 0x108af8u;

label_108af8:
    // 0x108af8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x108af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_108afc:
    // 0x108afc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x108afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_108b00:
    // 0x108b00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x108b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_108b04:
    // 0x108b04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x108b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_108b08:
    // 0x108b08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x108b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_108b0c:
    // 0x108b0c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x108b0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_108b10:
    // 0x108b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x108b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_108b14:
    // 0x108b14: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x108b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_108b18:
    // 0x108b18: 0x8c43e854  lw          $v1, -0x17AC($v0)
    ctx->pc = 0x108b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961236)));
label_108b1c:
    // 0x108b1c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x108b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_108b20:
    // 0x108b20: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x108b20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_108b24:
    // 0x108b24: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x108b24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_108b28:
    // 0x108b28: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x108b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_108b2c:
    // 0x108b2c: 0x40f809  jalr        $v0
label_108b30:
    if (ctx->pc == 0x108B30u) {
        ctx->pc = 0x108B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B2Cu;
        // 0x108b30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108B34u;
        goto label_108b34;
    }
    ctx->pc = 0x108B2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x108B34u);
        ctx->pc = 0x108B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B2Cu;
        // 0x108b30: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108B2Cu, 0x108B34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x108B34u;
label_108b34:
    // 0x108b34: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x108b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_108b38:
    // 0x108b38: 0x8e220114  lw          $v0, 0x114($s1)
    ctx->pc = 0x108b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 276)));
label_108b3c:
    // 0x108b3c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_108b40:
    if (ctx->pc == 0x108B40u) {
        ctx->pc = 0x108B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B3Cu;
        // 0x108b40: 0x8e100028  lw          $s0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108B44u;
        goto label_108b44;
    }
    ctx->pc = 0x108B3Cu;
    {
        const bool branch_taken_0x108b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x108B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B3Cu;
        // 0x108b40: 0x8e100028  lw          $s0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x108b3c) {
            ctx->pc = 0x108B50u;
            goto label_108b50;
        }
    }
    ctx->pc = 0x108B44u;
label_108b44:
    // 0x108b44: 0xc046044  jal         func_118110
label_108b48:
    if (ctx->pc == 0x108B48u) {
        ctx->pc = 0x108B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B44u;
        // 0x108b48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108B4Cu;
        goto label_108b4c;
    }
    ctx->pc = 0x108B44u;
    SET_GPR_U32(ctx, 31, 0x108B4Cu);
    ctx->pc = 0x108B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108B44u;
    // 0x108b48: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x118110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x118110u, 0x108B44u, 0x108B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108B4Cu;
label_108b4c:
    // 0x108b4c: 0x0  nop
    ctx->pc = 0x108b4cu;
    // NOP
label_108b50:
    // 0x108b50: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x108b50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_108b54:
    // 0x108b54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x108b54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_108b58:
    // 0x108b58: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x108b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_108b5c:
    // 0x108b5c: 0xc04f6c6  jal         func_13DB18
label_108b60:
    if (ctx->pc == 0x108B60u) {
        ctx->pc = 0x108B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B5Cu;
        // 0x108b60: 0x8c4400c0  lw          $a0, 0xC0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108B64u;
        goto label_108b64;
    }
    ctx->pc = 0x108B5Cu;
    SET_GPR_U32(ctx, 31, 0x108B64u);
    ctx->pc = 0x108B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x108B5Cu;
    // 0x108b60: 0x8c4400c0  lw          $a0, 0xC0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x108B5Cu, 0x108B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x108B64u;
label_108b64:
    // 0x108b64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x108b64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_108b68:
    // 0x108b68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x108b68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_108b6c:
    // 0x108b6c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x108b6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_108b70:
    // 0x108b70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x108b70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_108b74:
    // 0x108b74: 0x3e00008  jr          $ra
label_108b78:
    if (ctx->pc == 0x108B78u) {
        ctx->pc = 0x108B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B74u;
        // 0x108b78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x108B7Cu;
        goto label_108b7c;
    }
    ctx->pc = 0x108B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x108B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x108B74u;
        // 0x108b78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x108B74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x108B7Cu;
label_108b7c:
    // 0x108b7c: 0x0  nop
    ctx->pc = 0x108b7cu;
    // NOP
    ctx->pc = 0x108b80u;
}
