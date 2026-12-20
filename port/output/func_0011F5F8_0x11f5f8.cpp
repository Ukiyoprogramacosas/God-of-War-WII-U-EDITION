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

// Function: func_0011F5F8
// Address: 0x11f5f8 - 0x11f7e0
void func_0011F5F8_0x11f5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011F5F8_0x11f5f8");
#endif

    switch (ctx->pc) {
        case 0x11f5f8u: goto label_11f5f8;
        case 0x11f5fcu: goto label_11f5fc;
        case 0x11f600u: goto label_11f600;
        case 0x11f604u: goto label_11f604;
        case 0x11f608u: goto label_11f608;
        case 0x11f60cu: goto label_11f60c;
        case 0x11f610u: goto label_11f610;
        case 0x11f614u: goto label_11f614;
        case 0x11f618u: goto label_11f618;
        case 0x11f61cu: goto label_11f61c;
        case 0x11f620u: goto label_11f620;
        case 0x11f624u: goto label_11f624;
        case 0x11f628u: goto label_11f628;
        case 0x11f62cu: goto label_11f62c;
        case 0x11f630u: goto label_11f630;
        case 0x11f634u: goto label_11f634;
        case 0x11f638u: goto label_11f638;
        case 0x11f63cu: goto label_11f63c;
        case 0x11f640u: goto label_11f640;
        case 0x11f644u: goto label_11f644;
        case 0x11f648u: goto label_11f648;
        case 0x11f64cu: goto label_11f64c;
        case 0x11f650u: goto label_11f650;
        case 0x11f654u: goto label_11f654;
        case 0x11f658u: goto label_11f658;
        case 0x11f65cu: goto label_11f65c;
        case 0x11f660u: goto label_11f660;
        case 0x11f664u: goto label_11f664;
        case 0x11f668u: goto label_11f668;
        case 0x11f66cu: goto label_11f66c;
        case 0x11f670u: goto label_11f670;
        case 0x11f674u: goto label_11f674;
        case 0x11f678u: goto label_11f678;
        case 0x11f67cu: goto label_11f67c;
        case 0x11f680u: goto label_11f680;
        case 0x11f684u: goto label_11f684;
        case 0x11f688u: goto label_11f688;
        case 0x11f68cu: goto label_11f68c;
        case 0x11f690u: goto label_11f690;
        case 0x11f694u: goto label_11f694;
        case 0x11f698u: goto label_11f698;
        case 0x11f69cu: goto label_11f69c;
        case 0x11f6a0u: goto label_11f6a0;
        case 0x11f6a4u: goto label_11f6a4;
        case 0x11f6a8u: goto label_11f6a8;
        case 0x11f6acu: goto label_11f6ac;
        case 0x11f6b0u: goto label_11f6b0;
        case 0x11f6b4u: goto label_11f6b4;
        case 0x11f6b8u: goto label_11f6b8;
        case 0x11f6bcu: goto label_11f6bc;
        case 0x11f6c0u: goto label_11f6c0;
        case 0x11f6c4u: goto label_11f6c4;
        case 0x11f6c8u: goto label_11f6c8;
        case 0x11f6ccu: goto label_11f6cc;
        case 0x11f6d0u: goto label_11f6d0;
        case 0x11f6d4u: goto label_11f6d4;
        case 0x11f6d8u: goto label_11f6d8;
        case 0x11f6dcu: goto label_11f6dc;
        case 0x11f6e0u: goto label_11f6e0;
        case 0x11f6e4u: goto label_11f6e4;
        case 0x11f6e8u: goto label_11f6e8;
        case 0x11f6ecu: goto label_11f6ec;
        case 0x11f6f0u: goto label_11f6f0;
        case 0x11f6f4u: goto label_11f6f4;
        case 0x11f6f8u: goto label_11f6f8;
        case 0x11f6fcu: goto label_11f6fc;
        case 0x11f700u: goto label_11f700;
        case 0x11f704u: goto label_11f704;
        case 0x11f708u: goto label_11f708;
        case 0x11f70cu: goto label_11f70c;
        case 0x11f710u: goto label_11f710;
        case 0x11f714u: goto label_11f714;
        case 0x11f718u: goto label_11f718;
        case 0x11f71cu: goto label_11f71c;
        case 0x11f720u: goto label_11f720;
        case 0x11f724u: goto label_11f724;
        case 0x11f728u: goto label_11f728;
        case 0x11f72cu: goto label_11f72c;
        case 0x11f730u: goto label_11f730;
        case 0x11f734u: goto label_11f734;
        case 0x11f738u: goto label_11f738;
        case 0x11f73cu: goto label_11f73c;
        case 0x11f740u: goto label_11f740;
        case 0x11f744u: goto label_11f744;
        case 0x11f748u: goto label_11f748;
        case 0x11f74cu: goto label_11f74c;
        case 0x11f750u: goto label_11f750;
        case 0x11f754u: goto label_11f754;
        case 0x11f758u: goto label_11f758;
        case 0x11f75cu: goto label_11f75c;
        case 0x11f760u: goto label_11f760;
        case 0x11f764u: goto label_11f764;
        case 0x11f768u: goto label_11f768;
        case 0x11f76cu: goto label_11f76c;
        case 0x11f770u: goto label_11f770;
        case 0x11f774u: goto label_11f774;
        case 0x11f778u: goto label_11f778;
        case 0x11f77cu: goto label_11f77c;
        case 0x11f780u: goto label_11f780;
        case 0x11f784u: goto label_11f784;
        case 0x11f788u: goto label_11f788;
        case 0x11f78cu: goto label_11f78c;
        case 0x11f790u: goto label_11f790;
        case 0x11f794u: goto label_11f794;
        case 0x11f798u: goto label_11f798;
        case 0x11f79cu: goto label_11f79c;
        case 0x11f7a0u: goto label_11f7a0;
        case 0x11f7a4u: goto label_11f7a4;
        case 0x11f7a8u: goto label_11f7a8;
        case 0x11f7acu: goto label_11f7ac;
        case 0x11f7b0u: goto label_11f7b0;
        case 0x11f7b4u: goto label_11f7b4;
        case 0x11f7b8u: goto label_11f7b8;
        case 0x11f7bcu: goto label_11f7bc;
        case 0x11f7c0u: goto label_11f7c0;
        case 0x11f7c4u: goto label_11f7c4;
        case 0x11f7c8u: goto label_11f7c8;
        case 0x11f7ccu: goto label_11f7cc;
        case 0x11f7d0u: goto label_11f7d0;
        case 0x11f7d4u: goto label_11f7d4;
        case 0x11f7d8u: goto label_11f7d8;
        case 0x11f7dcu: goto label_11f7dc;
        default: break;
    }

    ctx->pc = 0x11f5f8u;

