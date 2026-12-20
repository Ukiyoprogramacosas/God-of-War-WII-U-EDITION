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

// Function: func_002653D0
// Address: 0x2653d0 - 0x265610
void func_002653D0_0x2653d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002653D0_0x2653d0");
#endif

    switch (ctx->pc) {
        case 0x2653d0u: goto label_2653d0;
        case 0x2653d4u: goto label_2653d4;
        case 0x2653d8u: goto label_2653d8;
        case 0x2653dcu: goto label_2653dc;
        case 0x2653e0u: goto label_2653e0;
        case 0x2653e4u: goto label_2653e4;
        case 0x2653e8u: goto label_2653e8;
        case 0x2653ecu: goto label_2653ec;
        case 0x2653f0u: goto label_2653f0;
        case 0x2653f4u: goto label_2653f4;
        case 0x2653f8u: goto label_2653f8;
        case 0x2653fcu: goto label_2653fc;
        case 0x265400u: goto label_265400;
        case 0x265404u: goto label_265404;
        case 0x265408u: goto label_265408;
        case 0x26540cu: goto label_26540c;
        case 0x265410u: goto label_265410;
        case 0x265414u: goto label_265414;
        case 0x265418u: goto label_265418;
        case 0x26541cu: goto label_26541c;
        case 0x265420u: goto label_265420;
        case 0x265424u: goto label_265424;
        case 0x265428u: goto label_265428;
        case 0x26542cu: goto label_26542c;
        case 0x265430u: goto label_265430;
        case 0x265434u: goto label_265434;
        case 0x265438u: goto label_265438;
        case 0x26543cu: goto label_26543c;
        case 0x265440u: goto label_265440;
        case 0x265444u: goto label_265444;
        case 0x265448u: goto label_265448;
        case 0x26544cu: goto label_26544c;
        case 0x265450u: goto label_265450;
        case 0x265454u: goto label_265454;
        case 0x265458u: goto label_265458;
        case 0x26545cu: goto label_26545c;
        case 0x265460u: goto label_265460;
        case 0x265464u: goto label_265464;
        case 0x265468u: goto label_265468;
        case 0x26546cu: goto label_26546c;
        case 0x265470u: goto label_265470;
        case 0x265474u: goto label_265474;
        case 0x265478u: goto label_265478;
        case 0x26547cu: goto label_26547c;
        case 0x265480u: goto label_265480;
        case 0x265484u: goto label_265484;
        case 0x265488u: goto label_265488;
        case 0x26548cu: goto label_26548c;
        case 0x265490u: goto label_265490;
        case 0x265494u: goto label_265494;
        case 0x265498u: goto label_265498;
        case 0x26549cu: goto label_26549c;
        case 0x2654a0u: goto label_2654a0;
        case 0x2654a4u: goto label_2654a4;
        case 0x2654a8u: goto label_2654a8;
        case 0x2654acu: goto label_2654ac;
        case 0x2654b0u: goto label_2654b0;
        case 0x2654b4u: goto label_2654b4;
        case 0x2654b8u: goto label_2654b8;
        case 0x2654bcu: goto label_2654bc;
        case 0x2654c0u: goto label_2654c0;
        case 0x2654c4u: goto label_2654c4;
        case 0x2654c8u: goto label_2654c8;
        case 0x2654ccu: goto label_2654cc;
        case 0x2654d0u: goto label_2654d0;
        case 0x2654d4u: goto label_2654d4;
        case 0x2654d8u: goto label_2654d8;
        case 0x2654dcu: goto label_2654dc;
        case 0x2654e0u: goto label_2654e0;
        case 0x2654e4u: goto label_2654e4;
        case 0x2654e8u: goto label_2654e8;
        case 0x2654ecu: goto label_2654ec;
        case 0x2654f0u: goto label_2654f0;
        case 0x2654f4u: goto label_2654f4;
        case 0x2654f8u: goto label_2654f8;
        case 0x2654fcu: goto label_2654fc;
        case 0x265500u: goto label_265500;
        case 0x265504u: goto label_265504;
        case 0x265508u: goto label_265508;
        case 0x26550cu: goto label_26550c;
        case 0x265510u: goto label_265510;
        case 0x265514u: goto label_265514;
        case 0x265518u: goto label_265518;
        case 0x26551cu: goto label_26551c;
        case 0x265520u: goto label_265520;
        case 0x265524u: goto label_265524;
        case 0x265528u: goto label_265528;
        case 0x26552cu: goto label_26552c;
        case 0x265530u: goto label_265530;
        case 0x265534u: goto label_265534;
        case 0x265538u: goto label_265538;
        case 0x26553cu: goto label_26553c;
        case 0x265540u: goto label_265540;
        case 0x265544u: goto label_265544;
        case 0x265548u: goto label_265548;
        case 0x26554cu: goto label_26554c;
        case 0x265550u: goto label_265550;
        case 0x265554u: goto label_265554;
        case 0x265558u: goto label_265558;
        case 0x26555cu: goto label_26555c;
        case 0x265560u: goto label_265560;
        case 0x265564u: goto label_265564;
        case 0x265568u: goto label_265568;
        case 0x26556cu: goto label_26556c;
        case 0x265570u: goto label_265570;
        case 0x265574u: goto label_265574;
        case 0x265578u: goto label_265578;
        case 0x26557cu: goto label_26557c;
        case 0x265580u: goto label_265580;
        case 0x265584u: goto label_265584;
        case 0x265588u: goto label_265588;
        case 0x26558cu: goto label_26558c;
        case 0x265590u: goto label_265590;
        case 0x265594u: goto label_265594;
        case 0x265598u: goto label_265598;
        case 0x26559cu: goto label_26559c;
        case 0x2655a0u: goto label_2655a0;
        case 0x2655a4u: goto label_2655a4;
        case 0x2655a8u: goto label_2655a8;
        case 0x2655acu: goto label_2655ac;
        case 0x2655b0u: goto label_2655b0;
        case 0x2655b4u: goto label_2655b4;
        case 0x2655b8u: goto label_2655b8;
        case 0x2655bcu: goto label_2655bc;
        case 0x2655c0u: goto label_2655c0;
        case 0x2655c4u: goto label_2655c4;
        case 0x2655c8u: goto label_2655c8;
        case 0x2655ccu: goto label_2655cc;
        case 0x2655d0u: goto label_2655d0;
        case 0x2655d4u: goto label_2655d4;
        case 0x2655d8u: goto label_2655d8;
        case 0x2655dcu: goto label_2655dc;
        case 0x2655e0u: goto label_2655e0;
        case 0x2655e4u: goto label_2655e4;
        case 0x2655e8u: goto label_2655e8;
        case 0x2655ecu: goto label_2655ec;
        case 0x2655f0u: goto label_2655f0;
        case 0x2655f4u: goto label_2655f4;
        case 0x2655f8u: goto label_2655f8;
        case 0x2655fcu: goto label_2655fc;
        case 0x265600u: goto label_265600;
        case 0x265604u: goto label_265604;
        case 0x265608u: goto label_265608;
        case 0x26560cu: goto label_26560c;
        default: break;
    }

    ctx->pc = 0x2653d0u;

