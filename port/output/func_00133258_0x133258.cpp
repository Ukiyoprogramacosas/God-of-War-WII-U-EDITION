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

// Function: func_00133258
// Address: 0x133258 - 0x133450
void func_00133258_0x133258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00133258_0x133258");
#endif

    switch (ctx->pc) {
        case 0x133288u: goto label_133288;
        case 0x1332c4u: goto label_1332c4;
        case 0x133300u: goto label_133300;
        case 0x133334u: goto label_133334;
        case 0x133350u: goto label_133350;
        case 0x133388u: goto label_133388;
        case 0x1333c8u: goto label_1333c8;
        case 0x1333fcu: goto label_1333fc;
        case 0x133418u: goto label_133418;
        default: break;
    }

    ctx->pc = 0x133258u;

    // 0x133258: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x133258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x13325c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x13325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x133260: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x133260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x133264: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x133264u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133268: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x133268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x13326c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x13326cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133270: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x133270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x133274: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x133274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x133278: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x133278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x13327c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x13327cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x133280: 0xc05e996  jal         func_17A658
    ctx->pc = 0x133280u;
    SET_GPR_U32(ctx, 31, 0x133288u);
    ctx->pc = 0x133284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133280u;
    // 0x133284: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A658u, 0x133280u, 0x133288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133288u;
label_133288:
    // 0x133288: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x133288u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13328c: 0x56800004  bnel        $s4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x13328Cu;
    {
        const bool branch_taken_0x13328c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x13328c) {
            ctx->pc = 0x133290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13328Cu;
            // 0x133290: 0x96220020  lhu         $v0, 0x20($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1332A0u;
            goto label_1332a0;
        }
    }
    ctx->pc = 0x133294u;
    // 0x133294: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x133294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x133298: 0x24541ab0  addiu       $s4, $v0, 0x1AB0
    ctx->pc = 0x133298u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 6832));
    // 0x13329c: 0x96220020  lhu         $v0, 0x20($s1)
    ctx->pc = 0x13329cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
label_1332a0:
    // 0x1332a0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1332a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x1332a4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1332A4u;
    {
        const bool branch_taken_0x1332a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1332A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1332A4u;
        // 0x1332a8: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1332a4) {
            ctx->pc = 0x133358u;
            goto label_133358;
        }
    }
    ctx->pc = 0x1332ACu;
    // 0x1332ac: 0x26230024  addiu       $v1, $s1, 0x24
    ctx->pc = 0x1332acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x1332b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1332b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1332b4: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x1332b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x1332b8: 0x2452ffdc  addiu       $s2, $v0, -0x24
    ctx->pc = 0x1332b8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
    // 0x1332bc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x1332BCu;
    SET_GPR_U32(ctx, 31, 0x1332C4u);
    ctx->pc = 0x1332C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1332BCu;
    // 0x1332c0: 0x72980b  movn        $s3, $v1, $s2 (Delay Slot)
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1332BCu, 0x1332C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1332C4u;
label_1332c4:
    // 0x1332c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1332c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1332c8: 0x96260022  lhu         $a2, 0x22($s1)
    ctx->pc = 0x1332c8u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x1332cc: 0x9625001e  lhu         $a1, 0x1E($s1)
    ctx->pc = 0x1332ccu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x1332d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1332d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1332d4: 0x9624001c  lhu         $a0, 0x1C($s1)
    ctx->pc = 0x1332d4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x1332d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1332d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1332dc: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x1332dcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1332e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1332e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1332e4: 0xa6050008  sh          $a1, 0x8($s0)
    ctx->pc = 0x1332e4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x1332e8: 0xa604000a  sh          $a0, 0xA($s0)
    ctx->pc = 0x1332e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1332ec: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x1332ecu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1332f0: 0xa6060020  sh          $a2, 0x20($s0)
    ctx->pc = 0x1332f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x1332f4: 0xae14001c  sw          $s4, 0x1C($s0)
    ctx->pc = 0x1332f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 20));
    // 0x1332f8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1332f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1332fc: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1332fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_133300:
    // 0x133300: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x133300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x133304: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x133304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x133308: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x133308u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x13330c: 0x2ce20004  sltiu       $v0, $a3, 0x4
    ctx->pc = 0x13330cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x133310: 0x0  nop
    ctx->pc = 0x133310u;
    // NOP
    // 0x133314: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x133314u;
    {
        const bool branch_taken_0x133314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x133314) {
            ctx->pc = 0x133318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133314u;
            // 0x133318: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133300u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_133300;
        }
    }
    ctx->pc = 0x13331Cu;
    // 0x13331c: 0x52600040  beql        $s3, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x13331Cu;
    {
        const bool branch_taken_0x13331c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x13331c) {
            ctx->pc = 0x133320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13331Cu;
            // 0x133320: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133420u;
            goto label_133420;
        }
    }
    ctx->pc = 0x133324u;
    // 0x133324: 0x5240003e  beql        $s2, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x133324u;
    {
        const bool branch_taken_0x133324 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x133324) {
            ctx->pc = 0x133328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x133324u;
            // 0x133328: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133420u;
            goto label_133420;
        }
    }
    ctx->pc = 0x13332Cu;
    // 0x13332c: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x13332Cu;
    SET_GPR_U32(ctx, 31, 0x133334u);
    ctx->pc = 0x133330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13332Cu;
    // 0x133330: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x13332Cu, 0x133334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133334u;
label_133334:
    // 0x133334: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x133334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133338: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133338u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13333c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x13333cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133340: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x133340u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x133344: 0xae120028  sw          $s2, 0x28($s0)
    ctx->pc = 0x133344u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
    // 0x133348: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x133348u;
    SET_GPR_U32(ctx, 31, 0x133350u);
    ctx->pc = 0x13334Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133348u;
    // 0x13334c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x133348u, 0x133350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133350u;
