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

// Function: func_00187780
// Address: 0x187780 - 0x187868
void func_00187780_0x187780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00187780_0x187780");
#endif

    switch (ctx->pc) {
        case 0x187780u: goto label_187780;
        case 0x187784u: goto label_187784;
        case 0x187788u: goto label_187788;
        case 0x18778cu: goto label_18778c;
        case 0x187790u: goto label_187790;
        case 0x187794u: goto label_187794;
        case 0x187798u: goto label_187798;
        case 0x18779cu: goto label_18779c;
        case 0x1877a0u: goto label_1877a0;
        case 0x1877a4u: goto label_1877a4;
        case 0x1877a8u: goto label_1877a8;
        case 0x1877acu: goto label_1877ac;
        case 0x1877b0u: goto label_1877b0;
        case 0x1877b4u: goto label_1877b4;
        case 0x1877b8u: goto label_1877b8;
        case 0x1877bcu: goto label_1877bc;
        case 0x1877c0u: goto label_1877c0;
        case 0x1877c4u: goto label_1877c4;
        case 0x1877c8u: goto label_1877c8;
        case 0x1877ccu: goto label_1877cc;
        case 0x1877d0u: goto label_1877d0;
        case 0x1877d4u: goto label_1877d4;
        case 0x1877d8u: goto label_1877d8;
        case 0x1877dcu: goto label_1877dc;
        case 0x1877e0u: goto label_1877e0;
        case 0x1877e4u: goto label_1877e4;
        case 0x1877e8u: goto label_1877e8;
        case 0x1877ecu: goto label_1877ec;
        case 0x1877f0u: goto label_1877f0;
        case 0x1877f4u: goto label_1877f4;
        case 0x1877f8u: goto label_1877f8;
        case 0x1877fcu: goto label_1877fc;
        case 0x187800u: goto label_187800;
        case 0x187804u: goto label_187804;
        case 0x187808u: goto label_187808;
        case 0x18780cu: goto label_18780c;
        case 0x187810u: goto label_187810;
        case 0x187814u: goto label_187814;
        case 0x187818u: goto label_187818;
        case 0x18781cu: goto label_18781c;
        case 0x187820u: goto label_187820;
        case 0x187824u: goto label_187824;
        case 0x187828u: goto label_187828;
        case 0x18782cu: goto label_18782c;
        case 0x187830u: goto label_187830;
        case 0x187834u: goto label_187834;
        case 0x187838u: goto label_187838;
        case 0x18783cu: goto label_18783c;
        case 0x187840u: goto label_187840;
        case 0x187844u: goto label_187844;
        case 0x187848u: goto label_187848;
        case 0x18784cu: goto label_18784c;
        case 0x187850u: goto label_187850;
        case 0x187854u: goto label_187854;
        case 0x187858u: goto label_187858;
        case 0x18785cu: goto label_18785c;
        case 0x187860u: goto label_187860;
        case 0x187864u: goto label_187864;
        default: break;
    }

    ctx->pc = 0x187780u;

label_187780:
    // 0x187780: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x187780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_187784:
    // 0x187784: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x187784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_187788:
    // 0x187788: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x187788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_18778c:
    // 0x18778c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18778cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_187790:
    // 0x187790: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x187790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_187794:
    // 0x187794: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x187794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_187798:
    // 0x187798: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x187798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_18779c:
    // 0x18779c: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
label_1877a0:
    if (ctx->pc == 0x1877A0u) {
        ctx->pc = 0x1877A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18779Cu;
        // 0x1877a0: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1877A4u;
        goto label_1877a4;
    }
    ctx->pc = 0x18779Cu;
    {
        const bool branch_taken_0x18779c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1877A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18779Cu;
        // 0x1877a0: 0xae020030  sw          $v0, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18779c) {
            ctx->pc = 0x187820u;
            goto label_187820;
        }
    }
    ctx->pc = 0x1877A4u;
label_1877a4:
    // 0x1877a4: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x1877a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_1877a8:
    // 0x1877a8: 0x26020038  addiu       $v0, $s0, 0x38
    ctx->pc = 0x1877a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
label_1877ac:
    // 0x1877ac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1877acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_1877b0:
    // 0x1877b0: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
label_1877b4:
    if (ctx->pc == 0x1877B4u) {
        ctx->pc = 0x1877B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877B0u;
        // 0x1877b4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1877B8u;
        goto label_1877b8;
    }
    ctx->pc = 0x1877B0u;
    {
        const bool branch_taken_0x1877b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1877B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877B0u;
        // 0x1877b4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1877b0) {
            ctx->pc = 0x187818u;
            goto label_187818;
        }
    }
    ctx->pc = 0x1877B8u;
label_1877b8:
    // 0x1877b8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1877b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1877bc:
    // 0x1877bc: 0x0  nop
    ctx->pc = 0x1877bcu;
    // NOP
