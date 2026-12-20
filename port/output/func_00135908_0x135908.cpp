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

// Function: func_00135908
// Address: 0x135908 - 0x1359e0
void func_00135908_0x135908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00135908_0x135908");
#endif

    switch (ctx->pc) {
        case 0x135908u: goto label_135908;
        case 0x13590cu: goto label_13590c;
        case 0x135910u: goto label_135910;
        case 0x135914u: goto label_135914;
        case 0x135918u: goto label_135918;
        case 0x13591cu: goto label_13591c;
        case 0x135920u: goto label_135920;
        case 0x135924u: goto label_135924;
        case 0x135928u: goto label_135928;
        case 0x13592cu: goto label_13592c;
        case 0x135930u: goto label_135930;
        case 0x135934u: goto label_135934;
        case 0x135938u: goto label_135938;
        case 0x13593cu: goto label_13593c;
        case 0x135940u: goto label_135940;
        case 0x135944u: goto label_135944;
        case 0x135948u: goto label_135948;
        case 0x13594cu: goto label_13594c;
        case 0x135950u: goto label_135950;
        case 0x135954u: goto label_135954;
        case 0x135958u: goto label_135958;
        case 0x13595cu: goto label_13595c;
        case 0x135960u: goto label_135960;
        case 0x135964u: goto label_135964;
        case 0x135968u: goto label_135968;
        case 0x13596cu: goto label_13596c;
        case 0x135970u: goto label_135970;
        case 0x135974u: goto label_135974;
        case 0x135978u: goto label_135978;
        case 0x13597cu: goto label_13597c;
        case 0x135980u: goto label_135980;
        case 0x135984u: goto label_135984;
        case 0x135988u: goto label_135988;
        case 0x13598cu: goto label_13598c;
        case 0x135990u: goto label_135990;
        case 0x135994u: goto label_135994;
        case 0x135998u: goto label_135998;
        case 0x13599cu: goto label_13599c;
        case 0x1359a0u: goto label_1359a0;
        case 0x1359a4u: goto label_1359a4;
        case 0x1359a8u: goto label_1359a8;
        case 0x1359acu: goto label_1359ac;
        case 0x1359b0u: goto label_1359b0;
        case 0x1359b4u: goto label_1359b4;
        case 0x1359b8u: goto label_1359b8;
        case 0x1359bcu: goto label_1359bc;
        case 0x1359c0u: goto label_1359c0;
        case 0x1359c4u: goto label_1359c4;
        case 0x1359c8u: goto label_1359c8;
        case 0x1359ccu: goto label_1359cc;
        case 0x1359d0u: goto label_1359d0;
        case 0x1359d4u: goto label_1359d4;
        case 0x1359d8u: goto label_1359d8;
        case 0x1359dcu: goto label_1359dc;
        default: break;
    }

    ctx->pc = 0x135908u;

label_135908:
    // 0x135908: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x135908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_13590c:
    // 0x13590c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x13590cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_135910:
    // 0x135910: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x135910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_135914:
    // 0x135914: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x135914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_135918:
    // 0x135918: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x135918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_13591c:
    // 0x13591c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x13591cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_135920:
    // 0x135920: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x135920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_135924:
    // 0x135924: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x135924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_135928:
    // 0x135928: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_13592c:
    if (ctx->pc == 0x13592Cu) {
        ctx->pc = 0x13592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135928u;
        // 0x13592c: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135930u;
        goto label_135930;
    }
    ctx->pc = 0x135928u;
    {
        const bool branch_taken_0x135928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13592Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135928u;
        // 0x13592c: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135928) {
            ctx->pc = 0x135938u;
            goto label_135938;
        }
    }
    ctx->pc = 0x135930u;
label_135930:
    // 0x135930: 0x1000001a  b           . + 4 + (0x1A << 2)
label_135934:
    if (ctx->pc == 0x135934u) {
        ctx->pc = 0x135934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135930u;
        // 0x135934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135938u;
        goto label_135938;
    }
    ctx->pc = 0x135930u;
    {
        const bool branch_taken_0x135930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x135934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135930u;
        // 0x135934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135930) {
            ctx->pc = 0x13599Cu;
            goto label_13599c;
        }
    }
    ctx->pc = 0x135938u;
label_135938:
    // 0x135938: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x135938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_13593c:
    // 0x13593c: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x13593cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_135940:
    // 0x135940: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x135940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_135944:
    // 0x135944: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_135948:
    if (ctx->pc == 0x135948u) {
        ctx->pc = 0x135948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135944u;
        // 0x135948: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13594Cu;
        goto label_13594c;
    }
    ctx->pc = 0x135944u;
    {
        const bool branch_taken_0x135944 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x135948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135944u;
        // 0x135948: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135944) {
            ctx->pc = 0x135998u;
            goto label_135998;
        }
    }
    ctx->pc = 0x13594Cu;
