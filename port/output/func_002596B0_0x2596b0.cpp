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

// Function: func_002596B0
// Address: 0x2596b0 - 0x259798
void func_002596B0_0x2596b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002596B0_0x2596b0");
#endif

    switch (ctx->pc) {
        case 0x2596b0u: goto label_2596b0;
        case 0x2596b4u: goto label_2596b4;
        case 0x2596b8u: goto label_2596b8;
        case 0x2596bcu: goto label_2596bc;
        case 0x2596c0u: goto label_2596c0;
        case 0x2596c4u: goto label_2596c4;
        case 0x2596c8u: goto label_2596c8;
        case 0x2596ccu: goto label_2596cc;
        case 0x2596d0u: goto label_2596d0;
        case 0x2596d4u: goto label_2596d4;
        case 0x2596d8u: goto label_2596d8;
        case 0x2596dcu: goto label_2596dc;
        case 0x2596e0u: goto label_2596e0;
        case 0x2596e4u: goto label_2596e4;
        case 0x2596e8u: goto label_2596e8;
        case 0x2596ecu: goto label_2596ec;
        case 0x2596f0u: goto label_2596f0;
        case 0x2596f4u: goto label_2596f4;
        case 0x2596f8u: goto label_2596f8;
        case 0x2596fcu: goto label_2596fc;
        case 0x259700u: goto label_259700;
        case 0x259704u: goto label_259704;
        case 0x259708u: goto label_259708;
        case 0x25970cu: goto label_25970c;
        case 0x259710u: goto label_259710;
        case 0x259714u: goto label_259714;
        case 0x259718u: goto label_259718;
        case 0x25971cu: goto label_25971c;
        case 0x259720u: goto label_259720;
        case 0x259724u: goto label_259724;
        case 0x259728u: goto label_259728;
        case 0x25972cu: goto label_25972c;
        case 0x259730u: goto label_259730;
        case 0x259734u: goto label_259734;
        case 0x259738u: goto label_259738;
        case 0x25973cu: goto label_25973c;
        case 0x259740u: goto label_259740;
        case 0x259744u: goto label_259744;
        case 0x259748u: goto label_259748;
        case 0x25974cu: goto label_25974c;
        case 0x259750u: goto label_259750;
        case 0x259754u: goto label_259754;
        case 0x259758u: goto label_259758;
        case 0x25975cu: goto label_25975c;
        case 0x259760u: goto label_259760;
        case 0x259764u: goto label_259764;
        case 0x259768u: goto label_259768;
        case 0x25976cu: goto label_25976c;
        case 0x259770u: goto label_259770;
        case 0x259774u: goto label_259774;
        case 0x259778u: goto label_259778;
        case 0x25977cu: goto label_25977c;
        case 0x259780u: goto label_259780;
        case 0x259784u: goto label_259784;
        case 0x259788u: goto label_259788;
        case 0x25978cu: goto label_25978c;
        case 0x259790u: goto label_259790;
        case 0x259794u: goto label_259794;
        default: break;
    }

    ctx->pc = 0x2596b0u;

label_2596b0:
    // 0x2596b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2596b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2596b4:
    // 0x2596b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2596b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2596b8:
    // 0x2596b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2596b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2596bc:
    // 0x2596bc: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x2596bcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_2596c0:
    // 0x2596c0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2596c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_2596c4:
    // 0x2596c4: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
label_2596c8:
    if (ctx->pc == 0x2596C8u) {
        ctx->pc = 0x2596C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596C4u;
        // 0x2596c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2596CCu;
        goto label_2596cc;
    }
    ctx->pc = 0x2596C4u;
    {
        const bool branch_taken_0x2596c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2596C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596C4u;
        // 0x2596c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2596c4) {
            ctx->pc = 0x259780u;
            goto label_259780;
        }
    }
    ctx->pc = 0x2596CCu;
label_2596cc:
    // 0x2596cc: 0x8ca50024  lw          $a1, 0x24($a1)
    ctx->pc = 0x2596ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_2596d0:
    // 0x2596d0: 0x50a0002c  beql        $a1, $zero, . + 4 + (0x2C << 2)
label_2596d4:
    if (ctx->pc == 0x2596D4u) {
        ctx->pc = 0x2596D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596D0u;
        // 0x2596d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2596D8u;
        goto label_2596d8;
    }
    ctx->pc = 0x2596D0u;
    {
        const bool branch_taken_0x2596d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2596d0) {
            ctx->pc = 0x2596D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2596D0u;
            // 0x2596d4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x259784u;
            goto label_259784;
        }
    }
    ctx->pc = 0x2596D8u;
label_2596d8:
    // 0x2596d8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x2596d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_2596dc:
    // 0x2596dc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2596dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2596e0:
    // 0x2596e0: 0x10450027  beq         $v0, $a1, . + 4 + (0x27 << 2)
