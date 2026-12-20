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

// Function: func_001066D8
// Address: 0x1066d8 - 0x1067a8
void func_001066D8_0x1066d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001066D8_0x1066d8");
#endif

    switch (ctx->pc) {
        case 0x1066d8u: goto label_1066d8;
        case 0x1066dcu: goto label_1066dc;
        case 0x1066e0u: goto label_1066e0;
        case 0x1066e4u: goto label_1066e4;
        case 0x1066e8u: goto label_1066e8;
        case 0x1066ecu: goto label_1066ec;
        case 0x1066f0u: goto label_1066f0;
        case 0x1066f4u: goto label_1066f4;
        case 0x1066f8u: goto label_1066f8;
        case 0x1066fcu: goto label_1066fc;
        case 0x106700u: goto label_106700;
        case 0x106704u: goto label_106704;
        case 0x106708u: goto label_106708;
        case 0x10670cu: goto label_10670c;
        case 0x106710u: goto label_106710;
        case 0x106714u: goto label_106714;
        case 0x106718u: goto label_106718;
        case 0x10671cu: goto label_10671c;
        case 0x106720u: goto label_106720;
        case 0x106724u: goto label_106724;
        case 0x106728u: goto label_106728;
        case 0x10672cu: goto label_10672c;
        case 0x106730u: goto label_106730;
        case 0x106734u: goto label_106734;
        case 0x106738u: goto label_106738;
        case 0x10673cu: goto label_10673c;
        case 0x106740u: goto label_106740;
        case 0x106744u: goto label_106744;
        case 0x106748u: goto label_106748;
        case 0x10674cu: goto label_10674c;
        case 0x106750u: goto label_106750;
        case 0x106754u: goto label_106754;
        case 0x106758u: goto label_106758;
        case 0x10675cu: goto label_10675c;
        case 0x106760u: goto label_106760;
        case 0x106764u: goto label_106764;
        case 0x106768u: goto label_106768;
        case 0x10676cu: goto label_10676c;
        case 0x106770u: goto label_106770;
        case 0x106774u: goto label_106774;
        case 0x106778u: goto label_106778;
        case 0x10677cu: goto label_10677c;
        case 0x106780u: goto label_106780;
        case 0x106784u: goto label_106784;
        case 0x106788u: goto label_106788;
        case 0x10678cu: goto label_10678c;
        case 0x106790u: goto label_106790;
        case 0x106794u: goto label_106794;
        case 0x106798u: goto label_106798;
        case 0x10679cu: goto label_10679c;
        case 0x1067a0u: goto label_1067a0;
        case 0x1067a4u: goto label_1067a4;
        default: break;
    }

    ctx->pc = 0x1066d8u;

label_1066d8:
    // 0x1066d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1066d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_1066dc:
    // 0x1066dc: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x1066dcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1066e0:
    // 0x1066e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1066e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1066e4:
    // 0x1066e4: 0xc0602d  daddu       $t4, $a2, $zero
    ctx->pc = 0x1066e4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1066e8:
    // 0x1066e8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x1066e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1066ec:
    // 0x1066ec: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1066ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1066f0:
    // 0x1066f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1066f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1066f4:
    // 0x1066f4: 0x8d470008  lw          $a3, 0x8($t2)
    ctx->pc = 0x1066f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
label_1066f8:
    // 0x1066f8: 0x94e90012  lhu         $t1, 0x12($a3)
    ctx->pc = 0x1066f8u;
    SET_GPR_ZE32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 18)));
label_1066fc:
    // 0x1066fc: 0x1120001d  beqz        $t1, . + 4 + (0x1D << 2)
label_106700:
    if (ctx->pc == 0x106700u) {
        ctx->pc = 0x106700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1066FCu;
        // 0x106700: 0x3a0582d  daddu       $t3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106704u;
        goto label_106704;
    }
    ctx->pc = 0x1066FCu;
    {
        const bool branch_taken_0x1066fc = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x106700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1066FCu;
        // 0x106700: 0x3a0582d  daddu       $t3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1066fc) {
            ctx->pc = 0x106774u;
            goto label_106774;
        }
    }
    ctx->pc = 0x106704u;
label_106704:
    // 0x106704: 0x0  nop
    ctx->pc = 0x106704u;
    // NOP
label_106708:
    // 0x106708: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x106708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_10670c:
    // 0x10670c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x10670cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_106710:
    // 0x106710: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x106710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_106714:
    // 0x106714: 0xe23021  addu        $a2, $a3, $v0
    ctx->pc = 0x106714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
label_106718:
    // 0x106718: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x106718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
label_10671c:
    // 0x10671c: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x10671cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_106720:
    // 0x106720: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
label_106724:
    if (ctx->pc == 0x106724u) {
        ctx->pc = 0x106724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106720u;
        // 0x106724: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106728u;
        goto label_106728;
    }
    ctx->pc = 0x106720u;
    {
        const bool branch_taken_0x106720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x106720) {
            ctx->pc = 0x106724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106720u;
            // 0x106724: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106768u;
            goto label_106768;
        }
    }
    ctx->pc = 0x106728u;
