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

// Function: func_00250678
// Address: 0x250678 - 0x250828
void func_00250678_0x250678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250678_0x250678");
#endif

    switch (ctx->pc) {
        case 0x250678u: goto label_250678;
        case 0x25067cu: goto label_25067c;
        case 0x250680u: goto label_250680;
        case 0x250684u: goto label_250684;
        case 0x250688u: goto label_250688;
        case 0x25068cu: goto label_25068c;
        case 0x250690u: goto label_250690;
        case 0x250694u: goto label_250694;
        case 0x250698u: goto label_250698;
        case 0x25069cu: goto label_25069c;
        case 0x2506a0u: goto label_2506a0;
        case 0x2506a4u: goto label_2506a4;
        case 0x2506a8u: goto label_2506a8;
        case 0x2506acu: goto label_2506ac;
        case 0x2506b0u: goto label_2506b0;
        case 0x2506b4u: goto label_2506b4;
        case 0x2506b8u: goto label_2506b8;
        case 0x2506bcu: goto label_2506bc;
        case 0x2506c0u: goto label_2506c0;
        case 0x2506c4u: goto label_2506c4;
        case 0x2506c8u: goto label_2506c8;
        case 0x2506ccu: goto label_2506cc;
        case 0x2506d0u: goto label_2506d0;
        case 0x2506d4u: goto label_2506d4;
        case 0x2506d8u: goto label_2506d8;
        case 0x2506dcu: goto label_2506dc;
        case 0x2506e0u: goto label_2506e0;
        case 0x2506e4u: goto label_2506e4;
        case 0x2506e8u: goto label_2506e8;
        case 0x2506ecu: goto label_2506ec;
        case 0x2506f0u: goto label_2506f0;
        case 0x2506f4u: goto label_2506f4;
        case 0x2506f8u: goto label_2506f8;
        case 0x2506fcu: goto label_2506fc;
        case 0x250700u: goto label_250700;
        case 0x250704u: goto label_250704;
        case 0x250708u: goto label_250708;
        case 0x25070cu: goto label_25070c;
        case 0x250710u: goto label_250710;
        case 0x250714u: goto label_250714;
        case 0x250718u: goto label_250718;
        case 0x25071cu: goto label_25071c;
        case 0x250720u: goto label_250720;
        case 0x250724u: goto label_250724;
        case 0x250728u: goto label_250728;
        case 0x25072cu: goto label_25072c;
        case 0x250730u: goto label_250730;
        case 0x250734u: goto label_250734;
        case 0x250738u: goto label_250738;
        case 0x25073cu: goto label_25073c;
        case 0x250740u: goto label_250740;
        case 0x250744u: goto label_250744;
        case 0x250748u: goto label_250748;
        case 0x25074cu: goto label_25074c;
        case 0x250750u: goto label_250750;
        case 0x250754u: goto label_250754;
        case 0x250758u: goto label_250758;
        case 0x25075cu: goto label_25075c;
        case 0x250760u: goto label_250760;
        case 0x250764u: goto label_250764;
        case 0x250768u: goto label_250768;
        case 0x25076cu: goto label_25076c;
        case 0x250770u: goto label_250770;
        case 0x250774u: goto label_250774;
        case 0x250778u: goto label_250778;
        case 0x25077cu: goto label_25077c;
        case 0x250780u: goto label_250780;
        case 0x250784u: goto label_250784;
        case 0x250788u: goto label_250788;
        case 0x25078cu: goto label_25078c;
        case 0x250790u: goto label_250790;
        case 0x250794u: goto label_250794;
        case 0x250798u: goto label_250798;
        case 0x25079cu: goto label_25079c;
        case 0x2507a0u: goto label_2507a0;
        case 0x2507a4u: goto label_2507a4;
        case 0x2507a8u: goto label_2507a8;
        case 0x2507acu: goto label_2507ac;
        case 0x2507b0u: goto label_2507b0;
        case 0x2507b4u: goto label_2507b4;
        case 0x2507b8u: goto label_2507b8;
        case 0x2507bcu: goto label_2507bc;
        case 0x2507c0u: goto label_2507c0;
        case 0x2507c4u: goto label_2507c4;
        case 0x2507c8u: goto label_2507c8;
        case 0x2507ccu: goto label_2507cc;
        case 0x2507d0u: goto label_2507d0;
        case 0x2507d4u: goto label_2507d4;
        case 0x2507d8u: goto label_2507d8;
        case 0x2507dcu: goto label_2507dc;
        case 0x2507e0u: goto label_2507e0;
        case 0x2507e4u: goto label_2507e4;
        case 0x2507e8u: goto label_2507e8;
        case 0x2507ecu: goto label_2507ec;
        case 0x2507f0u: goto label_2507f0;
        case 0x2507f4u: goto label_2507f4;
        case 0x2507f8u: goto label_2507f8;
        case 0x2507fcu: goto label_2507fc;
        case 0x250800u: goto label_250800;
        case 0x250804u: goto label_250804;
        case 0x250808u: goto label_250808;
        case 0x25080cu: goto label_25080c;
        case 0x250810u: goto label_250810;
        case 0x250814u: goto label_250814;
        case 0x250818u: goto label_250818;
        case 0x25081cu: goto label_25081c;
        case 0x250820u: goto label_250820;
        case 0x250824u: goto label_250824;
        default: break;
    }

    ctx->pc = 0x250678u;