label_11f5f8:
    // 0x11f5f8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x11f5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_11f5fc:
    // 0x11f5fc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x11f5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_11f600:
    // 0x11f600: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x11f600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_11f604:
    // 0x11f604: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x11f604u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11f608:
    // 0x11f608: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x11f608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_11f60c:
    // 0x11f60c: 0x26d4162c  addiu       $s4, $s6, 0x162C
    ctx->pc = 0x11f60cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 22), 5676));
label_11f610:
    // 0x11f610: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x11f610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_11f614:
    // 0x11f614: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x11f614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_11f618:
    // 0x11f618: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x11f618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_11f61c:
    // 0x11f61c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x11f61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_11f620:
    // 0x11f620: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x11f620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_11f624:
    // 0x11f624: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x11f624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_11f628:
    // 0x11f628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11f628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11f62c:
    // 0x11f62c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11f62cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_11f630:
    // 0x11f630: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11f630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11f634:
    // 0x11f634: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x11f634u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11f638:
    // 0x11f638: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x11f638u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11f63c:
    // 0x11f63c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11f63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11f640:
    // 0x11f640: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x11f640u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_11f644:
    // 0x11f644: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x11f644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_11f648:
    // 0x11f648: 0x40f809  jalr        $v0
label_11f64c:
    if (ctx->pc == 0x11F64Cu) {
        ctx->pc = 0x11F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F648u;
        // 0x11f64c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F650u;
        goto label_11f650;
    }
    ctx->pc = 0x11F648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11F650u);
        ctx->pc = 0x11F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F648u;
        // 0x11f64c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F648u, 0x11F650u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11F650u;
