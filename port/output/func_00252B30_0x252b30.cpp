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

// Function: func_00252B30
// Address: 0x252b30 - 0x252bd0
void func_00252B30_0x252b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252B30_0x252b30");
#endif

    switch (ctx->pc) {
        case 0x252b30u: goto label_252b30;
        case 0x252b34u: goto label_252b34;
        case 0x252b38u: goto label_252b38;
        case 0x252b3cu: goto label_252b3c;
        case 0x252b40u: goto label_252b40;
        case 0x252b44u: goto label_252b44;
        case 0x252b48u: goto label_252b48;
        case 0x252b4cu: goto label_252b4c;
        case 0x252b50u: goto label_252b50;
        case 0x252b54u: goto label_252b54;
        case 0x252b58u: goto label_252b58;
        case 0x252b5cu: goto label_252b5c;
        case 0x252b60u: goto label_252b60;
        case 0x252b64u: goto label_252b64;
        case 0x252b68u: goto label_252b68;
        case 0x252b6cu: goto label_252b6c;
        case 0x252b70u: goto label_252b70;
        case 0x252b74u: goto label_252b74;
        case 0x252b78u: goto label_252b78;
        case 0x252b7cu: goto label_252b7c;
        case 0x252b80u: goto label_252b80;
        case 0x252b84u: goto label_252b84;
        case 0x252b88u: goto label_252b88;
        case 0x252b8cu: goto label_252b8c;
        case 0x252b90u: goto label_252b90;
        case 0x252b94u: goto label_252b94;
        case 0x252b98u: goto label_252b98;
        case 0x252b9cu: goto label_252b9c;
        case 0x252ba0u: goto label_252ba0;
        case 0x252ba4u: goto label_252ba4;
        case 0x252ba8u: goto label_252ba8;
        case 0x252bacu: goto label_252bac;
        case 0x252bb0u: goto label_252bb0;
        case 0x252bb4u: goto label_252bb4;
        case 0x252bb8u: goto label_252bb8;
        case 0x252bbcu: goto label_252bbc;
        case 0x252bc0u: goto label_252bc0;
        case 0x252bc4u: goto label_252bc4;
        case 0x252bc8u: goto label_252bc8;
        case 0x252bccu: goto label_252bcc;
        default: break;
    }

    ctx->pc = 0x252b30u;

label_252b30:
    // 0x252b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_252b34:
    // 0x252b34: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x252b34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_252b38:
    // 0x252b38: 0x14a00011  bnez        $a1, . + 4 + (0x11 << 2)
label_252b3c:
    if (ctx->pc == 0x252B3Cu) {
        ctx->pc = 0x252B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B38u;
        // 0x252b3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252B40u;
        goto label_252b40;
    }
    ctx->pc = 0x252B38u;
    {
        const bool branch_taken_0x252b38 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x252B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B38u;
        // 0x252b3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252b38) {
            ctx->pc = 0x252B80u;
            goto label_252b80;
        }
    }
    ctx->pc = 0x252B40u;
label_252b40:
    // 0x252b40: 0x25060048  addiu       $a2, $t0, 0x48
    ctx->pc = 0x252b40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 72));
label_252b44:
    // 0x252b44: 0x8d070044  lw          $a3, 0x44($t0)
    ctx->pc = 0x252b44u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_252b48:
    // 0x252b48: 0x8cc30080  lw          $v1, 0x80($a2)
    ctx->pc = 0x252b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
label_252b4c:
    // 0x252b4c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x252b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252b50:
    // 0x252b50: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x252b50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
label_252b54:
    // 0x252b54: 0x8d040024  lw          $a0, 0x24($t0)
    ctx->pc = 0x252b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_252b58:
    // 0x252b58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x252b58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_252b5c:
    // 0x252b5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_252b60:
    // 0x252b60: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x252b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
label_252b64:
    // 0x252b64: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x252b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_252b68:
    // 0x252b68: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x252b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
label_252b6c:
    // 0x252b6c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x252b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_252b70:
    // 0x252b70: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x252b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_252b74:
    // 0x252b74: 0x1000000c  b           . + 4 + (0xC << 2)
label_252b78:
    if (ctx->pc == 0x252B78u) {
        ctx->pc = 0x252B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B74u;
        // 0x252b78: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252B7Cu;
        goto label_252b7c;
    }
    ctx->pc = 0x252B74u;
    {
        const bool branch_taken_0x252b74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252B74u;
        // 0x252b78: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252b74) {
            ctx->pc = 0x252BA8u;
            goto label_252ba8;
        }
    }
    ctx->pc = 0x252B7Cu;
label_252b7c:
    // 0x252b7c: 0x0  nop
    ctx->pc = 0x252b7cu;
    // NOP
label_252b80:
    // 0x252b80: 0x8d040044  lw          $a0, 0x44($t0)
    ctx->pc = 0x252b80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 68)));
label_252b84:
    // 0x252b84: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x252b84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252b88:
    // 0x252b88: 0x8d030024  lw          $v1, 0x24($t0)
    ctx->pc = 0x252b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
label_252b8c:
    // 0x252b8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x252b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_252b90:
    // 0x252b90: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x252b90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_252b94:
    // 0x252b94: 0x8d0200d4  lw          $v0, 0xD4($t0)
    ctx->pc = 0x252b94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 212)));
label_252b98:
    // 0x252b98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x252b98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_252b9c:
    // 0x252b9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x252b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_252ba0:
    // 0x252ba0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x252ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_252ba4:
    // 0x252ba4: 0x0  nop
    ctx->pc = 0x252ba4u;
    // NOP
label_252ba8:
    // 0x252ba8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_252bac:
    // 0x252bac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x252bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252bb0:
    // 0x252bb0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x252bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_252bb4:
    // 0x252bb4: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x252bb4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_252bb8:
    // 0x252bb8: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x252bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_252bbc:
    // 0x252bbc: 0x40f809  jalr        $v0
label_252bc0:
    if (ctx->pc == 0x252BC0u) {
        ctx->pc = 0x252BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252BBCu;
        // 0x252bc0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252BC4u;
        goto label_252bc4;
    }
    ctx->pc = 0x252BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252BC4u);
        ctx->pc = 0x252BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252BBCu;
        // 0x252bc0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252BBCu, 0x252BC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252BC4u;
label_252bc4:
    // 0x252bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252bc8:
    // 0x252bc8: 0x3e00008  jr          $ra
label_252bcc:
    if (ctx->pc == 0x252BCCu) {
        ctx->pc = 0x252BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252BC8u;
        // 0x252bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252BD0u;
        goto label_fallthrough_0x252bc8;
    }
    ctx->pc = 0x252BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252BC8u;
        // 0x252bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x252bc8:
    ctx->pc = 0x252BD0u;
}