label_250678:
    // 0x250678: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x250678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_25067c:
    // 0x25067c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x25067cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_250680:
    // 0x250680: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x250680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_250684:
    // 0x250684: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x250684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_250688:
    // 0x250688: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x250688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_25068c:
    // 0x25068c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x25068cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_250690:
    // 0x250690: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x250690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_250694:
    // 0x250694: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x250694u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_250698:
    // 0x250698: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x250698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_25069c:
    // 0x25069c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25069cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2506a0:
    // 0x2506a0: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
label_2506a4:
    if (ctx->pc == 0x2506A4u) {
        ctx->pc = 0x2506A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506A0u;
        // 0x2506a4: 0xae220064  sw          $v0, 0x64($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2506A8u;
        goto label_2506a8;
    }
    ctx->pc = 0x2506A0u;
    {
        const bool branch_taken_0x2506a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2506A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506A0u;
        // 0x2506a4: 0xae220064  sw          $v0, 0x64($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2506a0) {
            ctx->pc = 0x250800u;
            goto label_250800;
        }
    }
    ctx->pc = 0x2506A8u;
label_2506a8:
    // 0x2506a8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x2506a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_2506ac:
    // 0x2506ac: 0x26300070  addiu       $s0, $s1, 0x70
    ctx->pc = 0x2506acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 112));
label_2506b0:
    // 0x2506b0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x2506b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_2506b4:
    // 0x2506b4: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x2506b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_2506b8:
    // 0x2506b8: 0x40f809  jalr        $v0
label_2506bc:
    if (ctx->pc == 0x2506BCu) {
        ctx->pc = 0x2506BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506B8u;
        // 0x2506bc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2506C0u;
        goto label_2506c0;
    }
    ctx->pc = 0x2506B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2506C0u);
        ctx->pc = 0x2506BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506B8u;
        // 0x2506bc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2506B8u, 0x2506C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2506C0u;
label_2506c0:
    // 0x2506c0: 0x8e220070  lw          $v0, 0x70($s1)
    ctx->pc = 0x2506c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_2506c4:
    // 0x2506c4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x2506c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_2506c8:
    // 0x2506c8: 0x10500015  beq         $v0, $s0, . + 4 + (0x15 << 2)
label_2506cc:
    if (ctx->pc == 0x2506CCu) {
        ctx->pc = 0x2506CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506C8u;
        // 0x2506cc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2506D0u;
        goto label_2506d0;
    }
    ctx->pc = 0x2506C8u;
    {
        const bool branch_taken_0x2506c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x2506CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2506C8u;
        // 0x2506cc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2506c8) {
            ctx->pc = 0x250720u;
            goto label_250720;
        }
    }
    ctx->pc = 0x2506D0u;
label_2506d0:
    // 0x2506d0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2506d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2506d4:
    // 0x2506d4: 0x0  nop
    ctx->pc = 0x2506d4u;
    // NOP
