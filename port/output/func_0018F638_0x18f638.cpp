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

// Function: func_0018F638
// Address: 0x18f638 - 0x18f6d8
void func_0018F638_0x18f638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018F638_0x18f638");
#endif

    switch (ctx->pc) {
        case 0x18f638u: goto label_18f638;
        case 0x18f63cu: goto label_18f63c;
        case 0x18f640u: goto label_18f640;
        case 0x18f644u: goto label_18f644;
        case 0x18f648u: goto label_18f648;
        case 0x18f64cu: goto label_18f64c;
        case 0x18f650u: goto label_18f650;
        case 0x18f654u: goto label_18f654;
        case 0x18f658u: goto label_18f658;
        case 0x18f65cu: goto label_18f65c;
        case 0x18f660u: goto label_18f660;
        case 0x18f664u: goto label_18f664;
        case 0x18f668u: goto label_18f668;
        case 0x18f66cu: goto label_18f66c;
        case 0x18f670u: goto label_18f670;
        case 0x18f674u: goto label_18f674;
        case 0x18f678u: goto label_18f678;
        case 0x18f67cu: goto label_18f67c;
        case 0x18f680u: goto label_18f680;
        case 0x18f684u: goto label_18f684;
        case 0x18f688u: goto label_18f688;
        case 0x18f68cu: goto label_18f68c;
        case 0x18f690u: goto label_18f690;
        case 0x18f694u: goto label_18f694;
        case 0x18f698u: goto label_18f698;
        case 0x18f69cu: goto label_18f69c;
        case 0x18f6a0u: goto label_18f6a0;
        case 0x18f6a4u: goto label_18f6a4;
        case 0x18f6a8u: goto label_18f6a8;
        case 0x18f6acu: goto label_18f6ac;
        case 0x18f6b0u: goto label_18f6b0;
        case 0x18f6b4u: goto label_18f6b4;
        case 0x18f6b8u: goto label_18f6b8;
        case 0x18f6bcu: goto label_18f6bc;
        case 0x18f6c0u: goto label_18f6c0;
        case 0x18f6c4u: goto label_18f6c4;
        case 0x18f6c8u: goto label_18f6c8;
        case 0x18f6ccu: goto label_18f6cc;
        case 0x18f6d0u: goto label_18f6d0;
        case 0x18f6d4u: goto label_18f6d4;
        default: break;
    }

    ctx->pc = 0x18f638u;

label_18f638:
    // 0x18f638: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x18f638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_18f63c:
    // 0x18f63c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x18f63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_18f640:
    // 0x18f640: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18f640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_18f644:
    // 0x18f644: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18f644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18f648:
    // 0x18f648: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x18f648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18f64c:
    // 0x18f64c: 0xc069cb8  jal         func_1A72E0
label_18f650:
    if (ctx->pc == 0x18F650u) {
        ctx->pc = 0x18F650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F64Cu;
        // 0x18f650: 0x2484002d  addiu       $a0, $a0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F654u;
        goto label_18f654;
    }
    ctx->pc = 0x18F64Cu;
    SET_GPR_U32(ctx, 31, 0x18F654u);
    ctx->pc = 0x18F650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F64Cu;
    // 0x18f650: 0x2484002d  addiu       $a0, $a0, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A72E0u, 0x18F64Cu, 0x18F654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F654u;
label_18f654:
    // 0x18f654: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
label_18f658:
    if (ctx->pc == 0x18F658u) {
        ctx->pc = 0x18F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F654u;
        // 0x18f658: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F65Cu;
        goto label_18f65c;
    }
    ctx->pc = 0x18F654u;
    {
        const bool branch_taken_0x18f654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f654) {
            ctx->pc = 0x18F658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F654u;
            // 0x18f658: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F6CCu;
            goto label_18f6cc;
        }
    }
    ctx->pc = 0x18F65Cu;
label_18f65c:
    // 0x18f65c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x18f65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18f660:
    // 0x18f660: 0xc06a276  jal         func_1A89D8
label_18f664:
    if (ctx->pc == 0x18F664u) {
        ctx->pc = 0x18F664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F660u;
        // 0x18f664: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F668u;
        goto label_18f668;
    }
    ctx->pc = 0x18F660u;
    SET_GPR_U32(ctx, 31, 0x18F668u);
    ctx->pc = 0x18F664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F660u;
    // 0x18f664: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A89D8u, 0x18F660u, 0x18F668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F668u;