label_2653d0:
    // 0x2653d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2653d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_2653d4:
    // 0x2653d4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2653d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2653d8:
    // 0x2653d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2653d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_2653dc:
    // 0x2653dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2653dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_2653e0:
    // 0x2653e0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2653e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2653e4:
    // 0x2653e4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2653e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_2653e8:
    // 0x2653e8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2653e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2653ec:
    // 0x2653ec: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2653ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_2653f0:
    // 0x2653f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2653f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_2653f4:
    // 0x2653f4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2653f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2653f8:
    // 0x2653f8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2653f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_2653fc:
    // 0x2653fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2653fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_265400:
    // 0x265400: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x265400u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_265404:
    // 0x265404: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x265404u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_265408:
    // 0x265408: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
label_26540c:
    if (ctx->pc == 0x26540Cu) {
        ctx->pc = 0x26540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265408u;
        // 0x26540c: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265410u;
        goto label_265410;
    }
    ctx->pc = 0x265408u;
    {
        const bool branch_taken_0x265408 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26540Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265408u;
        // 0x26540c: 0x24b20004  addiu       $s2, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265408) {
            ctx->pc = 0x265434u;
            goto label_265434;
        }
    }
    ctx->pc = 0x265410u;
label_265410:
    // 0x265410: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x265410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_265414:
    // 0x265414: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x265414u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265418:
    // 0x265418: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x265418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26541c:
    // 0x26541c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26541cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265420:
    // 0x265420: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265424:
    // 0x265424: 0x40f809  jalr        $v0
