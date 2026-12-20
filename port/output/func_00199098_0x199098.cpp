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

// Function: func_00199098
// Address: 0x199098 - 0x1992b0
void func_00199098_0x199098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00199098_0x199098");
#endif

    switch (ctx->pc) {
        case 0x199098u: goto label_199098;
        case 0x19909cu: goto label_19909c;
        case 0x1990a0u: goto label_1990a0;
        case 0x1990a4u: goto label_1990a4;
        case 0x1990a8u: goto label_1990a8;
        case 0x1990acu: goto label_1990ac;
        case 0x1990b0u: goto label_1990b0;
        case 0x1990b4u: goto label_1990b4;
        case 0x1990b8u: goto label_1990b8;
        case 0x1990bcu: goto label_1990bc;
        case 0x1990c0u: goto label_1990c0;
        case 0x1990c4u: goto label_1990c4;
        case 0x1990c8u: goto label_1990c8;
        case 0x1990ccu: goto label_1990cc;
        case 0x1990d0u: goto label_1990d0;
        case 0x1990d4u: goto label_1990d4;
        case 0x1990d8u: goto label_1990d8;
        case 0x1990dcu: goto label_1990dc;
        case 0x1990e0u: goto label_1990e0;
        case 0x1990e4u: goto label_1990e4;
        case 0x1990e8u: goto label_1990e8;
        case 0x1990ecu: goto label_1990ec;
        case 0x1990f0u: goto label_1990f0;
        case 0x1990f4u: goto label_1990f4;
        case 0x1990f8u: goto label_1990f8;
        case 0x1990fcu: goto label_1990fc;
        case 0x199100u: goto label_199100;
        case 0x199104u: goto label_199104;
        case 0x199108u: goto label_199108;
        case 0x19910cu: goto label_19910c;
        case 0x199110u: goto label_199110;
        case 0x199114u: goto label_199114;
        case 0x199118u: goto label_199118;
        case 0x19911cu: goto label_19911c;
        case 0x199120u: goto label_199120;
        case 0x199124u: goto label_199124;
        case 0x199128u: goto label_199128;
        case 0x19912cu: goto label_19912c;
        case 0x199130u: goto label_199130;
        case 0x199134u: goto label_199134;
        case 0x199138u: goto label_199138;
        case 0x19913cu: goto label_19913c;
        case 0x199140u: goto label_199140;
        case 0x199144u: goto label_199144;
        case 0x199148u: goto label_199148;
        case 0x19914cu: goto label_19914c;
        case 0x199150u: goto label_199150;
        case 0x199154u: goto label_199154;
        case 0x199158u: goto label_199158;
        case 0x19915cu: goto label_19915c;
        case 0x199160u: goto label_199160;
        case 0x199164u: goto label_199164;
        case 0x199168u: goto label_199168;
        case 0x19916cu: goto label_19916c;
        case 0x199170u: goto label_199170;
        case 0x199174u: goto label_199174;
        case 0x199178u: goto label_199178;
        case 0x19917cu: goto label_19917c;
        case 0x199180u: goto label_199180;
        case 0x199184u: goto label_199184;
        case 0x199188u: goto label_199188;
        case 0x19918cu: goto label_19918c;
        case 0x199190u: goto label_199190;
        case 0x199194u: goto label_199194;
        case 0x199198u: goto label_199198;
        case 0x19919cu: goto label_19919c;
        case 0x1991a0u: goto label_1991a0;
        case 0x1991a4u: goto label_1991a4;
        case 0x1991a8u: goto label_1991a8;
        case 0x1991acu: goto label_1991ac;
        case 0x1991b0u: goto label_1991b0;
        case 0x1991b4u: goto label_1991b4;
        case 0x1991b8u: goto label_1991b8;
        case 0x1991bcu: goto label_1991bc;
        case 0x1991c0u: goto label_1991c0;
        case 0x1991c4u: goto label_1991c4;
        case 0x1991c8u: goto label_1991c8;
        case 0x1991ccu: goto label_1991cc;
        case 0x1991d0u: goto label_1991d0;
        case 0x1991d4u: goto label_1991d4;
        case 0x1991d8u: goto label_1991d8;
        case 0x1991dcu: goto label_1991dc;
        case 0x1991e0u: goto label_1991e0;
        case 0x1991e4u: goto label_1991e4;
        case 0x1991e8u: goto label_1991e8;
        case 0x1991ecu: goto label_1991ec;
        case 0x1991f0u: goto label_1991f0;
        case 0x1991f4u: goto label_1991f4;
        case 0x1991f8u: goto label_1991f8;
        case 0x1991fcu: goto label_1991fc;
        case 0x199200u: goto label_199200;
        case 0x199204u: goto label_199204;
        case 0x199208u: goto label_199208;
        case 0x19920cu: goto label_19920c;
        case 0x199210u: goto label_199210;
        case 0x199214u: goto label_199214;
        case 0x199218u: goto label_199218;
        case 0x19921cu: goto label_19921c;
        case 0x199220u: goto label_199220;
        case 0x199224u: goto label_199224;
        case 0x199228u: goto label_199228;
        case 0x19922cu: goto label_19922c;
        case 0x199230u: goto label_199230;
        case 0x199234u: goto label_199234;
        case 0x199238u: goto label_199238;
        case 0x19923cu: goto label_19923c;
        case 0x199240u: goto label_199240;
        case 0x199244u: goto label_199244;
        case 0x199248u: goto label_199248;
        case 0x19924cu: goto label_19924c;
        case 0x199250u: goto label_199250;
        case 0x199254u: goto label_199254;
        case 0x199258u: goto label_199258;
        case 0x19925cu: goto label_19925c;
        case 0x199260u: goto label_199260;
        case 0x199264u: goto label_199264;
        case 0x199268u: goto label_199268;
        case 0x19926cu: goto label_19926c;
        case 0x199270u: goto label_199270;
        case 0x199274u: goto label_199274;
        case 0x199278u: goto label_199278;
        case 0x19927cu: goto label_19927c;
        case 0x199280u: goto label_199280;
        case 0x199284u: goto label_199284;
        case 0x199288u: goto label_199288;
        case 0x19928cu: goto label_19928c;
        case 0x199290u: goto label_199290;
        case 0x199294u: goto label_199294;
        case 0x199298u: goto label_199298;
        case 0x19929cu: goto label_19929c;
        case 0x1992a0u: goto label_1992a0;
        case 0x1992a4u: goto label_1992a4;
        case 0x1992a8u: goto label_1992a8;
        case 0x1992acu: goto label_1992ac;
        default: break;
    }

    ctx->pc = 0x199098u;

