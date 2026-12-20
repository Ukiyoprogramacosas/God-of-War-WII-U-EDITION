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

// Function: func_00157458
// Address: 0x157458 - 0x157680
void func_00157458_0x157458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00157458_0x157458");
#endif

    switch (ctx->pc) {
        case 0x1574c4u: goto label_1574c4;
        case 0x1574d8u: goto label_1574d8;
        case 0x157500u: goto label_157500;
        case 0x15751cu: goto label_15751c;
        case 0x157538u: goto label_157538;
        case 0x157548u: goto label_157548;
        case 0x157580u: goto label_157580;
        case 0x157598u: goto label_157598;
        case 0x1575b8u: goto label_1575b8;
        case 0x1575e8u: goto label_1575e8;
        case 0x15765cu: goto label_15765c;
        default: break;
    }

    ctx->pc = 0x157458u;

    // 0x157458: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x157458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x15745c: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x15745cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x157460: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x157460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x157464: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x157464u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x157468: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x157468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x15746c: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x15746cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x157470: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x157470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x157474: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x157474u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x157478: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x157478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x15747c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x15747cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157480: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x157480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x157484: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x157484u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x157488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15748c: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x15748cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x157490: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x157490u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x157494: 0x8e880000  lw          $t0, 0x0($s4)
    ctx->pc = 0x157494u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x157498: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x157498u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x15749c: 0x26500028  addiu       $s0, $s2, 0x28
    ctx->pc = 0x15749cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    // 0x1574a0: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x1574a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x1574a4: 0xa6470004  sh          $a3, 0x4($s2)
    ctx->pc = 0x1574a4u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x1574a8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x1574a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x1574ac: 0xa6480000  sh          $t0, 0x0($s2)
    ctx->pc = 0x1574acu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x1574b0: 0xae460020  sw          $a2, 0x20($s2)
    ctx->pc = 0x1574b0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 6));
    // 0x1574b4: 0x26510034  addiu       $s1, $s2, 0x34
    ctx->pc = 0x1574b4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x1574b8: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x1574b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    // 0x1574bc: 0xc08e222  jal         func_238888
    ctx->pc = 0x1574BCu;
    SET_GPR_U32(ctx, 31, 0x1574C4u);
    ctx->pc = 0x1574C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1574BCu;
    // 0x1574c0: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1574BCu, 0x1574C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1574C4u;
label_1574c4:
    // 0x1574c4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1574c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1574c8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1574c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1574cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1574ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1574d0: 0xc08e222  jal         func_238888
    ctx->pc = 0x1574D0u;
    SET_GPR_U32(ctx, 31, 0x1574D8u);
    ctx->pc = 0x1574D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1574D0u;
    // 0x1574d4: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1574D0u, 0x1574D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1574D8u;
label_1574d8:
    // 0x1574d8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1574d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1574dc: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1574dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1574e0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1574e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1574e4: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x1574e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x1574e8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1574e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1574ec: 0xae440018  sw          $a0, 0x18($s2)
    ctx->pc = 0x1574ecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 4));
    // 0x1574f0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1574f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1574f4: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x1574f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x1574f8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1574F8u;
    SET_GPR_U32(ctx, 31, 0x157500u);
    ctx->pc = 0x1574FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1574F8u;
    // 0x1574fc: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1574F8u, 0x157500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157500u;
label_157500:
    // 0x157500: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x157500u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x157504: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x157504u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x157508: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x157508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x15750c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x15750cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x157510: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x157510u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x157514: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x157514u;
    SET_GPR_U32(ctx, 31, 0x15751Cu);
    ctx->pc = 0x157518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157514u;
    // 0x157518: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x157514u, 0x15751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15751Cu;
label_15751c:
    // 0x15751c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x15751cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x157520: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x157520u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x157524: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x157524u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x157528: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x157528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x15752c: 0xae430040  sw          $v1, 0x40($s2)
    ctx->pc = 0x15752cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 3));
    // 0x157530: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x157530u;
    SET_GPR_U32(ctx, 31, 0x157538u);
    ctx->pc = 0x157534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157530u;
    // 0x157534: 0xae420034  sw          $v0, 0x34($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x157530u, 0x157538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157538u;
label_157538:
    // 0x157538: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x157538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15753c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x15753cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157540: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x157540u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x157544: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x157544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_157548:
    // 0x157548: 0x0  nop
    ctx->pc = 0x157548u;
    // NOP
    // 0x15754c: 0x0  nop
    ctx->pc = 0x15754cu;
    // NOP
    // 0x157550: 0x0  nop
    ctx->pc = 0x157550u;
    // NOP
    // 0x157554: 0x0  nop
    ctx->pc = 0x157554u;
    // NOP
    // 0x157558: 0x0  nop
    ctx->pc = 0x157558u;
    // NOP
    // 0x15755c: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x15755Cu;
    {
        const bool branch_taken_0x15755c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x157560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15755Cu;
        // 0x157560: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15755c) {
            ctx->pc = 0x157548u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_157548;
        }
    }
    ctx->pc = 0x157564u;
    // 0x157564: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x157564u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x157568: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x157568u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15756c: 0xae440024  sw          $a0, 0x24($s2)
    ctx->pc = 0x15756cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 4));
    // 0x157570: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x157570u;
    {
        const bool branch_taken_0x157570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x157574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157570u;
        // 0x157574: 0xae400044  sw          $zero, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157570) {
            ctx->pc = 0x157624u;
            goto label_157624;
        }
    }
    ctx->pc = 0x157578u;
    // 0x157578: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x157578u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x15757c: 0x0  nop
    ctx->pc = 0x15757cu;
    // NOP
