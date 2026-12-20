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

// Function: func_001FD7E8
// Address: 0x1fd7e8 - 0x1fd8d8
void func_001FD7E8_0x1fd7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FD7E8_0x1fd7e8");
#endif

    switch (ctx->pc) {
        case 0x1fd7e8u: goto label_1fd7e8;
        case 0x1fd7ecu: goto label_1fd7ec;
        case 0x1fd7f0u: goto label_1fd7f0;
        case 0x1fd7f4u: goto label_1fd7f4;
        case 0x1fd7f8u: goto label_1fd7f8;
        case 0x1fd7fcu: goto label_1fd7fc;
        case 0x1fd800u: goto label_1fd800;
        case 0x1fd804u: goto label_1fd804;
        case 0x1fd808u: goto label_1fd808;
        case 0x1fd80cu: goto label_1fd80c;
        case 0x1fd810u: goto label_1fd810;
        case 0x1fd814u: goto label_1fd814;
        case 0x1fd818u: goto label_1fd818;
        case 0x1fd81cu: goto label_1fd81c;
        case 0x1fd820u: goto label_1fd820;
        case 0x1fd824u: goto label_1fd824;
        case 0x1fd828u: goto label_1fd828;
        case 0x1fd82cu: goto label_1fd82c;
        case 0x1fd830u: goto label_1fd830;
        case 0x1fd834u: goto label_1fd834;
        case 0x1fd838u: goto label_1fd838;
        case 0x1fd83cu: goto label_1fd83c;
        case 0x1fd840u: goto label_1fd840;
        case 0x1fd844u: goto label_1fd844;
        case 0x1fd848u: goto label_1fd848;
        case 0x1fd84cu: goto label_1fd84c;
        case 0x1fd850u: goto label_1fd850;
        case 0x1fd854u: goto label_1fd854;
        case 0x1fd858u: goto label_1fd858;
        case 0x1fd85cu: goto label_1fd85c;
        case 0x1fd860u: goto label_1fd860;
        case 0x1fd864u: goto label_1fd864;
        case 0x1fd868u: goto label_1fd868;
        case 0x1fd86cu: goto label_1fd86c;
        case 0x1fd870u: goto label_1fd870;
        case 0x1fd874u: goto label_1fd874;
        case 0x1fd878u: goto label_1fd878;
        case 0x1fd87cu: goto label_1fd87c;
        case 0x1fd880u: goto label_1fd880;
        case 0x1fd884u: goto label_1fd884;
        case 0x1fd888u: goto label_1fd888;
        case 0x1fd88cu: goto label_1fd88c;
        case 0x1fd890u: goto label_1fd890;
        case 0x1fd894u: goto label_1fd894;
        case 0x1fd898u: goto label_1fd898;
        case 0x1fd89cu: goto label_1fd89c;
        case 0x1fd8a0u: goto label_1fd8a0;
        case 0x1fd8a4u: goto label_1fd8a4;
        case 0x1fd8a8u: goto label_1fd8a8;
        case 0x1fd8acu: goto label_1fd8ac;
        case 0x1fd8b0u: goto label_1fd8b0;
        case 0x1fd8b4u: goto label_1fd8b4;
        case 0x1fd8b8u: goto label_1fd8b8;
        case 0x1fd8bcu: goto label_1fd8bc;
        case 0x1fd8c0u: goto label_1fd8c0;
        case 0x1fd8c4u: goto label_1fd8c4;
        case 0x1fd8c8u: goto label_1fd8c8;
        case 0x1fd8ccu: goto label_1fd8cc;
        case 0x1fd8d0u: goto label_1fd8d0;
        case 0x1fd8d4u: goto label_1fd8d4;
        default: break;
    }

    ctx->pc = 0x1fd7e8u;

label_1fd7e8:
    // 0x1fd7e8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1fd7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_1fd7ec:
    // 0x1fd7ec: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1fd7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_1fd7f0:
    // 0x1fd7f0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1fd7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_1fd7f4:
    // 0x1fd7f4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1fd7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_1fd7f8:
    // 0x1fd7f8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1fd7f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1fd7fc:
    // 0x1fd7fc: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x1fd7fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