label_106728:
    // 0x106728: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x106728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_10672c:
    // 0x10672c: 0x31443  sra         $v0, $v1, 17
    ctx->pc = 0x10672cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 3), 17));
label_106730:
    // 0x106730: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x106730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_106734:
    // 0x106734: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x106734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_106738:
    // 0x106738: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_10673c:
    if (ctx->pc == 0x10673Cu) {
        ctx->pc = 0x10673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106738u;
        // 0x10673c: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x106740u;
        goto label_106740;
    }
    ctx->pc = 0x106738u;
    {
        const bool branch_taken_0x106738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x10673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106738u;
        // 0x10673c: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x106738) {
            ctx->pc = 0x106774u;
            goto label_106774;
        }
    }
    ctx->pc = 0x106740u;
label_106740:
    // 0x106740: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_106744:
    if (ctx->pc == 0x106744u) {
        ctx->pc = 0x106744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106740u;
        // 0x106744: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106748u;
        goto label_106748;
    }
    ctx->pc = 0x106740u;
    {
        const bool branch_taken_0x106740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x106744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106740u;
        // 0x106744: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106740) {
            ctx->pc = 0x106758u;
            goto label_106758;
        }
    }
    ctx->pc = 0x106748u;
label_106748:
    // 0x106748: 0x55600003  bnel        $t3, $zero, . + 4 + (0x3 << 2)
label_10674c:
    if (ctx->pc == 0x10674Cu) {
        ctx->pc = 0x10674Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106748u;
        // 0x10674c: 0xad660000  sw          $a2, 0x0($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106750u;
        goto label_106750;
    }
    ctx->pc = 0x106748u;
    {
        const bool branch_taken_0x106748 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 0));
        if (branch_taken_0x106748) {
            ctx->pc = 0x10674Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x106748u;
            // 0x10674c: 0xad660000  sw          $a2, 0x0($t3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x106758u;
            goto label_106758;
        }
    }
    ctx->pc = 0x106750u;
label_106750:
    // 0x106750: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x106750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_106754:
    // 0x106754: 0x0  nop
    ctx->pc = 0x106754u;
    // NOP
label_106758:
    // 0x106758: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x106758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_10675c:
    // 0x10675c: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x10675cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_106760:
    // 0x106760: 0x10000005  b           . + 4 + (0x5 << 2)
label_106764:
    if (ctx->pc == 0x106764u) {
        ctx->pc = 0x106764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106760u;
        // 0x106764: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106768u;
        goto label_106768;
    }
    ctx->pc = 0x106760u;
    {
        const bool branch_taken_0x106760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x106764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106760u;
        // 0x106764: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x106760) {
            ctx->pc = 0x106778u;
            goto label_106778;
        }
    }
    ctx->pc = 0x106768u;
label_106768:
    // 0x106768: 0x89102b  sltu        $v0, $a0, $t1
    ctx->pc = 0x106768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 9)) ? 1 : 0);
label_10676c:
    // 0x10676c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
label_106770:
    if (ctx->pc == 0x106770u) {
        ctx->pc = 0x106770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10676Cu;
        // 0x106770: 0xa32823  subu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106774u;
        goto label_106774;
    }
    ctx->pc = 0x10676Cu;
    {
        const bool branch_taken_0x10676c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x106770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10676Cu;
        // 0x106770: 0xa32823  subu        $a1, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10676c) {
            ctx->pc = 0x106708u;
            if (runtime->eeCheckpointDue(27u)) {
                return;
            }
            goto label_106708;
        }
    }
    ctx->pc = 0x106774u;
label_106774:
    // 0x106774: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x106774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_106778:
    // 0x106778: 0x8d42005c  lw          $v0, 0x5C($t2)
    ctx->pc = 0x106778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 92)));
label_10677c:
    // 0x10677c: 0x180382d  daddu       $a3, $t4, $zero
    ctx->pc = 0x10677cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_106780:
    // 0x106780: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x106780u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_106784:
    // 0x106784: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x106784u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_106788:
    // 0x106788: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x106788u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_10678c:
    // 0x10678c: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x10678cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_106790:
    // 0x106790: 0x40f809  jalr        $v0
label_106794:
    if (ctx->pc == 0x106794u) {
        ctx->pc = 0x106794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106790u;
        // 0x106794: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x106798u;
        goto label_106798;
    }
    ctx->pc = 0x106790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x106798u);
        ctx->pc = 0x106794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x106790u;
        // 0x106794: 0x1442021  addu        $a0, $t2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x106790u, 0x106798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x106798u;
label_106798:
    // 0x106798: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x106798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_10679c:
    // 0x10679c: 0x3e00008  jr          $ra
label_1067a0:
    if (ctx->pc == 0x1067A0u) {
        ctx->pc = 0x1067A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10679Cu;
        // 0x1067a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1067A4u;
        goto label_1067a4;
    }
    ctx->pc = 0x10679Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1067A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10679Cu;
        // 0x1067a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10679Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1067A4u;
label_1067a4:
    // 0x1067a4: 0x0  nop
    ctx->pc = 0x1067a4u;
    // NOP
    ctx->pc = 0x1067a8u;
}
