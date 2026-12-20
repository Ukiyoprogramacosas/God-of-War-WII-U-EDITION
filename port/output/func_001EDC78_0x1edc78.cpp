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

// Function: func_001EDC78
// Address: 0x1edc78 - 0x1edd28
void func_001EDC78_0x1edc78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001EDC78_0x1edc78");
#endif

    switch (ctx->pc) {
        case 0x1edc78u: goto label_1edc78;
        case 0x1edc7cu: goto label_1edc7c;
        case 0x1edc80u: goto label_1edc80;
        case 0x1edc84u: goto label_1edc84;
        case 0x1edc88u: goto label_1edc88;
        case 0x1edc8cu: goto label_1edc8c;
        case 0x1edc90u: goto label_1edc90;
        case 0x1edc94u: goto label_1edc94;
        case 0x1edc98u: goto label_1edc98;
        case 0x1edc9cu: goto label_1edc9c;
        case 0x1edca0u: goto label_1edca0;
        case 0x1edca4u: goto label_1edca4;
        case 0x1edca8u: goto label_1edca8;
        case 0x1edcacu: goto label_1edcac;
        case 0x1edcb0u: goto label_1edcb0;
        case 0x1edcb4u: goto label_1edcb4;
        case 0x1edcb8u: goto label_1edcb8;
        case 0x1edcbcu: goto label_1edcbc;
        case 0x1edcc0u: goto label_1edcc0;
        case 0x1edcc4u: goto label_1edcc4;
        case 0x1edcc8u: goto label_1edcc8;
        case 0x1edcccu: goto label_1edccc;
        case 0x1edcd0u: goto label_1edcd0;
        case 0x1edcd4u: goto label_1edcd4;
        case 0x1edcd8u: goto label_1edcd8;
        case 0x1edcdcu: goto label_1edcdc;
        case 0x1edce0u: goto label_1edce0;
        case 0x1edce4u: goto label_1edce4;
        case 0x1edce8u: goto label_1edce8;
        case 0x1edcecu: goto label_1edcec;
        case 0x1edcf0u: goto label_1edcf0;
        case 0x1edcf4u: goto label_1edcf4;
        case 0x1edcf8u: goto label_1edcf8;
        case 0x1edcfcu: goto label_1edcfc;
        case 0x1edd00u: goto label_1edd00;
        case 0x1edd04u: goto label_1edd04;
        case 0x1edd08u: goto label_1edd08;
        case 0x1edd0cu: goto label_1edd0c;
        case 0x1edd10u: goto label_1edd10;
        case 0x1edd14u: goto label_1edd14;
        case 0x1edd18u: goto label_1edd18;
        case 0x1edd1cu: goto label_1edd1c;
        case 0x1edd20u: goto label_1edd20;
        case 0x1edd24u: goto label_1edd24;
        default: break;
    }

    ctx->pc = 0x1edc78u;

label_1edc78:
    // 0x1edc78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1edc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1edc7c:
    // 0x1edc7c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1edc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1edc80:
    // 0x1edc80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1edc80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1edc84:
    // 0x1edc84: 0x24427790  addiu       $v0, $v0, 0x7790
    ctx->pc = 0x1edc84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_1edc88:
    // 0x1edc88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1edc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1edc8c:
    // 0x1edc8c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1edc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1edc90:
    // 0x1edc90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1edc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1edc94:
    // 0x1edc94: 0x8c450028  lw          $a1, 0x28($v0)
    ctx->pc = 0x1edc94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_1edc98:
    // 0x1edc98: 0x10a0001d  beqz        $a1, . + 4 + (0x1D << 2)
label_1edc9c:
    if (ctx->pc == 0x1EDC9Cu) {
        ctx->pc = 0x1EDC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC98u;
        // 0x1edc9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDCA0u;
        goto label_1edca0;
    }
    ctx->pc = 0x1EDC98u;
    {
        const bool branch_taken_0x1edc98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDC98u;
        // 0x1edc9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edc98) {
            ctx->pc = 0x1EDD10u;
            goto label_1edd10;
        }
    }
    ctx->pc = 0x1EDCA0u;