label_11f650:
    // 0x11f650: 0x96c34632  lhu         $v1, 0x4632($s6)
    ctx->pc = 0x11f650u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 17970)));
label_11f654:
    // 0x11f654: 0x1060004b  beqz        $v1, . + 4 + (0x4B << 2)
label_11f658:
    if (ctx->pc == 0x11F658u) {
        ctx->pc = 0x11F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F654u;
        // 0x11f658: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F65Cu;
        goto label_11f65c;
    }
    ctx->pc = 0x11F654u;
    {
        const bool branch_taken_0x11f654 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F654u;
        // 0x11f658: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f654) {
            ctx->pc = 0x11F784u;
            goto label_11f784;
        }
    }
    ctx->pc = 0x11F65Cu;
label_11f65c:
    // 0x11f65c: 0x0  nop
    ctx->pc = 0x11f65cu;
    // NOP
label_11f660:
    // 0x11f660: 0x8e910000  lw          $s1, 0x0($s4)
    ctx->pc = 0x11f660u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_11f664:
    // 0x11f664: 0x52200043  beql        $s1, $zero, . + 4 + (0x43 << 2)
label_11f668:
    if (ctx->pc == 0x11F668u) {
        ctx->pc = 0x11F668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F664u;
        // 0x11f668: 0x96c24632  lhu         $v0, 0x4632($s6) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 17970)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F66Cu;
        goto label_11f66c;
    }
    ctx->pc = 0x11F664u;
    {
        const bool branch_taken_0x11f664 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f664) {
            ctx->pc = 0x11F668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F664u;
            // 0x11f668: 0x96c24632  lhu         $v0, 0x4632($s6) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 17970)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F774u;
            goto label_11f774;
        }
    }
    ctx->pc = 0x11F66Cu;
label_11f66c:
    // 0x11f66c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x11f66cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
label_11f670:
    // 0x11f670: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x11f670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_11f674:
    // 0x11f674: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_11f678:
    if (ctx->pc == 0x11F678u) {
        ctx->pc = 0x11F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F674u;
        // 0x11f678: 0x3c1e0033  lui         $fp, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F67Cu;
        goto label_11f67c;
    }
    ctx->pc = 0x11F674u;
    {
        const bool branch_taken_0x11f674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F674u;
        // 0x11f678: 0x3c1e0033  lui         $fp, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f674) {
            ctx->pc = 0x11F760u;
            goto label_11f760;
        }
    }
    ctx->pc = 0x11F67Cu;
label_11f67c:
    // 0x11f67c: 0x27c2ec58  addiu       $v0, $fp, -0x13A8
    ctx->pc = 0x11f67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294962264));
label_11f680:
    // 0x11f680: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x11f680u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_11f684:
    // 0x11f684: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11f684u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11f688:
    // 0x11f688: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11f688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_11f68c:
    // 0x11f68c: 0x8c4200c0  lw          $v0, 0xC0($v0)
    ctx->pc = 0x11f68cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_11f690:
    // 0x11f690: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
label_11f694:
    if (ctx->pc == 0x11F694u) {
        ctx->pc = 0x11F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F690u;
        // 0x11f694: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F698u;
        goto label_11f698;
    }
    ctx->pc = 0x11F690u;
    {
        const bool branch_taken_0x11f690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F690u;
        // 0x11f694: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f690) {
            ctx->pc = 0x11F760u;
            goto label_11f760;
        }
    }
    ctx->pc = 0x11F698u;
