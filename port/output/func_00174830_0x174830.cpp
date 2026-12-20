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

// Function: func_00174830
// Address: 0x174830 - 0x174bb0
void func_00174830_0x174830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00174830_0x174830");
#endif

    switch (ctx->pc) {
        case 0x17489cu: goto label_17489c;
        case 0x1748b0u: goto label_1748b0;
        case 0x1748d8u: goto label_1748d8;
        case 0x1748f4u: goto label_1748f4;
        case 0x174910u: goto label_174910;
        case 0x174920u: goto label_174920;
        case 0x174958u: goto label_174958;
        case 0x174970u: goto label_174970;
        case 0x174990u: goto label_174990;
        case 0x1749c0u: goto label_1749c0;
        case 0x174a3cu: goto label_174a3c;
        case 0x174a48u: goto label_174a48;
        case 0x174a54u: goto label_174a54;
        case 0x174a64u: goto label_174a64;
        case 0x174a74u: goto label_174a74;
        case 0x174a84u: goto label_174a84;
        case 0x174a94u: goto label_174a94;
        case 0x174aa4u: goto label_174aa4;
        case 0x174ab4u: goto label_174ab4;
        case 0x174abcu: goto label_174abc;
        case 0x174ad8u: goto label_174ad8;
        case 0x174b00u: goto label_174b00;
        case 0x174b08u: goto label_174b08;
        case 0x174b68u: goto label_174b68;
        case 0x174b8cu: goto label_174b8c;
        default: break;
    }

    ctx->pc = 0x174830u;

    // 0x174830: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x174830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x174834: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x174834u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x174838: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x174838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x17483c: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x17483cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x174840: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x174840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x174844: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x174844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x174848: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x174848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x17484c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x17484cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x174850: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x174850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x174854: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x174854u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174858: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x174858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x17485c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x17485cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x174860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x174864: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x174864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x174868: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x174868u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
    // 0x17486c: 0x8e880000  lw          $t0, 0x0($s4)
    ctx->pc = 0x17486cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x174870: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x174870u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
    // 0x174874: 0x26500028  addiu       $s0, $s2, 0x28
    ctx->pc = 0x174874u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    // 0x174878: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x174878u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x17487c: 0xa6470004  sh          $a3, 0x4($s2)
    ctx->pc = 0x17487cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x174880: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x174880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x174884: 0xa6480000  sh          $t0, 0x0($s2)
    ctx->pc = 0x174884u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x174888: 0xae460020  sw          $a2, 0x20($s2)
    ctx->pc = 0x174888u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 6));
    // 0x17488c: 0x26510034  addiu       $s1, $s2, 0x34
    ctx->pc = 0x17488cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 52));
    // 0x174890: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x174890u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
    // 0x174894: 0xc08e222  jal         func_238888
    ctx->pc = 0x174894u;
    SET_GPR_U32(ctx, 31, 0x17489Cu);
    ctx->pc = 0x174898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174894u;
    // 0x174898: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x174894u, 0x17489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17489Cu;
label_17489c:
    // 0x17489c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x17489cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1748a0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1748a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1748a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1748a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1748a8: 0xc08e222  jal         func_238888
    ctx->pc = 0x1748A8u;
    SET_GPR_U32(ctx, 31, 0x1748B0u);
    ctx->pc = 0x1748ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748A8u;
    // 0x1748ac: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x1748A8u, 0x1748B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748B0u;
label_1748b0:
    // 0x1748b0: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x1748b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1748b4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1748b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x1748b8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1748b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1748bc: 0x246307e0  addiu       $v1, $v1, 0x7E0
    ctx->pc = 0x1748bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2016));
    // 0x1748c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1748c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1748c4: 0xae440018  sw          $a0, 0x18($s2)
    ctx->pc = 0x1748c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 4));
    // 0x1748c8: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x1748c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1748cc: 0xae430020  sw          $v1, 0x20($s2)
    ctx->pc = 0x1748ccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 3));
    // 0x1748d0: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1748D0u;
    SET_GPR_U32(ctx, 31, 0x1748D8u);
    ctx->pc = 0x1748D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748D0u;
    // 0x1748d4: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1748D0u, 0x1748D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748D8u;