label_1edca0:
    // 0x1edca0: 0x8c51002c  lw          $s1, 0x2C($v0)
    ctx->pc = 0x1edca0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1edca4:
    // 0x1edca4: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x1edca4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_1edca8:
    // 0x1edca8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x1edca8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1edcac:
    // 0x1edcac: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x1edcacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_1edcb0:
    // 0x1edcb0: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x1edcb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_1edcb4:
    // 0x1edcb4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1edcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1edcb8:
    // 0x1edcb8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1edcb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1edcbc:
    // 0x1edcbc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1edcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1edcc0:
    // 0x1edcc0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1edcc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1edcc4:
    // 0x1edcc4: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1edcc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1edcc8:
    // 0x1edcc8: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1edcc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1edccc:
    // 0x1edccc: 0x40f809  jalr        $v0
label_1edcd0:
    if (ctx->pc == 0x1EDCD0u) {
        ctx->pc = 0x1EDCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCCCu;
        // 0x1edcd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDCD4u;
        goto label_1edcd4;
    }
    ctx->pc = 0x1EDCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EDCD4u);
        ctx->pc = 0x1EDCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCCCu;
        // 0x1edcd0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDCCCu, 0x1EDCD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EDCD4u;
label_1edcd4:
    // 0x1edcd4: 0xc05e996  jal         func_17A658
label_1edcd8:
    if (ctx->pc == 0x1EDCD8u) {
        ctx->pc = 0x1EDCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCD4u;
        // 0x1edcd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDCDCu;
        goto label_1edcdc;
    }
    ctx->pc = 0x1EDCD4u;
    SET_GPR_U32(ctx, 31, 0x1EDCDCu);
    ctx->pc = 0x1EDCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDCD4u;
    // 0x1edcd8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x1EDCD4u, 0x1EDCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDCDCu;
label_1edcdc:
    // 0x1edcdc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1edcdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1edce0:
    // 0x1edce0: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x1edce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_1edce4:
    // 0x1edce4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1edce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1edce8:
    // 0x1edce8: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1edce8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1edcec:
    // 0x1edcec: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1edcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1edcf0:
    // 0x1edcf0: 0x40f809  jalr        $v0
label_1edcf4:
    if (ctx->pc == 0x1EDCF4u) {
        ctx->pc = 0x1EDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCF0u;
        // 0x1edcf4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDCF8u;
        goto label_1edcf8;
    }
    ctx->pc = 0x1EDCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EDCF8u);
        ctx->pc = 0x1EDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCF0u;
        // 0x1edcf4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDCF0u, 0x1EDCF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EDCF8u;
label_1edcf8:
    // 0x1edcf8: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
label_1edcfc:
    if (ctx->pc == 0x1EDCFCu) {
        ctx->pc = 0x1EDCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCF8u;
        // 0x1edcfc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDD00u;
        goto label_1edd00;
    }
    ctx->pc = 0x1EDCF8u;
    {
        const bool branch_taken_0x1edcf8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EDCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDCF8u;
        // 0x1edcfc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1edcf8) {
            ctx->pc = 0x1EDD10u;
            goto label_1edd10;
        }
    }
    ctx->pc = 0x1EDD00u;
label_1edd00:
    // 0x1edd00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1edd00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1edd04:
    // 0x1edd04: 0xc07b688  jal         func_1EDA20
label_1edd08:
    if (ctx->pc == 0x1EDD08u) {
        ctx->pc = 0x1EDD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDD04u;
        // 0x1edd08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDD0Cu;
        goto label_1edd0c;
    }
    ctx->pc = 0x1EDD04u;
    SET_GPR_U32(ctx, 31, 0x1EDD0Cu);
    ctx->pc = 0x1EDD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EDD04u;
    // 0x1edd08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EDA20u, 0x1EDD04u, 0x1EDD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EDD0Cu;
label_1edd0c:
    // 0x1edd0c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1edd0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1edd10:
    // 0x1edd10: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x1edd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_1edd14:
    // 0x1edd14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1edd14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1edd18:
    // 0x1edd18: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1edd18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1edd1c:
    // 0x1edd1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1edd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1edd20:
    // 0x1edd20: 0x3e00008  jr          $ra
label_1edd24:
    if (ctx->pc == 0x1EDD24u) {
        ctx->pc = 0x1EDD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDD20u;
        // 0x1edd24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EDD28u;
        goto label_fallthrough_0x1edd20;
    }
    ctx->pc = 0x1EDD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EDD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EDD20u;
        // 0x1edd24: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EDD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1edd20:
    ctx->pc = 0x1EDD28u;
}