label_265428:
    if (ctx->pc == 0x265428u) {
        ctx->pc = 0x265428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265424u;
        // 0x265428: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26542Cu;
        goto label_26542c;
    }
    ctx->pc = 0x265424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26542Cu);
        ctx->pc = 0x265428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265424u;
        // 0x265428: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265424u, 0x26542Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26542Cu;
label_26542c:
    // 0x26542c: 0x1000006e  b           . + 4 + (0x6E << 2)
label_265430:
    if (ctx->pc == 0x265430u) {
        ctx->pc = 0x265430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26542Cu;
        // 0x265430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265434u;
        goto label_265434;
    }
    ctx->pc = 0x26542Cu;
    {
        const bool branch_taken_0x26542c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26542Cu;
        // 0x265430: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26542c) {
            ctx->pc = 0x2655E8u;
            goto label_2655e8;
        }
    }
    ctx->pc = 0x265434u;
label_265434:
    // 0x265434: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x265434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_265438:
    // 0x265438: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
label_26543c:
    if (ctx->pc == 0x26543Cu) {
        ctx->pc = 0x26543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265438u;
        // 0x26543c: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265440u;
        goto label_265440;
    }
    ctx->pc = 0x265438u;
    {
        const bool branch_taken_0x265438 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265438u;
        // 0x26543c: 0x240203f9  addiu       $v0, $zero, 0x3F9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1017));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265438) {
            ctx->pc = 0x26548Cu;
            goto label_26548c;
        }
    }
    ctx->pc = 0x265440u;
label_265440:
    // 0x265440: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x265440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_265444:
    // 0x265444: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
label_265448:
    if (ctx->pc == 0x265448u) {
        ctx->pc = 0x265448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265444u;
        // 0x265448: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26544Cu;
        goto label_26544c;
    }
    ctx->pc = 0x265444u;
    {
        const bool branch_taken_0x265444 = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x265448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265444u;
        // 0x265448: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265444) {
            ctx->pc = 0x26545Cu;
            goto label_26545c;
        }
    }
    ctx->pc = 0x26544Cu;
label_26544c:
    // 0x26544c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x26544cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_265450:
    // 0x265450: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x265450u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_265454:
    // 0x265454: 0x10000006  b           . + 4 + (0x6 << 2)
label_265458:
    if (ctx->pc == 0x265458u) {
        ctx->pc = 0x26545Cu;
        goto label_26545c;
    }
    ctx->pc = 0x265454u;
    {
        const bool branch_taken_0x265454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x265454) {
            ctx->pc = 0x265470u;
            goto label_265470;
        }
    }
    ctx->pc = 0x26545Cu;
label_26545c:
    // 0x26545c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x26545cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_265460:
    // 0x265460: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x265460u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_265464:
    // 0x265464: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x265464u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_265468:
    // 0x265468: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x265468u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_26546c:
    // 0x26546c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x26546cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_265470:
    // 0x265470: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x265470u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_265474:
    // 0x265474: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x265474u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_265478:
    // 0x265478: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x265478u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[12]);
label_26547c:
    // 0x26547c: 0xc083d50  jal         func_20F540
label_265480:
    if (ctx->pc == 0x265480u) {
        ctx->pc = 0x265480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26547Cu;
        // 0x265480: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265484u;
        goto label_265484;
    }
    ctx->pc = 0x26547Cu;
    SET_GPR_U32(ctx, 31, 0x265484u);
    ctx->pc = 0x265480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26547Cu;
    // 0x265480: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F540u, 0x26547Cu, 0x265484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265484u;