label_199098:
    // 0x199098: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x199098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_19909c:
    // 0x19909c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x19909cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_1990a0:
    // 0x1990a0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1990a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_1990a4:
    // 0x1990a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1990a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1990a8:
    // 0x1990a8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1990a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_1990ac:
    // 0x1990ac: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1990acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_1990b0:
    // 0x1990b0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1990b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_1990b4:
    // 0x1990b4: 0x8e440060  lw          $a0, 0x60($s2)
    ctx->pc = 0x1990b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_1990b8:
    // 0x1990b8: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1990b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_1990bc:
    // 0x1990bc: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
label_1990c0:
    if (ctx->pc == 0x1990C0u) {
        ctx->pc = 0x1990C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990BCu;
        // 0x1990c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1990C4u;
        goto label_1990c4;
    }
    ctx->pc = 0x1990BCu;
    {
        const bool branch_taken_0x1990bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1990bc) {
            ctx->pc = 0x1990C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1990BCu;
            // 0x1990c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199100u;
            goto label_199100;
        }
    }
    ctx->pc = 0x1990C4u;
label_1990c4:
    // 0x1990c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1990c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1990c8:
    // 0x1990c8: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x1990c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_1990cc:
    // 0x1990cc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1990ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1990d0:
    // 0x1990d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1990d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1990d4:
    // 0x1990d4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1990d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1990d8:
    // 0x1990d8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1990d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1990dc:
    // 0x1990dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1990dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1990e0:
    // 0x1990e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1990e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1990e4:
    // 0x1990e4: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_1990e8:
    if (ctx->pc == 0x1990E8u) {
        ctx->pc = 0x1990E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990E4u;
        // 0x1990e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1990ECu;
        goto label_1990ec;
    }
    ctx->pc = 0x1990E4u;
    {
        const bool branch_taken_0x1990e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1990E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990E4u;
        // 0x1990e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1990e4) {
            ctx->pc = 0x1990F0u;
            goto label_1990f0;
        }
    }
    ctx->pc = 0x1990ECu;
