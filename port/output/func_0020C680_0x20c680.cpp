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

// Function: func_0020C680
// Address: 0x20c680 - 0x20c720
void func_0020C680_0x20c680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020C680_0x20c680");
#endif

    switch (ctx->pc) {
        case 0x20c680u: goto label_20c680;
        case 0x20c684u: goto label_20c684;
        case 0x20c688u: goto label_20c688;
        case 0x20c68cu: goto label_20c68c;
        case 0x20c690u: goto label_20c690;
        case 0x20c694u: goto label_20c694;
        case 0x20c698u: goto label_20c698;
        case 0x20c69cu: goto label_20c69c;
        case 0x20c6a0u: goto label_20c6a0;
        case 0x20c6a4u: goto label_20c6a4;
        case 0x20c6a8u: goto label_20c6a8;
        case 0x20c6acu: goto label_20c6ac;
        case 0x20c6b0u: goto label_20c6b0;
        case 0x20c6b4u: goto label_20c6b4;
        case 0x20c6b8u: goto label_20c6b8;
        case 0x20c6bcu: goto label_20c6bc;
        case 0x20c6c0u: goto label_20c6c0;
        case 0x20c6c4u: goto label_20c6c4;
        case 0x20c6c8u: goto label_20c6c8;
        case 0x20c6ccu: goto label_20c6cc;
        case 0x20c6d0u: goto label_20c6d0;
        case 0x20c6d4u: goto label_20c6d4;
        case 0x20c6d8u: goto label_20c6d8;
        case 0x20c6dcu: goto label_20c6dc;
        case 0x20c6e0u: goto label_20c6e0;
        case 0x20c6e4u: goto label_20c6e4;
        case 0x20c6e8u: goto label_20c6e8;
        case 0x20c6ecu: goto label_20c6ec;
        case 0x20c6f0u: goto label_20c6f0;
        case 0x20c6f4u: goto label_20c6f4;
        case 0x20c6f8u: goto label_20c6f8;
        case 0x20c6fcu: goto label_20c6fc;
        case 0x20c700u: goto label_20c700;
        case 0x20c704u: goto label_20c704;
        case 0x20c708u: goto label_20c708;
        case 0x20c70cu: goto label_20c70c;
        case 0x20c710u: goto label_20c710;
        case 0x20c714u: goto label_20c714;
        case 0x20c718u: goto label_20c718;
        case 0x20c71cu: goto label_20c71c;
        default: break;
    }

    ctx->pc = 0x20c680u;

label_20c680:
    // 0x20c680: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x20c680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_20c684:
    // 0x20c684: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x20c684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_20c688:
    // 0x20c688: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x20c688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_20c68c:
    // 0x20c68c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x20c68cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_20c690:
    // 0x20c690: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x20c690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_20c694:
    // 0x20c694: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20c694u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_20c698:
    // 0x20c698: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x20c698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_20c69c:
    // 0x20c69c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20c69cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_20c6a0:
    // 0x20c6a0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x20c6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_20c6a4:
    // 0x20c6a4: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x20c6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_20c6a8:
    // 0x20c6a8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x20c6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_20c6ac:
    // 0x20c6ac: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x20c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_20c6b0:
    // 0x20c6b0: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x20c6b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_20c6b4:
    // 0x20c6b4: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x20c6b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_20c6b8:
    // 0x20c6b8: 0x40f809  jalr        $v0
label_20c6bc:
    if (ctx->pc == 0x20C6BCu) {
        ctx->pc = 0x20C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6B8u;
        // 0x20c6bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C6C0u;
        goto label_20c6c0;
    }
    ctx->pc = 0x20C6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20C6C0u);
        ctx->pc = 0x20C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6B8u;
        // 0x20c6bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C6B8u, 0x20C6C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C6C0u;
label_20c6c0:
    // 0x20c6c0: 0xc08314e  jal         func_20C538