label_265484:
    // 0x265484: 0x10000058  b           . + 4 + (0x58 << 2)
label_265488:
    if (ctx->pc == 0x265488u) {
        ctx->pc = 0x265488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265484u;
        // 0x265488: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26548Cu;
        goto label_26548c;
    }
    ctx->pc = 0x265484u;
    {
        const bool branch_taken_0x265484 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265484u;
        // 0x265488: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265484) {
            ctx->pc = 0x2655E8u;
            goto label_2655e8;
        }
    }
    ctx->pc = 0x26548Cu;
label_26548c:
    // 0x26548c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
label_265490:
    if (ctx->pc == 0x265490u) {
        ctx->pc = 0x265490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26548Cu;
        // 0x265490: 0x2402040c  addiu       $v0, $zero, 0x40C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265494u;
        goto label_265494;
    }
    ctx->pc = 0x26548Cu;
    {
        const bool branch_taken_0x26548c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x265490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26548Cu;
        // 0x265490: 0x2402040c  addiu       $v0, $zero, 0x40C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1036));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26548c) {
            ctx->pc = 0x2654A4u;
            goto label_2654a4;
        }
    }
    ctx->pc = 0x265494u;
label_265494:
    // 0x265494: 0xc08454a  jal         func_211528
label_265498:
    if (ctx->pc == 0x265498u) {
        ctx->pc = 0x265498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265494u;
        // 0x265498: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26549Cu;
        goto label_26549c;
    }
    ctx->pc = 0x265494u;
    SET_GPR_U32(ctx, 31, 0x26549Cu);
    ctx->pc = 0x265498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265494u;
    // 0x265498: 0x8e440008  lw          $a0, 0x8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x211528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x211528u, 0x265494u, 0x26549Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26549Cu;
label_26549c:
    // 0x26549c: 0x10000052  b           . + 4 + (0x52 << 2)
label_2654a0:
    if (ctx->pc == 0x2654A0u) {
        ctx->pc = 0x2654A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26549Cu;
        // 0x2654a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2654A4u;
        goto label_2654a4;
    }
    ctx->pc = 0x26549Cu;
    {
        const bool branch_taken_0x26549c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2654A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26549Cu;
        // 0x2654a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26549c) {
            ctx->pc = 0x2655E8u;
            goto label_2655e8;
        }
    }
    ctx->pc = 0x2654A4u;
label_2654a4:
    // 0x2654a4: 0x50620005  beql        $v1, $v0, . + 4 + (0x5 << 2)
label_2654a8:
    if (ctx->pc == 0x2654A8u) {
        ctx->pc = 0x2654A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654A4u;
        // 0x2654a8: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2654ACu;
        goto label_2654ac;
    }
    ctx->pc = 0x2654A4u;
    {
        const bool branch_taken_0x2654a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2654a4) {
            ctx->pc = 0x2654A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2654A4u;
            // 0x2654a8: 0x8e230034  lw          $v1, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2654BCu;
            goto label_2654bc;
        }
    }
    ctx->pc = 0x2654ACu;
label_2654ac:
    // 0x2654ac: 0x240203f1  addiu       $v0, $zero, 0x3F1
    ctx->pc = 0x2654acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_2654b0:
    // 0x2654b0: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
label_2654b4:
    if (ctx->pc == 0x2654B4u) {
        ctx->pc = 0x2654B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654B0u;
        // 0x2654b4: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2654B8u;
        goto label_2654b8;
    }
    ctx->pc = 0x2654B0u;
    {
        const bool branch_taken_0x2654b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2654b0) {
            ctx->pc = 0x2654B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2654B0u;
            // 0x2654b4: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265500u;
            goto label_265500;
        }
    }
    ctx->pc = 0x2654B8u;
label_2654b8:
    // 0x2654b8: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x2654b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_2654bc:
    // 0x2654bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2654bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2654c0:
    // 0x2654c0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2654c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2654c4:
    // 0x2654c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2654c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2654c8:
    // 0x2654c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2654c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2654cc:
    // 0x2654cc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2654ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2654d0:
    // 0x2654d0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2654d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2654d4:
    // 0x2654d4: 0x40f809  jalr        $v0