label_1748d8:
    // 0x1748d8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x1748d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1748dc: 0xae420028  sw          $v0, 0x28($s2)
    ctx->pc = 0x1748dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    // 0x1748e0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x1748e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x1748e4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x1748e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x1748e8: 0x8e900008  lw          $s0, 0x8($s4)
    ctx->pc = 0x1748e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x1748ec: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x1748ECu;
    SET_GPR_U32(ctx, 31, 0x1748F4u);
    ctx->pc = 0x1748F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1748ECu;
    // 0x1748f0: 0x102080  sll         $a0, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x1748ECu, 0x1748F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1748F4u;
label_1748f4:
    // 0x1748f4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1748f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1748f8: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x1748f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x1748fc: 0xae300008  sw          $s0, 0x8($s1)
    ctx->pc = 0x1748fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 16));
    // 0x174900: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x174900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x174904: 0xae430040  sw          $v1, 0x40($s2)
    ctx->pc = 0x174904u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 3));
    // 0x174908: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x174908u;
    SET_GPR_U32(ctx, 31, 0x174910u);
    ctx->pc = 0x17490Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174908u;
    // 0x17490c: 0xae420034  sw          $v0, 0x34($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x174908u, 0x174910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174910u;
label_174910:
    // 0x174910: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x174910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174914: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x174914u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174918: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x174918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x17491c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x17491cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_174920:
    // 0x174920: 0x0  nop
    ctx->pc = 0x174920u;
    // NOP
    // 0x174924: 0x0  nop
    ctx->pc = 0x174924u;
    // NOP
    // 0x174928: 0x0  nop
    ctx->pc = 0x174928u;
    // NOP
    // 0x17492c: 0x0  nop
    ctx->pc = 0x17492cu;
    // NOP
    // 0x174930: 0x0  nop
    ctx->pc = 0x174930u;
    // NOP
    // 0x174934: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174934u;
    {
        const bool branch_taken_0x174934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x174938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174934u;
        // 0x174938: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174934) {
            ctx->pc = 0x174920u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_174920;
        }
    }
    ctx->pc = 0x17493Cu;
    // 0x17493c: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x17493cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x174940: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x174940u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174944: 0xae440024  sw          $a0, 0x24($s2)
    ctx->pc = 0x174944u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 4));
    // 0x174948: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x174948u;
    {
        const bool branch_taken_0x174948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17494Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174948u;
        // 0x17494c: 0xae400044  sw          $zero, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174948) {
            ctx->pc = 0x1749FCu;
            goto label_1749fc;
        }
    }
    ctx->pc = 0x174950u;
    // 0x174950: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x174950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x174954: 0x0  nop
    ctx->pc = 0x174954u;
    // NOP
label_174958:
    // 0x174958: 0x8e510014  lw          $s1, 0x14($s2)
    ctx->pc = 0x174958u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x17495c: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x17495cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x174960: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x174960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x174964: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x174964u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x174968: 0xc04f5a2  jal         func_13D688
    ctx->pc = 0x174968u;
    SET_GPR_U32(ctx, 31, 0x174970u);
    ctx->pc = 0x17496Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174968u;
    // 0x17496c: 0x2028021  addu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D688u, 0x174968u, 0x174970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174970u;
label_174970:
    // 0x174970: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x174970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x174974: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x174974u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174978: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x174978u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x17497c: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x17497Cu;
    {
        const bool branch_taken_0x17497c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x174980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17497Cu;
        // 0x174980: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17497c) {
            ctx->pc = 0x1749ACu;
            goto label_1749ac;
        }
    }
    ctx->pc = 0x174984u;
    // 0x174984: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x174984u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174988: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x174988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x17498c: 0x0  nop
    ctx->pc = 0x17498cu;
    // NOP
