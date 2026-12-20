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

// Function: func_0018A788
// Address: 0x18a788 - 0x18a8f8
void func_0018A788_0x18a788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018A788_0x18a788");
#endif

    switch (ctx->pc) {
        case 0x18a868u: goto label_18a868;
        case 0x18a890u: goto label_18a890;
        case 0x18a8c0u: goto label_18a8c0;
        default: break;
    }

    ctx->pc = 0x18a788u;

    // 0x18a788: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x18a788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x18a78c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x18a78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x18a790: 0x3c140030  lui         $s4, 0x30
    ctx->pc = 0x18a790u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)48 << 16));
    // 0x18a794: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x18a794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x18a798: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x18a798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x18a79c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x18a79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x18a7a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x18a7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x18a7a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18a7a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18a7a8: 0x8e834f20  lw          $v1, 0x4F20($s4)
    ctx->pc = 0x18a7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x304F20u));
    // 0x18a7ac: 0x8c620140  lw          $v0, 0x140($v1)
    ctx->pc = 0x18a7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 320)));
    // 0x18a7b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x18a7b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x18a7b4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x18A7B4u;
    {
        const bool branch_taken_0x18a7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A7B4u;
        // 0x18a7b8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a7b4) {
            ctx->pc = 0x18A7E4u;
            goto label_18a7e4;
        }
    }
    ctx->pc = 0x18A7BCu;
    // 0x18a7bc: 0x8c63013c  lw          $v1, 0x13C($v1)
    ctx->pc = 0x18a7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 316)));
    // 0x18a7c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x18a7c4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x18A7C4u;
    {
        const bool branch_taken_0x18a7c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x18A7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A7C4u;
        // 0x18a7c8: 0x8e844f20  lw          $a0, 0x4F20($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a7c4) {
            ctx->pc = 0x18A7E8u;
            goto label_18a7e8;
        }
    }
    ctx->pc = 0x18A7CCu;
    // 0x18a7cc: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x18a7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x18a7d0: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x18a7d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x18a7d4: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x18a7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x18a7d8: 0x2463fffc  addiu       $v1, $v1, -0x4
    ctx->pc = 0x18a7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x18a7dc: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x18a7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x18a7e0: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x18a7e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
label_18a7e4:
    // 0x18a7e4: 0x8e844f20  lw          $a0, 0x4F20($s4)
    ctx->pc = 0x18a7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20256)));
label_18a7e8:
    // 0x18a7e8: 0x8c8500f4  lw          $a1, 0xF4($a0)
    ctx->pc = 0x18a7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 244)));
    // 0x18a7ec: 0x8c8200f0  lw          $v0, 0xF0($a0)
    ctx->pc = 0x18a7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x18a7f0: 0xa21823  subu        $v1, $a1, $v0
    ctx->pc = 0x18a7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x18a7f4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x18A7F4u;
    {
        const bool branch_taken_0x18a7f4 = (GPR_S64(ctx, 3) >= 0);
        if (branch_taken_0x18a7f4) {
            ctx->pc = 0x18A804u;
            goto label_18a804;
        }
    }
    ctx->pc = 0x18A7FCu;
    // 0x18a7fc: 0x8c8200ec  lw          $v0, 0xEC($a0)
    ctx->pc = 0x18a7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x18a800: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18a800u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18a804:
    // 0x18a804: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x18A804u;
    {
        const bool branch_taken_0x18a804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x18a804) {
            ctx->pc = 0x18A808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A804u;
            // 0x18a808: 0x8e46000c  lw          $a2, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A81Cu;
            goto label_18a81c;
        }
    }
    ctx->pc = 0x18A80Cu;
    // 0x18a80c: 0x8c8200f8  lw          $v0, 0xF8($a0)
    ctx->pc = 0x18a80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 248)));
    // 0x18a810: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x18A810u;
    {
        const bool branch_taken_0x18a810 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x18a810) {
            ctx->pc = 0x18A814u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18A810u;
            // 0x18a814: 0x8c8300ec  lw          $v1, 0xEC($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18A818u;
            goto label_18a818;
        }
    }
    ctx->pc = 0x18A818u;