label_2506d8:
    // 0x2506d8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2506d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2506dc:
    // 0x2506dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2506dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2506e0:
    // 0x2506e0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x2506e0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_2506e4:
    // 0x2506e4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2506e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_2506e8:
    // 0x2506e8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2506e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_2506ec:
    // 0x2506ec: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x2506ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_2506f0:
    // 0x2506f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2506f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2506f4:
    // 0x2506f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2506f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2506f8:
    // 0x2506f8: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2506f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2506fc:
    // 0x2506fc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2506fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250700:
    // 0x250700: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x250700u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_250704:
    // 0x250704: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x250704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_250708:
    // 0x250708: 0x40f809  jalr        $v0
label_25070c:
    if (ctx->pc == 0x25070Cu) {
        ctx->pc = 0x25070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250708u;
        // 0x25070c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250710u;
        goto label_250710;
    }
    ctx->pc = 0x250708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250710u);
        ctx->pc = 0x25070Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250708u;
        // 0x25070c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250708u, 0x250710u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250710u;
label_250710:
    // 0x250710: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x250710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_250714:
    // 0x250714: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x250714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_250718:
    // 0x250718: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_25071c:
    if (ctx->pc == 0x25071Cu) {
        ctx->pc = 0x25071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250718u;
        // 0x25071c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250720u;
        goto label_250720;
    }
    ctx->pc = 0x250718u;
    {
        const bool branch_taken_0x250718 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x25071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250718u;
        // 0x25071c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250718) {
            ctx->pc = 0x2506D8u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_2506d8;
        }
    }
    ctx->pc = 0x250720u;
label_250720:
    // 0x250720: 0x8e220070  lw          $v0, 0x70($s1)
    ctx->pc = 0x250720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_250724:
    // 0x250724: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x250724u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_250728:
    // 0x250728: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x250728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_25072c:
    // 0x25072c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x25072cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_250730:
    // 0x250730: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x250730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_250734:
    // 0x250734: 0x5050000c  beql        $v0, $s0, . + 4 + (0xC << 2)
label_250738:
    if (ctx->pc == 0x250738u) {
        ctx->pc = 0x250738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250734u;
        // 0x250738: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25073Cu;
        goto label_25073c;
    }
    ctx->pc = 0x250734u;
    {
        const bool branch_taken_0x250734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x250734) {
            ctx->pc = 0x250738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x250734u;
            // 0x250738: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x250768u;
            goto label_250768;
        }
    }
    ctx->pc = 0x25073Cu;
label_25073c:
    // 0x25073c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x25073cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_250740:
    // 0x250740: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x250740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_250744:
    // 0x250744: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x250744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_250748:
    // 0x250748: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x250748u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_25074c:
    // 0x25074c: 0xc04f6c6  jal         func_13DB18
label_250750:
    if (ctx->pc == 0x250750u) {
        ctx->pc = 0x250750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25074Cu;
        // 0x250750: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250754u;
        goto label_250754;
    }
    ctx->pc = 0x25074Cu;
    SET_GPR_U32(ctx, 31, 0x250754u);
    ctx->pc = 0x250750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25074Cu;
    // 0x250750: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x25074Cu, 0x250754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250754u;
label_250754:
    // 0x250754: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x250754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_250758:
    // 0x250758: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x250758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_25075c:
    // 0x25075c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_250760:
    if (ctx->pc == 0x250760u) {
        ctx->pc = 0x250760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25075Cu;
        // 0x250760: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250764u;
        goto label_250764;
    }
    ctx->pc = 0x25075Cu;
    {
        const bool branch_taken_0x25075c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x250760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25075Cu;
        // 0x250760: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25075c) {
            ctx->pc = 0x250740u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_250740;
        }
    }
    ctx->pc = 0x250764u;
label_250764:
    // 0x250764: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x250764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_250768:
    // 0x250768: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x250768u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_25076c:
    // 0x25076c: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x25076cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_250770:
    // 0x250770: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x250770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_250774:
    // 0x250774: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x250774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_250778:
    // 0x250778: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x250778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_25077c:
    // 0x25077c: 0x40f809  jalr        $v0