label_1990ec:
    // 0x1990ec: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1990ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1990f0:
    // 0x1990f0: 0x10000003  b           . + 4 + (0x3 << 2)
label_1990f4:
    if (ctx->pc == 0x1990F4u) {
        ctx->pc = 0x1990F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990F0u;
        // 0x1990f4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1990F8u;
        goto label_1990f8;
    }
    ctx->pc = 0x1990F0u;
    {
        const bool branch_taken_0x1990f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1990F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990F0u;
        // 0x1990f4: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1990f0) {
            ctx->pc = 0x199100u;
            goto label_199100;
        }
    }
    ctx->pc = 0x1990F8u;
label_1990f8:
    // 0x1990f8: 0x10000014  b           . + 4 + (0x14 << 2)
label_1990fc:
    if (ctx->pc == 0x1990FCu) {
        ctx->pc = 0x1990FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990F8u;
        // 0x1990fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199100u;
        goto label_199100;
    }
    ctx->pc = 0x1990F8u;
    {
        const bool branch_taken_0x1990f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1990FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1990F8u;
        // 0x1990fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1990f8) {
            ctx->pc = 0x19914Cu;
            goto label_19914c;
        }
    }
    ctx->pc = 0x199100u;
label_199100:
    // 0x199100: 0x8c910000  lw          $s1, 0x0($a0)
    ctx->pc = 0x199100u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_199104:
    // 0x199104: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x199104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_199108:
    // 0x199108: 0x8c42ec68  lw          $v0, -0x1398($v0)
    ctx->pc = 0x199108u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962280)));
label_19910c:
    // 0x19910c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x19910cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_199110:
    // 0x199110: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x199110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_199114:
    // 0x199114: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x199114u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_199118:
    // 0x199118: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
label_19911c:
    if (ctx->pc == 0x19911Cu) {
        ctx->pc = 0x19911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199118u;
        // 0x19911c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199120u;
        goto label_199120;
    }
    ctx->pc = 0x199118u;
    {
        const bool branch_taken_0x199118 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19911Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199118u;
        // 0x19911c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199118) {
            ctx->pc = 0x19914Cu;
            goto label_19914c;
        }
    }
    ctx->pc = 0x199120u;
label_199120:
    // 0x199120: 0x2482ffec  addiu       $v0, $a0, -0x14
    ctx->pc = 0x199120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
label_199124:
    // 0x199124: 0x0  nop
    ctx->pc = 0x199124u;
    // NOP
label_199128:
    // 0x199128: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x199128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_19912c:
    // 0x19912c: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x19912cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_199130:
    // 0x199130: 0x3c03001a  lui         $v1, 0x1A
    ctx->pc = 0x199130u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)26 << 16));
label_199134:
    // 0x199134: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x199134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_199138:
    // 0x199138: 0x24638fc0  addiu       $v1, $v1, -0x7040
    ctx->pc = 0x199138u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938560));
label_19913c:
    // 0x19913c: 0x1043ffee  beq         $v0, $v1, . + 4 + (-0x12 << 2)
label_199140:
    if (ctx->pc == 0x199140u) {
        ctx->pc = 0x199140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19913Cu;
        // 0x199140: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199144u;
        goto label_199144;
    }
    ctx->pc = 0x19913Cu;
    {
        const bool branch_taken_0x19913c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x199140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19913Cu;
        // 0x199140: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19913c) {
            ctx->pc = 0x1990F8u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_1990f8;
        }
    }
    ctx->pc = 0x199144u;
