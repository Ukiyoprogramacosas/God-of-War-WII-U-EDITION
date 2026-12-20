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

// Function: func_001654E0
// Address: 0x1654e0 - 0x165728
void func_001654E0_0x1654e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001654E0_0x1654e0");
#endif

    switch (ctx->pc) {
        case 0x16554cu: goto label_16554c;
        case 0x165560u: goto label_165560;
        case 0x165588u: goto label_165588;
        case 0x1655a4u: goto label_1655a4;
        case 0x1655c0u: goto label_1655c0;
        case 0x1655d0u: goto label_1655d0;
        case 0x165608u: goto label_165608;
        case 0x165620u: goto label_165620;
        case 0x165640u: goto label_165640;
        case 0x165670u: goto label_165670;
        case 0x1656e4u: goto label_1656e4;
        default: break;
    }

    ctx->pc = 0x1654e0u;

    // 0x1654e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1654e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1654e4: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x1654e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x1654e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1654e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1654ec: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x1654ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x1654f0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1654f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1654f4: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x1654f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x1654f8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1654f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1654fc: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x1654fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x165500: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x165500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x165504: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x165504u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165508: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x165508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x16550c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x16550cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165510: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x165510u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x165514: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x165514u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x165518: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x165518u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x16551c: 0x8e880000  lw          $t0, 0x0($s4)
    ctx->pc = 0x16551cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x165520: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x165520u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x165524: 0x26500028  addiu       $s0, $s2, 0x28
    ctx->pc = 0x165524u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    // 0x165528: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x165528u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x16552c: 0xa6470004  sh          $a3, 0x4($s2)
    ctx->pc = 0x16552cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x165530: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x165530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x165534: 0xa6480000  sh          $t0, 0x0($s2)
    ctx->pc = 0x165534u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x165538: 0xae460020  sw          $a2, 0x20($s2)
    ctx->pc = 0x165538u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 6));
    // 0x16553c: 0x26510034  addiu       $s1, $s2, 0x34
    ctx->pc = 0x16553cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x165540: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x165540u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    // 0x165544: 0xc08e222  jal         func_238888
    ctx->pc = 0x165544u;
    SET_GPR_U32(ctx, 31, 0x16554Cu);
    ctx->pc = 0x165548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165544u;
    // 0x165548: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x165544u, 0x16554Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16554Cu;
label_16554c:
    // 0x16554c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x16554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x165550: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x165550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165554: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x165554u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165558: 0xc08e222  jal         func_238888
    ctx->pc = 0x165558u;
    SET_GPR_U32(ctx, 31, 0x165560u);
    ctx->pc = 0x16555Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165558u;
    // 0x16555c: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x165558u, 0x165560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165560u;
label_165560:
    // 0x165560: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x165560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x165564: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x165564u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x165568: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x165568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x16556c: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x16556cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x165570: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x165570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x165574: 0xae440018  sw          $a0, 0x18($s2)
    ctx->pc = 0x165574u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 4));
    // 0x165578: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x165578u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x16557c: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x16557cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x165580: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x165580u;
    SET_GPR_U32(ctx, 31, 0x165588u);
    ctx->pc = 0x165584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165580u;
    // 0x165584: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x165580u, 0x165588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165588u;
label_165588:
    // 0x165588: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x165588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16558c: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x16558cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x165590: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x165590u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x165594: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x165594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x165598: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x165598u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x16559c: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x16559Cu;
    SET_GPR_U32(ctx, 31, 0x1655A4u);
    ctx->pc = 0x1655A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16559Cu;
    // 0x1655a0: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x16559Cu, 0x1655A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655A4u;
label_1655a4:
    // 0x1655a4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1655a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1655a8: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1655a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x1655ac: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x1655acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x1655b0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x1655b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1655b4: 0xae430040  sw          $v1, 0x40($s2)
    ctx->pc = 0x1655b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 3));
    // 0x1655b8: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1655B8u;
    SET_GPR_U32(ctx, 31, 0x1655C0u);
    ctx->pc = 0x1655BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1655B8u;
    // 0x1655bc: 0xae420034  sw          $v0, 0x34($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1655B8u, 0x1655C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1655C0u;
label_1655c0:
    // 0x1655c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1655c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1655c4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1655c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1655c8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1655c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1655cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1655ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1655d0:
    // 0x1655d0: 0x0  nop
    ctx->pc = 0x1655d0u;
    // NOP
    // 0x1655d4: 0x0  nop
    ctx->pc = 0x1655d4u;
    // NOP
    // 0x1655d8: 0x0  nop
    ctx->pc = 0x1655d8u;
    // NOP
    // 0x1655dc: 0x0  nop
    ctx->pc = 0x1655dcu;
    // NOP
    // 0x1655e0: 0x0  nop
    ctx->pc = 0x1655e0u;
    // NOP
    // 0x1655e4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1655E4u;
    {
        const bool branch_taken_0x1655e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1655E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1655E4u;
        // 0x1655e8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1655e4) {
            ctx->pc = 0x1655D0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1655d0;
        }
    }
    ctx->pc = 0x1655ECu;
    // 0x1655ec: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x1655ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x1655f0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1655f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1655f4: 0xae440024  sw          $a0, 0x24($s2)
    ctx->pc = 0x1655f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 4));
    // 0x1655f8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1655F8u;
    {
        const bool branch_taken_0x1655f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1655FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1655F8u;
        // 0x1655fc: 0xae400044  sw          $zero, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1655f8) {
            ctx->pc = 0x1656ACu;
            goto label_1656ac;
        }
    }
    ctx->pc = 0x165600u;
    // 0x165600: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x165600u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x165604: 0x0  nop
    ctx->pc = 0x165604u;
    // NOP