label_2654d8:
    if (ctx->pc == 0x2654D8u) {
        ctx->pc = 0x2654D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654D4u;
        // 0x2654d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2654DCu;
        goto label_2654dc;
    }
    ctx->pc = 0x2654D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2654DCu);
        ctx->pc = 0x2654D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654D4u;
        // 0x2654d8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2654D4u, 0x2654DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2654DCu;
label_2654dc:
    // 0x2654dc: 0x8e840004  lw          $a0, 0x4($s4)
    ctx->pc = 0x2654dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2654e0:
    // 0x2654e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2654e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2654e4:
    // 0x2654e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2654e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2654e8:
    // 0x2654e8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2654e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2654ec:
    // 0x2654ec: 0xc09aa66  jal         func_26A998
label_2654f0:
    if (ctx->pc == 0x2654F0u) {
        ctx->pc = 0x2654F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654ECu;
        // 0x2654f0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2654F4u;
        goto label_2654f4;
    }
    ctx->pc = 0x2654ECu;
    SET_GPR_U32(ctx, 31, 0x2654F4u);
    ctx->pc = 0x2654F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2654ECu;
    // 0x2654f0: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A998u, 0x2654ECu, 0x2654F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2654F4u;
label_2654f4:
    // 0x2654f4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2654f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2654f8:
    // 0x2654f8: 0x1000003b  b           . + 4 + (0x3B << 2)
label_2654fc:
    if (ctx->pc == 0x2654FCu) {
        ctx->pc = 0x2654FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654F8u;
        // 0x2654fc: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265500u;
        goto label_265500;
    }
    ctx->pc = 0x2654F8u;
    {
        const bool branch_taken_0x2654f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2654FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2654F8u;
        // 0x2654fc: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2654f8) {
            ctx->pc = 0x2655E8u;
            goto label_2655e8;
        }
    }
    ctx->pc = 0x265500u;
label_265500:
    // 0x265500: 0x54620032  bnel        $v1, $v0, . + 4 + (0x32 << 2)
label_265504:
    if (ctx->pc == 0x265504u) {
        ctx->pc = 0x265504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265500u;
        // 0x265504: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265508u;
        goto label_265508;
    }
    ctx->pc = 0x265500u;
    {
        const bool branch_taken_0x265500 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x265500) {
            ctx->pc = 0x265504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x265500u;
            // 0x265504: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2655CCu;
            goto label_2655cc;
        }
    }
    ctx->pc = 0x265508u;
label_265508:
    // 0x265508: 0x8e230034  lw          $v1, 0x34($s1)
    ctx->pc = 0x265508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_26550c:
    // 0x26550c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x26550cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265510:
    // 0x265510: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x265510u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_265514:
    // 0x265514: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x265514u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265518:
    // 0x265518: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26551c:
    // 0x26551c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26551cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265520:
    // 0x265520: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265524:
    // 0x265524: 0x40f809  jalr        $v0
label_265528:
    if (ctx->pc == 0x265528u) {
        ctx->pc = 0x265528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265524u;
        // 0x265528: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26552Cu;
        goto label_26552c;
    }
    ctx->pc = 0x265524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26552Cu);
        ctx->pc = 0x265528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265524u;
        // 0x265528: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265524u, 0x26552Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26552Cu;
label_26552c:
    // 0x26552c: 0xc08b096  jal         func_22C258
label_265530:
    if (ctx->pc == 0x265530u) {
        ctx->pc = 0x265530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26552Cu;
        // 0x265530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265534u;
        goto label_265534;
    }
    ctx->pc = 0x26552Cu;
    SET_GPR_U32(ctx, 31, 0x265534u);
    ctx->pc = 0x265530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26552Cu;
    // 0x265530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C258u, 0x26552Cu, 0x265534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265534u;
label_265534:
    // 0x265534: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x265534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265538:
    // 0x265538: 0xc08b096  jal         func_22C258