label_157580:
    // 0x157580: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x157580u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x157584: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x157584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x157588: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x157588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x15758c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x15758cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x157590: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x157590u;
    SET_GPR_U32(ctx, 31, 0x157598u);
    ctx->pc = 0x157594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157590u;
    // 0x157594: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x157590u, 0x157598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x157598u;
label_157598:
    // 0x157598: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x157598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x15759c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x15759cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1575a0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1575a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1575a4: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x1575A4u;
    {
        const bool branch_taken_0x1575a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1575A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575A4u;
        // 0x1575a8: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1575a4) {
            ctx->pc = 0x1575D4u;
            goto label_1575d4;
        }
    }
    ctx->pc = 0x1575ACu;
    // 0x1575ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1575acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1575b0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1575b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1575b4: 0x0  nop
    ctx->pc = 0x1575b4u;
    // NOP
label_1575b8:
    // 0x1575b8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1575b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1575bc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1575bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1575c0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1575c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x1575c4: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x1575c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1575c8: 0x0  nop
    ctx->pc = 0x1575c8u;
    // NOP
    // 0x1575cc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1575CCu;
    {
        const bool branch_taken_0x1575cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1575D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575CCu;
        // 0x1575d0: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1575cc) {
            ctx->pc = 0x1575B8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1575b8;
        }
    }
    ctx->pc = 0x1575D4u;
label_1575d4:
    // 0x1575d4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1575d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1575d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1575D8u;
    {
        const bool branch_taken_0x1575d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1575DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1575D8u;
        // 0x1575dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1575d8) {
            ctx->pc = 0x157610u;
            goto label_157610;
        }
    }
    ctx->pc = 0x1575E0u;
    // 0x1575e0: 0x8e470024  lw          $a3, 0x24($s2)
    ctx->pc = 0x1575e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1575e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1575e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1575e8:
    // 0x1575e8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1575e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1575ec: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1575ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1575f0: 0x2622018  mult        $a0, $s3, $v0
    ctx->pc = 0x1575f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1575f4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1575f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1575f8: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x1575f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1575fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1575fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x157600: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x157600u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x157604: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x157604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x157608: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x157608u;
    {
        const bool branch_taken_0x157608 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x15760Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157608u;
        // 0x15760c: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x157608) {
            ctx->pc = 0x1575E8u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1575e8;
        }
    }
    ctx->pc = 0x157610u;
label_157610:
    // 0x157610: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x157610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x157614: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x157614u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x157618: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x157618u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x15761c: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x15761Cu;
    {
        const bool branch_taken_0x15761c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x157620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15761Cu;
        // 0x157620: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x15761c) {
            ctx->pc = 0x157580u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_157580;
        }
    }
    ctx->pc = 0x157624u;
label_157624:
    // 0x157624: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x157624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x157628: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x157628u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x15762c: 0xae4300c8  sw          $v1, 0xC8($s2)
    ctx->pc = 0x15762cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 3));
    // 0x157630: 0x2442c008  addiu       $v0, $v0, -0x3FF8
    ctx->pc = 0x157630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950920));
    // 0x157634: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x157634u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x157638: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x157638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x15763c: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x15763cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x157640: 0xae4200d0  sw          $v0, 0xD0($s2)
    ctx->pc = 0x157640u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 2));
    // 0x157644: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x157644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x157648: 0xae4000d4  sw          $zero, 0xD4($s2)
    ctx->pc = 0x157648u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 0));
    // 0x15764c: 0xae4200cc  sw          $v0, 0xCC($s2)
    ctx->pc = 0x15764cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 2));
    // 0x157650: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x157650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x157654: 0xc04d7f0  jal         func_135FC0
    ctx->pc = 0x157654u;
    SET_GPR_U32(ctx, 31, 0x15765Cu);
    ctx->pc = 0x157658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x157654u;
    // 0x157658: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135FC0u, 0x157654u, 0x15765Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15765Cu;
label_15765c:
    // 0x15765c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x15765cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x157660: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x157660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x157664: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x157664u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x157668: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x157668u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x15766c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x15766cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x157670: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x157670u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x157674: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x157674u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x157678: 0x3e00008  jr          $ra
    ctx->pc = 0x157678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15767Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x157678u;
        // 0x15767c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x157678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x157680u;
}