label_1877c0:
    // 0x1877c0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x1877c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_1877c4:
    // 0x1877c4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1877c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1877c8:
    // 0x1877c8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x1877c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_1877cc:
    // 0x1877cc: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1877ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1877d0:
    // 0x1877d0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1877d4:
    if (ctx->pc == 0x1877D4u) {
        ctx->pc = 0x1877D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877D0u;
        // 0x1877d4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1877D8u;
        goto label_1877d8;
    }
    ctx->pc = 0x1877D0u;
    {
        const bool branch_taken_0x1877d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1877D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877D0u;
        // 0x1877d4: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1877d0) {
            ctx->pc = 0x187808u;
            goto label_187808;
        }
    }
    ctx->pc = 0x1877D8u;
label_1877d8:
    // 0x1877d8: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1877d8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1877dc:
    // 0x1877dc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1877dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1877e0:
    // 0x1877e0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1877e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1877e4:
    // 0x1877e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1877e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1877e8:
    // 0x1877e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1877e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1877ec:
    // 0x1877ec: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1877ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1877f0:
    // 0x1877f0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1877f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1877f4:
    // 0x1877f4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1877f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1877f8:
    // 0x1877f8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1877f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1877fc:
    // 0x1877fc: 0x40f809  jalr        $v0
label_187800:
    if (ctx->pc == 0x187800u) {
        ctx->pc = 0x187800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877FCu;
        // 0x187800: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187804u;
        goto label_187804;
    }
    ctx->pc = 0x1877FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x187804u);
        ctx->pc = 0x187800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1877FCu;
        // 0x187800: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1877FCu, 0x187804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x187804u;
label_187804:
    // 0x187804: 0x0  nop
    ctx->pc = 0x187804u;
    // NOP
label_187808:
    // 0x187808: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x187808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_18780c:
    // 0x18780c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x18780cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_187810:
    // 0x187810: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_187814:
    if (ctx->pc == 0x187814u) {
        ctx->pc = 0x187814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187810u;
        // 0x187814: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187818u;
        goto label_187818;
    }
    ctx->pc = 0x187810u;
    {
        const bool branch_taken_0x187810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x187814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187810u;
        // 0x187814: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187810) {
            ctx->pc = 0x1877C0u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_1877c0;
        }
    }
    ctx->pc = 0x187818u;
label_187818:
    // 0x187818: 0x10000008  b           . + 4 + (0x8 << 2)
label_18781c:
    if (ctx->pc == 0x18781Cu) {
        ctx->pc = 0x18781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187818u;
        // 0x18781c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187820u;
        goto label_187820;
    }
    ctx->pc = 0x187818u;
    {
        const bool branch_taken_0x187818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18781Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187818u;
        // 0x18781c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187818) {
            ctx->pc = 0x18783Cu;
            goto label_18783c;
        }
    }
    ctx->pc = 0x187820u;
label_187820:
    // 0x187820: 0x96020004  lhu         $v0, 0x4($s0)
    ctx->pc = 0x187820u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_187824:
    // 0x187824: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x187824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_187828:
    // 0x187828: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_18782c:
    if (ctx->pc == 0x18782Cu) {
        ctx->pc = 0x18782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187828u;
        // 0x18782c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187830u;
        goto label_187830;
    }
    ctx->pc = 0x187828u;
    {
        const bool branch_taken_0x187828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187828u;
        // 0x18782c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187828) {
            ctx->pc = 0x18783Cu;
            goto label_18783c;
        }
    }
    ctx->pc = 0x187830u;
label_187830:
    // 0x187830: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x187830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_187834:
    // 0x187834: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x187834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_187838:
    // 0x187838: 0xae02002c  sw          $v0, 0x2C($s0)
    ctx->pc = 0x187838u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
label_18783c:
    // 0x18783c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_187840:
    if (ctx->pc == 0x187840u) {
        ctx->pc = 0x187840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18783Cu;
        // 0x187840: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187844u;
        goto label_187844;
    }
    ctx->pc = 0x18783Cu;
    {
        const bool branch_taken_0x18783c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x187840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18783Cu;
        // 0x187840: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18783c) {
            ctx->pc = 0x187850u;
            goto label_187850;
        }
    }
    ctx->pc = 0x187844u;
label_187844:
    // 0x187844: 0x8e05019c  lw          $a1, 0x19C($s0)
    ctx->pc = 0x187844u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 412)));
label_187848:
    // 0x187848: 0xc0476a4  jal         func_11DA90
label_18784c:
    if (ctx->pc == 0x18784Cu) {
        ctx->pc = 0x18784Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187848u;
        // 0x18784c: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187850u;
        goto label_187850;
    }
    ctx->pc = 0x187848u;
    SET_GPR_U32(ctx, 31, 0x187850u);
    ctx->pc = 0x18784Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187848u;
    // 0x18784c: 0x8c44bcf8  lw          $a0, -0x4308($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950136)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11DA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11DA90u, 0x187848u, 0x187850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187850u;
label_187850:
    // 0x187850: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x187850u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_187854:
    // 0x187854: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x187854u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_187858:
    // 0x187858: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x187858u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18785c:
    // 0x18785c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18785cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_187860:
    // 0x187860: 0x3e00008  jr          $ra
label_187864:
    if (ctx->pc == 0x187864u) {
        ctx->pc = 0x187864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187860u;
        // 0x187864: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187868u;
        goto label_fallthrough_0x187860;
    }
    ctx->pc = 0x187860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187860u;
        // 0x187864: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x187860:
    ctx->pc = 0x187868u;
}