label_13594c:
    // 0x13594c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x13594cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_135950:
    // 0x135950: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x135950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_135954:
    // 0x135954: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x135954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_135958:
    // 0x135958: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x135958u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_13595c:
    // 0x13595c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x13595cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_135960:
    // 0x135960: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x135960u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_135964:
    // 0x135964: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x135964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_135968:
    // 0x135968: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x135968u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_13596c:
    // 0x13596c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x13596cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_135970:
    // 0x135970: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x135970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_135974:
    // 0x135974: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x135974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_135978:
    // 0x135978: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x135978u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_13597c:
    // 0x13597c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x13597cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_135980:
    // 0x135980: 0x40f809  jalr        $v0
label_135984:
    if (ctx->pc == 0x135984u) {
        ctx->pc = 0x135984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135980u;
        // 0x135984: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135988u;
        goto label_135988;
    }
    ctx->pc = 0x135980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x135988u);
        ctx->pc = 0x135984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135980u;
        // 0x135984: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135980u, 0x135988u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x135988u;
label_135988:
    // 0x135988: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x135988u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_13598c:
    // 0x13598c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x13598cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_135990:
    // 0x135990: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_135994:
    if (ctx->pc == 0x135994u) {
        ctx->pc = 0x135994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135990u;
        // 0x135994: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x135998u;
        goto label_135998;
    }
    ctx->pc = 0x135990u;
    {
        const bool branch_taken_0x135990 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x135994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135990u;
        // 0x135994: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135990) {
            ctx->pc = 0x135950u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_135950;
        }
    }
    ctx->pc = 0x135998u;
label_135998:
    // 0x135998: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x135998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13599c:
    // 0x13599c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_1359a0:
    if (ctx->pc == 0x1359A0u) {
        ctx->pc = 0x1359A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13599Cu;
        // 0x1359a0: 0x24020079  addiu       $v0, $zero, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359A4u;
        goto label_1359a4;
    }
    ctx->pc = 0x13599Cu;
    {
        const bool branch_taken_0x13599c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1359A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13599Cu;
        // 0x1359a0: 0x24020079  addiu       $v0, $zero, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13599c) {
            ctx->pc = 0x1359ACu;
            goto label_1359ac;
        }
    }
    ctx->pc = 0x1359A4u;
label_1359a4:
    // 0x1359a4: 0x1000000a  b           . + 4 + (0xA << 2)
label_1359a8:
    if (ctx->pc == 0x1359A8u) {
        ctx->pc = 0x1359A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359A4u;
        // 0x1359a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359ACu;
        goto label_1359ac;
    }
    ctx->pc = 0x1359A4u;
    {
        const bool branch_taken_0x1359a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1359A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359A4u;
        // 0x1359a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1359a4) {
            ctx->pc = 0x1359D0u;
            goto label_1359d0;
        }
    }
    ctx->pc = 0x1359ACu;
label_1359ac:
    // 0x1359ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1359acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1359b0:
    // 0x1359b0: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x1359b0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
label_1359b4:
    // 0x1359b4: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1359b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1359b8:
    // 0x1359b8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1359b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
label_1359bc:
    // 0x1359bc: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1359bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_1359c0:
    // 0x1359c0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1359c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
label_1359c4:
    // 0x1359c4: 0xc04d294  jal         func_134A50
label_1359c8:
    if (ctx->pc == 0x1359C8u) {
        ctx->pc = 0x1359C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359C4u;
        // 0x1359c8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359CCu;
        goto label_1359cc;
    }
    ctx->pc = 0x1359C4u;
    SET_GPR_U32(ctx, 31, 0x1359CCu);
    ctx->pc = 0x1359C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1359C4u;
    // 0x1359c8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x134A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x134A50u, 0x1359C4u, 0x1359CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1359CCu;
label_1359cc:
    // 0x1359cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1359ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1359d0:
    // 0x1359d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1359d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1359d4:
    // 0x1359d4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1359d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1359d8:
    // 0x1359d8: 0x3e00008  jr          $ra
label_1359dc:
    if (ctx->pc == 0x1359DCu) {
        ctx->pc = 0x1359DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359D8u;
        // 0x1359dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1359E0u;
        goto label_fallthrough_0x1359d8;
    }
    ctx->pc = 0x1359D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1359DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1359D8u;
        // 0x1359dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1359D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1359d8:
    ctx->pc = 0x1359E0u;
}
