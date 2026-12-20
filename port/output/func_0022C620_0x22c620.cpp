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

// Function: func_0022C620
// Address: 0x22c620 - 0x22c708
void func_0022C620_0x22c620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C620_0x22c620");
#endif

    switch (ctx->pc) {
        case 0x22c654u: goto label_22c654;
        case 0x22c660u: goto label_22c660;
        case 0x22c678u: goto label_22c678;
        case 0x22c690u: goto label_22c690;
        case 0x22c6a4u: goto label_22c6a4;
        case 0x22c6c0u: goto label_22c6c0;
        case 0x22c6d0u: goto label_22c6d0;
        default: break;
    }

    ctx->pc = 0x22c620u;

    // 0x22c620: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x22c620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x22c624: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x22c624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x22c628: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x22c628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x22c62c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x22c62cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c630: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x22c630u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c634: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x22c634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x22c638: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x22c638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x22c63c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x22c63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c640: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x22c640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x22c644: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x22c644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x22c648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c64c: 0xc08b172  jal         func_22C5C8
    ctx->pc = 0x22C64Cu;
    SET_GPR_U32(ctx, 31, 0x22C654u);
    ctx->pc = 0x22C650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C64Cu;
    // 0x22c650: 0x26b20004  addiu       $s2, $s5, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C5C8u, 0x22C64Cu, 0x22C654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C654u;
label_22c654:
    // 0x22c654: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22c654u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c658: 0xc08b172  jal         func_22C5C8
    ctx->pc = 0x22C658u;
    SET_GPR_U32(ctx, 31, 0x22C660u);
    ctx->pc = 0x22C65Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C658u;
    // 0x22c65c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C5C8u, 0x22C658u, 0x22C660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C660u;
label_22c660:
    // 0x22c660: 0x8c540004  lw          $s4, 0x4($v0)
    ctx->pc = 0x22c660u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x22c664: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x22c664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x22c668: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x22C668u;
    {
        const bool branch_taken_0x22c668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x22C66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C668u;
        // 0x22c66c: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c668) {
            ctx->pc = 0x22C6ACu;
            goto label_22c6ac;
        }
    }
    ctx->pc = 0x22C670u;
    // 0x22c670: 0xc0850ec  jal         func_2143B0
    ctx->pc = 0x22C670u;
    SET_GPR_U32(ctx, 31, 0x22C678u);
    ctx->pc = 0x22C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C670u;
    // 0x22c674: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2143B0u, 0x22C670u, 0x22C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C678u;
label_22c678:
    // 0x22c678: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x22c678u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x22c67c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22c67cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c680: 0x8c64e46c  lw          $a0, -0x1B94($v1)
    ctx->pc = 0x22c680u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29E46Cu));
    // 0x22c684: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22c684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c688: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x22C688u;
    SET_GPR_U32(ctx, 31, 0x22C690u);
    ctx->pc = 0x22C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C688u;
    // 0x22c68c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x22C688u, 0x22C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C690u;
label_22c690:
    // 0x22c690: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x22c690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c694: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x22c694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c698: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x22c698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c69c: 0xc085322  jal         func_214C88
    ctx->pc = 0x22C69Cu;
    SET_GPR_U32(ctx, 31, 0x22C6A4u);
    ctx->pc = 0x22C6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C69Cu;
    // 0x22c6a0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214C88u, 0x22C69Cu, 0x22C6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C6A4u;
label_22c6a4:
    // 0x22c6a4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22C6A4u;
    {
        const bool branch_taken_0x22c6a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C6A4u;
        // 0x22c6a8: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c6a4) {
            ctx->pc = 0x22C6D0u;
            goto label_22c6d0;
        }
    }
    ctx->pc = 0x22C6ACu;
label_22c6ac:
    // 0x22c6ac: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x22c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x22c6b0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x22c6b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c6b4: 0x8c44e46c  lw          $a0, -0x1B94($v0)
    ctx->pc = 0x22c6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29E46Cu));
    // 0x22c6b8: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x22C6B8u;
    SET_GPR_U32(ctx, 31, 0x22C6C0u);
    ctx->pc = 0x22C6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C6B8u;
    // 0x22c6bc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x22C6B8u, 0x22C6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C6C0u;
label_22c6c0:
    // 0x22c6c0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x22c6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x22c6c4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x22c6c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c6c8: 0xc085256  jal         func_214958
    ctx->pc = 0x22C6C8u;
    SET_GPR_U32(ctx, 31, 0x22C6D0u);
    ctx->pc = 0x22C6CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C6C8u;
    // 0x22c6cc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x214958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x214958u, 0x22C6C8u, 0x22C6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C6D0u;
label_22c6d0:
    // 0x22c6d0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x22c6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x22c6d4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x22C6D4u;
    {
        const bool branch_taken_0x22c6d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C6D4u;
        // 0x22c6d8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c6d4) {
            ctx->pc = 0x22C6E0u;
            goto label_22c6e0;
        }
    }
    ctx->pc = 0x22C6DCu;
    // 0x22c6dc: 0xac5201b0  sw          $s2, 0x1B0($v0)
    ctx->pc = 0x22c6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 18));
label_22c6e0:
    // 0x22c6e0: 0x26a20014  addiu       $v0, $s5, 0x14
    ctx->pc = 0x22c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 20));
    // 0x22c6e4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x22c6e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22c6e8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x22c6e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22c6ec: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x22c6ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c6f0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x22c6f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c6f4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x22c6f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22c6f8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x22c6f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c6fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c6fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c700: 0x3e00008  jr          $ra
    ctx->pc = 0x22C700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C700u;
        // 0x22c704: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C708u;
}
