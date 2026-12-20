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

// Function: func_001BFB28
// Address: 0x1bfb28 - 0x1bfbc8
void func_001BFB28_0x1bfb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001BFB28_0x1bfb28");
#endif

    switch (ctx->pc) {
        case 0x1bfb28u: goto label_1bfb28;
        case 0x1bfb2cu: goto label_1bfb2c;
        case 0x1bfb30u: goto label_1bfb30;
        case 0x1bfb34u: goto label_1bfb34;
        case 0x1bfb38u: goto label_1bfb38;
        case 0x1bfb3cu: goto label_1bfb3c;
        case 0x1bfb40u: goto label_1bfb40;
        case 0x1bfb44u: goto label_1bfb44;
        case 0x1bfb48u: goto label_1bfb48;
        case 0x1bfb4cu: goto label_1bfb4c;
        case 0x1bfb50u: goto label_1bfb50;
        case 0x1bfb54u: goto label_1bfb54;
        case 0x1bfb58u: goto label_1bfb58;
        case 0x1bfb5cu: goto label_1bfb5c;
        case 0x1bfb60u: goto label_1bfb60;
        case 0x1bfb64u: goto label_1bfb64;
        case 0x1bfb68u: goto label_1bfb68;
        case 0x1bfb6cu: goto label_1bfb6c;
        case 0x1bfb70u: goto label_1bfb70;
        case 0x1bfb74u: goto label_1bfb74;
        case 0x1bfb78u: goto label_1bfb78;
        case 0x1bfb7cu: goto label_1bfb7c;
        case 0x1bfb80u: goto label_1bfb80;
        case 0x1bfb84u: goto label_1bfb84;
        case 0x1bfb88u: goto label_1bfb88;
        case 0x1bfb8cu: goto label_1bfb8c;
        case 0x1bfb90u: goto label_1bfb90;
        case 0x1bfb94u: goto label_1bfb94;
        case 0x1bfb98u: goto label_1bfb98;
        case 0x1bfb9cu: goto label_1bfb9c;
        case 0x1bfba0u: goto label_1bfba0;
        case 0x1bfba4u: goto label_1bfba4;
        case 0x1bfba8u: goto label_1bfba8;
        case 0x1bfbacu: goto label_1bfbac;
        case 0x1bfbb0u: goto label_1bfbb0;
        case 0x1bfbb4u: goto label_1bfbb4;
        case 0x1bfbb8u: goto label_1bfbb8;
        case 0x1bfbbcu: goto label_1bfbbc;
        case 0x1bfbc0u: goto label_1bfbc0;
        case 0x1bfbc4u: goto label_1bfbc4;
        default: break;
    }

    ctx->pc = 0x1bfb28u;

label_1bfb28:
    // 0x1bfb28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1bfb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1bfb2c:
    // 0x1bfb2c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1bfb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1bfb30:
    // 0x1bfb30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1bfb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1bfb34:
    // 0x1bfb34: 0x24429c88  addiu       $v0, $v0, -0x6378
    ctx->pc = 0x1bfb34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941832));
label_1bfb38:
    // 0x1bfb38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1bfb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1bfb3c:
    // 0x1bfb3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1bfb3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1bfb40:
    // 0x1bfb40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1bfb40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1bfb44:
    // 0x1bfb44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bfb44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1bfb48:
    // 0x1bfb48: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1bfb48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1bfb4c:
    // 0x1bfb4c: 0xc07cd22  jal         func_1F3488
label_1bfb50:
    if (ctx->pc == 0x1BFB50u) {
        ctx->pc = 0x1BFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB4Cu;
        // 0x1bfb50: 0x8e0403ec  lw          $a0, 0x3EC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1004)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB54u;
        goto label_1bfb54;
    }
    ctx->pc = 0x1BFB4Cu;
    SET_GPR_U32(ctx, 31, 0x1BFB54u);
    ctx->pc = 0x1BFB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFB4Cu;
    // 0x1bfb50: 0x8e0403ec  lw          $a0, 0x3EC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1004)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F3488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F3488u, 0x1BFB4Cu, 0x1BFB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFB54u;
label_1bfb54:
    // 0x1bfb54: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1bfb54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1bfb58:
    // 0x1bfb58: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1bfb58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1bfb5c:
    // 0x1bfb5c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x1bfb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1bfb60:
    // 0x1bfb60: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1bfb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1bfb64:
    // 0x1bfb64: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1bfb64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1bfb68:
    // 0x1bfb68: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1bfb68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1bfb6c:
    // 0x1bfb6c: 0x40f809  jalr        $v0