label_2596e4:
    if (ctx->pc == 0x2596E4u) {
        ctx->pc = 0x2596E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596E0u;
        // 0x2596e4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2596E8u;
        goto label_2596e8;
    }
    ctx->pc = 0x2596E0u;
    {
        const bool branch_taken_0x2596e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x2596E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2596E0u;
        // 0x2596e4: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2596e0) {
            ctx->pc = 0x259780u;
            goto label_259780;
        }
    }
    ctx->pc = 0x2596E8u;
label_2596e8:
    // 0x2596e8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2596e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2596ec:
    // 0x2596ec: 0x0  nop
    ctx->pc = 0x2596ecu;
    // NOP
label_2596f0:
    // 0x2596f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2596f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2596f4:
    // 0x2596f4: 0x2443fff8  addiu       $v1, $v0, -0x8
    ctx->pc = 0x2596f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_2596f8:
    // 0x2596f8: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2596f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2596fc:
    // 0x2596fc: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x2596fcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_259700:
    // 0x259700: 0x94c30000  lhu         $v1, 0x0($a2)
    ctx->pc = 0x259700u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
label_259704:
    // 0x259704: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x259704u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_259708:
    // 0x259708: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x259708u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_25970c:
    // 0x25970c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x25970cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_259710:
    // 0x259710: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x259710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_259714:
    // 0x259714: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x259714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_259718:
    // 0x259718: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x259718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25971c:
    // 0x25971c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25971cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_259720:
    // 0x259720: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x259720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_259724:
    // 0x259724: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x259724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_259728:
    // 0x259728: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x259728u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_25972c:
    // 0x25972c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25972cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_259730:
    // 0x259730: 0x94c20006  lhu         $v0, 0x6($a2)
    ctx->pc = 0x259730u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 6)));
label_259734:
    // 0x259734: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x259734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_259738:
    // 0x259738: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x259738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25973c:
    // 0x25973c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25973cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_259740:
    // 0x259740: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x259740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_259744:
    // 0x259744: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_259748:
    if (ctx->pc == 0x259748u) {
        ctx->pc = 0x259748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259744u;
        // 0x259748: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25974Cu;
        goto label_25974c;
    }
    ctx->pc = 0x259744u;
    {
        const bool branch_taken_0x259744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x259748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259744u;
        // 0x259748: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259744) {
            ctx->pc = 0x259770u;
            goto label_259770;
        }
    }
    ctx->pc = 0x25974Cu;
label_25974c:
    // 0x25974c: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x25974cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
label_259750:
    // 0x259750: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x259750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_259754:
    // 0x259754: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x259754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_259758:
    // 0x259758: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x259758u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
label_25975c:
    // 0x25975c: 0x8c620044  lw          $v0, 0x44($v1)
    ctx->pc = 0x25975cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_259760:
    // 0x259760: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x259760u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_259764:
    // 0x259764: 0x40f809  jalr        $v0
label_259768:
    if (ctx->pc == 0x259768u) {
        ctx->pc = 0x259768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259764u;
        // 0x259768: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25976Cu;
        goto label_25976c;
    }
    ctx->pc = 0x259764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25976Cu);
        ctx->pc = 0x259768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259764u;
        // 0x259768: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259764u, 0x25976Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25976Cu;
label_25976c:
    // 0x25976c: 0x0  nop
    ctx->pc = 0x25976cu;
    // NOP
label_259770:
    // 0x259770: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x259770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_259774:
    // 0x259774: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x259774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_259778:
    // 0x259778: 0x1462ffdd  bne         $v1, $v0, . + 4 + (-0x23 << 2)
label_25977c:
    if (ctx->pc == 0x25977Cu) {
        ctx->pc = 0x25977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259778u;
        // 0x25977c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259780u;
        goto label_259780;
    }
    ctx->pc = 0x259778u;
    {
        const bool branch_taken_0x259778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x25977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259778u;
        // 0x25977c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x259778) {
            ctx->pc = 0x2596F0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2596f0;
        }
    }
    ctx->pc = 0x259780u;
label_259780:
    // 0x259780: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259780u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_259784:
    // 0x259784: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x259784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_259788:
    // 0x259788: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x259788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_25978c:
    // 0x25978c: 0x3e00008  jr          $ra
label_259790:
    if (ctx->pc == 0x259790u) {
        ctx->pc = 0x259790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25978Cu;
        // 0x259790: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x259794u;
        goto label_259794;
    }
    ctx->pc = 0x25978Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25978Cu;
        // 0x259790: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25978Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259794u;
label_259794:
    // 0x259794: 0x0  nop
    ctx->pc = 0x259794u;
    // NOP
    ctx->pc = 0x259798u;
}
