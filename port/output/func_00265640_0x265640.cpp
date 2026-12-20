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

// Function: func_00265640
// Address: 0x265640 - 0x265780
void func_00265640_0x265640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265640_0x265640");
#endif

    switch (ctx->pc) {
        case 0x265640u: goto label_265640;
        case 0x265644u: goto label_265644;
        case 0x265648u: goto label_265648;
        case 0x26564cu: goto label_26564c;
        case 0x265650u: goto label_265650;
        case 0x265654u: goto label_265654;
        case 0x265658u: goto label_265658;
        case 0x26565cu: goto label_26565c;
        case 0x265660u: goto label_265660;
        case 0x265664u: goto label_265664;
        case 0x265668u: goto label_265668;
        case 0x26566cu: goto label_26566c;
        case 0x265670u: goto label_265670;
        case 0x265674u: goto label_265674;
        case 0x265678u: goto label_265678;
        case 0x26567cu: goto label_26567c;
        case 0x265680u: goto label_265680;
        case 0x265684u: goto label_265684;
        case 0x265688u: goto label_265688;
        case 0x26568cu: goto label_26568c;
        case 0x265690u: goto label_265690;
        case 0x265694u: goto label_265694;
        case 0x265698u: goto label_265698;
        case 0x26569cu: goto label_26569c;
        case 0x2656a0u: goto label_2656a0;
        case 0x2656a4u: goto label_2656a4;
        case 0x2656a8u: goto label_2656a8;
        case 0x2656acu: goto label_2656ac;
        case 0x2656b0u: goto label_2656b0;
        case 0x2656b4u: goto label_2656b4;
        case 0x2656b8u: goto label_2656b8;
        case 0x2656bcu: goto label_2656bc;
        case 0x2656c0u: goto label_2656c0;
        case 0x2656c4u: goto label_2656c4;
        case 0x2656c8u: goto label_2656c8;
        case 0x2656ccu: goto label_2656cc;
        case 0x2656d0u: goto label_2656d0;
        case 0x2656d4u: goto label_2656d4;
        case 0x2656d8u: goto label_2656d8;
        case 0x2656dcu: goto label_2656dc;
        case 0x2656e0u: goto label_2656e0;
        case 0x2656e4u: goto label_2656e4;
        case 0x2656e8u: goto label_2656e8;
        case 0x2656ecu: goto label_2656ec;
        case 0x2656f0u: goto label_2656f0;
        case 0x2656f4u: goto label_2656f4;
        case 0x2656f8u: goto label_2656f8;
        case 0x2656fcu: goto label_2656fc;
        case 0x265700u: goto label_265700;
        case 0x265704u: goto label_265704;
        case 0x265708u: goto label_265708;
        case 0x26570cu: goto label_26570c;
        case 0x265710u: goto label_265710;
        case 0x265714u: goto label_265714;
        case 0x265718u: goto label_265718;
        case 0x26571cu: goto label_26571c;
        case 0x265720u: goto label_265720;
        case 0x265724u: goto label_265724;
        case 0x265728u: goto label_265728;
        case 0x26572cu: goto label_26572c;
        case 0x265730u: goto label_265730;
        case 0x265734u: goto label_265734;
        case 0x265738u: goto label_265738;
        case 0x26573cu: goto label_26573c;
        case 0x265740u: goto label_265740;
        case 0x265744u: goto label_265744;
        case 0x265748u: goto label_265748;
        case 0x26574cu: goto label_26574c;
        case 0x265750u: goto label_265750;
        case 0x265754u: goto label_265754;
        case 0x265758u: goto label_265758;
        case 0x26575cu: goto label_26575c;
        case 0x265760u: goto label_265760;
        case 0x265764u: goto label_265764;
        case 0x265768u: goto label_265768;
        case 0x26576cu: goto label_26576c;
        case 0x265770u: goto label_265770;
        case 0x265774u: goto label_265774;
        case 0x265778u: goto label_265778;
        case 0x26577cu: goto label_26577c;
        default: break;
    }

    ctx->pc = 0x265640u;

label_265640:
    // 0x265640: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x265640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_265644:
    // 0x265644: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x265644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
label_265648:
    // 0x265648: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x265648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_26564c:
    // 0x26564c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x26564cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_265650:
    // 0x265650: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x265650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_265654:
    // 0x265654: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x265654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_265658:
    // 0x265658: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x265658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_26565c:
    // 0x26565c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26565cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265660:
    // 0x265660: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x265660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_265664:
    // 0x265664: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x265664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_265668:
    // 0x265668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26566c:
    // 0x26566c: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x26566cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_265670:
    // 0x265670: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x265670u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_265674:
    // 0x265674: 0x14620032  bne         $v1, $v0, . + 4 + (0x32 << 2)
