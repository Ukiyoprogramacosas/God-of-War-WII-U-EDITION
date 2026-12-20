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

// Function: func_0023A830
// Address: 0x23a830 - 0x23a920
void func_0023A830_0x23a830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023A830_0x23a830");
#endif

    switch (ctx->pc) {
        case 0x23a830u: goto label_23a830;
        case 0x23a834u: goto label_23a834;
        case 0x23a838u: goto label_23a838;
        case 0x23a83cu: goto label_23a83c;
        case 0x23a840u: goto label_23a840;
        case 0x23a844u: goto label_23a844;
        case 0x23a848u: goto label_23a848;
        case 0x23a84cu: goto label_23a84c;
        case 0x23a850u: goto label_23a850;
        case 0x23a854u: goto label_23a854;
        case 0x23a858u: goto label_23a858;
        case 0x23a85cu: goto label_23a85c;
        case 0x23a860u: goto label_23a860;
        case 0x23a864u: goto label_23a864;
        case 0x23a868u: goto label_23a868;
        case 0x23a86cu: goto label_23a86c;
        case 0x23a870u: goto label_23a870;
        case 0x23a874u: goto label_23a874;
        case 0x23a878u: goto label_23a878;
        case 0x23a87cu: goto label_23a87c;
        case 0x23a880u: goto label_23a880;
        case 0x23a884u: goto label_23a884;
        case 0x23a888u: goto label_23a888;
        case 0x23a88cu: goto label_23a88c;
        case 0x23a890u: goto label_23a890;
        case 0x23a894u: goto label_23a894;
        case 0x23a898u: goto label_23a898;
        case 0x23a89cu: goto label_23a89c;
        case 0x23a8a0u: goto label_23a8a0;
        case 0x23a8a4u: goto label_23a8a4;
        case 0x23a8a8u: goto label_23a8a8;
        case 0x23a8acu: goto label_23a8ac;
        case 0x23a8b0u: goto label_23a8b0;
        case 0x23a8b4u: goto label_23a8b4;
        case 0x23a8b8u: goto label_23a8b8;
        case 0x23a8bcu: goto label_23a8bc;
        case 0x23a8c0u: goto label_23a8c0;
        case 0x23a8c4u: goto label_23a8c4;
        case 0x23a8c8u: goto label_23a8c8;
        case 0x23a8ccu: goto label_23a8cc;
        case 0x23a8d0u: goto label_23a8d0;
        case 0x23a8d4u: goto label_23a8d4;
        case 0x23a8d8u: goto label_23a8d8;
        case 0x23a8dcu: goto label_23a8dc;
        case 0x23a8e0u: goto label_23a8e0;
        case 0x23a8e4u: goto label_23a8e4;
        case 0x23a8e8u: goto label_23a8e8;
        case 0x23a8ecu: goto label_23a8ec;
        case 0x23a8f0u: goto label_23a8f0;
        case 0x23a8f4u: goto label_23a8f4;
        case 0x23a8f8u: goto label_23a8f8;
        case 0x23a8fcu: goto label_23a8fc;
        case 0x23a900u: goto label_23a900;
        case 0x23a904u: goto label_23a904;
        case 0x23a908u: goto label_23a908;
        case 0x23a90cu: goto label_23a90c;
        case 0x23a910u: goto label_23a910;
        case 0x23a914u: goto label_23a914;
        case 0x23a918u: goto label_23a918;
        case 0x23a91cu: goto label_23a91c;
        default: break;
    }

    ctx->pc = 0x23a830u;

label_23a830:
    // 0x23a830: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23a830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23a834:
    // 0x23a834: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23a834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_23a838:
    // 0x23a838: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23a838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_23a83c:
    // 0x23a83c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23a83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23a840:
    // 0x23a840: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23a840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23a844:
    // 0x23a844: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23a844u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23a848:
    // 0x23a848: 0xc04f856  jal         func_13E158
label_23a84c:
    if (ctx->pc == 0x23A84Cu) {
        ctx->pc = 0x23A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A848u;
        // 0x23a84c: 0x8e240074  lw          $a0, 0x74($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A850u;
        goto label_23a850;
    }
    ctx->pc = 0x23A848u;
    SET_GPR_U32(ctx, 31, 0x23A850u);
    ctx->pc = 0x23A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A848u;
    // 0x23a84c: 0x8e240074  lw          $a0, 0x74($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x23A848u, 0x23A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A850u;
label_23a850:
    // 0x23a850: 0xc05d674  jal         func_1759D0
label_23a854:
    if (ctx->pc == 0x23A854u) {
        ctx->pc = 0x23A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A850u;
        // 0x23a854: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A858u;
        goto label_23a858;
    }
    ctx->pc = 0x23A850u;
    SET_GPR_U32(ctx, 31, 0x23A858u);
    ctx->pc = 0x23A854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A850u;
    // 0x23a854: 0x8e24004c  lw          $a0, 0x4C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1759D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1759D0u, 0x23A850u, 0x23A858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A858u;
label_23a858:
    // 0x23a858: 0x8e260048  lw          $a2, 0x48($s1)
    ctx->pc = 0x23a858u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_23a85c:
    // 0x23a85c: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x23a85cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
label_23a860:
    // 0x23a860: 0x2484ddc8  addiu       $a0, $a0, -0x2238
    ctx->pc = 0x23a860u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958536));
label_23a864:
    // 0x23a864: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x23a864u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
