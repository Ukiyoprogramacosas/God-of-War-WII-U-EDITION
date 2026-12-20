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

// Function: func_00231B28
// Address: 0x231b28 - 0x231bb8
void func_00231B28_0x231b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00231B28_0x231b28");
#endif

    switch (ctx->pc) {
        case 0x231b28u: goto label_231b28;
        case 0x231b2cu: goto label_231b2c;
        case 0x231b30u: goto label_231b30;
        case 0x231b34u: goto label_231b34;
        case 0x231b38u: goto label_231b38;
        case 0x231b3cu: goto label_231b3c;
        case 0x231b40u: goto label_231b40;
        case 0x231b44u: goto label_231b44;
        case 0x231b48u: goto label_231b48;
        case 0x231b4cu: goto label_231b4c;
        case 0x231b50u: goto label_231b50;
        case 0x231b54u: goto label_231b54;
        case 0x231b58u: goto label_231b58;
        case 0x231b5cu: goto label_231b5c;
        case 0x231b60u: goto label_231b60;
        case 0x231b64u: goto label_231b64;
        case 0x231b68u: goto label_231b68;
        case 0x231b6cu: goto label_231b6c;
        case 0x231b70u: goto label_231b70;
        case 0x231b74u: goto label_231b74;
        case 0x231b78u: goto label_231b78;
        case 0x231b7cu: goto label_231b7c;
        case 0x231b80u: goto label_231b80;
        case 0x231b84u: goto label_231b84;
        case 0x231b88u: goto label_231b88;
        case 0x231b8cu: goto label_231b8c;
        case 0x231b90u: goto label_231b90;
        case 0x231b94u: goto label_231b94;
        case 0x231b98u: goto label_231b98;
        case 0x231b9cu: goto label_231b9c;
        case 0x231ba0u: goto label_231ba0;
        case 0x231ba4u: goto label_231ba4;
        case 0x231ba8u: goto label_231ba8;
        case 0x231bacu: goto label_231bac;
        case 0x231bb0u: goto label_231bb0;
        case 0x231bb4u: goto label_231bb4;
        default: break;
    }

    ctx->pc = 0x231b28u;

label_231b28:
    // 0x231b28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x231b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_231b2c:
    // 0x231b2c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x231b2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_231b30:
    // 0x231b30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x231b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_231b34:
    // 0x231b34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x231b34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_231b38:
    // 0x231b38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x231b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_231b3c:
    // 0x231b3c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x231b3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_231b40:
    // 0x231b40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x231b40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_231b44:
    // 0x231b44: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x231b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_231b48:
    // 0x231b48: 0x844400d0  lh          $a0, 0xD0($v0)
    ctx->pc = 0x231b48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
label_231b4c:
    // 0x231b4c: 0x8c4200d4  lw          $v0, 0xD4($v0)
    ctx->pc = 0x231b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
label_231b50:
    // 0x231b50: 0x40f809  jalr        $v0
label_231b54:
    if (ctx->pc == 0x231B54u) {
        ctx->pc = 0x231B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B50u;
        // 0x231b54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B58u;
        goto label_231b58;
    }
    ctx->pc = 0x231B50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231B58u);
        ctx->pc = 0x231B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B50u;
        // 0x231b54: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231B50u, 0x231B58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231B58u;
label_231b58:
    // 0x231b58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x231b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_231b5c:
    // 0x231b5c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_231b60:
    if (ctx->pc == 0x231B60u) {
        ctx->pc = 0x231B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B5Cu;
        // 0x231b60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B64u;
        goto label_231b64;
    }
    ctx->pc = 0x231B5Cu;
    {
        const bool branch_taken_0x231b5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x231B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B5Cu;
        // 0x231b60: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x231b5c) {
            ctx->pc = 0x231BA0u;
            goto label_231ba0;
        }
    }
    ctx->pc = 0x231B64u;
label_231b64:
    // 0x231b64: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x231b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_231b68:
    // 0x231b68: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x231b68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_231b6c:
    // 0x231b6c: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x231b6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_231b70:
    // 0x231b70: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x231b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_231b74:
    // 0x231b74: 0x40f809  jalr        $v0
label_231b78:
    if (ctx->pc == 0x231B78u) {
        ctx->pc = 0x231B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B74u;
        // 0x231b78: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B7Cu;
        goto label_231b7c;
    }
    ctx->pc = 0x231B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231B7Cu);
        ctx->pc = 0x231B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B74u;
        // 0x231b78: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231B74u, 0x231B7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231B7Cu;
label_231b7c:
    // 0x231b7c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x231b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_231b80:
    // 0x231b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x231b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_231b84:
    // 0x231b84: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x231b84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_231b88:
    // 0x231b88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x231b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231b8c:
    // 0x231b8c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x231b8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_231b90:
    // 0x231b90: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x231b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_231b94:
    // 0x231b94: 0x40f809  jalr        $v0
label_231b98:
    if (ctx->pc == 0x231B98u) {
        ctx->pc = 0x231B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B94u;
        // 0x231b98: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231B9Cu;
        goto label_231b9c;
    }
    ctx->pc = 0x231B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x231B9Cu);
        ctx->pc = 0x231B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231B94u;
        // 0x231b98: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231B94u, 0x231B9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x231B9Cu;
label_231b9c:
    // 0x231b9c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x231b9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_231ba0:
    // 0x231ba0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x231ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_231ba4:
    // 0x231ba4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x231ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_231ba8:
    // 0x231ba8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x231ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_231bac:
    // 0x231bac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x231bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_231bb0:
    // 0x231bb0: 0x3e00008  jr          $ra
label_231bb4:
    if (ctx->pc == 0x231BB4u) {
        ctx->pc = 0x231BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BB0u;
        // 0x231bb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x231BB8u;
        goto label_fallthrough_0x231bb0;
    }
    ctx->pc = 0x231BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x231BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231BB0u;
        // 0x231bb4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x231bb0:
    ctx->pc = 0x231BB8u;
}
