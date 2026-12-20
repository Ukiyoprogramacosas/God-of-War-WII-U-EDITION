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

// Function: func_0025C650
// Address: 0x25c650 - 0x25c6f0
void func_0025C650_0x25c650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C650_0x25c650");
#endif

    switch (ctx->pc) {
        case 0x25c650u: goto label_25c650;
        case 0x25c654u: goto label_25c654;
        case 0x25c658u: goto label_25c658;
        case 0x25c65cu: goto label_25c65c;
        case 0x25c660u: goto label_25c660;
        case 0x25c664u: goto label_25c664;
        case 0x25c668u: goto label_25c668;
        case 0x25c66cu: goto label_25c66c;
        case 0x25c670u: goto label_25c670;
        case 0x25c674u: goto label_25c674;
        case 0x25c678u: goto label_25c678;
        case 0x25c67cu: goto label_25c67c;
        case 0x25c680u: goto label_25c680;
        case 0x25c684u: goto label_25c684;
        case 0x25c688u: goto label_25c688;
        case 0x25c68cu: goto label_25c68c;
        case 0x25c690u: goto label_25c690;
        case 0x25c694u: goto label_25c694;
        case 0x25c698u: goto label_25c698;
        case 0x25c69cu: goto label_25c69c;
        case 0x25c6a0u: goto label_25c6a0;
        case 0x25c6a4u: goto label_25c6a4;
        case 0x25c6a8u: goto label_25c6a8;
        case 0x25c6acu: goto label_25c6ac;
        case 0x25c6b0u: goto label_25c6b0;
        case 0x25c6b4u: goto label_25c6b4;
        case 0x25c6b8u: goto label_25c6b8;
        case 0x25c6bcu: goto label_25c6bc;
        case 0x25c6c0u: goto label_25c6c0;
        case 0x25c6c4u: goto label_25c6c4;
        case 0x25c6c8u: goto label_25c6c8;
        case 0x25c6ccu: goto label_25c6cc;
        case 0x25c6d0u: goto label_25c6d0;
        case 0x25c6d4u: goto label_25c6d4;
        case 0x25c6d8u: goto label_25c6d8;
        case 0x25c6dcu: goto label_25c6dc;
        case 0x25c6e0u: goto label_25c6e0;
        case 0x25c6e4u: goto label_25c6e4;
        case 0x25c6e8u: goto label_25c6e8;
        case 0x25c6ecu: goto label_25c6ec;
        default: break;
    }

    ctx->pc = 0x25c650u;

label_25c650:
    // 0x25c650: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25c650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_25c654:
    // 0x25c654: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x25c654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_25c658:
    // 0x25c658: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25c658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_25c65c:
    // 0x25c65c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25c65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_25c660:
    // 0x25c660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25c664:
    // 0x25c664: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x25c664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_25c668:
    // 0x25c668: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x25c668u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25c66c:
    // 0x25c66c: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
label_25c670:
    if (ctx->pc == 0x25C670u) {
        ctx->pc = 0x25C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C66Cu;
        // 0x25c670: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C674u;
        goto label_25c674;
    }
    ctx->pc = 0x25C66Cu;
    {
        const bool branch_taken_0x25c66c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C66Cu;
        // 0x25c670: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c66c) {
            ctx->pc = 0x25C6D4u;
            goto label_25c6d4;
        }
    }
    ctx->pc = 0x25C674u;
label_25c674:
    // 0x25c674: 0x2622fff8  addiu       $v0, $s1, -0x8
    ctx->pc = 0x25c674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
label_25c678:
    // 0x25c678: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x25c678u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25c67c:
    // 0x25c67c: 0x51800b  movn        $s0, $v0, $s1
    ctx->pc = 0x25c67cu;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_25c680:
    // 0x25c680: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x25c680u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_25c684:
    // 0x25c684: 0xc08e210  jal         func_238840
label_25c688:
    if (ctx->pc == 0x25C688u) {
        ctx->pc = 0x25C688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C684u;
        // 0x25c688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C68Cu;
        goto label_25c68c;
    }
    ctx->pc = 0x25C684u;
    SET_GPR_U32(ctx, 31, 0x25C68Cu);
    ctx->pc = 0x25C688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C684u;
    // 0x25c688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x25C684u, 0x25C68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C68Cu;