label_18f668:
    // 0x18f668: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18f668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18f66c:
    // 0x18f66c: 0x87a50000  lh          $a1, 0x0($sp)
    ctx->pc = 0x18f66cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_18f670:
    // 0x18f670: 0x8c44c874  lw          $a0, -0x378C($v0)
    ctx->pc = 0x18f670u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953076)));
label_18f674:
    // 0x18f674: 0xc060af6  jal         func_182BD8
label_18f678:
    if (ctx->pc == 0x18F678u) {
        ctx->pc = 0x18F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F674u;
        // 0x18f678: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F67Cu;
        goto label_18f67c;
    }
    ctx->pc = 0x18F674u;
    SET_GPR_U32(ctx, 31, 0x18F67Cu);
    ctx->pc = 0x18F678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F674u;
    // 0x18f678: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x18F674u, 0x18F67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F67Cu;
label_18f67c:
    // 0x18f67c: 0xc090aa6  jal         func_242A98
label_18f680:
    if (ctx->pc == 0x18F680u) {
        ctx->pc = 0x18F680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F67Cu;
        // 0x18f680: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F684u;
        goto label_18f684;
    }
    ctx->pc = 0x18F67Cu;
    SET_GPR_U32(ctx, 31, 0x18F684u);
    ctx->pc = 0x18F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F67Cu;
    // 0x18f680: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x18F67Cu, 0x18F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F684u;
label_18f684:
    // 0x18f684: 0xc04c992  jal         func_132648
label_18f688:
    if (ctx->pc == 0x18F688u) {
        ctx->pc = 0x18F688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F684u;
        // 0x18f688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F68Cu;
        goto label_18f68c;
    }
    ctx->pc = 0x18F684u;
    SET_GPR_U32(ctx, 31, 0x18F68Cu);
    ctx->pc = 0x18F688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F684u;
    // 0x18f688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x18F684u, 0x18F68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F68Cu;
label_18f68c:
    // 0x18f68c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x18f68cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18f690:
    // 0x18f690: 0x10a0000d  beqz        $a1, . + 4 + (0xD << 2)
label_18f694:
    if (ctx->pc == 0x18F694u) {
        ctx->pc = 0x18F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F690u;
        // 0x18f694: 0xae050008  sw          $a1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F698u;
        goto label_18f698;
    }
    ctx->pc = 0x18F690u;
    {
        const bool branch_taken_0x18f690 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F690u;
        // 0x18f694: 0xae050008  sw          $a1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f690) {
            ctx->pc = 0x18F6C8u;
            goto label_18f6c8;
        }
    }
    ctx->pc = 0x18F698u;
label_18f698:
    // 0x18f698: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x18f698u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_18f69c:
    // 0x18f69c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18f69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18f6a0:
    // 0x18f6a0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x18f6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18f6a4:
    // 0x18f6a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18f6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18f6a8:
    // 0x18f6a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18f6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18f6ac:
    // 0x18f6ac: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x18f6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f6b0:
    // 0x18f6b0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18f6b4:
    // 0x18f6b4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x18f6b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_18f6b8:
    // 0x18f6b8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x18f6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_18f6bc:
    // 0x18f6bc: 0x40f809  jalr        $v0
label_18f6c0:
    if (ctx->pc == 0x18F6C0u) {
        ctx->pc = 0x18F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6BCu;
        // 0x18f6c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F6C4u;
        goto label_18f6c4;
    }
    ctx->pc = 0x18F6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F6C4u);
        ctx->pc = 0x18F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6BCu;
        // 0x18f6c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F6BCu, 0x18F6C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F6C4u;
label_18f6c4:
    // 0x18f6c4: 0x0  nop
    ctx->pc = 0x18f6c4u;
    // NOP
label_18f6c8:
    // 0x18f6c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x18f6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18f6cc:
    // 0x18f6cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18f6ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_18f6d0:
    // 0x18f6d0: 0x3e00008  jr          $ra
label_18f6d4:
    if (ctx->pc == 0x18F6D4u) {
        ctx->pc = 0x18F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6D0u;
        // 0x18f6d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F6D8u;
        goto label_fallthrough_0x18f6d0;
    }
    ctx->pc = 0x18F6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6D0u;
        // 0x18f6d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x18f6d0:
    ctx->pc = 0x18F6D8u;
}