label_1fd800:
    // 0x1fd800: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x1fd800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_1fd804:
    // 0x1fd804: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1fd808:
    if (ctx->pc == 0x1FD808u) {
        ctx->pc = 0x1FD808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD804u;
        // 0x1fd808: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD80Cu;
        goto label_1fd80c;
    }
    ctx->pc = 0x1FD804u;
    {
        const bool branch_taken_0x1fd804 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD804u;
        // 0x1fd808: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd804) {
            ctx->pc = 0x1FD824u;
            goto label_1fd824;
        }
    }
    ctx->pc = 0x1FD80Cu;
label_1fd80c:
    // 0x1fd80c: 0xc04f58c  jal         func_13D630
label_1fd810:
    if (ctx->pc == 0x1FD810u) {
        ctx->pc = 0x1FD810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD80Cu;
        // 0x1fd810: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD814u;
        goto label_1fd814;
    }
    ctx->pc = 0x1FD80Cu;
    SET_GPR_U32(ctx, 31, 0x1FD814u);
    ctx->pc = 0x1FD810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD80Cu;
    // 0x1fd810: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1FD80Cu, 0x1FD814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD814u;
label_1fd814:
    // 0x1fd814: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fd814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fd818:
    // 0x1fd818: 0xc07f93c  jal         func_1FE4F0
label_1fd81c:
    if (ctx->pc == 0x1FD81Cu) {
        ctx->pc = 0x1FD81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD818u;
        // 0x1fd81c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD820u;
        goto label_1fd820;
    }
    ctx->pc = 0x1FD818u;
    SET_GPR_U32(ctx, 31, 0x1FD820u);
    ctx->pc = 0x1FD81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD818u;
    // 0x1fd81c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FE4F0u, 0x1FD818u, 0x1FD820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD820u;
label_1fd820:
    // 0x1fd820: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x1fd820u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_1fd824:
    // 0x1fd824: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x1fd824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_1fd828:
    // 0x1fd828: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_1fd82c:
    if (ctx->pc == 0x1FD82Cu) {
        ctx->pc = 0x1FD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD828u;
        // 0x1fd82c: 0x8e420030  lw          $v0, 0x30($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD830u;
        goto label_1fd830;
    }
    ctx->pc = 0x1FD828u;
    {
        const bool branch_taken_0x1fd828 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fd828) {
            ctx->pc = 0x1FD82Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FD828u;
            // 0x1fd82c: 0x8e420030  lw          $v0, 0x30($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FD84Cu;
            goto label_1fd84c;
        }
    }
    ctx->pc = 0x1FD830u;
label_1fd830:
    // 0x1fd830: 0xc04f58c  jal         func_13D630
label_1fd834:
    if (ctx->pc == 0x1FD834u) {
        ctx->pc = 0x1FD834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD830u;
        // 0x1fd834: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD838u;
        goto label_1fd838;
    }
    ctx->pc = 0x1FD830u;
    SET_GPR_U32(ctx, 31, 0x1FD838u);
    ctx->pc = 0x1FD834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD830u;
    // 0x1fd834: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1FD830u, 0x1FD838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD838u;
label_1fd838:
    // 0x1fd838: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fd838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fd83c:
    // 0x1fd83c: 0xc07fba4  jal         func_1FEE90
label_1fd840:
    if (ctx->pc == 0x1FD840u) {
        ctx->pc = 0x1FD840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD83Cu;
        // 0x1fd840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD844u;
        goto label_1fd844;
    }
    ctx->pc = 0x1FD83Cu;
    SET_GPR_U32(ctx, 31, 0x1FD844u);
    ctx->pc = 0x1FD840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD83Cu;
    // 0x1fd840: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FEE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FEE90u, 0x1FD83Cu, 0x1FD844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD844u;
label_1fd844:
    // 0x1fd844: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x1fd844u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
label_1fd848:
    // 0x1fd848: 0x8e420030  lw          $v0, 0x30($s2)
    ctx->pc = 0x1fd848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_1fd84c:
    // 0x1fd84c: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_1fd850:
    if (ctx->pc == 0x1FD850u) {
        ctx->pc = 0x1FD850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD84Cu;
        // 0x1fd850: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD854u;
        goto label_1fd854;
    }
    ctx->pc = 0x1FD84Cu;
    {
        const bool branch_taken_0x1fd84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FD850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD84Cu;
        // 0x1fd850: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd84c) {
            ctx->pc = 0x1FD8C0u;
            goto label_1fd8c0;
        }
    }
    ctx->pc = 0x1FD854u;