label_20c6c4:
    if (ctx->pc == 0x20C6C4u) {
        ctx->pc = 0x20C6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6C0u;
        // 0x20c6c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C6C8u;
        goto label_20c6c8;
    }
    ctx->pc = 0x20C6C0u;
    SET_GPR_U32(ctx, 31, 0x20C6C8u);
    ctx->pc = 0x20C6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20C6C0u;
    // 0x20c6c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20C538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20C538u, 0x20C6C0u, 0x20C6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20C6C8u;
label_20c6c8:
    // 0x20c6c8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_20c6cc:
    if (ctx->pc == 0x20C6CCu) {
        ctx->pc = 0x20C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6C8u;
        // 0x20c6cc: 0x3c13002a  lui         $s3, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C6D0u;
        goto label_20c6d0;
    }
    ctx->pc = 0x20C6C8u;
    {
        const bool branch_taken_0x20c6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20C6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6C8u;
        // 0x20c6cc: 0x3c13002a  lui         $s3, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c6c8) {
            ctx->pc = 0x20C700u;
            goto label_20c700;
        }
    }
    ctx->pc = 0x20C6D0u;
label_20c6d0:
    // 0x20c6d0: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x20c6d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
label_20c6d4:
    // 0x20c6d4: 0x8e43ed58  lw          $v1, -0x12A8($s2)
    ctx->pc = 0x20c6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294962520)));
label_20c6d8:
    // 0x20c6d8: 0x8e62e45c  lw          $v0, -0x1BA4($s3)
    ctx->pc = 0x20c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294960220)));
label_20c6dc:
    // 0x20c6dc: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
label_20c6e0:
    if (ctx->pc == 0x20C6E0u) {
        ctx->pc = 0x20C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6DCu;
        // 0x20c6e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C6E4u;
        goto label_20c6e4;
    }
    ctx->pc = 0x20C6DCu;
    {
        const bool branch_taken_0x20c6dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x20C6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6DCu;
        // 0x20c6e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20c6dc) {
            ctx->pc = 0x20C700u;
            goto label_20c700;
        }
    }
    ctx->pc = 0x20C6E4u;
label_20c6e4:
    // 0x20c6e4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x20c6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_20c6e8:
    // 0x20c6e8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x20c6e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_20c6ec:
    // 0x20c6ec: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x20c6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_20c6f0:
    // 0x20c6f0: 0x40f809  jalr        $v0
label_20c6f4:
    if (ctx->pc == 0x20C6F4u) {
        ctx->pc = 0x20C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6F0u;
        // 0x20c6f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C6F8u;
        goto label_20c6f8;
    }
    ctx->pc = 0x20C6F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20C6F8u);
        ctx->pc = 0x20C6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C6F0u;
        // 0x20c6f4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C6F0u, 0x20C6F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20C6F8u;
label_20c6f8:
    // 0x20c6f8: 0x8e42ed58  lw          $v0, -0x12A8($s2)
    ctx->pc = 0x20c6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294962520)));
label_20c6fc:
    // 0x20c6fc: 0xae62e45c  sw          $v0, -0x1BA4($s3)
    ctx->pc = 0x20c6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294960220), GPR_U32(ctx, 2));
label_20c700:
    // 0x20c700: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x20c700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_20c704:
    // 0x20c704: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x20c704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_20c708:
    // 0x20c708: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x20c708u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_20c70c:
    // 0x20c70c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x20c70cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20c710:
    // 0x20c710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20c710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20c714:
    // 0x20c714: 0x3e00008  jr          $ra
label_20c718:
    if (ctx->pc == 0x20C718u) {
        ctx->pc = 0x20C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C714u;
        // 0x20c718: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20C71Cu;
        goto label_20c71c;
    }
    ctx->pc = 0x20C714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20C714u;
        // 0x20c718: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20C714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20C71Cu;
label_20c71c:
    // 0x20c71c: 0x0  nop
    ctx->pc = 0x20c71cu;
    // NOP
    ctx->pc = 0x20c720u;
}