label_174990:
    // 0x174990: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x174990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x174994: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x174994u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x174998: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x174998u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x17499c: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x17499cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x1749a0: 0x0  nop
    ctx->pc = 0x1749a0u;
    // NOP
    // 0x1749a4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1749A4u;
    {
        const bool branch_taken_0x1749a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1749A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1749A4u;
        // 0x1749a8: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1749a4) {
            ctx->pc = 0x174990u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_174990;
        }
    }
    ctx->pc = 0x1749ACu;
label_1749ac:
    // 0x1749ac: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x1749acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x1749b0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1749B0u;
    {
        const bool branch_taken_0x1749b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1749B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1749B0u;
        // 0x1749b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1749b0) {
            ctx->pc = 0x1749E8u;
            goto label_1749e8;
        }
    }
    ctx->pc = 0x1749B8u;
    // 0x1749b8: 0x8e470024  lw          $a3, 0x24($s2)
    ctx->pc = 0x1749b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x1749bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1749bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1749c0:
    // 0x1749c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1749c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1749c4: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1749c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1749c8: 0x2622018  mult        $a0, $s3, $v0
    ctx->pc = 0x1749c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1749cc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1749ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1749d0: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x1749d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1749d4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1749d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1749d8: 0xa6202b  sltu        $a0, $a1, $a2
    ctx->pc = 0x1749d8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1749dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1749dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1749e0: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1749E0u;
    {
        const bool branch_taken_0x1749e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1749E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1749E0u;
        // 0x1749e4: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1749e0) {
            ctx->pc = 0x1749C0u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1749c0;
        }
    }
    ctx->pc = 0x1749E8u;
label_1749e8:
    // 0x1749e8: 0x8e420040  lw          $v0, 0x40($s2)
    ctx->pc = 0x1749e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x1749ec: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1749ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1749f0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1749f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1749f4: 0x5440ffd8  bnel        $v0, $zero, . + 4 + (-0x28 << 2)
    ctx->pc = 0x1749F4u;
    {
        const bool branch_taken_0x1749f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1749f4) {
            ctx->pc = 0x1749F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1749F4u;
            // 0x1749f8: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
            ctx->in_delay_slot = false;
            ctx->pc = 0x174958u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_174958;
        }
    }
    ctx->pc = 0x1749FCu;
label_1749fc:
    // 0x1749fc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1749fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x174a00: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x174a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x174a04: 0xae4300c8  sw          $v1, 0xC8($s2)
    ctx->pc = 0x174a04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 200), GPR_U32(ctx, 3));
    // 0x174a08: 0x2442e2d0  addiu       $v0, $v0, -0x1D30
    ctx->pc = 0x174a08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959824));
    // 0x174a0c: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x174a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x174a10: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x174a10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x174a14: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x174a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
    // 0x174a18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x174a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174a1c: 0xac72c4ac  sw          $s2, -0x3B54($v1)
    ctx->pc = 0x174a1cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x29C4ACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C4ACu, _value); } while (0);
    // 0x174a20: 0xae4200d0  sw          $v0, 0xD0($s2)
    ctx->pc = 0x174a20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 208), GPR_U32(ctx, 2));
    // 0x174a24: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x174a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x174a28: 0xae4000d4  sw          $zero, 0xD4($s2)
    ctx->pc = 0x174a28u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 212), GPR_U32(ctx, 0));
    // 0x174a2c: 0xae4200cc  sw          $v0, 0xCC($s2)
    ctx->pc = 0x174a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 204), GPR_U32(ctx, 2));
    // 0x174a30: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x174a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x174a34: 0xc09af78  jal         func_26BDE0
    ctx->pc = 0x174A34u;
    SET_GPR_U32(ctx, 31, 0x174A3Cu);
    ctx->pc = 0x174A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A34u;
    // 0x174a38: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BDE0u, 0x174A34u, 0x174A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A3Cu;
label_174a3c:
    // 0x174a3c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x174a3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174a40: 0xc09b1ca  jal         func_26C728
    ctx->pc = 0x174A40u;
    SET_GPR_U32(ctx, 31, 0x174A48u);
    ctx->pc = 0x174A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A40u;
    // 0x174a44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C728u, 0x174A40u, 0x174A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A48u;
