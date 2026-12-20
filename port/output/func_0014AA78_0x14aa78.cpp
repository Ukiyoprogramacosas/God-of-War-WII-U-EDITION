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

// Function: func_0014AA78
// Address: 0x14aa78 - 0x14ab00
void func_0014AA78_0x14aa78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014AA78_0x14aa78");
#endif

    switch (ctx->pc) {
        case 0x14aa78u: goto label_14aa78;
        case 0x14aa7cu: goto label_14aa7c;
        case 0x14aa80u: goto label_14aa80;
        case 0x14aa84u: goto label_14aa84;
        case 0x14aa88u: goto label_14aa88;
        case 0x14aa8cu: goto label_14aa8c;
        case 0x14aa90u: goto label_14aa90;
        case 0x14aa94u: goto label_14aa94;
        case 0x14aa98u: goto label_14aa98;
        case 0x14aa9cu: goto label_14aa9c;
        case 0x14aaa0u: goto label_14aaa0;
        case 0x14aaa4u: goto label_14aaa4;
        case 0x14aaa8u: goto label_14aaa8;
        case 0x14aaacu: goto label_14aaac;
        case 0x14aab0u: goto label_14aab0;
        case 0x14aab4u: goto label_14aab4;
        case 0x14aab8u: goto label_14aab8;
        case 0x14aabcu: goto label_14aabc;
        case 0x14aac0u: goto label_14aac0;
        case 0x14aac4u: goto label_14aac4;
        case 0x14aac8u: goto label_14aac8;
        case 0x14aaccu: goto label_14aacc;
        case 0x14aad0u: goto label_14aad0;
        case 0x14aad4u: goto label_14aad4;
        case 0x14aad8u: goto label_14aad8;
        case 0x14aadcu: goto label_14aadc;
        case 0x14aae0u: goto label_14aae0;
        case 0x14aae4u: goto label_14aae4;
        case 0x14aae8u: goto label_14aae8;
        case 0x14aaecu: goto label_14aaec;
        case 0x14aaf0u: goto label_14aaf0;
        case 0x14aaf4u: goto label_14aaf4;
        case 0x14aaf8u: goto label_14aaf8;
        case 0x14aafcu: goto label_14aafc;
        default: break;
    }

    ctx->pc = 0x14aa78u;

label_14aa78:
    // 0x14aa78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x14aa78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_14aa7c:
    // 0x14aa7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x14aa7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_14aa80:
    // 0x14aa80: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x14aa80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_14aa84:
    // 0x14aa84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x14aa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_14aa88:
    // 0x14aa88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14aa88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_14aa8c:
    // 0x14aa8c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14aa8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14aa90:
    // 0x14aa90: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x14aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_14aa94:
    // 0x14aa94: 0x0  nop
    ctx->pc = 0x14aa94u;
    // NOP
label_14aa98:
    // 0x14aa98: 0x248300e4  addiu       $v1, $a0, 0xE4
    ctx->pc = 0x14aa98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 228));
label_14aa9c:
    // 0x14aa9c: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x14aa9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_14aaa0:
    // 0x14aaa0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x14aaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_14aaa4:
    // 0x14aaa4: 0x1450000c  bne         $v0, $s0, . + 4 + (0xC << 2)
label_14aaa8:
    if (ctx->pc == 0x14AAA8u) {
        ctx->pc = 0x14AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAA4u;
        // 0x14aaa8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14AAACu;
        goto label_14aaac;
    }
    ctx->pc = 0x14AAA4u;
    {
        const bool branch_taken_0x14aaa4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x14AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAA4u;
        // 0x14aaa8: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aaa4) {
            ctx->pc = 0x14AAD8u;
            goto label_14aad8;
        }
    }
    ctx->pc = 0x14AAACu;
label_14aaac:
    // 0x14aaac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x14aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_14aab0:
    // 0x14aab0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x14aab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_14aab4:
    // 0x14aab4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x14aab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_14aab8:
    // 0x14aab8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x14aab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_14aabc:
    // 0x14aabc: 0x40f809  jalr        $v0
label_14aac0:
    if (ctx->pc == 0x14AAC0u) {
        ctx->pc = 0x14AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AABCu;
        // 0x14aac0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14AAC4u;
        goto label_14aac4;
    }
    ctx->pc = 0x14AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14AAC4u);
        ctx->pc = 0x14AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AABCu;
        // 0x14aac0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AABCu, 0x14AAC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14AAC4u;
label_14aac4:
    // 0x14aac4: 0xc0530bc  jal         func_14C2F0
label_14aac8:
    if (ctx->pc == 0x14AAC8u) {
        ctx->pc = 0x14AAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAC4u;
        // 0x14aac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14AACCu;
        goto label_14aacc;
    }
    ctx->pc = 0x14AAC4u;
    SET_GPR_U32(ctx, 31, 0x14AACCu);
    ctx->pc = 0x14AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14AAC4u;
    // 0x14aac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C2F0u, 0x14AAC4u, 0x14AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14AACCu;
label_14aacc:
    // 0x14aacc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x14aaccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_14aad0:
    // 0x14aad0: 0x10000005  b           . + 4 + (0x5 << 2)
label_14aad4:
    if (ctx->pc == 0x14AAD4u) {
        ctx->pc = 0x14AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAD0u;
        // 0x14aad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14AAD8u;
        goto label_14aad8;
    }
    ctx->pc = 0x14AAD0u;
    {
        const bool branch_taken_0x14aad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAD0u;
        // 0x14aad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aad0) {
            ctx->pc = 0x14AAE8u;
            goto label_14aae8;
        }
    }
    ctx->pc = 0x14AAD8u;
label_14aad8:
    // 0x14aad8: 0x28a20004  slti        $v0, $a1, 0x4
    ctx->pc = 0x14aad8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
label_14aadc:
    // 0x14aadc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_14aae0:
    if (ctx->pc == 0x14AAE0u) {
        ctx->pc = 0x14AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AADCu;
        // 0x14aae0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14AAE4u;
        goto label_14aae4;
    }
    ctx->pc = 0x14AADCu;
    {
        const bool branch_taken_0x14aadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AADCu;
        // 0x14aae0: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14aadc) {
            ctx->pc = 0x14AA98u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_14aa98;
        }
    }
    ctx->pc = 0x14AAE4u;
label_14aae4:
    // 0x14aae4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x14aae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14aae8:
    // 0x14aae8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x14aae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_14aaec:
    // 0x14aaec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x14aaecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_14aaf0:
    // 0x14aaf0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14aaf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14aaf4:
    // 0x14aaf4: 0x3e00008  jr          $ra
label_14aaf8:
    if (ctx->pc == 0x14AAF8u) {
        ctx->pc = 0x14AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAF4u;
        // 0x14aaf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14AAFCu;
        goto label_14aafc;
    }
    ctx->pc = 0x14AAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14AAF4u;
        // 0x14aaf8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14AAF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14AAFCu;
label_14aafc:
    // 0x14aafc: 0x0  nop
    ctx->pc = 0x14aafcu;
    // NOP
    ctx->pc = 0x14ab00u;
}