label_265678:
    if (ctx->pc == 0x265678u) {
        ctx->pc = 0x265678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265674u;
        // 0x265678: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26567Cu;
        goto label_26567c;
    }
    ctx->pc = 0x265674u;
    {
        const bool branch_taken_0x265674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265674u;
        // 0x265678: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265674) {
            ctx->pc = 0x265740u;
            goto label_265740;
        }
    }
    ctx->pc = 0x26567Cu;
label_26567c:
    // 0x26567c: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x26567cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_265680:
    // 0x265680: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x265680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_265684:
    // 0x265684: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x265684u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_265688:
    // 0x265688: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x265688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26568c:
    // 0x26568c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26568cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265690:
    // 0x265690: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265694:
    // 0x265694: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265698:
    // 0x265698: 0x40f809  jalr        $v0
label_26569c:
    if (ctx->pc == 0x26569Cu) {
        ctx->pc = 0x26569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265698u;
        // 0x26569c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656A0u;
        goto label_2656a0;
    }
    ctx->pc = 0x265698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2656A0u);
        ctx->pc = 0x26569Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265698u;
        // 0x26569c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265698u, 0x2656A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2656A0u;
label_2656a0:
    // 0x2656a0: 0xc08b096  jal         func_22C258
label_2656a4:
    if (ctx->pc == 0x2656A4u) {
        ctx->pc = 0x2656A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656A0u;
        // 0x2656a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656A8u;
        goto label_2656a8;
    }
    ctx->pc = 0x2656A0u;
    SET_GPR_U32(ctx, 31, 0x2656A8u);
    ctx->pc = 0x2656A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2656A0u;
    // 0x2656a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C258u, 0x2656A0u, 0x2656A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2656A8u;
label_2656a8:
    // 0x2656a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2656a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2656ac:
    // 0x2656ac: 0xc08b096  jal         func_22C258
label_2656b0:
    if (ctx->pc == 0x2656B0u) {
        ctx->pc = 0x2656B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656ACu;
        // 0x2656b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656B4u;
        goto label_2656b4;
    }
    ctx->pc = 0x2656ACu;
    SET_GPR_U32(ctx, 31, 0x2656B4u);
    ctx->pc = 0x2656B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2656ACu;
    // 0x2656b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C258u, 0x2656ACu, 0x2656B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2656B4u;
label_2656b4:
    // 0x2656b4: 0x8c550004  lw          $s5, 0x4($v0)
    ctx->pc = 0x2656b4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_2656b8:
    // 0x2656b8: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2656b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2656bc:
    // 0x2656bc: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_2656c0:
    if (ctx->pc == 0x2656C0u) {
        ctx->pc = 0x2656C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656BCu;
        // 0x2656c0: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656C4u;
        goto label_2656c4;
    }
    ctx->pc = 0x2656BCu;
    {
        const bool branch_taken_0x2656bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2656C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656BCu;
        // 0x2656c0: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2656bc) {
            ctx->pc = 0x265700u;
            goto label_265700;
        }
    }
    ctx->pc = 0x2656C4u;
label_2656c4:
    // 0x2656c4: 0xc083b66  jal         func_20ED98
label_2656c8:
    if (ctx->pc == 0x2656C8u) {
        ctx->pc = 0x2656C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656C4u;
        // 0x2656c8: 0x240402a0  addiu       $a0, $zero, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656CCu;
        goto label_2656cc;
    }
    ctx->pc = 0x2656C4u;
    SET_GPR_U32(ctx, 31, 0x2656CCu);
    ctx->pc = 0x2656C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2656C4u;
    // 0x2656c8: 0x240402a0  addiu       $a0, $zero, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED98u, 0x2656C4u, 0x2656CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2656CCu;
label_2656cc:
    // 0x2656cc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x2656ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_2656d0:
    // 0x2656d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2656d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2656d4:
    // 0x2656d4: 0x8c64e4b0  lw          $a0, -0x1B50($v1)
    ctx->pc = 0x2656d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960304)));
label_2656d8:
    // 0x2656d8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2656d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2656dc:
    // 0x2656dc: 0xc060af6  jal         func_182BD8
label_2656e0:
    if (ctx->pc == 0x2656E0u) {
        ctx->pc = 0x2656E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656DCu;
        // 0x2656e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656E4u;
        goto label_2656e4;
    }
    ctx->pc = 0x2656DCu;
    SET_GPR_U32(ctx, 31, 0x2656E4u);
    ctx->pc = 0x2656E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2656DCu;
    // 0x2656e0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x2656DCu, 0x2656E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2656E4u;
label_2656e4:
    // 0x2656e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2656e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2656e8:
    // 0x2656e8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2656e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2656ec:
    // 0x2656ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2656ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2656f0:
    // 0x2656f0: 0xc083df8  jal         func_20F7E0