label_23a868:
    // 0x23a868: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x23a868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_23a86c:
    // 0x23a86c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23a86cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_23a870:
    // 0x23a870: 0x26100048  addiu       $s0, $s0, 0x48
    ctx->pc = 0x23a870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
label_23a874:
    // 0x23a874: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23a874u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23a878:
    // 0x23a878: 0xac830040  sw          $v1, 0x40($a0)
    ctx->pc = 0x23a878u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 64), GPR_U32(ctx, 3));
label_23a87c:
    // 0x23a87c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23a87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_23a880:
    // 0x23a880: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x23a880u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_23a884:
    // 0x23a884: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x23a884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_23a888:
    // 0x23a888: 0xaca2c74c  sw          $v0, -0x38B4($a1)
    ctx->pc = 0x23a888u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294952780), GPR_U32(ctx, 2));
label_23a88c:
    // 0x23a88c: 0x8e030080  lw          $v1, 0x80($s0)
    ctx->pc = 0x23a88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_23a890:
    // 0x23a890: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23a890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_23a894:
    // 0x23a894: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x23a894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_23a898:
    // 0x23a898: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23a898u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23a89c:
    // 0x23a89c: 0xae030080  sw          $v1, 0x80($s0)
    ctx->pc = 0x23a89cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 3));
label_23a8a0:
    // 0x23a8a0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x23a8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_23a8a4:
    // 0x23a8a4: 0x26240038  addiu       $a0, $s1, 0x38
    ctx->pc = 0x23a8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_23a8a8:
    // 0x23a8a8: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x23a8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_23a8ac:
    // 0x23a8ac: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x23a8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_23a8b0:
    // 0x23a8b0: 0x10a40016  beq         $a1, $a0, . + 4 + (0x16 << 2)
label_23a8b4:
    if (ctx->pc == 0x23A8B4u) {
        ctx->pc = 0x23A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8B0u;
        // 0x23a8b4: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A8B8u;
        goto label_23a8b8;
    }
    ctx->pc = 0x23A8B0u;
    {
        const bool branch_taken_0x23a8b0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x23A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8B0u;
        // 0x23a8b4: 0xafa50004  sw          $a1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a8b0) {
            ctx->pc = 0x23A90Cu;
            goto label_23a90c;
        }
    }
    ctx->pc = 0x23A8B8u;
label_23a8b8:
    // 0x23a8b8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23a8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23a8bc:
    // 0x23a8bc: 0x96230002  lhu         $v1, 0x2($s1)
    ctx->pc = 0x23a8bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
label_23a8c0:
    // 0x23a8c0: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23a8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_23a8c4:
    // 0x23a8c4: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x23a8c4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_23a8c8:
    // 0x23a8c8: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_23a8cc:
    if (ctx->pc == 0x23A8CCu) {
        ctx->pc = 0x23A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8C8u;
        // 0x23a8cc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A8D0u;
        goto label_23a8d0;
    }
    ctx->pc = 0x23A8C8u;
    {
        const bool branch_taken_0x23a8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x23A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8C8u;
        // 0x23a8cc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a8c8) {
            ctx->pc = 0x23A8F8u;
            goto label_23a8f8;
        }
    }
    ctx->pc = 0x23A8D0u;
label_23a8d0:
    // 0x23a8d0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x23a8d0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_23a8d4:
    // 0x23a8d4: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23a8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_23a8d8:
    // 0x23a8d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23a8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23a8dc:
    // 0x23a8dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23a8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23a8e0:
    // 0x23a8e0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23a8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23a8e4:
    // 0x23a8e4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a8e8:
    // 0x23a8e8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x23a8e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_23a8ec:
    // 0x23a8ec: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x23a8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_23a8f0:
    // 0x23a8f0: 0x40f809  jalr        $v0
label_23a8f4:
    if (ctx->pc == 0x23A8F4u) {
        ctx->pc = 0x23A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8F0u;
        // 0x23a8f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A8F8u;
        goto label_23a8f8;
    }
    ctx->pc = 0x23A8F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A8F8u);
        ctx->pc = 0x23A8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A8F0u;
        // 0x23a8f4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A8F0u, 0x23A8F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A8F8u;
label_23a8f8:
    // 0x23a8f8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23a8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23a8fc:
    // 0x23a8fc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x23a8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23a900:
    // 0x23a900: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23a900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a904:
    // 0x23a904: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
label_23a908:
    if (ctx->pc == 0x23A908u) {
        ctx->pc = 0x23A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A904u;
        // 0x23a908: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A90Cu;
        goto label_23a90c;
    }
    ctx->pc = 0x23A904u;
    {
        const bool branch_taken_0x23a904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x23A908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A904u;
        // 0x23a908: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a904) {
            ctx->pc = 0x23A8B8u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_23a8b8;
        }
    }
    ctx->pc = 0x23A90Cu;
label_23a90c:
    // 0x23a90c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23a90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23a910:
    // 0x23a910: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23a910u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23a914:
    // 0x23a914: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23a914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23a918:
    // 0x23a918: 0x3e00008  jr          $ra
label_23a91c:
    if (ctx->pc == 0x23A91Cu) {
        ctx->pc = 0x23A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A918u;
        // 0x23a91c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A920u;
        goto label_fallthrough_0x23a918;
    }
    ctx->pc = 0x23A918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A918u;
        // 0x23a91c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23a918:
    ctx->pc = 0x23A920u;
}
