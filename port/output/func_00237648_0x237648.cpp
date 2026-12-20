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

// Function: func_00237648
// Address: 0x237648 - 0x2376f8
void func_00237648_0x237648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237648_0x237648");
#endif

    switch (ctx->pc) {
        case 0x237648u: goto label_237648;
        case 0x23764cu: goto label_23764c;
        case 0x237650u: goto label_237650;
        case 0x237654u: goto label_237654;
        case 0x237658u: goto label_237658;
        case 0x23765cu: goto label_23765c;
        case 0x237660u: goto label_237660;
        case 0x237664u: goto label_237664;
        case 0x237668u: goto label_237668;
        case 0x23766cu: goto label_23766c;
        case 0x237670u: goto label_237670;
        case 0x237674u: goto label_237674;
        case 0x237678u: goto label_237678;
        case 0x23767cu: goto label_23767c;
        case 0x237680u: goto label_237680;
        case 0x237684u: goto label_237684;
        case 0x237688u: goto label_237688;
        case 0x23768cu: goto label_23768c;
        case 0x237690u: goto label_237690;
        case 0x237694u: goto label_237694;
        case 0x237698u: goto label_237698;
        case 0x23769cu: goto label_23769c;
        case 0x2376a0u: goto label_2376a0;
        case 0x2376a4u: goto label_2376a4;
        case 0x2376a8u: goto label_2376a8;
        case 0x2376acu: goto label_2376ac;
        case 0x2376b0u: goto label_2376b0;
        case 0x2376b4u: goto label_2376b4;
        case 0x2376b8u: goto label_2376b8;
        case 0x2376bcu: goto label_2376bc;
        case 0x2376c0u: goto label_2376c0;
        case 0x2376c4u: goto label_2376c4;
        case 0x2376c8u: goto label_2376c8;
        case 0x2376ccu: goto label_2376cc;
        case 0x2376d0u: goto label_2376d0;
        case 0x2376d4u: goto label_2376d4;
        case 0x2376d8u: goto label_2376d8;
        case 0x2376dcu: goto label_2376dc;
        case 0x2376e0u: goto label_2376e0;
        case 0x2376e4u: goto label_2376e4;
        case 0x2376e8u: goto label_2376e8;
        case 0x2376ecu: goto label_2376ec;
        case 0x2376f0u: goto label_2376f0;
        case 0x2376f4u: goto label_2376f4;
        default: break;
    }

    ctx->pc = 0x237648u;

label_237648:
    // 0x237648: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23764c:
    // 0x23764c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23764cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_237650:
    // 0x237650: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_237654:
    // 0x237654: 0x2442eaf8  addiu       $v0, $v0, -0x1508
    ctx->pc = 0x237654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961912));
label_237658:
    // 0x237658: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23765c:
    // 0x23765c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23765cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_237660:
    // 0x237660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_237664:
    // 0x237664: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x237664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_237668:
    // 0x237668: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x237668u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_23766c:
    // 0x23766c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23766cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237670:
    // 0x237670: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x237670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_237674:
    // 0x237674: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x237674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_237678:
    // 0x237678: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x237678u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_23767c:
    // 0x23767c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x23767cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_237680:
    // 0x237680: 0x40f809  jalr        $v0
label_237684:
    if (ctx->pc == 0x237684u) {
        ctx->pc = 0x237684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237680u;
        // 0x237684: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x237688u;
        goto label_237688;
    }
    ctx->pc = 0x237680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x237688u);
        ctx->pc = 0x237684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237680u;
        // 0x237684: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237680u, 0x237688u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x237688u;
label_237688:
    // 0x237688: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x237688u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23768c:
    // 0x23768c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23768cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237690:
    // 0x237690: 0x244203d0  addiu       $v0, $v0, 0x3D0
    ctx->pc = 0x237690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
label_237694:
    // 0x237694: 0xc05fed4  jal         func_17FB50
label_237698:
    if (ctx->pc == 0x237698u) {
        ctx->pc = 0x237698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237694u;
        // 0x237698: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23769Cu;
        goto label_23769c;
    }
    ctx->pc = 0x237694u;
    SET_GPR_U32(ctx, 31, 0x23769Cu);
    ctx->pc = 0x237698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237694u;
    // 0x237698: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17FB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17FB50u, 0x237694u, 0x23769Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23769Cu;
label_23769c:
    // 0x23769c: 0xc05fc98  jal         func_17F260