label_26553c:
    if (ctx->pc == 0x26553Cu) {
        ctx->pc = 0x26553Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265538u;
        // 0x26553c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265540u;
        goto label_265540;
    }
    ctx->pc = 0x265538u;
    SET_GPR_U32(ctx, 31, 0x265540u);
    ctx->pc = 0x26553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265538u;
    // 0x26553c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22C258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22C258u, 0x265538u, 0x265540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265540u;
label_265540:
    // 0x265540: 0x8c550004  lw          $s5, 0x4($v0)
    ctx->pc = 0x265540u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_265544:
    // 0x265544: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x265544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_265548:
    // 0x265548: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_26554c:
    if (ctx->pc == 0x26554Cu) {
        ctx->pc = 0x26554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265548u;
        // 0x26554c: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265550u;
        goto label_265550;
    }
    ctx->pc = 0x265548u;
    {
        const bool branch_taken_0x265548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26554Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265548u;
        // 0x26554c: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265548) {
            ctx->pc = 0x26558Cu;
            goto label_26558c;
        }
    }
    ctx->pc = 0x265550u;
label_265550:
    // 0x265550: 0xc083b66  jal         func_20ED98
label_265554:
    if (ctx->pc == 0x265554u) {
        ctx->pc = 0x265554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265550u;
        // 0x265554: 0x240402a0  addiu       $a0, $zero, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265558u;
        goto label_265558;
    }
    ctx->pc = 0x265550u;
    SET_GPR_U32(ctx, 31, 0x265558u);
    ctx->pc = 0x265554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265550u;
    // 0x265554: 0x240402a0  addiu       $a0, $zero, 0x2A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20ED98u, 0x265550u, 0x265558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265558u;
label_265558:
    // 0x265558: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x265558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_26555c:
    // 0x26555c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26555cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_265560:
    // 0x265560: 0x8c64e4b0  lw          $a0, -0x1B50($v1)
    ctx->pc = 0x265560u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960304)));
label_265564:
    // 0x265564: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265568:
    // 0x265568: 0xc060af6  jal         func_182BD8
label_26556c:
    if (ctx->pc == 0x26556Cu) {
        ctx->pc = 0x26556Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265568u;
        // 0x26556c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265570u;
        goto label_265570;
    }
    ctx->pc = 0x265568u;
    SET_GPR_U32(ctx, 31, 0x265570u);
    ctx->pc = 0x26556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265568u;
    // 0x26556c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x265568u, 0x265570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265570u;
label_265570:
    // 0x265570: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x265570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_265574:
    // 0x265574: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x265574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265578:
    // 0x265578: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x265578u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26557c:
    // 0x26557c: 0xc083df8  jal         func_20F7E0
label_265580:
    if (ctx->pc == 0x265580u) {
        ctx->pc = 0x265580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26557Cu;
        // 0x265580: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265584u;
        goto label_265584;
    }
    ctx->pc = 0x26557Cu;
    SET_GPR_U32(ctx, 31, 0x265584u);
    ctx->pc = 0x265580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26557Cu;
    // 0x265580: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F7E0u, 0x26557Cu, 0x265584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265584u;
label_265584:
    // 0x265584: 0x1000000a  b           . + 4 + (0xA << 2)
label_265588:
    if (ctx->pc == 0x265588u) {
        ctx->pc = 0x265588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265584u;
        // 0x265588: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26558Cu;
        goto label_26558c;
    }
    ctx->pc = 0x265584u;
    {
        const bool branch_taken_0x265584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265584u;
        // 0x265588: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265584) {
            ctx->pc = 0x2655B0u;
            goto label_2655b0;
        }
    }
    ctx->pc = 0x26558Cu;
label_26558c:
    // 0x26558c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x26558cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_265590:
    // 0x265590: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x265590u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265594:
    // 0x265594: 0x8c44e4b0  lw          $a0, -0x1B50($v0)
    ctx->pc = 0x265594u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960304)));
label_265598:
    // 0x265598: 0xc060af6  jal         func_182BD8