label_1fd854:
    // 0x1fd854: 0xc05c162  jal         func_170588
label_1fd858:
    if (ctx->pc == 0x1FD858u) {
        ctx->pc = 0x1FD858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD854u;
        // 0x1fd858: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD85Cu;
        goto label_1fd85c;
    }
    ctx->pc = 0x1FD854u;
    SET_GPR_U32(ctx, 31, 0x1FD85Cu);
    ctx->pc = 0x1FD858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD854u;
    // 0x1fd858: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170588u, 0x1FD854u, 0x1FD85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD85Cu;
label_1fd85c:
    // 0x1fd85c: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1fd85cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
label_1fd860:
    // 0x1fd860: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x1fd860u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_1fd864:
    // 0x1fd864: 0x2631e848  addiu       $s1, $s1, -0x17B8
    ctx->pc = 0x1fd864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294961224));
label_1fd868:
    // 0x1fd868: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fd868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1fd86c:
    // 0x1fd86c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1fd86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1fd870:
    // 0x1fd870: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1fd870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1fd874:
    // 0x1fd874: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1fd874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fd878:
    // 0x1fd878: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fd878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fd87c:
    // 0x1fd87c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1fd87cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_1fd880:
    // 0x1fd880: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1fd880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1fd884:
    // 0x1fd884: 0x40f809  jalr        $v0
label_1fd888:
    if (ctx->pc == 0x1FD888u) {
        ctx->pc = 0x1FD888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD884u;
        // 0x1fd888: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD88Cu;
        goto label_1fd88c;
    }
    ctx->pc = 0x1FD884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FD88Cu);
        ctx->pc = 0x1FD888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD884u;
        // 0x1fd888: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD884u, 0x1FD88Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FD88Cu;
label_1fd88c:
    // 0x1fd88c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1fd88cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1fd890:
    // 0x1fd890: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1fd890u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1fd894:
    // 0x1fd894: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1fd894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1fd898:
    // 0x1fd898: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1fd898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_1fd89c:
    // 0x1fd89c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fd89cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1fd8a0:
    // 0x1fd8a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1fd8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1fd8a4:
    // 0x1fd8a4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1fd8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1fd8a8:
    // 0x1fd8a8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1fd8a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1fd8ac:
    // 0x1fd8ac: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1fd8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1fd8b0:
    // 0x1fd8b0: 0x40f809  jalr        $v0
label_1fd8b4:
    if (ctx->pc == 0x1FD8B4u) {
        ctx->pc = 0x1FD8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8B0u;
        // 0x1fd8b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD8B8u;
        goto label_1fd8b8;
    }
    ctx->pc = 0x1FD8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1FD8B8u);
        ctx->pc = 0x1FD8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8B0u;
        // 0x1fd8b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD8B0u, 0x1FD8B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1FD8B8u;
label_1fd8b8:
    // 0x1fd8b8: 0xae500030  sw          $s0, 0x30($s2)
    ctx->pc = 0x1fd8b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 16));
label_1fd8bc:
    // 0x1fd8bc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1fd8bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1fd8c0:
    // 0x1fd8c0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1fd8c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1fd8c4:
    // 0x1fd8c4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1fd8c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1fd8c8:
    // 0x1fd8c8: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x1fd8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
label_1fd8cc:
    // 0x1fd8cc: 0x3e00008  jr          $ra
label_1fd8d0:
    if (ctx->pc == 0x1FD8D0u) {
        ctx->pc = 0x1FD8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8CCu;
        // 0x1fd8d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1FD8D4u;
        goto label_1fd8d4;
    }
    ctx->pc = 0x1FD8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8CCu;
        // 0x1fd8d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD8D4u;
label_1fd8d4:
    // 0x1fd8d4: 0x0  nop
    ctx->pc = 0x1fd8d4u;
    // NOP
    ctx->pc = 0x1fd8d8u;
}