label_133350:
    // 0x133350: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x133350u;
    {
        const bool branch_taken_0x133350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133350u;
        // 0x133354: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133350) {
            ctx->pc = 0x13342Cu;
            goto label_13342c;
        }
    }
    ctx->pc = 0x133358u;
label_133358:
    // 0x133358: 0x26230024  addiu       $v1, $s1, 0x24
    ctx->pc = 0x133358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x13335c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13335cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133360: 0x2452ffdc  addiu       $s2, $v0, -0x24
    ctx->pc = 0x133360u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967260));
    // 0x133364: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x133364u;
    {
        const bool branch_taken_0x133364 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x133368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133364u;
        // 0x133368: 0x72980b  movn        $s3, $v1, $s2 (Delay Slot)
        if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133364) {
            ctx->pc = 0x13337Cu;
            goto label_13337c;
        }
    }
    ctx->pc = 0x13336Cu;
    // 0x13336c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x13336cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x133370: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x133370u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x133374: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x133374u;
    {
        const bool branch_taken_0x133374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x133378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133374u;
        // 0x133378: 0x24550004  addiu       $s5, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133374) {
            ctx->pc = 0x133380u;
            goto label_133380;
        }
    }
    ctx->pc = 0x13337Cu;
label_13337c:
    // 0x13337c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x13337cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_133380:
    // 0x133380: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x133380u;
    SET_GPR_U32(ctx, 31, 0x133388u);
    ctx->pc = 0x133384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133380u;
    // 0x133384: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x133380u, 0x133388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133388u;
label_133388:
    // 0x133388: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x133388u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13338c: 0x96260022  lhu         $a2, 0x22($s1)
    ctx->pc = 0x13338cu;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x133390: 0x9625001e  lhu         $a1, 0x1E($s1)
    ctx->pc = 0x133390u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x133394: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x133394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x133398: 0x9624001c  lhu         $a0, 0x1C($s1)
    ctx->pc = 0x133398u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x13339c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x13339cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1333a0: 0x96230020  lhu         $v1, 0x20($s1)
    ctx->pc = 0x1333a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1333a4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1333a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1333a8: 0xa6050008  sh          $a1, 0x8($s0)
    ctx->pc = 0x1333a8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 5));
    // 0x1333ac: 0xa604000a  sh          $a0, 0xA($s0)
    ctx->pc = 0x1333acu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 4));
    // 0x1333b0: 0xa6030022  sh          $v1, 0x22($s0)
    ctx->pc = 0x1333b0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 3));
    // 0x1333b4: 0xa6060020  sh          $a2, 0x20($s0)
    ctx->pc = 0x1333b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 32), (uint16_t)GPR_U32(ctx, 6));
    // 0x1333b8: 0xae14001c  sw          $s4, 0x1C($s0)
    ctx->pc = 0x1333b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 20));
    // 0x1333bc: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x1333bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x1333c0: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1333c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1333c4: 0x0  nop
    ctx->pc = 0x1333c4u;
    // NOP
label_1333c8:
    // 0x1333c8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1333c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1333cc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x1333ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1333d0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1333d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x1333d4: 0x2ce20004  sltiu       $v0, $a3, 0x4
    ctx->pc = 0x1333d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1333d8: 0x0  nop
    ctx->pc = 0x1333d8u;
    // NOP
    // 0x1333dc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1333DCu;
    {
        const bool branch_taken_0x1333dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1333dc) {
            ctx->pc = 0x1333E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1333DCu;
            // 0x1333e0: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1333C8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1333c8;
        }
    }
    ctx->pc = 0x1333E4u;
    // 0x1333e4: 0x5260000e  beql        $s3, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x1333E4u;
    {
        const bool branch_taken_0x1333e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x1333e4) {
            ctx->pc = 0x1333E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1333E4u;
            // 0x1333e8: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133420u;
            goto label_133420;
        }
    }
    ctx->pc = 0x1333ECu;
    // 0x1333ec: 0x5240000c  beql        $s2, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1333ECu;
    {
        const bool branch_taken_0x1333ec = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1333ec) {
            ctx->pc = 0x1333F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1333ECu;
            // 0x1333f0: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x133420u;
            goto label_133420;
        }
    }
    ctx->pc = 0x1333F4u;
    // 0x1333f4: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1333F4u;
    SET_GPR_U32(ctx, 31, 0x1333FCu);
    ctx->pc = 0x1333F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1333F4u;
    // 0x1333f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1333F4u, 0x1333FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1333FCu;
label_1333fc:
    // 0x1333fc: 0xae15002c  sw          $s5, 0x2C($s0)
    ctx->pc = 0x1333fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 21));
    // 0x133400: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x133400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133404: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x133404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x133408: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x133408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13340c: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x13340cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x133410: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x133410u;
    SET_GPR_U32(ctx, 31, 0x133418u);
    ctx->pc = 0x133414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x133410u;
    // 0x133414: 0xae120028  sw          $s2, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x133410u, 0x133418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x133418u;
label_133418:
    // 0x133418: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x133418u;
    {
        const bool branch_taken_0x133418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133418u;
        // 0x13341c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x133418) {
            ctx->pc = 0x13342Cu;
            goto label_13342c;
        }
    }
    ctx->pc = 0x133420u;
label_133420:
    // 0x133420: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x133420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    // 0x133424: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x133424u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x133428: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x133428u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13342c:
    // 0x13342c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x13342cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x133430: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x133430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x133434: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x133434u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x133438: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x133438u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x13343c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x13343cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x133440: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x133440u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x133444: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x133444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133448: 0x3e00008  jr          $ra
    ctx->pc = 0x133448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13344Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133448u;
        // 0x13344c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133450u;
}