label_11f698:
    // 0x11f698: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x11f698u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11f69c:
    // 0x11f69c: 0x2452e848  addiu       $s2, $v0, -0x17B8
    ctx->pc = 0x11f69cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_11f6a0:
    // 0x11f6a0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x11f6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_11f6a4:
    // 0x11f6a4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11f6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11f6a8:
    // 0x11f6a8: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x11f6a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_11f6ac:
    // 0x11f6ac: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x11f6acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_11f6b0:
    // 0x11f6b0: 0x40f809  jalr        $v0
label_11f6b4:
    if (ctx->pc == 0x11F6B4u) {
        ctx->pc = 0x11F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6B0u;
        // 0x11f6b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F6B8u;
        goto label_11f6b8;
    }
    ctx->pc = 0x11F6B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11F6B8u);
        ctx->pc = 0x11F6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6B0u;
        // 0x11f6b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F6B0u, 0x11F6B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11F6B8u;
label_11f6b8:
    // 0x11f6b8: 0x8c500088  lw          $s0, 0x88($v0)
    ctx->pc = 0x11f6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_11f6bc:
    // 0x11f6bc: 0x12700016  beq         $s3, $s0, . + 4 + (0x16 << 2)
label_11f6c0:
    if (ctx->pc == 0x11F6C0u) {
        ctx->pc = 0x11F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6BCu;
        // 0x11f6c0: 0x27c2ec58  addiu       $v0, $fp, -0x13A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294962264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F6C4u;
        goto label_11f6c4;
    }
    ctx->pc = 0x11F6BCu;
    {
        const bool branch_taken_0x11f6bc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 16));
        ctx->pc = 0x11F6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6BCu;
        // 0x11f6c0: 0x27c2ec58  addiu       $v0, $fp, -0x13A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294962264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f6bc) {
            ctx->pc = 0x11F718u;
            goto label_11f718;
        }
    }
    ctx->pc = 0x11F6C4u;
label_11f6c4:
    // 0x11f6c4: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
label_11f6c8:
    if (ctx->pc == 0x11F6C8u) {
        ctx->pc = 0x11F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6C4u;
        // 0x11f6c8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F6CCu;
        goto label_11f6cc;
    }
    ctx->pc = 0x11F6C4u;
    {
        const bool branch_taken_0x11f6c4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6C4u;
        // 0x11f6c8: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f6c4) {
            ctx->pc = 0x11F6E8u;
            goto label_11f6e8;
        }
    }
    ctx->pc = 0x11F6CCu;
label_11f6cc:
    // 0x11f6cc: 0x8e43006c  lw          $v1, 0x6C($s2)
    ctx->pc = 0x11f6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 108)));
label_11f6d0:
    // 0x11f6d0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11f6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11f6d4:
    // 0x11f6d4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x11f6d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_11f6d8:
    // 0x11f6d8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x11f6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_11f6dc:
    // 0x11f6dc: 0x40f809  jalr        $v0
label_11f6e0:
    if (ctx->pc == 0x11F6E0u) {
        ctx->pc = 0x11F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6DCu;
        // 0x11f6e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F6E4u;
        goto label_11f6e4;
    }
    ctx->pc = 0x11F6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11F6E4u);
        ctx->pc = 0x11F6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F6DCu;
        // 0x11f6e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F6DCu, 0x11F6E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11F6E4u;
label_11f6e4:
    // 0x11f6e4: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x11f6e4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_11f6e8:
    // 0x11f6e8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x11f6e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11f6ec:
    // 0x11f6ec: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x11f6ecu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_11f6f0:
    // 0x11f6f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11f6f4:
    // 0x11f6f4: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x11f6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_11f6f8:
    // 0x11f6f8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x11f6f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_11f6fc:
    // 0x11f6fc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11f6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11f700:
    // 0x11f700: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11f700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11f704:
    // 0x11f704: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x11f704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_11f708:
    // 0x11f708: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x11f708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_11f70c:
    // 0x11f70c: 0x40f809  jalr        $v0