label_26559c:
    if (ctx->pc == 0x26559Cu) {
        ctx->pc = 0x26559Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265598u;
        // 0x26559c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2655A0u;
        goto label_2655a0;
    }
    ctx->pc = 0x265598u;
    SET_GPR_U32(ctx, 31, 0x2655A0u);
    ctx->pc = 0x26559Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265598u;
    // 0x26559c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x265598u, 0x2655A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2655A0u;
label_2655a0:
    // 0x2655a0: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x2655a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2655a4:
    // 0x2655a4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2655a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2655a8:
    // 0x2655a8: 0xc083bfe  jal         func_20EFF8
label_2655ac:
    if (ctx->pc == 0x2655ACu) {
        ctx->pc = 0x2655ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655A8u;
        // 0x2655ac: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2655B0u;
        goto label_2655b0;
    }
    ctx->pc = 0x2655A8u;
    SET_GPR_U32(ctx, 31, 0x2655B0u);
    ctx->pc = 0x2655ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2655A8u;
    // 0x2655ac: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20EFF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20EFF8u, 0x2655A8u, 0x2655B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2655B0u;
label_2655b0:
    // 0x2655b0: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2655b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_2655b4:
    // 0x2655b4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_2655b8:
    if (ctx->pc == 0x2655B8u) {
        ctx->pc = 0x2655B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655B4u;
        // 0x2655b8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2655BCu;
        goto label_2655bc;
    }
    ctx->pc = 0x2655B4u;
    {
        const bool branch_taken_0x2655b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2655B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655B4u;
        // 0x2655b8: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2655b4) {
            ctx->pc = 0x2655C0u;
            goto label_2655c0;
        }
    }
    ctx->pc = 0x2655BCu;
label_2655bc:
    // 0x2655bc: 0xac5201b0  sw          $s2, 0x1B0($v0)
    ctx->pc = 0x2655bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 432), GPR_U32(ctx, 18));
label_2655c0:
    // 0x2655c0: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x2655c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_2655c4:
    // 0x2655c4: 0x10000008  b           . + 4 + (0x8 << 2)
label_2655c8:
    if (ctx->pc == 0x2655C8u) {
        ctx->pc = 0x2655C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655C4u;
        // 0x2655c8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2655CCu;
        goto label_2655cc;
    }
    ctx->pc = 0x2655C4u;
    {
        const bool branch_taken_0x2655c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2655C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655C4u;
        // 0x2655c8: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2655c4) {
            ctx->pc = 0x2655E8u;
            goto label_2655e8;
        }
    }
    ctx->pc = 0x2655CCu;
label_2655cc:
    // 0x2655cc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2655ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2655d0:
    // 0x2655d0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2655d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2655d4:
    // 0x2655d4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2655d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2655d8:
    // 0x2655d8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2655d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2655dc:
    // 0x2655dc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2655dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2655e0:
    // 0x2655e0: 0x40f809  jalr        $v0
label_2655e4:
    if (ctx->pc == 0x2655E4u) {
        ctx->pc = 0x2655E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655E0u;
        // 0x2655e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2655E8u;
        goto label_2655e8;
    }
    ctx->pc = 0x2655E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2655E8u);
        ctx->pc = 0x2655E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2655E0u;
        // 0x2655e4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2655E0u, 0x2655E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2655E8u;
label_2655e8:
    // 0x2655e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2655e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2655ec:
    // 0x2655ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2655ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2655f0:
    // 0x2655f0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2655f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2655f4:
    // 0x2655f4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2655f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2655f8:
    // 0x2655f8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2655f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2655fc:
    // 0x2655fc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2655fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_265600:
    // 0x265600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265604:
    // 0x265604: 0x3e00008  jr          $ra
label_265608:
    if (ctx->pc == 0x265608u) {
        ctx->pc = 0x265608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265604u;
        // 0x265608: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26560Cu;
        goto label_26560c;
    }
    ctx->pc = 0x265604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265604u;
        // 0x265608: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26560Cu;
label_26560c:
    // 0x26560c: 0x0  nop
    ctx->pc = 0x26560cu;
    // NOP
    ctx->pc = 0x265610u;
}