label_250780:
    if (ctx->pc == 0x250780u) {
        ctx->pc = 0x250780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25077Cu;
        // 0x250780: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250784u;
        goto label_250784;
    }
    ctx->pc = 0x25077Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250784u);
        ctx->pc = 0x250780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25077Cu;
        // 0x250780: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25077Cu, 0x250784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250784u;
label_250784:
    // 0x250784: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
label_250788:
    if (ctx->pc == 0x250788u) {
        ctx->pc = 0x250788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250784u;
        // 0x250788: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25078Cu;
        goto label_25078c;
    }
    ctx->pc = 0x250784u;
    {
        const bool branch_taken_0x250784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x250784) {
            ctx->pc = 0x250788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x250784u;
            // 0x250788: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2507A8u;
            goto label_2507a8;
        }
    }
    ctx->pc = 0x25078Cu;
label_25078c:
    // 0x25078c: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x25078cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_250790:
    // 0x250790: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250794:
    // 0x250794: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x250794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_250798:
    // 0x250798: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x250798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_25079c:
    // 0x25079c: 0x40f809  jalr        $v0
label_2507a0:
    if (ctx->pc == 0x2507A0u) {
        ctx->pc = 0x2507A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25079Cu;
        // 0x2507a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2507A4u;
        goto label_2507a4;
    }
    ctx->pc = 0x25079Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2507A4u);
        ctx->pc = 0x2507A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25079Cu;
        // 0x2507a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25079Cu, 0x2507A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2507A4u;
label_2507a4:
    // 0x2507a4: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x2507a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2507a8:
    // 0x2507a8: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x2507a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_2507ac:
    // 0x2507ac: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x2507acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_2507b0:
    // 0x2507b0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2507b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2507b4:
    // 0x2507b4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2507b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_2507b8:
    // 0x2507b8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x2507b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_2507bc:
    // 0x2507bc: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x2507bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_2507c0:
    // 0x2507c0: 0x24a60034  addiu       $a2, $a1, 0x34
    ctx->pc = 0x2507c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
label_2507c4:
    // 0x2507c4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2507c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2507c8:
    // 0x2507c8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2507c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2507cc:
    // 0x2507cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2507ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2507d0:
    // 0x2507d0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2507d0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_2507d4:
    // 0x2507d4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2507d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2507d8:
    // 0x2507d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2507d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2507dc:
    // 0x2507dc: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x2507dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_2507e0:
    // 0x2507e0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x2507e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2507e4:
    // 0x2507e4: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x2507e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_2507e8:
    // 0x2507e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2507e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2507ec:
    // 0x2507ec: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x2507ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_2507f0:
    // 0x2507f0: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x2507f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_2507f4:
    // 0x2507f4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x2507f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_2507f8:
    // 0x2507f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_2507fc:
    if (ctx->pc == 0x2507FCu) {
        ctx->pc = 0x2507FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2507F8u;
        // 0x2507fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250800u;
        goto label_250800;
    }
    ctx->pc = 0x2507F8u;
    {
        const bool branch_taken_0x2507f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2507FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2507F8u;
        // 0x2507fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2507f8) {
            ctx->pc = 0x250808u;
            goto label_250808;
        }
    }
    ctx->pc = 0x250800u;
label_250800:
    // 0x250800: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x250800u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_250804:
    // 0x250804: 0x0  nop
    ctx->pc = 0x250804u;
    // NOP
label_250808:
    // 0x250808: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x250808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_25080c:
    // 0x25080c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x25080cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_250810:
    // 0x250810: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x250810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_250814:
    // 0x250814: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x250814u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_250818:
    // 0x250818: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x250818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_25081c:
    // 0x25081c: 0x3e00008  jr          $ra
label_250820:
    if (ctx->pc == 0x250820u) {
        ctx->pc = 0x250820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25081Cu;
        // 0x250820: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250824u;
        goto label_250824;
    }
    ctx->pc = 0x25081Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25081Cu;
        // 0x250820: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25081Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250824u;
label_250824:
    // 0x250824: 0x0  nop
    ctx->pc = 0x250824u;
    // NOP
    ctx->pc = 0x250828u;
}
