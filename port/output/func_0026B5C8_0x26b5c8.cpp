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

// Function: func_0026B5C8
// Address: 0x26b5c8 - 0x26b690
void func_0026B5C8_0x26b5c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026B5C8_0x26b5c8");
#endif

    switch (ctx->pc) {
        case 0x26b5c8u: goto label_26b5c8;
        case 0x26b5ccu: goto label_26b5cc;
        case 0x26b5d0u: goto label_26b5d0;
        case 0x26b5d4u: goto label_26b5d4;
        case 0x26b5d8u: goto label_26b5d8;
        case 0x26b5dcu: goto label_26b5dc;
        case 0x26b5e0u: goto label_26b5e0;
        case 0x26b5e4u: goto label_26b5e4;
        case 0x26b5e8u: goto label_26b5e8;
        case 0x26b5ecu: goto label_26b5ec;
        case 0x26b5f0u: goto label_26b5f0;
        case 0x26b5f4u: goto label_26b5f4;
        case 0x26b5f8u: goto label_26b5f8;
        case 0x26b5fcu: goto label_26b5fc;
        case 0x26b600u: goto label_26b600;
        case 0x26b604u: goto label_26b604;
        case 0x26b608u: goto label_26b608;
        case 0x26b60cu: goto label_26b60c;
        case 0x26b610u: goto label_26b610;
        case 0x26b614u: goto label_26b614;
        case 0x26b618u: goto label_26b618;
        case 0x26b61cu: goto label_26b61c;
        case 0x26b620u: goto label_26b620;
        case 0x26b624u: goto label_26b624;
        case 0x26b628u: goto label_26b628;
        case 0x26b62cu: goto label_26b62c;
        case 0x26b630u: goto label_26b630;
        case 0x26b634u: goto label_26b634;
        case 0x26b638u: goto label_26b638;
        case 0x26b63cu: goto label_26b63c;
        case 0x26b640u: goto label_26b640;
        case 0x26b644u: goto label_26b644;
        case 0x26b648u: goto label_26b648;
        case 0x26b64cu: goto label_26b64c;
        case 0x26b650u: goto label_26b650;
        case 0x26b654u: goto label_26b654;
        case 0x26b658u: goto label_26b658;
        case 0x26b65cu: goto label_26b65c;
        case 0x26b660u: goto label_26b660;
        case 0x26b664u: goto label_26b664;
        case 0x26b668u: goto label_26b668;
        case 0x26b66cu: goto label_26b66c;
        case 0x26b670u: goto label_26b670;
        case 0x26b674u: goto label_26b674;
        case 0x26b678u: goto label_26b678;
        case 0x26b67cu: goto label_26b67c;
        case 0x26b680u: goto label_26b680;
        case 0x26b684u: goto label_26b684;
        case 0x26b688u: goto label_26b688;
        case 0x26b68cu: goto label_26b68c;
        default: break;
    }

    ctx->pc = 0x26b5c8u;

label_26b5c8:
    // 0x26b5c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26b5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_26b5cc:
    // 0x26b5cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26b5ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_26b5d0:
    // 0x26b5d0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26b5d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26b5d4:
    // 0x26b5d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26b5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_26b5d8:
    // 0x26b5d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26b5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26b5dc:
    // 0x26b5dc: 0xc0743c6  jal         func_1D0F18
label_26b5e0:
    if (ctx->pc == 0x26B5E0u) {
        ctx->pc = 0x26B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B5DCu;
        // 0x26b5e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B5E4u;
        goto label_26b5e4;
    }
    ctx->pc = 0x26B5DCu;
    SET_GPR_U32(ctx, 31, 0x26B5E4u);
    ctx->pc = 0x26B5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B5DCu;
    // 0x26b5e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F18u, 0x26B5DCu, 0x26B5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B5E4u;
label_26b5e4:
    // 0x26b5e4: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x26b5e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_26b5e8:
    // 0x26b5e8: 0xc074944  jal         func_1D2510
label_26b5ec:
    if (ctx->pc == 0x26B5ECu) {
        ctx->pc = 0x26B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B5E8u;
        // 0x26b5ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B5F0u;
        goto label_26b5f0;
    }
    ctx->pc = 0x26B5E8u;
    SET_GPR_U32(ctx, 31, 0x26B5F0u);
    ctx->pc = 0x26B5ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B5E8u;
    // 0x26b5ec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2510u, 0x26B5E8u, 0x26B5F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B5F0u;
label_26b5f0:
    // 0x26b5f0: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x26b5f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_26b5f4:
    // 0x26b5f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x26b5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_26b5f8:
    // 0x26b5f8: 0x84a20044  lh          $v0, 0x44($a1)
    ctx->pc = 0x26b5f8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 68)));
label_26b5fc:
    // 0x26b5fc: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
label_26b600:
    if (ctx->pc == 0x26B600u) {
        ctx->pc = 0x26B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B5FCu;
        // 0x26b600: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B604u;
        goto label_26b604;
    }
    ctx->pc = 0x26B5FCu;
    {
        const bool branch_taken_0x26b5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x26B600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B5FCu;
        // 0x26b600: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b5fc) {
            ctx->pc = 0x26B63Cu;
            goto label_26b63c;
        }
    }
    ctx->pc = 0x26B604u;
label_26b604:
    // 0x26b604: 0x84b1008c  lh          $s1, 0x8C($a1)
    ctx->pc = 0x26b604u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 140)));
label_26b608:
    // 0x26b608: 0x5222001c  beql        $s1, $v0, . + 4 + (0x1C << 2)