label_199144:
    // 0x199144: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
label_199148:
    if (ctx->pc == 0x199148u) {
        ctx->pc = 0x199148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199144u;
        // 0x199148: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19914Cu;
        goto label_19914c;
    }
    ctx->pc = 0x199144u;
    {
        const bool branch_taken_0x199144 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x199148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199144u;
        // 0x199148: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199144) {
            ctx->pc = 0x199128u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_199128;
        }
    }
    ctx->pc = 0x19914Cu;
label_19914c:
    // 0x19914c: 0x10c0004e  beqz        $a2, . + 4 + (0x4E << 2)
label_199150:
    if (ctx->pc == 0x199150u) {
        ctx->pc = 0x199150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19914Cu;
        // 0x199150: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199154u;
        goto label_199154;
    }
    ctx->pc = 0x19914Cu;
    {
        const bool branch_taken_0x19914c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x199150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19914Cu;
        // 0x199150: 0x3c02001a  lui         $v0, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19914c) {
            ctx->pc = 0x199288u;
            goto label_199288;
        }
    }
    ctx->pc = 0x199154u;
label_199154:
    // 0x199154: 0x24041000  addiu       $a0, $zero, 0x1000
    ctx->pc = 0x199154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
label_199158:
    // 0x199158: 0x24428fc0  addiu       $v0, $v0, -0x7040
    ctx->pc = 0x199158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938560));
label_19915c:
    // 0x19915c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x19915cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_199160:
    // 0x199160: 0xa7a40008  sh          $a0, 0x8($sp)
    ctx->pc = 0x199160u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 8), (uint16_t)GPR_U32(ctx, 4));
label_199164:
    // 0x199164: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x199164u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_199168:
    // 0x199168: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x199168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_19916c:
    // 0x19916c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19916cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_199170:
    // 0x199170: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x199170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
label_199174:
    // 0x199174: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x199174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_199178:
    // 0x199178: 0xa7a0000a  sh          $zero, 0xA($sp)
    ctx->pc = 0x199178u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 0));
label_19917c:
    // 0x19917c: 0xa7a00022  sh          $zero, 0x22($sp)
    ctx->pc = 0x19917cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 34), (uint16_t)GPR_U32(ctx, 0));
label_199180:
    // 0x199180: 0xa7a00020  sh          $zero, 0x20($sp)
    ctx->pc = 0x199180u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 0));
label_199184:
    // 0x199184: 0x0  nop
    ctx->pc = 0x199184u;
    // NOP
label_199188:
    // 0x199188: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x199188u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_19918c:
    // 0x19918c: 0x24a3000c  addiu       $v1, $a1, 0xC
    ctx->pc = 0x19918cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_199190:
    // 0x199190: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x199190u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_199194:
    // 0x199194: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x199194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_199198:
    // 0x199198: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x199198u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_19919c:
    // 0x19919c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
label_1991a0:
    if (ctx->pc == 0x1991A0u) {
        ctx->pc = 0x1991A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19919Cu;
        // 0x1991a0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1991A4u;
        goto label_1991a4;
    }
    ctx->pc = 0x19919Cu;
    {
        const bool branch_taken_0x19919c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1991A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19919Cu;
        // 0x1991a0: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19919c) {
            ctx->pc = 0x199188u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_199188;
        }
    }
    ctx->pc = 0x1991A4u;
label_1991a4:
    // 0x1991a4: 0xaca0002c  sw          $zero, 0x2C($a1)
    ctx->pc = 0x1991a4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 44), GPR_U32(ctx, 0));
label_1991a8:
    // 0x1991a8: 0xaca00024  sw          $zero, 0x24($a1)
    ctx->pc = 0x1991a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 0));
label_1991ac:
    // 0x1991ac: 0xaca00028  sw          $zero, 0x28($a1)
    ctx->pc = 0x1991acu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 0));
label_1991b0:
    // 0x1991b0: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x1991b0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