label_2376a0:
    if (ctx->pc == 0x2376A0u) {
        ctx->pc = 0x2376A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23769Cu;
        // 0x2376a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376A4u;
        goto label_2376a4;
    }
    ctx->pc = 0x23769Cu;
    SET_GPR_U32(ctx, 31, 0x2376A4u);
    ctx->pc = 0x2376A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23769Cu;
    // 0x2376a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17F260u, 0x23769Cu, 0x2376A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376A4u;
label_2376a4:
    // 0x2376a4: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x2376a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_2376a8:
    // 0x2376a8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_2376ac:
    if (ctx->pc == 0x2376ACu) {
        ctx->pc = 0x2376ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376A8u;
        // 0x2376ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376B0u;
        goto label_2376b0;
    }
    ctx->pc = 0x2376A8u;
    {
        const bool branch_taken_0x2376a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2376a8) {
            ctx->pc = 0x2376ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2376A8u;
            // 0x2376ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2376BCu;
            goto label_2376bc;
        }
    }
    ctx->pc = 0x2376B0u;
label_2376b0:
    // 0x2376b0: 0xc05fb4a  jal         func_17ED28
label_2376b4:
    if (ctx->pc == 0x2376B4u) {
        ctx->pc = 0x2376B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376B0u;
        // 0x2376b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376B8u;
        goto label_2376b8;
    }
    ctx->pc = 0x2376B0u;
    SET_GPR_U32(ctx, 31, 0x2376B8u);
    ctx->pc = 0x2376B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2376B0u;
    // 0x2376b4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ED28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ED28u, 0x2376B0u, 0x2376B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376B8u;
label_2376b8:
    // 0x2376b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2376b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2376bc:
    // 0x2376bc: 0xc0602a0  jal         func_180A80
label_2376c0:
    if (ctx->pc == 0x2376C0u) {
        ctx->pc = 0x2376C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376BCu;
        // 0x2376c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376C4u;
        goto label_2376c4;
    }
    ctx->pc = 0x2376BCu;
    SET_GPR_U32(ctx, 31, 0x2376C4u);
    ctx->pc = 0x2376C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2376BCu;
    // 0x2376c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x2376BCu, 0x2376C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376C4u;
label_2376c4:
    // 0x2376c4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2376c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_2376c8:
    // 0x2376c8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_2376cc:
    if (ctx->pc == 0x2376CCu) {
        ctx->pc = 0x2376CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376C8u;
        // 0x2376cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376D0u;
        goto label_2376d0;
    }
    ctx->pc = 0x2376C8u;
    {
        const bool branch_taken_0x2376c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2376c8) {
            ctx->pc = 0x2376CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2376C8u;
            // 0x2376cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2376E8u;
            goto label_2376e8;
        }
    }
    ctx->pc = 0x2376D0u;
label_2376d0:
    // 0x2376d0: 0xc05fa6e  jal         func_17E9B8
label_2376d4:
    if (ctx->pc == 0x2376D4u) {
        ctx->pc = 0x2376D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376D0u;
        // 0x2376d4: 0x8e04fffc  lw          $a0, -0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376D8u;
        goto label_2376d8;
    }
    ctx->pc = 0x2376D0u;
    SET_GPR_U32(ctx, 31, 0x2376D8u);
    ctx->pc = 0x2376D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2376D0u;
    // 0x2376d4: 0x8e04fffc  lw          $a0, -0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2376D0u, 0x2376D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376D8u;
label_2376d8:
    // 0x2376d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2376d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2376dc:
    // 0x2376dc: 0xc04f6c6  jal         func_13DB18
label_2376e0:
    if (ctx->pc == 0x2376E0u) {
        ctx->pc = 0x2376E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376DCu;
        // 0x2376e0: 0x2605fffc  addiu       $a1, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376E4u;
        goto label_2376e4;
    }
    ctx->pc = 0x2376DCu;
    SET_GPR_U32(ctx, 31, 0x2376E4u);
    ctx->pc = 0x2376E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2376DCu;
    // 0x2376e0: 0x2605fffc  addiu       $a1, $s0, -0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2376DCu, 0x2376E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376E4u;
label_2376e4:
    // 0x2376e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2376e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2376e8:
    // 0x2376e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2376e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2376ec:
    // 0x2376ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2376ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2376f0:
    // 0x2376f0: 0x3e00008  jr          $ra
label_2376f4:
    if (ctx->pc == 0x2376F4u) {
        ctx->pc = 0x2376F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376F0u;
        // 0x2376f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2376F8u;
        goto label_fallthrough_0x2376f0;
    }
    ctx->pc = 0x2376F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2376F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376F0u;
        // 0x2376f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2376F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2376f0:
    ctx->pc = 0x2376F8u;
}
