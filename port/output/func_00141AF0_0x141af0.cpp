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

// Function: func_00141AF0
// Address: 0x141af0 - 0x141b78
void func_00141AF0_0x141af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00141AF0_0x141af0");
#endif

    switch (ctx->pc) {
        case 0x141af0u: goto label_141af0;
        case 0x141af4u: goto label_141af4;
        case 0x141af8u: goto label_141af8;
        case 0x141afcu: goto label_141afc;
        case 0x141b00u: goto label_141b00;
        case 0x141b04u: goto label_141b04;
        case 0x141b08u: goto label_141b08;
        case 0x141b0cu: goto label_141b0c;
        case 0x141b10u: goto label_141b10;
        case 0x141b14u: goto label_141b14;
        case 0x141b18u: goto label_141b18;
        case 0x141b1cu: goto label_141b1c;
        case 0x141b20u: goto label_141b20;
        case 0x141b24u: goto label_141b24;
        case 0x141b28u: goto label_141b28;
        case 0x141b2cu: goto label_141b2c;
        case 0x141b30u: goto label_141b30;
        case 0x141b34u: goto label_141b34;
        case 0x141b38u: goto label_141b38;
        case 0x141b3cu: goto label_141b3c;
        case 0x141b40u: goto label_141b40;
        case 0x141b44u: goto label_141b44;
        case 0x141b48u: goto label_141b48;
        case 0x141b4cu: goto label_141b4c;
        case 0x141b50u: goto label_141b50;
        case 0x141b54u: goto label_141b54;
        case 0x141b58u: goto label_141b58;
        case 0x141b5cu: goto label_141b5c;
        case 0x141b60u: goto label_141b60;
        case 0x141b64u: goto label_141b64;
        case 0x141b68u: goto label_141b68;
        case 0x141b6cu: goto label_141b6c;
        case 0x141b70u: goto label_141b70;
        case 0x141b74u: goto label_141b74;
        default: break;
    }

    ctx->pc = 0x141af0u;

label_141af0:
    // 0x141af0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x141af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_141af4:
    // 0x141af4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x141af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_141af8:
    // 0x141af8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x141af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_141afc:
    // 0x141afc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x141afcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_141b00:
    // 0x141b00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x141b00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_141b04:
    // 0x141b04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x141b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_141b08:
    // 0x141b08: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x141b08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_141b0c:
    // 0x141b0c: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
label_141b10:
    if (ctx->pc == 0x141B10u) {
        ctx->pc = 0x141B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B0Cu;
        // 0x141b10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141B14u;
        goto label_141b14;
    }
    ctx->pc = 0x141B0Cu;
    {
        const bool branch_taken_0x141b0c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x141b0c) {
            ctx->pc = 0x141B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x141B0Cu;
            // 0x141b10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x141B60u;
            goto label_141b60;
        }
    }
    ctx->pc = 0x141B14u;
label_141b14:
    // 0x141b14: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x141b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_141b18:
    // 0x141b18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x141b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_141b1c:
    // 0x141b1c: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x141b1cu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_141b20:
    // 0x141b20: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x141b20u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_141b24:
    // 0x141b24: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x141b24u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_141b28:
    // 0x141b28: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x141b28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_141b2c:
    // 0x141b2c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
label_141b30:
    if (ctx->pc == 0x141B30u) {
        ctx->pc = 0x141B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B2Cu;
        // 0x141b30: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141B34u;
        goto label_141b34;
    }
    ctx->pc = 0x141B2Cu;
    {
        const bool branch_taken_0x141b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x141B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B2Cu;
        // 0x141b30: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141b2c) {
            ctx->pc = 0x141B54u;
            goto label_141b54;
        }
    }
    ctx->pc = 0x141B34u;
label_141b34:
    // 0x141b34: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x141b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_141b38:
    // 0x141b38: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_141b3c:
    if (ctx->pc == 0x141B3Cu) {
        ctx->pc = 0x141B40u;
        goto label_141b40;
    }
    ctx->pc = 0x141B38u;
    {
        const bool branch_taken_0x141b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x141b38) {
            ctx->pc = 0x141B54u;
            goto label_141b54;
        }
    }
    ctx->pc = 0x141B40u;
label_141b40:
    // 0x141b40: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x141b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_141b44:
    // 0x141b44: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x141b44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_141b48:
    // 0x141b48: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x141b48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_141b4c:
    // 0x141b4c: 0x40f809  jalr        $v0
label_141b50:
    if (ctx->pc == 0x141B50u) {
        ctx->pc = 0x141B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B4Cu;
        // 0x141b50: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141B54u;
        goto label_141b54;
    }
    ctx->pc = 0x141B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x141B54u);
        ctx->pc = 0x141B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B4Cu;
        // 0x141b50: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141B4Cu, 0x141B54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x141B54u;
label_141b54:
    // 0x141b54: 0x1640fff0  bnez        $s2, . + 4 + (-0x10 << 2)
label_141b58:
    if (ctx->pc == 0x141B58u) {
        ctx->pc = 0x141B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B54u;
        // 0x141b58: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141B5Cu;
        goto label_141b5c;
    }
    ctx->pc = 0x141B54u;
    {
        const bool branch_taken_0x141b54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x141B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B54u;
        // 0x141b58: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x141b54) {
            ctx->pc = 0x141B18u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_141b18;
        }
    }
    ctx->pc = 0x141B5Cu;
label_141b5c:
    // 0x141b5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x141b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_141b60:
    // 0x141b60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x141b60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_141b64:
    // 0x141b64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x141b64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_141b68:
    // 0x141b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x141b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_141b6c:
    // 0x141b6c: 0x3e00008  jr          $ra
label_141b70:
    if (ctx->pc == 0x141B70u) {
        ctx->pc = 0x141B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B6Cu;
        // 0x141b70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x141B74u;
        goto label_141b74;
    }
    ctx->pc = 0x141B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x141B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x141B6Cu;
        // 0x141b70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x141B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x141B74u;
label_141b74:
    // 0x141b74: 0x0  nop
    ctx->pc = 0x141b74u;
    // NOP
    ctx->pc = 0x141b78u;
}