label_1991b4:
    // 0x1991b4: 0x2662e848  addiu       $v0, $s3, -0x17B8
    ctx->pc = 0x1991b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
label_1991b8:
    // 0x1991b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1991b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1991bc:
    // 0x1991bc: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x1991bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_1991c0:
    // 0x1991c0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1991c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1991c4:
    // 0x1991c4: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1991c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_1991c8:
    // 0x1991c8: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1991c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1991cc:
    // 0x1991cc: 0x40f809  jalr        $v0
label_1991d0:
    if (ctx->pc == 0x1991D0u) {
        ctx->pc = 0x1991D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991CCu;
        // 0x1991d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1991D4u;
        goto label_1991d4;
    }
    ctx->pc = 0x1991CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1991D4u);
        ctx->pc = 0x1991D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991CCu;
        // 0x1991d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1991CCu, 0x1991D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1991D4u;
label_1991d4:
    // 0x1991d4: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x1991d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1991d8:
    // 0x1991d8: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_1991dc:
    if (ctx->pc == 0x1991DCu) {
        ctx->pc = 0x1991DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991D8u;
        // 0x1991dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1991E0u;
        goto label_1991e0;
    }
    ctx->pc = 0x1991D8u;
    {
        const bool branch_taken_0x1991d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1991DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991D8u;
        // 0x1991dc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1991d8) {
            ctx->pc = 0x1991E8u;
            goto label_1991e8;
        }
    }
    ctx->pc = 0x1991E0u;
label_1991e0:
    // 0x1991e0: 0xc04f5b0  jal         func_13D6C0
label_1991e4:
    if (ctx->pc == 0x1991E4u) {
        ctx->pc = 0x1991E8u;
        goto label_1991e8;
    }
    ctx->pc = 0x1991E0u;
    SET_GPR_U32(ctx, 31, 0x1991E8u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x1991E0u, 0x1991E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1991E8u;
label_1991e8:
    // 0x1991e8: 0x8e2300fc  lw          $v1, 0xFC($s1)
    ctx->pc = 0x1991e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
label_1991ec:
    // 0x1991ec: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_1991f0:
    if (ctx->pc == 0x1991F0u) {
        ctx->pc = 0x1991F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991ECu;
        // 0x1991f0: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1991F4u;
        goto label_1991f4;
    }
    ctx->pc = 0x1991ECu;
    {
        const bool branch_taken_0x1991ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1991F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991ECu;
        // 0x1991f0: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1991ec) {
            ctx->pc = 0x199228u;
            goto label_199228;
        }
    }
    ctx->pc = 0x1991F4u;
label_1991f4:
    // 0x1991f4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x1991f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
label_1991f8:
    // 0x1991f8: 0x10000007  b           . + 4 + (0x7 << 2)
label_1991fc:
    if (ctx->pc == 0x1991FCu) {
        ctx->pc = 0x1991FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991F8u;
        // 0x1991fc: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199200u;
        goto label_199200;
    }
    ctx->pc = 0x1991F8u;
    {
        const bool branch_taken_0x1991f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1991FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1991F8u;
        // 0x1991fc: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1991f8) {
            ctx->pc = 0x199218u;
            goto label_199218;
        }
    }
    ctx->pc = 0x199200u;
label_199200:
    // 0x199200: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x199200u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_199204:
    // 0x199204: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x199204u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_199208:
    // 0x199208: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_19920c:
    if (ctx->pc == 0x19920Cu) {
        ctx->pc = 0x19920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199208u;
        // 0x19920c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199210u;
        goto label_199210;
    }
    ctx->pc = 0x199208u;
    {
        const bool branch_taken_0x199208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19920Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199208u;
        // 0x19920c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x199208) {
            ctx->pc = 0x19922Cu;
            goto label_19922c;
        }
    }
    ctx->pc = 0x199210u;
label_199210:
    // 0x199210: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x199210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_199214:
    // 0x199214: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x199214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_199218:
    // 0x199218: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x199218u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_19921c:
    // 0x19921c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x19921cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_199220:
    // 0x199220: 0x5443fff7  bnel        $v0, $v1, . + 4 + (-0x9 << 2)