label_11f710:
    if (ctx->pc == 0x11F710u) {
        ctx->pc = 0x11F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F70Cu;
        // 0x11f710: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F714u;
        goto label_11f714;
    }
    ctx->pc = 0x11F70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11F714u);
        ctx->pc = 0x11F710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F70Cu;
        // 0x11f710: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F70Cu, 0x11F714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11F714u;
label_11f714:
    // 0x11f714: 0x27c2ec58  addiu       $v0, $fp, -0x13A8
    ctx->pc = 0x11f714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294962264));
label_11f718:
    // 0x11f718: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x11f718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_11f71c:
    // 0x11f71c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11f720:
    // 0x11f720: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x11f720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_11f724:
    // 0x11f724: 0x8c5000c0  lw          $s0, 0xC0($v0)
    ctx->pc = 0x11f724u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_11f728:
    // 0x11f728: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_11f72c:
    if (ctx->pc == 0x11F72Cu) {
        ctx->pc = 0x11F730u;
        goto label_11f730;
    }
    ctx->pc = 0x11F728u;
    {
        const bool branch_taken_0x11f728 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x11f728) {
            ctx->pc = 0x11F760u;
            goto label_11f760;
        }
    }
    ctx->pc = 0x11F730u;
label_11f730:
    // 0x11f730: 0x2604ffec  addiu       $a0, $s0, -0x14
    ctx->pc = 0x11f730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
label_11f734:
    // 0x11f734: 0x0  nop
    ctx->pc = 0x11f734u;
    // NOP
label_11f738:
    // 0x11f738: 0x26850004  addiu       $a1, $s4, 0x4
    ctx->pc = 0x11f738u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
label_11f73c:
    // 0x11f73c: 0x10200a  movz        $a0, $zero, $s0
    ctx->pc = 0x11f73cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_11f740:
    // 0x11f740: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x11f740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_11f744:
    // 0x11f744: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x11f744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11f748:
    // 0x11f748: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x11f748u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_11f74c:
    // 0x11f74c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x11f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_11f750:
    // 0x11f750: 0x40f809  jalr        $v0
label_11f754:
    if (ctx->pc == 0x11F754u) {
        ctx->pc = 0x11F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F750u;
        // 0x11f754: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F758u;
        goto label_11f758;
    }
    ctx->pc = 0x11F750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11F758u);
        ctx->pc = 0x11F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F750u;
        // 0x11f754: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F750u, 0x11F758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11F758u;
label_11f758:
    // 0x11f758: 0x5600fff7  bnel        $s0, $zero, . + 4 + (-0x9 << 2)
label_11f75c:
    if (ctx->pc == 0x11F75Cu) {
        ctx->pc = 0x11F75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F758u;
        // 0x11f75c: 0x2604ffec  addiu       $a0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F760u;
        goto label_11f760;
    }
    ctx->pc = 0x11F758u;
    {
        const bool branch_taken_0x11f758 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x11f758) {
            ctx->pc = 0x11F75Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11F758u;
            // 0x11f75c: 0x2604ffec  addiu       $a0, $s0, -0x14 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11F738u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_11f738;
        }
    }
    ctx->pc = 0x11F760u;
label_11f760:
    // 0x11f760: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
label_11f764:
    if (ctx->pc == 0x11F764u) {
        ctx->pc = 0x11F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F760u;
        // 0x11f764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F768u;
        goto label_11f768;
    }
    ctx->pc = 0x11F760u;
    {
        const bool branch_taken_0x11f760 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F760u;
        // 0x11f764: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f760) {
            ctx->pc = 0x11F770u;
            goto label_11f770;
        }
    }
    ctx->pc = 0x11F768u;
label_11f768:
    // 0x11f768: 0xc04c57c  jal         func_1315F0
label_11f76c:
    if (ctx->pc == 0x11F76Cu) {
        ctx->pc = 0x11F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F768u;
        // 0x11f76c: 0x26850004  addiu       $a1, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F770u;
        goto label_11f770;
    }
    ctx->pc = 0x11F768u;
    SET_GPR_U32(ctx, 31, 0x11F770u);
    ctx->pc = 0x11F76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F768u;
    // 0x11f76c: 0x26850004  addiu       $a1, $s4, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315F0u, 0x11F768u, 0x11F770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F770u;