label_174a48:
    // 0x174a48: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x174a48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x174a4c: 0xc09b1ca  jal         func_26C728
    ctx->pc = 0x174A4Cu;
    SET_GPR_U32(ctx, 31, 0x174A54u);
    ctx->pc = 0x174A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A4Cu;
    // 0x174a50: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26C728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26C728u, 0x174A4Cu, 0x174A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A54u;
label_174a54:
    // 0x174a54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x174a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x174a58: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x174a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174a5c: 0xc09af68  jal         func_26BDA0
    ctx->pc = 0x174A5Cu;
    SET_GPR_U32(ctx, 31, 0x174A64u);
    ctx->pc = 0x174A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A5Cu;
    // 0x174a60: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BDA0u, 0x174A5Cu, 0x174A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A64u;
label_174a64:
    // 0x174a64: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x174a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x174a68: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x174a68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174a6c: 0xc09af68  jal         func_26BDA0
    ctx->pc = 0x174A6Cu;
    SET_GPR_U32(ctx, 31, 0x174A74u);
    ctx->pc = 0x174A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A6Cu;
    // 0x174a70: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BDA0u, 0x174A6Cu, 0x174A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A74u;
label_174a74:
    // 0x174a74: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x174a74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x174a78: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x174a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174a7c: 0xc09af68  jal         func_26BDA0
    ctx->pc = 0x174A7Cu;
    SET_GPR_U32(ctx, 31, 0x174A84u);
    ctx->pc = 0x174A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A7Cu;
    // 0x174a80: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BDA0u, 0x174A7Cu, 0x174A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A84u;
label_174a84:
    // 0x174a84: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x174a84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x174a88: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x174a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174a8c: 0xc09af68  jal         func_26BDA0
    ctx->pc = 0x174A8Cu;
    SET_GPR_U32(ctx, 31, 0x174A94u);
    ctx->pc = 0x174A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A8Cu;
    // 0x174a90: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BDA0u, 0x174A8Cu, 0x174A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174A94u;
label_174a94:
    // 0x174a94: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x174a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x174a98: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x174a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174a9c: 0xc09af68  jal         func_26BDA0
    ctx->pc = 0x174A9Cu;
    SET_GPR_U32(ctx, 31, 0x174AA4u);
    ctx->pc = 0x174AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174A9Cu;
    // 0x174aa0: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BDA0u, 0x174A9Cu, 0x174AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174AA4u;
label_174aa4:
    // 0x174aa4: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x174aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x174aa8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x174aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x174aac: 0xc09af68  jal         func_26BDA0
    ctx->pc = 0x174AACu;
    SET_GPR_U32(ctx, 31, 0x174AB4u);
    ctx->pc = 0x174AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174AACu;
    // 0x174ab0: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BDA0u, 0x174AACu, 0x174AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174AB4u;
label_174ab4:
    // 0x174ab4: 0xc05d1b6  jal         func_1746D8
    ctx->pc = 0x174AB4u;
    SET_GPR_U32(ctx, 31, 0x174ABCu);
    ctx->pc = 0x174AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174AB4u;
    // 0x174ab8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1746D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1746D8u, 0x174AB4u, 0x174ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174ABCu;
label_174abc:
    // 0x174abc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x174abcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x174ac0: 0x24031f40  addiu       $v1, $zero, 0x1F40
    ctx->pc = 0x174ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8000));
    // 0x174ac4: 0x24444f18  addiu       $a0, $v0, 0x4F18
    ctx->pc = 0x174ac4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 20248));
    // 0x174ac8: 0xac434f18  sw          $v1, 0x4F18($v0)
    ctx->pc = 0x174ac8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x334F18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x334F18u, _value); } while (0);
    // 0x174acc: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x174accu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x334F1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x334F1Cu, _value); } while (0);
    // 0x174ad0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x174ad0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174ad4: 0x0  nop
    ctx->pc = 0x174ad4u;
    // NOP