label_199224:
    if (ctx->pc == 0x199224u) {
        ctx->pc = 0x199224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199220u;
        // 0x199224: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199228u;
        goto label_199228;
    }
    ctx->pc = 0x199220u;
    {
        const bool branch_taken_0x199220 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x199220) {
            ctx->pc = 0x199224u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x199220u;
            // 0x199224: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x199200u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_199200;
        }
    }
    ctx->pc = 0x199228u;
label_199228:
    // 0x199228: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x199228u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19922c:
    // 0x19922c: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x19922cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
label_199230:
    // 0x199230: 0x8e420064  lw          $v0, 0x64($s2)
    ctx->pc = 0x199230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
label_199234:
    // 0x199234: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x199234u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
label_199238:
    // 0x199238: 0x8e420068  lw          $v0, 0x68($s2)
    ctx->pc = 0x199238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
label_19923c:
    // 0x19923c: 0xae020068  sw          $v0, 0x68($s0)
    ctx->pc = 0x19923cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 2));
label_199240:
    // 0x199240: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x199240u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
label_199244:
    // 0x199244: 0x24428fa0  addiu       $v0, $v0, -0x7060
    ctx->pc = 0x199244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938528));
label_199248:
    // 0x199248: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x199248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19924c:
    // 0x19924c: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x19924cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
label_199250:
    // 0x199250: 0xc04c492  jal         func_131248
label_199254:
    if (ctx->pc == 0x199254u) {
        ctx->pc = 0x199254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x199250u;
        // 0x199254: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199258u;
        goto label_199258;
    }
    ctx->pc = 0x199250u;
    SET_GPR_U32(ctx, 31, 0x199258u);
    ctx->pc = 0x199254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x199250u;
    // 0x199254: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131248u, 0x199250u, 0x199258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x199258u;
label_199258:
    // 0x199258: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x199258u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_19925c:
    // 0x19925c: 0x2663e848  addiu       $v1, $s3, -0x17B8
    ctx->pc = 0x19925cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4294961224));
label_199260:
    // 0x199260: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x199260u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_199264:
    // 0x199264: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x199264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_199268:
    // 0x199268: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x199268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_19926c:
    // 0x19926c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19926cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_199270:
    // 0x199270: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x199270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_199274:
    // 0x199274: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x199274u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_199278:
    // 0x199278: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x199278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_19927c:
    // 0x19927c: 0x40f809  jalr        $v0
label_199280:
    if (ctx->pc == 0x199280u) {
        ctx->pc = 0x199280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19927Cu;
        // 0x199280: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x199284u;
        goto label_199284;
    }
    ctx->pc = 0x19927Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x199284u);
        ctx->pc = 0x199280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19927Cu;
        // 0x199280: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19927Cu, 0x199284u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x199284u;
label_199284:
    // 0x199284: 0x0  nop
    ctx->pc = 0x199284u;
    // NOP
label_199288:
    // 0x199288: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x199288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19928c:
    // 0x19928c: 0xa642002a  sh          $v0, 0x2A($s2)
    ctx->pc = 0x19928cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 2));
label_199290:
    // 0x199290: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x199290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_199294:
    // 0x199294: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x199294u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_199298:
    // 0x199298: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x199298u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19929c:
    // 0x19929c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x19929cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1992a0:
    // 0x1992a0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1992a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_1992a4:
    // 0x1992a4: 0x3e00008  jr          $ra
label_1992a8:
    if (ctx->pc == 0x1992A8u) {
        ctx->pc = 0x1992A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1992A4u;
        // 0x1992a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1992ACu;
        goto label_1992ac;
    }
    ctx->pc = 0x1992A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1992A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1992A4u;
        // 0x1992a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1992A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1992ACu;
label_1992ac:
    // 0x1992ac: 0x0  nop
    ctx->pc = 0x1992acu;
    // NOP
    ctx->pc = 0x1992b0u;
}