label_11f770:
    // 0x11f770: 0x96c24632  lhu         $v0, 0x4632($s6)
    ctx->pc = 0x11f770u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 17970)));
label_11f774:
    // 0x11f774: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x11f774u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_11f778:
    // 0x11f778: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x11f778u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_11f77c:
    // 0x11f77c: 0x1440ffb8  bnez        $v0, . + 4 + (-0x48 << 2)
label_11f780:
    if (ctx->pc == 0x11F780u) {
        ctx->pc = 0x11F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F77Cu;
        // 0x11f780: 0x26940018  addiu       $s4, $s4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F784u;
        goto label_11f784;
    }
    ctx->pc = 0x11F77Cu;
    {
        const bool branch_taken_0x11f77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F77Cu;
        // 0x11f780: 0x26940018  addiu       $s4, $s4, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f77c) {
            ctx->pc = 0x11F660u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11f660;
        }
    }
    ctx->pc = 0x11F784u;
label_11f784:
    // 0x11f784: 0x12a00008  beqz        $s5, . + 4 + (0x8 << 2)
label_11f788:
    if (ctx->pc == 0x11F788u) {
        ctx->pc = 0x11F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F784u;
        // 0x11f788: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F78Cu;
        goto label_11f78c;
    }
    ctx->pc = 0x11F784u;
    {
        const bool branch_taken_0x11f784 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F784u;
        // 0x11f788: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f784) {
            ctx->pc = 0x11F7A8u;
            goto label_11f7a8;
        }
    }
    ctx->pc = 0x11F78Cu;
label_11f78c:
    // 0x11f78c: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x11f78cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_11f790:
    // 0x11f790: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11f790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11f794:
    // 0x11f794: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x11f794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_11f798:
    // 0x11f798: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x11f798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_11f79c:
    // 0x11f79c: 0x40f809  jalr        $v0
label_11f7a0:
    if (ctx->pc == 0x11F7A0u) {
        ctx->pc = 0x11F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F79Cu;
        // 0x11f7a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F7A4u;
        goto label_11f7a4;
    }
    ctx->pc = 0x11F79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11F7A4u);
        ctx->pc = 0x11F7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F79Cu;
        // 0x11f7a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F79Cu, 0x11F7A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11F7A4u;
label_11f7a4:
    // 0x11f7a4: 0x0  nop
    ctx->pc = 0x11f7a4u;
    // NOP
label_11f7a8:
    // 0x11f7a8: 0xa6c04632  sh          $zero, 0x4632($s6)
    ctx->pc = 0x11f7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 22), 17970), (uint16_t)GPR_U32(ctx, 0));
label_11f7ac:
    // 0x11f7ac: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x11f7acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_11f7b0:
    // 0x11f7b0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x11f7b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_11f7b4:
    // 0x11f7b4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x11f7b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_11f7b8:
    // 0x11f7b8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x11f7b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_11f7bc:
    // 0x11f7bc: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x11f7bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11f7c0:
    // 0x11f7c0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x11f7c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11f7c4:
    // 0x11f7c4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x11f7c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11f7c8:
    // 0x11f7c8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x11f7c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11f7cc:
    // 0x11f7cc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x11f7ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11f7d0:
    // 0x11f7d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11f7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11f7d4:
    // 0x11f7d4: 0x3e00008  jr          $ra
label_11f7d8:
    if (ctx->pc == 0x11F7D8u) {
        ctx->pc = 0x11F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F7D4u;
        // 0x11f7d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F7DCu;
        goto label_11f7dc;
    }
    ctx->pc = 0x11F7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F7D4u;
        // 0x11f7d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F7DCu;
label_11f7dc:
    // 0x11f7dc: 0x0  nop
    ctx->pc = 0x11f7dcu;
    // NOP
    ctx->pc = 0x11f7e0u;
}