label_26b60c:
    if (ctx->pc == 0x26B60Cu) {
        ctx->pc = 0x26B60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B608u;
        // 0x26b60c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B610u;
        goto label_26b610;
    }
    ctx->pc = 0x26B608u;
    {
        const bool branch_taken_0x26b608 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b608) {
            ctx->pc = 0x26B60Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B608u;
            // 0x26b60c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B67Cu;
            goto label_26b67c;
        }
    }
    ctx->pc = 0x26B610u;
label_26b610:
    // 0x26b610: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x26b610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26b614:
    // 0x26b614: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26b614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26b618:
    // 0x26b618: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x26b618u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_26b61c:
    // 0x26b61c: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x26b61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_26b620:
    // 0x26b620: 0x40f809  jalr        $v0
label_26b624:
    if (ctx->pc == 0x26B624u) {
        ctx->pc = 0x26B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B620u;
        // 0x26b624: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B628u;
        goto label_26b628;
    }
    ctx->pc = 0x26B620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B628u);
        ctx->pc = 0x26B624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B620u;
        // 0x26b624: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B620u, 0x26B628u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B628u;
label_26b628:
    // 0x26b628: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26b628u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26b62c:
    // 0x26b62c: 0xc0821f6  jal         func_2087D8
label_26b630:
    if (ctx->pc == 0x26B630u) {
        ctx->pc = 0x26B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B62Cu;
        // 0x26b630: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B634u;
        goto label_26b634;
    }
    ctx->pc = 0x26B62Cu;
    SET_GPR_U32(ctx, 31, 0x26B634u);
    ctx->pc = 0x26B630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B62Cu;
    // 0x26b630: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x26B62Cu, 0x26B634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B634u;
label_26b634:
    // 0x26b634: 0x10000011  b           . + 4 + (0x11 << 2)
label_26b638:
    if (ctx->pc == 0x26B638u) {
        ctx->pc = 0x26B638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B634u;
        // 0x26b638: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B63Cu;
        goto label_26b63c;
    }
    ctx->pc = 0x26B634u;
    {
        const bool branch_taken_0x26b634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B634u;
        // 0x26b638: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b634) {
            ctx->pc = 0x26B67Cu;
            goto label_26b67c;
        }
    }
    ctx->pc = 0x26B63Cu;
label_26b63c:
    // 0x26b63c: 0x84b10090  lh          $s1, 0x90($a1)
    ctx->pc = 0x26b63cu;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 144)));
label_26b640:
    // 0x26b640: 0x5222000e  beql        $s1, $v0, . + 4 + (0xE << 2)
label_26b644:
    if (ctx->pc == 0x26B644u) {
        ctx->pc = 0x26B644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B640u;
        // 0x26b644: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B648u;
        goto label_26b648;
    }
    ctx->pc = 0x26B640u;
    {
        const bool branch_taken_0x26b640 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b640) {
            ctx->pc = 0x26B644u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B640u;
            // 0x26b644: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B67Cu;
            goto label_26b67c;
        }
    }
    ctx->pc = 0x26B648u;
label_26b648:
    // 0x26b648: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x26b648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26b64c:
    // 0x26b64c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26b650:
    // 0x26b650: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x26b650u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_26b654:
    // 0x26b654: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x26b654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_26b658:
    // 0x26b658: 0x40f809  jalr        $v0
label_26b65c:
    if (ctx->pc == 0x26B65Cu) {
        ctx->pc = 0x26B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B658u;
        // 0x26b65c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B660u;
        goto label_26b660;
    }
    ctx->pc = 0x26B658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B660u);
        ctx->pc = 0x26B65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B658u;
        // 0x26b65c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B658u, 0x26B660u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B660u;
label_26b660:
    // 0x26b660: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26b664:
    // 0x26b664: 0xc08235e  jal         func_208D78
label_26b668:
    if (ctx->pc == 0x26B668u) {
        ctx->pc = 0x26B668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B664u;
        // 0x26b668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B66Cu;
        goto label_26b66c;
    }
    ctx->pc = 0x26B664u;
    SET_GPR_U32(ctx, 31, 0x26B66Cu);
    ctx->pc = 0x26B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B664u;
    // 0x26b668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x26B664u, 0x26B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B66Cu;
label_26b66c:
    // 0x26b66c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b66cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26b670:
    // 0x26b670: 0xc0821f6  jal         func_2087D8
label_26b674:
    if (ctx->pc == 0x26B674u) {
        ctx->pc = 0x26B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B670u;
        // 0x26b674: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B678u;
        goto label_26b678;
    }
    ctx->pc = 0x26B670u;
    SET_GPR_U32(ctx, 31, 0x26B678u);
    ctx->pc = 0x26B674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B670u;
    // 0x26b674: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x26B670u, 0x26B678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B678u;
label_26b678:
    // 0x26b678: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26b678u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26b67c:
    // 0x26b67c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26b67cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26b680:
    // 0x26b680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26b680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26b684:
    // 0x26b684: 0x3e00008  jr          $ra
label_26b688:
    if (ctx->pc == 0x26B688u) {
        ctx->pc = 0x26B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B684u;
        // 0x26b688: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B68Cu;
        goto label_26b68c;
    }
    ctx->pc = 0x26B684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B684u;
        // 0x26b688: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26B68Cu;
label_26b68c:
    // 0x26b68c: 0x0  nop
    ctx->pc = 0x26b68cu;
    // NOP
    ctx->pc = 0x26b690u;
}