label_2656f4:
    if (ctx->pc == 0x2656F4u) {
        ctx->pc = 0x2656F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656F0u;
        // 0x2656f4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2656F8u;
        goto label_2656f8;
    }
    ctx->pc = 0x2656F0u;
    SET_GPR_U32(ctx, 31, 0x2656F8u);
    ctx->pc = 0x2656F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2656F0u;
    // 0x2656f4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F7E0u, 0x2656F0u, 0x2656F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2656F8u;
label_2656f8:
    // 0x2656f8: 0x1000000a  b           . + 4 + (0xA << 2)
label_2656fc:
    if (ctx->pc == 0x2656FCu) {
        ctx->pc = 0x2656FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656F8u;
        // 0x2656fc: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265700u;
        goto label_265700;
    }
    ctx->pc = 0x2656F8u;
    {
        const bool branch_taken_0x2656f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2656FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2656F8u;
        // 0x2656fc: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2656f8) {
            ctx->pc = 0x265724u;
            goto label_265724;
        }
    }
    ctx->pc = 0x265700u;
label_265700:
    // 0x265700: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x265700u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_265704:
    // 0x265704: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265708:
    // 0x265708: 0x8c44e4b0  lw          $a0, -0x1B50($v0)
    ctx->pc = 0x265708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960304)));
label_26570c:
    // 0x26570c: 0xc060af6  jal         func_182BD8
label_265710:
    if (ctx->pc == 0x265710u) {
        ctx->pc = 0x265710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26570Cu;
        // 0x265710: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265714u;
        goto label_265714;
    }
    ctx->pc = 0x26570Cu;
    SET_GPR_U32(ctx, 31, 0x265714u);
    ctx->pc = 0x265710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26570Cu;
    // 0x265710: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x26570Cu, 0x265714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265714u;
label_265714:
    // 0x265714: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x265714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265718:
    // 0x265718: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x265718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26571c:
    // 0x26571c: 0xc083bfe  jal         func_20EFF8
label_265720:
    if (ctx->pc == 0x265720u) {
        ctx->pc = 0x265720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26571Cu;
        // 0x265720: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265724u;
        goto label_265724;
    }
    ctx->pc = 0x26571Cu;
    SET_GPR_U32(ctx, 31, 0x265724u);
    ctx->pc = 0x265720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26571Cu;
    // 0x265720: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFF8u, 0x26571Cu, 0x265724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265724u;
label_265724:
    // 0x265724: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x265724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265728:
    // 0x265728: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_26572c:
    if (ctx->pc == 0x26572Cu) {
        ctx->pc = 0x26572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265728u;
        // 0x26572c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265730u;
        goto label_265730;
    }
    ctx->pc = 0x265728u;
    {
        const bool branch_taken_0x265728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265728u;
        // 0x26572c: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265728) {
            ctx->pc = 0x265734u;
            goto label_265734;
        }
    }
    ctx->pc = 0x265730u;
label_265730:
    // 0x265730: 0xac5201b0  sw          $s2, 0x1B0($v0)
    ctx->pc = 0x265730u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 18));
label_265734:
    // 0x265734: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x265734u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265738:
    // 0x265738: 0x10000008  b           . + 4 + (0x8 << 2)
label_26573c:
    if (ctx->pc == 0x26573Cu) {
        ctx->pc = 0x26573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265738u;
        // 0x26573c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265740u;
        goto label_265740;
    }
    ctx->pc = 0x265738u;
    {
        const bool branch_taken_0x265738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265738u;
        // 0x26573c: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265738) {
            ctx->pc = 0x26575Cu;
            goto label_26575c;
        }
    }
    ctx->pc = 0x265740u;
label_265740:
    // 0x265740: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x265740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_265744:
    // 0x265744: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265748:
    // 0x265748: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26574c:
    // 0x26574c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26574cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_265750:
    // 0x265750: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x265750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_265754:
    // 0x265754: 0x40f809  jalr        $v0
label_265758:
    if (ctx->pc == 0x265758u) {
        ctx->pc = 0x265758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265754u;
        // 0x265758: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26575Cu;
        goto label_26575c;
    }
    ctx->pc = 0x265754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26575Cu);
        ctx->pc = 0x265758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265754u;
        // 0x265758: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265754u, 0x26575Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26575Cu;
label_26575c:
    // 0x26575c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x26575cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_265760:
    // 0x265760: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x265760u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_265764:
    // 0x265764: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x265764u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_265768:
    // 0x265768: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x265768u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26576c:
    // 0x26576c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x26576cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_265770:
    // 0x265770: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x265770u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_265774:
    // 0x265774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265778:
    // 0x265778: 0x3e00008  jr          $ra
label_26577c:
    if (ctx->pc == 0x26577Cu) {
        ctx->pc = 0x26577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265778u;
        // 0x26577c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265780u;
        goto label_fallthrough_0x265778;
    }
    ctx->pc = 0x265778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265778u;
        // 0x26577c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265778:
    ctx->pc = 0x265780u;
}