label_1bfb70:
    if (ctx->pc == 0x1BFB70u) {
        ctx->pc = 0x1BFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB6Cu;
        // 0x1bfb70: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB74u;
        goto label_1bfb74;
    }
    ctx->pc = 0x1BFB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BFB74u);
        ctx->pc = 0x1BFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB6Cu;
        // 0x1bfb70: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFB6Cu, 0x1BFB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFB74u;
label_1bfb74:
    // 0x1bfb74: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x1bfb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_1bfb78:
    // 0x1bfb78: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x1bfb78u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_1bfb7c:
    // 0x1bfb7c: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x1bfb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_1bfb80:
    // 0x1bfb80: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1bfb84:
    if (ctx->pc == 0x1BFB84u) {
        ctx->pc = 0x1BFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB80u;
        // 0x1bfb84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB88u;
        goto label_1bfb88;
    }
    ctx->pc = 0x1BFB80u;
    {
        const bool branch_taken_0x1bfb80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB80u;
        // 0x1bfb84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb80) {
            ctx->pc = 0x1BFB98u;
            goto label_1bfb98;
        }
    }
    ctx->pc = 0x1BFB88u;
label_1bfb88:
    // 0x1bfb88: 0xc06fef2  jal         func_1BFBC8
label_1bfb8c:
    if (ctx->pc == 0x1BFB8Cu) {
        ctx->pc = 0x1BFB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB88u;
        // 0x1bfb8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB90u;
        goto label_1bfb90;
    }
    ctx->pc = 0x1BFB88u;
    SET_GPR_U32(ctx, 31, 0x1BFB90u);
    ctx->pc = 0x1BFB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFB88u;
    // 0x1bfb8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BFBC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BFBC8u, 0x1BFB88u, 0x1BFB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFB90u;
label_1bfb90:
    // 0x1bfb90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1bfb90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1bfb94:
    // 0x1bfb94: 0x0  nop
    ctx->pc = 0x1bfb94u;
    // NOP
label_1bfb98:
    // 0x1bfb98: 0xc079ce6  jal         func_1E7398
label_1bfb9c:
    if (ctx->pc == 0x1BFB9Cu) {
        ctx->pc = 0x1BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB98u;
        // 0x1bfb9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBA0u;
        goto label_1bfba0;
    }
    ctx->pc = 0x1BFB98u;
    SET_GPR_U32(ctx, 31, 0x1BFBA0u);
    ctx->pc = 0x1BFB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFB98u;
    // 0x1bfb9c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7398u, 0x1BFB98u, 0x1BFBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFBA0u;
label_1bfba0:
    // 0x1bfba0: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x1bfba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_1bfba4:
    // 0x1bfba4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_1bfba8:
    if (ctx->pc == 0x1BFBA8u) {
        ctx->pc = 0x1BFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBA4u;
        // 0x1bfba8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBACu;
        goto label_1bfbac;
    }
    ctx->pc = 0x1BFBA4u;
    {
        const bool branch_taken_0x1bfba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bfba4) {
            ctx->pc = 0x1BFBA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFBA4u;
            // 0x1bfba8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFBB8u;
            goto label_1bfbb8;
        }
    }
    ctx->pc = 0x1BFBACu;
label_1bfbac:
    // 0x1bfbac: 0xc06fdcc  jal         func_1BF730
label_1bfbb0:
    if (ctx->pc == 0x1BFBB0u) {
        ctx->pc = 0x1BFBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBACu;
        // 0x1bfbb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBB4u;
        goto label_1bfbb4;
    }
    ctx->pc = 0x1BFBACu;
    SET_GPR_U32(ctx, 31, 0x1BFBB4u);
    ctx->pc = 0x1BFBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFBACu;
    // 0x1bfbb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BF730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BF730u, 0x1BFBACu, 0x1BFBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFBB4u;
label_1bfbb4:
    // 0x1bfbb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1bfbb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1bfbb8:
    // 0x1bfbb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1bfbb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1bfbbc:
    // 0x1bfbbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1bfbbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1bfbc0:
    // 0x1bfbc0: 0x3e00008  jr          $ra
label_1bfbc4:
    if (ctx->pc == 0x1BFBC4u) {
        ctx->pc = 0x1BFBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBC0u;
        // 0x1bfbc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBC8u;
        goto label_fallthrough_0x1bfbc0;
    }
    ctx->pc = 0x1BFBC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBC0u;
        // 0x1bfbc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFBC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1bfbc0:
    ctx->pc = 0x1BFBC8u;
}