label_174ad8:
    // 0x174ad8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x174ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x174adc: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x174adcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x174ae0: 0x24424f20  addiu       $v0, $v0, 0x4F20
    ctx->pc = 0x174ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20256));
    // 0x174ae4: 0x24040400  addiu       $a0, $zero, 0x400
    ctx->pc = 0x174ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x174ae8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x174ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x174aec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x174aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x174af0: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x174af0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x174af4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x174AF4u;
    {
        const bool branch_taken_0x174af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174AF4u;
        // 0x174af8: 0xac640000  sw          $a0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174af4) {
            ctx->pc = 0x174AD8u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_174ad8;
        }
    }
    ctx->pc = 0x174AFCu;
    // 0x174afc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x174afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_174b00:
    // 0x174b00: 0xc09af4a  jal         func_26BD28
    ctx->pc = 0x174B00u;
    SET_GPR_U32(ctx, 31, 0x174B08u);
    ctx->pc = 0x174B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x174B00u;
    // 0x174b04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26BD28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26BD28u, 0x174B00u, 0x174B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174B08u;
label_174b08:
    // 0x174b08: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x174b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x174b0c: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x174b0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x174b10: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x174b10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x174b14: 0x248449b0  addiu       $a0, $a0, 0x49B0
    ctx->pc = 0x174b14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 18864));
    // 0x174b18: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x174b18u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x174b1c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x174b1cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x174b20: 0x3c080033  lui         $t0, 0x33
    ctx->pc = 0x174b20u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)51 << 16));
    // 0x174b24: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x174b24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x174b28: 0x25074e98  addiu       $a3, $t0, 0x4E98
    ctx->pc = 0x174b28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 20120));
    // 0x174b2c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x174b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x174b30: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x174b30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x174b34: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x174b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x174b38: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x174b38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x174b3c: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x174b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b40: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x174b40u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x174b44: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x174b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x174b48: 0x2a02000f  slti        $v0, $s0, 0xF
    ctx->pc = 0x174b48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)15) ? 1 : 0);
    // 0x174b4c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x174b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x174b50: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x174B50u;
    {
        const bool branch_taken_0x174b50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B50u;
        // 0x174b54: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174b50) {
            ctx->pc = 0x174B00u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_174b00;
        }
    }
    ctx->pc = 0x174B58u;
    // 0x174b58: 0x3c0145fa  lui         $at, 0x45FA
    ctx->pc = 0x174b58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17914 << 16));
    // 0x174b5c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x174b5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x174b60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x174b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b64: 0xe4e0003c  swc1        $f0, 0x3C($a3)
    ctx->pc = 0x174b64u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 60), bits); }
label_174b68:
    // 0x174b68: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x174b68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x174b6c: 0x25034e98  addiu       $v1, $t0, 0x4E98
    ctx->pc = 0x174b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 20120));
    // 0x174b70: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x174b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x174b74: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x174b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x174b78: 0x28820010  slti        $v0, $a0, 0x10
    ctx->pc = 0x174b78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x174b7c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x174B7Cu;
    {
        const bool branch_taken_0x174b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x174B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174B7Cu;
        // 0x174b80: 0xac600040  sw          $zero, 0x40($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x174b7c) {
            ctx->pc = 0x174B68u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_174b68;
        }
    }
    ctx->pc = 0x174B84u;
    // 0x174b84: 0xc05ccf0  jal         func_1733C0
    ctx->pc = 0x174B84u;
    SET_GPR_U32(ctx, 31, 0x174B8Cu);
    ctx->pc = 0x1733C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1733C0u, 0x174B84u, 0x174B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x174B8Cu;
label_174b8c:
    // 0x174b8c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x174b8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x174b90: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x174b90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x174b94: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x174b94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x174b98: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x174b98u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x174b9c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x174b9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x174ba0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x174ba0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x174ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x174ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x174ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x174BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x174BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x174BA8u;
        // 0x174bac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x174BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x174BB0u;
}