label_25c68c:
    // 0x25c68c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25c68cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25c690:
    // 0x25c690: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x25c690u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_25c694:
    // 0x25c694: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_25c698:
    if (ctx->pc == 0x25C698u) {
        ctx->pc = 0x25C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C694u;
        // 0x25c698: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C69Cu;
        goto label_25c69c;
    }
    ctx->pc = 0x25C694u;
    {
        const bool branch_taken_0x25c694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C694u;
        // 0x25c698: 0x240882d  daddu       $s1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c694) {
            ctx->pc = 0x25C6CCu;
            goto label_25c6cc;
        }
    }
    ctx->pc = 0x25C69Cu;
label_25c69c:
    // 0x25c69c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25c69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25c6a0:
    // 0x25c6a0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_25c6a4:
    if (ctx->pc == 0x25C6A4u) {
        ctx->pc = 0x25C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6A0u;
        // 0x25c6a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C6A8u;
        goto label_25c6a8;
    }
    ctx->pc = 0x25C6A0u;
    {
        const bool branch_taken_0x25c6a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6A0u;
        // 0x25c6a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c6a0) {
            ctx->pc = 0x25C6C4u;
            goto label_25c6c4;
        }
    }
    ctx->pc = 0x25C6A8u;
label_25c6a8:
    // 0x25c6a8: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x25c6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_25c6ac:
    // 0x25c6ac: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25c6acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_25c6b0:
    // 0x25c6b0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x25c6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_25c6b4:
    // 0x25c6b4: 0x40f809  jalr        $v0
label_25c6b8:
    if (ctx->pc == 0x25C6B8u) {
        ctx->pc = 0x25C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6B4u;
        // 0x25c6b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C6BCu;
        goto label_25c6bc;
    }
    ctx->pc = 0x25C6B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25C6BCu);
        ctx->pc = 0x25C6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6B4u;
        // 0x25c6b8: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C6B4u, 0x25C6BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C6BCu;
label_25c6bc:
    // 0x25c6bc: 0x10000003  b           . + 4 + (0x3 << 2)
label_25c6c0:
    if (ctx->pc == 0x25C6C0u) {
        ctx->pc = 0x25C6C4u;
        goto label_25c6c4;
    }
    ctx->pc = 0x25C6BCu;
    {
        const bool branch_taken_0x25c6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c6bc) {
            ctx->pc = 0x25C6CCu;
            goto label_25c6cc;
        }
    }
    ctx->pc = 0x25C6C4u;
label_25c6c4:
    // 0x25c6c4: 0xc08ff88  jal         func_23FE20
label_25c6c8:
    if (ctx->pc == 0x25C6C8u) {
        ctx->pc = 0x25C6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6C4u;
        // 0x25c6c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C6CCu;
        goto label_25c6cc;
    }
    ctx->pc = 0x25C6C4u;
    SET_GPR_U32(ctx, 31, 0x25C6CCu);
    ctx->pc = 0x25C6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C6C4u;
    // 0x25c6c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23FE20u, 0x25C6C4u, 0x25C6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C6CCu;
label_25c6cc:
    // 0x25c6cc: 0x1640ffea  bnez        $s2, . + 4 + (-0x16 << 2)
label_25c6d0:
    if (ctx->pc == 0x25C6D0u) {
        ctx->pc = 0x25C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6CCu;
        // 0x25c6d0: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C6D4u;
        goto label_25c6d4;
    }
    ctx->pc = 0x25C6CCu;
    {
        const bool branch_taken_0x25c6cc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6CCu;
        // 0x25c6d0: 0x2622fff8  addiu       $v0, $s1, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c6cc) {
            ctx->pc = 0x25C678u;
            if (runtime->eeCheckpointDue(23u)) {
                return;
            }
            goto label_25c678;
        }
    }
    ctx->pc = 0x25C6D4u;
label_25c6d4:
    // 0x25c6d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25c6d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_25c6d8:
    // 0x25c6d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x25c6d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_25c6dc:
    // 0x25c6dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25c6dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25c6e0:
    // 0x25c6e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x25c6e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25c6e4:
    // 0x25c6e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25c6e8:
    // 0x25c6e8: 0x3e00008  jr          $ra
label_25c6ec:
    if (ctx->pc == 0x25C6ECu) {
        ctx->pc = 0x25C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6E8u;
        // 0x25c6ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C6F0u;
        goto label_fallthrough_0x25c6e8;
    }
    ctx->pc = 0x25C6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C6E8u;
        // 0x25c6ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25c6e8:
    ctx->pc = 0x25C6F0u;
}