label_165608:
    // 0x165608: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x165608u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x16560c: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x16560cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x165610: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x165610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x165614: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x165614u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x165618: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x165618u;
    SET_GPR_U32(ctx, 31, 0x165620u);
    ctx->pc = 0x16561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x165618u;
    // 0x16561c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x165618u, 0x165620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x165620u;
label_165620:
    // 0x165620: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x165620u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x165624: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x165624u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165628: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x165628u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x16562c: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x16562Cu;
    {
        const bool branch_taken_0x16562c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x165630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16562Cu;
        // 0x165630: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16562c) {
            ctx->pc = 0x16565Cu;
            goto label_16565c;
        }
    }
    ctx->pc = 0x165634u;
    // 0x165634: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x165634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165638: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x165638u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16563c: 0x0  nop
    ctx->pc = 0x16563cu;
    // NOP
label_165640:
    // 0x165640: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x165640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x165644: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x165644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x165648: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x165648u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x16564c: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x16564cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x165650: 0x0  nop
    ctx->pc = 0x165650u;
    // NOP
    // 0x165654: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x165654u;
    {
        const bool branch_taken_0x165654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x165658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165654u;
        // 0x165658: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165654) {
            ctx->pc = 0x165640u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_165640;
        }
    }
    ctx->pc = 0x16565Cu;
label_16565c:
    // 0x16565c: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x16565cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x165660: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x165660u;
    {
        const bool branch_taken_0x165660 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x165664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165660u;
        // 0x165664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165660) {
            ctx->pc = 0x165698u;
            goto label_165698;
        }
    }
    ctx->pc = 0x165668u;
    // 0x165668: 0x8e470024  lw          $a3, 0x24($s2)
    ctx->pc = 0x165668u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x16566c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x16566cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_165670:
    // 0x165670: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x165670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x165674: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x165674u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x165678: 0x2622018  mult        $a0, $s3, $v0
    ctx->pc = 0x165678u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x16567c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x16567cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x165680: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x165680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x165684: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x165684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x165688: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x165688u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x16568c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x165690: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x165690u;
    {
        const bool branch_taken_0x165690 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x165694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165690u;
        // 0x165694: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x165690) {
            ctx->pc = 0x165670u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_165670;
        }
    }
    ctx->pc = 0x165698u;
label_165698:
    // 0x165698: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x165698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x16569c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x16569cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1656a0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1656a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1656a4: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1656A4u;
    {
        const bool branch_taken_0x1656a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1656A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1656A4u;
        // 0x1656a8: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1656a4) {
            ctx->pc = 0x165608u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_165608;
        }
    }
    ctx->pc = 0x1656ACu;
label_1656ac:
    // 0x1656ac: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1656acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1656b0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1656b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1656b4: 0xae4300c8  sw          $v1, 0xC8($s2)
    ctx->pc = 0x1656b4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 3));
    // 0x1656b8: 0x2442b428  addiu       $v0, $v0, -0x4BD8
    ctx->pc = 0x1656b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947880));
    // 0x1656bc: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x1656bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x1656c0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1656c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1656c4: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x1656c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x1656c8: 0xae4200d0  sw          $v0, 0xD0($s2)
    ctx->pc = 0x1656c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 2));
    // 0x1656cc: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x1656ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x1656d0: 0xae4000d4  sw          $zero, 0xD4($s2)
    ctx->pc = 0x1656d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 0));
    // 0x1656d4: 0xae4200cc  sw          $v0, 0xCC($s2)
    ctx->pc = 0x1656d4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 2));
    // 0x1656d8: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x1656d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x1656dc: 0xc04d7f0  jal         func_135FC0
    ctx->pc = 0x1656DCu;
    SET_GPR_U32(ctx, 31, 0x1656E4u);
    ctx->pc = 0x1656E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1656DCu;
    // 0x1656e0: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x135FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x135FC0u, 0x1656DCu, 0x1656E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1656E4u;
label_1656e4:
    // 0x1656e4: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1656e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x1656e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1656e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1656ec: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1656ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1656f0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x1656f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x1656f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1656f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1656f8: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1656f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1656fc: 0xe4404a50  swc1        $f0, 0x4A50($v0)
    ctx->pc = 0x1656fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x334A50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x334A50u, _value); } while (0); }
    // 0x165700: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x165700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x165704: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x165704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x165708: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x165708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x16570c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x16570cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x165710: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x165710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x165714: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x165714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x165718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x165718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16571c: 0xe4614a54  swc1        $f1, 0x4A54($v1)
    ctx->pc = 0x16571cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x334A54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x334A54u, _value); } while (0); }
    // 0x165720: 0x3e00008  jr          $ra
    ctx->pc = 0x165720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x165724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x165720u;
        // 0x165724: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x165720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x165728u;
}