label_18a818:
    // 0x18a818: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x18a818u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_18a81c:
    // 0x18a81c: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x18a81cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x18a820: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x18A820u;
    {
        const bool branch_taken_0x18a820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A820u;
        // 0x18a824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a820) {
            ctx->pc = 0x18A8D8u;
            goto label_18a8d8;
        }
    }
    ctx->pc = 0x18A828u;
    // 0x18a828: 0x8e824f20  lw          $v0, 0x4F20($s4)
    ctx->pc = 0x18a828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20256)));
    // 0x18a82c: 0x8c4700f0  lw          $a3, 0xF0($v0)
    ctx->pc = 0x18a82cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x18a830: 0x8c4300e8  lw          $v1, 0xE8($v0)
    ctx->pc = 0x18a830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 232)));
    // 0x18a834: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x18a834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x18a838: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x18a838u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x18a83c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x18a83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x18a840: 0x629823  subu        $s3, $v1, $v0
    ctx->pc = 0x18a840u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x18a844: 0x1a600017  blez        $s3, . + 4 + (0x17 << 2)
    ctx->pc = 0x18A844u;
    {
        const bool branch_taken_0x18a844 = (GPR_S64(ctx, 19) <= 0);
        ctx->pc = 0x18A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A844u;
        // 0x18a848: 0x3c100fff  lui         $s0, 0xFFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4095 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a844) {
            ctx->pc = 0x18A8A4u;
            goto label_18a8a4;
        }
    }
    ctx->pc = 0x18A84Cu;
    // 0x18a84c: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x18a84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x18a850: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x18a850u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x18a854: 0x3c112000  lui         $s1, 0x2000
    ctx->pc = 0x18a854u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)8192 << 16));
    // 0x18a858: 0xf02024  and         $a0, $a3, $s0
    ctx->pc = 0x18a858u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & GPR_U64(ctx, 16));
    // 0x18a85c: 0xd33023  subu        $a2, $a2, $s3
    ctx->pc = 0x18a85cu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 19)));
    // 0x18a860: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x18A860u;
    SET_GPR_U32(ctx, 31, 0x18A868u);
    ctx->pc = 0x18A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A860u;
    // 0x18a864: 0x912025  or          $a0, $a0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x18A860u, 0x18A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A868u;
label_18a868:
    // 0x18a868: 0x8e824f20  lw          $v0, 0x4F20($s4)
    ctx->pc = 0x18a868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20256)));
    // 0x18a86c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x18a86cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18a870: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x18a870u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x18a874: 0x8c4400e8  lw          $a0, 0xE8($v0)
    ctx->pc = 0x18a874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 232)));
    // 0x18a878: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x18a878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x18a87c: 0xb32823  subu        $a1, $a1, $s3
    ctx->pc = 0x18a87cu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 19)));
    // 0x18a880: 0x902024  and         $a0, $a0, $s0
    ctx->pc = 0x18a880u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 16));
    // 0x18a884: 0x912025  or          $a0, $a0, $s1
    ctx->pc = 0x18a884u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 17));
    // 0x18a888: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x18A888u;
    SET_GPR_U32(ctx, 31, 0x18A890u);
    ctx->pc = 0x18A88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A888u;
    // 0x18a88c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x18A888u, 0x18A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A890u;
label_18a890:
    // 0x18a890: 0x8e834f20  lw          $v1, 0x4F20($s4)
    ctx->pc = 0x18a890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20256)));
    // 0x18a894: 0x8c6200e8  lw          $v0, 0xE8($v1)
    ctx->pc = 0x18a894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 232)));
    // 0x18a898: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x18a898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x18a89c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x18A89Cu;
    {
        const bool branch_taken_0x18a89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A89Cu;
        // 0x18a8a0: 0xac6200f0  sw          $v0, 0xF0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18a89c) {
            ctx->pc = 0x18A8D4u;
            goto label_18a8d4;
        }
    }
    ctx->pc = 0x18A8A4u;
label_18a8a4:
    // 0x18a8a4: 0x3c040fff  lui         $a0, 0xFFF
    ctx->pc = 0x18a8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4095 << 16));
    // 0x18a8a8: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x18a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x18a8ac: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x18a8acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x18a8b0: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x18a8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x18a8b4: 0xe42024  and         $a0, $a3, $a0
    ctx->pc = 0x18a8b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & GPR_U64(ctx, 4));
    // 0x18a8b8: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x18A8B8u;
    SET_GPR_U32(ctx, 31, 0x18A8C0u);
    ctx->pc = 0x18A8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18A8B8u;
    // 0x18a8bc: 0x822025  or          $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x18A8B8u, 0x18A8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18A8C0u;
label_18a8c0:
    // 0x18a8c0: 0x8e844f20  lw          $a0, 0x4F20($s4)
    ctx->pc = 0x18a8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20256)));
    // 0x18a8c4: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x18a8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x18a8c8: 0x8c8200f0  lw          $v0, 0xF0($a0)
    ctx->pc = 0x18a8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x18a8cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x18a8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18a8d0: 0xac8200f0  sw          $v0, 0xF0($a0)
    ctx->pc = 0x18a8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 240), GPR_U32(ctx, 2));
label_18a8d4:
    // 0x18a8d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x18a8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_18a8d8:
    // 0x18a8d8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x18a8d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x18a8dc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x18a8dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x18a8e0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x18a8e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x18a8e4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x18a8e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x18a8e8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x18a8e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18a8ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18a8ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18a8f0: 0x3e00008  jr          $ra
    ctx->pc = 0x18A8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18A8F0u;
        // 0x18a8f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18A8F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18A8F8u;
}
