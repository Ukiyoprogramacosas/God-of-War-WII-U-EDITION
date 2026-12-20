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

// Function: func_00121128
// Address: 0x121128 - 0x1215f0
void func_00121128_0x121128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00121128_0x121128");
#endif

    switch (ctx->pc) {
        case 0x121128u: goto label_121128;
        case 0x12112cu: goto label_12112c;
        case 0x121130u: goto label_121130;
        case 0x121134u: goto label_121134;
        case 0x121138u: goto label_121138;
        case 0x12113cu: goto label_12113c;
        case 0x121140u: goto label_121140;
        case 0x121144u: goto label_121144;
        case 0x121148u: goto label_121148;
        case 0x12114cu: goto label_12114c;
        case 0x121150u: goto label_121150;
        case 0x121154u: goto label_121154;
        case 0x121158u: goto label_121158;
        case 0x12115cu: goto label_12115c;
        case 0x121160u: goto label_121160;
        case 0x121164u: goto label_121164;
        case 0x121168u: goto label_121168;
        case 0x12116cu: goto label_12116c;
        case 0x121170u: goto label_121170;
        case 0x121174u: goto label_121174;
        case 0x121178u: goto label_121178;
        case 0x12117cu: goto label_12117c;
        case 0x121180u: goto label_121180;
        case 0x121184u: goto label_121184;
        case 0x121188u: goto label_121188;
        case 0x12118cu: goto label_12118c;
        case 0x121190u: goto label_121190;
        case 0x121194u: goto label_121194;
        case 0x121198u: goto label_121198;
        case 0x12119cu: goto label_12119c;
        case 0x1211a0u: goto label_1211a0;
        case 0x1211a4u: goto label_1211a4;
        case 0x1211a8u: goto label_1211a8;
        case 0x1211acu: goto label_1211ac;
        case 0x1211b0u: goto label_1211b0;
        case 0x1211b4u: goto label_1211b4;
        case 0x1211b8u: goto label_1211b8;
        case 0x1211bcu: goto label_1211bc;
        case 0x1211c0u: goto label_1211c0;
        case 0x1211c4u: goto label_1211c4;
        case 0x1211c8u: goto label_1211c8;
        case 0x1211ccu: goto label_1211cc;
        case 0x1211d0u: goto label_1211d0;
        case 0x1211d4u: goto label_1211d4;
        case 0x1211d8u: goto label_1211d8;
        case 0x1211dcu: goto label_1211dc;
        case 0x1211e0u: goto label_1211e0;
        case 0x1211e4u: goto label_1211e4;
        case 0x1211e8u: goto label_1211e8;
        case 0x1211ecu: goto label_1211ec;
        case 0x1211f0u: goto label_1211f0;
        case 0x1211f4u: goto label_1211f4;
        case 0x1211f8u: goto label_1211f8;
        case 0x1211fcu: goto label_1211fc;
        case 0x121200u: goto label_121200;
        case 0x121204u: goto label_121204;
        case 0x121208u: goto label_121208;
        case 0x12120cu: goto label_12120c;
        case 0x121210u: goto label_121210;
        case 0x121214u: goto label_121214;
        case 0x121218u: goto label_121218;
        case 0x12121cu: goto label_12121c;
        case 0x121220u: goto label_121220;
        case 0x121224u: goto label_121224;
        case 0x121228u: goto label_121228;
        case 0x12122cu: goto label_12122c;
        case 0x121230u: goto label_121230;
        case 0x121234u: goto label_121234;
        case 0x121238u: goto label_121238;
        case 0x12123cu: goto label_12123c;
        case 0x121240u: goto label_121240;
        case 0x121244u: goto label_121244;
        case 0x121248u: goto label_121248;
        case 0x12124cu: goto label_12124c;
        case 0x121250u: goto label_121250;
        case 0x121254u: goto label_121254;
        case 0x121258u: goto label_121258;
        case 0x12125cu: goto label_12125c;
        case 0x121260u: goto label_121260;
        case 0x121264u: goto label_121264;
        case 0x121268u: goto label_121268;
        case 0x12126cu: goto label_12126c;
        case 0x121270u: goto label_121270;
        case 0x121274u: goto label_121274;
        case 0x121278u: goto label_121278;
        case 0x12127cu: goto label_12127c;
        case 0x121280u: goto label_121280;
        case 0x121284u: goto label_121284;
        case 0x121288u: goto label_121288;
        case 0x12128cu: goto label_12128c;
        case 0x121290u: goto label_121290;
        case 0x121294u: goto label_121294;
        case 0x121298u: goto label_121298;
        case 0x12129cu: goto label_12129c;
        case 0x1212a0u: goto label_1212a0;
        case 0x1212a4u: goto label_1212a4;
        case 0x1212a8u: goto label_1212a8;
        case 0x1212acu: goto label_1212ac;
        case 0x1212b0u: goto label_1212b0;
        case 0x1212b4u: goto label_1212b4;
        case 0x1212b8u: goto label_1212b8;
        case 0x1212bcu: goto label_1212bc;
        case 0x1212c0u: goto label_1212c0;
        case 0x1212c4u: goto label_1212c4;
        case 0x1212c8u: goto label_1212c8;
        case 0x1212ccu: goto label_1212cc;
        case 0x1212d0u: goto label_1212d0;
        case 0x1212d4u: goto label_1212d4;
        case 0x1212d8u: goto label_1212d8;
        case 0x1212dcu: goto label_1212dc;
        case 0x1212e0u: goto label_1212e0;
        case 0x1212e4u: goto label_1212e4;
        case 0x1212e8u: goto label_1212e8;
        case 0x1212ecu: goto label_1212ec;
        case 0x1212f0u: goto label_1212f0;
        case 0x1212f4u: goto label_1212f4;
        case 0x1212f8u: goto label_1212f8;
        case 0x1212fcu: goto label_1212fc;
        case 0x121300u: goto label_121300;
        case 0x121304u: goto label_121304;
        case 0x121308u: goto label_121308;
        case 0x12130cu: goto label_12130c;
        case 0x121310u: goto label_121310;
        case 0x121314u: goto label_121314;
        case 0x121318u: goto label_121318;
        case 0x12131cu: goto label_12131c;
        case 0x121320u: goto label_121320;
        case 0x121324u: goto label_121324;
        case 0x121328u: goto label_121328;
        case 0x12132cu: goto label_12132c;
        case 0x121330u: goto label_121330;
        case 0x121334u: goto label_121334;
        case 0x121338u: goto label_121338;
        case 0x12133cu: goto label_12133c;
        case 0x121340u: goto label_121340;
        case 0x121344u: goto label_121344;
        case 0x121348u: goto label_121348;
        case 0x12134cu: goto label_12134c;
        case 0x121350u: goto label_121350;
        case 0x121354u: goto label_121354;
        case 0x121358u: goto label_121358;
        case 0x12135cu: goto label_12135c;
        case 0x121360u: goto label_121360;
        case 0x121364u: goto label_121364;
        case 0x121368u: goto label_121368;
        case 0x12136cu: goto label_12136c;
        case 0x121370u: goto label_121370;
        case 0x121374u: goto label_121374;
        case 0x121378u: goto label_121378;
        case 0x12137cu: goto label_12137c;
        case 0x121380u: goto label_121380;
        case 0x121384u: goto label_121384;
        case 0x121388u: goto label_121388;
        case 0x12138cu: goto label_12138c;
        case 0x121390u: goto label_121390;
        case 0x121394u: goto label_121394;
        case 0x121398u: goto label_121398;
        case 0x12139cu: goto label_12139c;
        case 0x1213a0u: goto label_1213a0;
        case 0x1213a4u: goto label_1213a4;
        case 0x1213a8u: goto label_1213a8;
        case 0x1213acu: goto label_1213ac;
        case 0x1213b0u: goto label_1213b0;
        case 0x1213b4u: goto label_1213b4;
        case 0x1213b8u: goto label_1213b8;
        case 0x1213bcu: goto label_1213bc;
        case 0x1213c0u: goto label_1213c0;
        case 0x1213c4u: goto label_1213c4;
        case 0x1213c8u: goto label_1213c8;
        case 0x1213ccu: goto label_1213cc;
        case 0x1213d0u: goto label_1213d0;
        case 0x1213d4u: goto label_1213d4;
        case 0x1213d8u: goto label_1213d8;
        case 0x1213dcu: goto label_1213dc;
        case 0x1213e0u: goto label_1213e0;
        case 0x1213e4u: goto label_1213e4;
        case 0x1213e8u: goto label_1213e8;
        case 0x1213ecu: goto label_1213ec;
        case 0x1213f0u: goto label_1213f0;
        case 0x1213f4u: goto label_1213f4;
        case 0x1213f8u: goto label_1213f8;
        case 0x1213fcu: goto label_1213fc;
        case 0x121400u: goto label_121400;
        case 0x121404u: goto label_121404;
        case 0x121408u: goto label_121408;
        case 0x12140cu: goto label_12140c;
        case 0x121410u: goto label_121410;
        case 0x121414u: goto label_121414;
        case 0x121418u: goto label_121418;
        case 0x12141cu: goto label_12141c;
        case 0x121420u: goto label_121420;
        case 0x121424u: goto label_121424;
        case 0x121428u: goto label_121428;
        case 0x12142cu: goto label_12142c;
        case 0x121430u: goto label_121430;
        case 0x121434u: goto label_121434;
        case 0x121438u: goto label_121438;
        case 0x12143cu: goto label_12143c;
        case 0x121440u: goto label_121440;
        case 0x121444u: goto label_121444;
        case 0x121448u: goto label_121448;
        case 0x12144cu: goto label_12144c;
        case 0x121450u: goto label_121450;
        case 0x121454u: goto label_121454;
        case 0x121458u: goto label_121458;
        case 0x12145cu: goto label_12145c;
        case 0x121460u: goto label_121460;
        case 0x121464u: goto label_121464;
        case 0x121468u: goto label_121468;
        case 0x12146cu: goto label_12146c;
        case 0x121470u: goto label_121470;
        case 0x121474u: goto label_121474;
        case 0x121478u: goto label_121478;
        case 0x12147cu: goto label_12147c;
        case 0x121480u: goto label_121480;
        case 0x121484u: goto label_121484;
        case 0x121488u: goto label_121488;
        case 0x12148cu: goto label_12148c;
        case 0x121490u: goto label_121490;
        case 0x121494u: goto label_121494;
        case 0x121498u: goto label_121498;
        case 0x12149cu: goto label_12149c;
        case 0x1214a0u: goto label_1214a0;
        case 0x1214a4u: goto label_1214a4;
        case 0x1214a8u: goto label_1214a8;
        case 0x1214acu: goto label_1214ac;
        case 0x1214b0u: goto label_1214b0;
        case 0x1214b4u: goto label_1214b4;
        case 0x1214b8u: goto label_1214b8;
        case 0x1214bcu: goto label_1214bc;
        case 0x1214c0u: goto label_1214c0;
        case 0x1214c4u: goto label_1214c4;
        case 0x1214c8u: goto label_1214c8;
        case 0x1214ccu: goto label_1214cc;
        case 0x1214d0u: goto label_1214d0;
        case 0x1214d4u: goto label_1214d4;
        case 0x1214d8u: goto label_1214d8;
        case 0x1214dcu: goto label_1214dc;
        case 0x1214e0u: goto label_1214e0;
        case 0x1214e4u: goto label_1214e4;
        case 0x1214e8u: goto label_1214e8;
        case 0x1214ecu: goto label_1214ec;
        case 0x1214f0u: goto label_1214f0;
        case 0x1214f4u: goto label_1214f4;
        case 0x1214f8u: goto label_1214f8;
        case 0x1214fcu: goto label_1214fc;
        case 0x121500u: goto label_121500;
        case 0x121504u: goto label_121504;
        case 0x121508u: goto label_121508;
        case 0x12150cu: goto label_12150c;
        case 0x121510u: goto label_121510;
        case 0x121514u: goto label_121514;
        case 0x121518u: goto label_121518;
        case 0x12151cu: goto label_12151c;
        case 0x121520u: goto label_121520;
        case 0x121524u: goto label_121524;
        case 0x121528u: goto label_121528;
        case 0x12152cu: goto label_12152c;
        case 0x121530u: goto label_121530;
        case 0x121534u: goto label_121534;
        case 0x121538u: goto label_121538;
        case 0x12153cu: goto label_12153c;
        case 0x121540u: goto label_121540;
        case 0x121544u: goto label_121544;
        case 0x121548u: goto label_121548;
        case 0x12154cu: goto label_12154c;
        case 0x121550u: goto label_121550;
        case 0x121554u: goto label_121554;
        case 0x121558u: goto label_121558;
        case 0x12155cu: goto label_12155c;
        case 0x121560u: goto label_121560;
        case 0x121564u: goto label_121564;
        case 0x121568u: goto label_121568;
        case 0x12156cu: goto label_12156c;
        case 0x121570u: goto label_121570;
        case 0x121574u: goto label_121574;
        case 0x121578u: goto label_121578;
        case 0x12157cu: goto label_12157c;
        case 0x121580u: goto label_121580;
        case 0x121584u: goto label_121584;
        case 0x121588u: goto label_121588;
        case 0x12158cu: goto label_12158c;
        case 0x121590u: goto label_121590;
        case 0x121594u: goto label_121594;
        case 0x121598u: goto label_121598;
        case 0x12159cu: goto label_12159c;
        case 0x1215a0u: goto label_1215a0;
        case 0x1215a4u: goto label_1215a4;
        case 0x1215a8u: goto label_1215a8;
        case 0x1215acu: goto label_1215ac;
        case 0x1215b0u: goto label_1215b0;
        case 0x1215b4u: goto label_1215b4;
        case 0x1215b8u: goto label_1215b8;
        case 0x1215bcu: goto label_1215bc;
        case 0x1215c0u: goto label_1215c0;
        case 0x1215c4u: goto label_1215c4;
        case 0x1215c8u: goto label_1215c8;
        case 0x1215ccu: goto label_1215cc;
        case 0x1215d0u: goto label_1215d0;
        case 0x1215d4u: goto label_1215d4;
        case 0x1215d8u: goto label_1215d8;
        case 0x1215dcu: goto label_1215dc;
        case 0x1215e0u: goto label_1215e0;
        case 0x1215e4u: goto label_1215e4;
        case 0x1215e8u: goto label_1215e8;
        case 0x1215ecu: goto label_1215ec;
        default: break;
    }

    ctx->pc = 0x121128u;

label_121128:
    // 0x121128: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x121128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_12112c:
    // 0x12112c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x12112cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_121130:
    // 0x121130: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x121130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_121134:
    // 0x121134: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x121134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_121138:
    // 0x121138: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x121138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_12113c:
    // 0x12113c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x12113cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_121140:
    // 0x121140: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x121140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_121144:
    // 0x121144: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x121144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_121148:
    // 0x121148: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x121148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_12114c:
    // 0x12114c: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x12114cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_121150:
    // 0x121150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x121150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_121154:
    // 0x121154: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x121154u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_121158:
    // 0x121158: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x121158u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_12115c:
    // 0x12115c: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x12115cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_121160:
    // 0x121160: 0x40f809  jalr        $v0
label_121164:
    if (ctx->pc == 0x121164u) {
        ctx->pc = 0x121164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121160u;
        // 0x121164: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121168u;
        goto label_121168;
    }
    ctx->pc = 0x121160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x121168u);
        ctx->pc = 0x121164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121160u;
        // 0x121164: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121160u, 0x121168u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x121168u;
label_121168:
    // 0x121168: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
label_12116c:
    if (ctx->pc == 0x12116Cu) {
        ctx->pc = 0x12116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121168u;
        // 0x12116c: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121170u;
        goto label_121170;
    }
    ctx->pc = 0x121168u;
    {
        const bool branch_taken_0x121168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121168u;
        // 0x12116c: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121168) {
            ctx->pc = 0x1211C8u;
            goto label_1211c8;
        }
    }
    ctx->pc = 0x121170u;
label_121170:
    // 0x121170: 0x7a420030  lq          $v0, 0x30($s2)
    ctx->pc = 0x121170u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 48)));
label_121174:
    // 0x121174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x121174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121178:
    // 0x121178: 0x7a430020  lq          $v1, 0x20($s2)
    ctx->pc = 0x121178u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 18), 32)));
label_12117c:
    // 0x12117c: 0x706210a8  pceqw       $v0, $v1, $v0
    ctx->pc = 0x12117cu;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
label_121180:
    // 0x121180: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x121180u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_121184:
    // 0x121184: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x121184u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_121188:
    // 0x121188: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x121188u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_12118c:
    // 0x12118c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x12118cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_121190:
    // 0x121190: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x121190u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_121194:
    // 0x121194: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_121198:
    if (ctx->pc == 0x121198u) {
        ctx->pc = 0x121198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121194u;
        // 0x121198: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12119Cu;
        goto label_12119c;
    }
    ctx->pc = 0x121194u;
    {
        const bool branch_taken_0x121194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121194) {
            ctx->pc = 0x121198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121194u;
            // 0x121198: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1211C0u;
            goto label_1211c0;
        }
    }
    ctx->pc = 0x12119Cu;
label_12119c:
    // 0x12119c: 0x7a420040  lq          $v0, 0x40($s2)
    ctx->pc = 0x12119cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 64)));
label_1211a0:
    // 0x1211a0: 0x706210a8  pceqw       $v0, $v1, $v0
    ctx->pc = 0x1211a0u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
label_1211a4:
    // 0x1211a4: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x1211a4u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_1211a8:
    // 0x1211a8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x1211a8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_1211ac:
    // 0x1211ac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1211acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1211b0:
    // 0x1211b0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1211b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1211b4:
    // 0x1211b4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x1211b4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_1211b8:
    // 0x1211b8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
label_1211bc:
    if (ctx->pc == 0x1211BCu) {
        ctx->pc = 0x1211BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211B8u;
        // 0x1211bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1211C0u;
        goto label_1211c0;
    }
    ctx->pc = 0x1211B8u;
    {
        const bool branch_taken_0x1211b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1211b8) {
            ctx->pc = 0x1211BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1211B8u;
            // 0x1211bc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1211C0u;
            goto label_1211c0;
        }
    }
    ctx->pc = 0x1211C0u;
label_1211c0:
    // 0x1211c0: 0x108000ed  beqz        $a0, . + 4 + (0xED << 2)
label_1211c4:
    if (ctx->pc == 0x1211C4u) {
        ctx->pc = 0x1211C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211C0u;
        // 0x1211c4: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1211C8u;
        goto label_1211c8;
    }
    ctx->pc = 0x1211C0u;
    {
        const bool branch_taken_0x1211c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1211C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211C0u;
        // 0x1211c4: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1211c0) {
            ctx->pc = 0x121578u;
            goto label_121578;
        }
    }
    ctx->pc = 0x1211C8u;
label_1211c8:
    // 0x1211c8: 0x8e83ed60  lw          $v1, -0x12A0($s4)
    ctx->pc = 0x1211c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_1211cc:
    // 0x1211cc: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x1211ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_1211d0:
    // 0x1211d0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x1211d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1211d4:
    // 0x1211d4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1211d8:
    if (ctx->pc == 0x1211D8u) {
        ctx->pc = 0x1211D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211D4u;
        // 0x1211d8: 0x8e530074  lw          $s3, 0x74($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1211DCu;
        goto label_1211dc;
    }
    ctx->pc = 0x1211D4u;
    {
        const bool branch_taken_0x1211d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1211D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1211D4u;
        // 0x1211d8: 0x8e530074  lw          $s3, 0x74($s2) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1211d4) {
            ctx->pc = 0x121200u;
            goto label_121200;
        }
    }
    ctx->pc = 0x1211DCu;
label_1211dc:
    // 0x1211dc: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1211dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1211e0:
    // 0x1211e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1211e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1211e4:
    // 0x1211e4: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x1211e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_1211e8:
    // 0x1211e8: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x1211e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_1211ec:
    // 0x1211ec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1211ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1211f0:
    // 0x1211f0: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x1211f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_1211f4:
    // 0x1211f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1211f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1211f8:
    // 0x1211f8: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1211f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_1211fc:
    // 0x1211fc: 0x8e83ed60  lw          $v1, -0x12A0($s4)
    ctx->pc = 0x1211fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_121200:
    // 0x121200: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x121200u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_121204:
    // 0x121204: 0x2630ed68  addiu       $s0, $s1, -0x1298
    ctx->pc = 0x121204u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962536));
label_121208:
    // 0x121208: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x121208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_12120c:
    // 0x12120c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12120cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_121210:
    // 0x121210: 0x3c16002d  lui         $s6, 0x2D
    ctx->pc = 0x121210u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)45 << 16));
label_121214:
    // 0x121214: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x121214u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_121218:
    // 0x121218: 0xae83ed60  sw          $v1, -0x12A0($s4)
    ctx->pc = 0x121218u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294962528), GPR_U32(ctx, 3));
label_12121c:
    // 0x12121c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12121cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_121220:
    // 0x121220: 0xc04fe32  jal         func_13F8C8
label_121224:
    if (ctx->pc == 0x121224u) {
        ctx->pc = 0x121224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121220u;
        // 0x121224: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121228u;
        goto label_121228;
    }
    ctx->pc = 0x121220u;
    SET_GPR_U32(ctx, 31, 0x121228u);
    ctx->pc = 0x121224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121220u;
    // 0x121224: 0xac530000  sw          $s3, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x121220u, 0x121228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121228u;
label_121228:
    // 0x121228: 0x26650018  addiu       $a1, $s3, 0x18
    ctx->pc = 0x121228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
label_12122c:
    // 0x12122c: 0x26c4bb98  addiu       $a0, $s6, -0x4468
    ctx->pc = 0x12122cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_121230:
    // 0x121230: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x121230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_121234:
    // 0x121234: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x121234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_121238:
    // 0x121238: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x121238u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12123c:
    // 0x12123c: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x12123cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_121240:
    // 0x121240: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x121240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_121244:
    // 0x121244: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x121244u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_121248:
    // 0x121248: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x121248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12124c:
    // 0x12124c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12124cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_121250:
    // 0x121250: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x121250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_121254:
    // 0x121254: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x121254u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121258:
    // 0x121258: 0x8c620658  lw          $v0, 0x658($v1)
    ctx->pc = 0x121258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1624)));
label_12125c:
    // 0x12125c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x12125cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_121260:
    // 0x121260: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x121260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_121264:
    // 0x121264: 0x40f809  jalr        $v0
label_121268:
    if (ctx->pc == 0x121268u) {
        ctx->pc = 0x121268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121264u;
        // 0x121268: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12126Cu;
        goto label_12126c;
    }
    ctx->pc = 0x121264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12126Cu);
        ctx->pc = 0x121268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121264u;
        // 0x121268: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x121264u, 0x12126Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12126Cu;
label_12126c:
    // 0x12126c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x12126cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_121270:
    // 0x121270: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x121270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_121274:
    // 0x121274: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x121274u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_121278:
    // 0x121278: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121278u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12127c:
    // 0x12127c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_121280:
    // 0x121280: 0xc04fe32  jal         func_13F8C8
label_121284:
    if (ctx->pc == 0x121284u) {
        ctx->pc = 0x121284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121280u;
        // 0x121284: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121288u;
        goto label_121288;
    }
    ctx->pc = 0x121280u;
    SET_GPR_U32(ctx, 31, 0x121288u);
    ctx->pc = 0x121284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121280u;
    // 0x121284: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x121280u, 0x121288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121288u;
label_121288:
    // 0x121288: 0xc04fd50  jal         func_13F540
label_12128c:
    if (ctx->pc == 0x12128Cu) {
        ctx->pc = 0x12128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121288u;
        // 0x12128c: 0x3c046000  lui         $a0, 0x6000 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24576 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121290u;
        goto label_121290;
    }
    ctx->pc = 0x121288u;
    SET_GPR_U32(ctx, 31, 0x121290u);
    ctx->pc = 0x12128Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121288u;
    // 0x12128c: 0x3c046000  lui         $a0, 0x6000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24576 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F540u, 0x121288u, 0x121290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121290u;
label_121290:
    // 0x121290: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x121290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_121294:
    // 0x121294: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x121294u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_121298:
    // 0x121298: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x121298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_12129c:
    // 0x12129c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x12129cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_1212a0:
    // 0x1212a0: 0xc04fe88  jal         func_13FA20
label_1212a4:
    if (ctx->pc == 0x1212A4u) {
        ctx->pc = 0x1212A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1212A0u;
        // 0x1212a4: 0xae22f168  sw          $v0, -0xE98($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1212A8u;
        goto label_1212a8;
    }
    ctx->pc = 0x1212A0u;
    SET_GPR_U32(ctx, 31, 0x1212A8u);
    ctx->pc = 0x1212A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1212A0u;
    // 0x1212a4: 0xae22f168  sw          $v0, -0xE98($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA20u, 0x1212A0u, 0x1212A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1212A8u;
label_1212a8:
    // 0x1212a8: 0x8e22f168  lw          $v0, -0xE98($s1)
    ctx->pc = 0x1212a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_1212ac:
    // 0x1212ac: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x1212acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_1212b0:
    // 0x1212b0: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1212b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_1212b4:
    // 0x1212b4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x1212b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
label_1212b8:
    // 0x1212b8: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x1212b8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_1212bc:
    // 0x1212bc: 0x2406004f  addiu       $a2, $zero, 0x4F
    ctx->pc = 0x1212bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_1212c0:
    // 0x1212c0: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x1212c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_1212c4:
    // 0x1212c4: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1212c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1212c8:
    // 0x1212c8: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x1212c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_1212cc:
    // 0x1212cc: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x1212ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_1212d0:
    // 0x1212d0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x1212d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
label_1212d4:
    // 0x1212d4: 0x9c63f19c  lwu         $v1, -0xE64($v1)
    ctx->pc = 0x1212d4u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 4294963612)));
label_1212d8:
    // 0x1212d8: 0x8e420070  lw          $v0, 0x70($s2)
    ctx->pc = 0x1212d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 112)));
label_1212dc:
    // 0x1212dc: 0x9c84f1a0  lwu         $a0, -0xE60($a0)
    ctx->pc = 0x1212dcu;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 4), 4294963616)));
label_1212e0:
    // 0x1212e0: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x1212e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
label_1212e4:
    // 0x1212e4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x1212e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_1212e8:
    // 0x1212e8: 0x8e25f168  lw          $a1, -0xE98($s1)
    ctx->pc = 0x1212e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294963560)));
label_1212ec:
    // 0x1212ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x1212ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_1212f0:
    // 0x1212f0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1212f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_1212f4:
    // 0x1212f4: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x1212f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_1212f8:
    // 0x1212f8: 0xfca60018  sd          $a2, 0x18($a1)
    ctx->pc = 0x1212f8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 6));
label_1212fc:
    // 0x1212fc: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x1212fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
label_121300:
    // 0x121300: 0xfca40010  sd          $a0, 0x10($a1)
    ctx->pc = 0x121300u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 4));
label_121304:
    // 0x121304: 0xae22f168  sw          $v0, -0xE98($s1)
    ctx->pc = 0x121304u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294963560), GPR_U32(ctx, 2));
label_121308:
    // 0x121308: 0x3c060001  lui         $a2, 0x1
    ctx->pc = 0x121308u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)1 << 16));
label_12130c:
    // 0x12130c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x12130cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_121310:
    // 0x121310: 0x9e440054  lwu         $a0, 0x54($s2)
    ctx->pc = 0x121310u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 18), 84)));
label_121314:
    // 0x121314: 0x8c47dd58  lw          $a3, -0x22A8($v0)
    ctx->pc = 0x121314u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294958424)));
label_121318:
    // 0x121318: 0x24080041  addiu       $t0, $zero, 0x41
    ctx->pc = 0x121318u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
label_12131c:
    // 0x12131c: 0x2442dd58  addiu       $v0, $v0, -0x22A8
    ctx->pc = 0x12131cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958424));
label_121320:
    // 0x121320: 0x42478  dsll        $a0, $a0, 17
    ctx->pc = 0x121320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << 17);
label_121324:
    // 0x121324: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x121324u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_121328:
    // 0x121328: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x121328u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
label_12132c:
    // 0x12132c: 0x24e2ffff  addiu       $v0, $a3, -0x1
    ctx->pc = 0x12132cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
label_121330:
    // 0x121330: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x121330u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_121334:
    // 0x121334: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x121334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_121338:
    // 0x121338: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x121338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_12133c:
    // 0x12133c: 0x31c3c  dsll32      $v1, $v1, 16
    ctx->pc = 0x12133cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 16));
label_121340:
    // 0x121340: 0x2143a  dsrl        $v0, $v0, 16
    ctx->pc = 0x121340u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 16);
label_121344:
    // 0x121344: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x121344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_121348:
    // 0x121348: 0xfca40020  sd          $a0, 0x20($a1)
    ctx->pc = 0x121348u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 32), GPR_U64(ctx, 4));
label_12134c:
    // 0x12134c: 0x24030048  addiu       $v1, $zero, 0x48
    ctx->pc = 0x12134cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
label_121350:
    // 0x121350: 0xfca60038  sd          $a2, 0x38($a1)
    ctx->pc = 0x121350u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 56), GPR_U64(ctx, 6));
label_121354:
    // 0x121354: 0xfca30028  sd          $v1, 0x28($a1)
    ctx->pc = 0x121354u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 40), GPR_U64(ctx, 3));
label_121358:
    // 0x121358: 0x24040043  addiu       $a0, $zero, 0x43
    ctx->pc = 0x121358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 67));
label_12135c:
    // 0x12135c: 0xfca20040  sd          $v0, 0x40($a1)
    ctx->pc = 0x12135cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 64), GPR_U64(ctx, 2));
label_121360:
    // 0x121360: 0x3c034300  lui         $v1, 0x4300
    ctx->pc = 0x121360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17152 << 16));
label_121364:
    // 0x121364: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x121364u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_121368:
    // 0x121368: 0xfca80048  sd          $t0, 0x48($a1)
    ctx->pc = 0x121368u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 72), GPR_U64(ctx, 8));
label_12136c:
    // 0x12136c: 0xfca00030  sd          $zero, 0x30($a1)
    ctx->pc = 0x12136cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 48), GPR_U64(ctx, 0));
label_121370:
    // 0x121370: 0xde420068  ld          $v0, 0x68($s2)
    ctx->pc = 0x121370u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 18), 104)));
label_121374:
    // 0x121374: 0xfca40058  sd          $a0, 0x58($a1)
    ctx->pc = 0x121374u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 88), GPR_U64(ctx, 4));
label_121378:
    // 0x121378: 0xfca20050  sd          $v0, 0x50($a1)
    ctx->pc = 0x121378u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 80), GPR_U64(ctx, 2));
label_12137c:
    // 0x12137c: 0xda420020  lqc2        $vf2, 0x20($s2)
    ctx->pc = 0x12137cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 32)));
label_121380:
    // 0x121380: 0x4a211058  vmulx.w     $vf1, $vf2, $vf1x
    ctx->pc = 0x121380u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_121384:
    // 0x121384: 0x4b010043  vaddw.x     $vf1, $vf0, $vf1w
    ctx->pc = 0x121384u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_121388:
    // 0x121388: 0x3c02437f  lui         $v0, 0x437F
    ctx->pc = 0x121388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17279 << 16));
label_12138c:
    // 0x12138c: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x12138cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_121390:
    // 0x121390: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x121390u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_121394:
    // 0x121394: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x121394u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_121398:
    // 0x121398: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x121398u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_12139c:
    // 0x12139c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x12139cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1213a0:
    // 0x1213a0: 0x4a431058  vmulx.z     $vf1, $vf2, $vf3x
    ctx->pc = 0x1213a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1213a4:
    // 0x1213a4: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1213a4u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_1213a8:
    // 0x1213a8: 0x70041789  pexew       $v0, $a0
    ctx->pc = 0x1213a8u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 4)));
label_1213ac:
    // 0x1213ac: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1213acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1213b0:
    // 0x1213b0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1213b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1213b4:
    // 0x1213b4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1213b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_1213b8:
    // 0x1213b8: 0x4a831058  vmulx.y     $vf1, $vf2, $vf3x
    ctx->pc = 0x1213b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1213bc:
    // 0x1213bc: 0x48260800  qmfc2.ni    $a2, $vf1
    ctx->pc = 0x1213bcu;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
label_1213c0:
    // 0x1213c0: 0x700617c9  prot3w      $v0, $a2
    ctx->pc = 0x1213c0u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 6)));
label_1213c4:
    // 0x1213c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1213c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1213c8:
    // 0x1213c8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1213c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1213cc:
    // 0x1213cc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1213ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_1213d0:
    // 0x1213d0: 0x4b031098  vmulx.x     $vf2, $vf2, $vf3x
    ctx->pc = 0x1213d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1213d4:
    // 0x1213d4: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x1213d4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
label_1213d8:
    // 0x1213d8: 0x48281000  qmfc2.ni    $t0, $vf2
    ctx->pc = 0x1213d8u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[2]));
label_1213dc:
    // 0x1213dc: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x1213dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
label_1213e0:
    // 0x1213e0: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x1213e0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1213e4:
    // 0x1213e4: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x1213e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
label_1213e8:
    // 0x1213e8: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x1213e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
label_1213ec:
    // 0x1213ec: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1213ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1213f0:
    // 0x1213f0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1213f0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1213f4:
    // 0x1213f4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x1213f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_1213f8:
    // 0x1213f8: 0x73982  srl         $a3, $a3, 6
    ctx->pc = 0x1213f8u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 6));
label_1213fc:
    // 0x1213fc: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1213fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_121400:
    // 0x121400: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x121400u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
label_121404:
    // 0x121404: 0x3402fe00  ori         $v0, $zero, 0xFE00
    ctx->pc = 0x121404u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65024);
label_121408:
    // 0x121408: 0x213bc  dsll32      $v0, $v0, 14
    ctx->pc = 0x121408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 14));
label_12140c:
    // 0x12140c: 0x73c3a  dsrl        $a3, $a3, 16
    ctx->pc = 0x12140cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) >> 16);
label_121410:
    // 0x121410: 0x621025  or          $v0, $v1, $v0
    ctx->pc = 0x121410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_121414:
    // 0x121414: 0x2406004d  addiu       $a2, $zero, 0x4D
    ctx->pc = 0x121414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
label_121418:
    // 0x121418: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x121418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_12141c:
    // 0x12141c: 0xfca20060  sd          $v0, 0x60($a1)
    ctx->pc = 0x12141cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 96), GPR_U64(ctx, 2));
label_121420:
    // 0x121420: 0xfca30068  sd          $v1, 0x68($a1)
    ctx->pc = 0x121420u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 104), GPR_U64(ctx, 3));
label_121424:
    // 0x121424: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x121424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_121428:
    // 0x121428: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x121428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_12142c:
    // 0x12142c: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x12142cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_121430:
    // 0x121430: 0x9c42f1ac  lwu         $v0, -0xE54($v0)
    ctx->pc = 0x121430u;
    SET_GPR_ZE32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 2), 4294963628)));
label_121434:
    // 0x121434: 0x9c63f1a8  lwu         $v1, -0xE58($v1)
    ctx->pc = 0x121434u;
    SET_GPR_ZE32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 3), 4294963624)));
label_121438:
    // 0x121438: 0x9e440058  lwu         $a0, 0x58($s2)
    ctx->pc = 0x121438u;
    SET_GPR_ZE32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 18), 88)));
label_12143c:
    // 0x12143c: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x12143cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
label_121440:
    // 0x121440: 0x31e38  dsll        $v1, $v1, 24
    ctx->pc = 0x121440u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 24);
label_121444:
    // 0x121444: 0xfca60078  sd          $a2, 0x78($a1)
    ctx->pc = 0x121444u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 120), GPR_U64(ctx, 6));
label_121448:
    // 0x121448: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x121448u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_12144c:
    // 0x12144c: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x12144cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
label_121450:
    // 0x121450: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x121450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
label_121454:
    // 0x121454: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x121454u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_121458:
    // 0x121458: 0xfca20070  sd          $v0, 0x70($a1)
    ctx->pc = 0x121458u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 112), GPR_U64(ctx, 2));
label_12145c:
    // 0x12145c: 0x26460020  addiu       $a2, $s2, 0x20
    ctx->pc = 0x12145cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
label_121460:
    // 0x121460: 0x7a440020  lq          $a0, 0x20($s2)
    ctx->pc = 0x121460u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 18), 32)));
label_121464:
    // 0x121464: 0x24a50080  addiu       $a1, $a1, 0x80
    ctx->pc = 0x121464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 128));
label_121468:
    // 0x121468: 0x7a420030  lq          $v0, 0x30($s2)
    ctx->pc = 0x121468u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 48)));
label_12146c:
    // 0x12146c: 0x708210a8  pceqw       $v0, $a0, $v0
    ctx->pc = 0x12146cu;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
label_121470:
    // 0x121470: 0xae05f168  sw          $a1, -0xE98($s0)
    ctx->pc = 0x121470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 5));
label_121474:
    // 0x121474: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x121474u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_121478:
    // 0x121478: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x121478u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_12147c:
    // 0x12147c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x12147cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_121480:
    // 0x121480: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x121480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_121484:
    // 0x121484: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x121484u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_121488:
    // 0x121488: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_12148c:
    if (ctx->pc == 0x12148Cu) {
        ctx->pc = 0x121490u;
        goto label_121490;
    }
    ctx->pc = 0x121488u;
    {
        const bool branch_taken_0x121488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x121488) {
            ctx->pc = 0x1214A8u;
            goto label_1214a8;
        }
    }
    ctx->pc = 0x121490u;
label_121490:
    // 0x121490: 0x7a420040  lq          $v0, 0x40($s2)
    ctx->pc = 0x121490u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 18), 64)));
label_121494:
    // 0x121494: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x121494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_121498:
    // 0x121498: 0x708210a8  pceqw       $v0, $a0, $v0
    ctx->pc = 0x121498u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 4), GPR_VEC(ctx, 2)));
label_12149c:
    // 0x12149c: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x12149cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_1214a0:
    // 0x1214a0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x1214a0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_1214a4:
    // 0x1214a4: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x1214a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_1214a8:
    // 0x1214a8: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1214ac:
    if (ctx->pc == 0x1214ACu) {
        ctx->pc = 0x1214ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214A8u;
        // 0x1214ac: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1214B0u;
        goto label_1214b0;
    }
    ctx->pc = 0x1214A8u;
    {
        const bool branch_taken_0x1214a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1214ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214A8u;
        // 0x1214ac: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1214a8) {
            ctx->pc = 0x1214C4u;
            goto label_1214c4;
        }
    }
    ctx->pc = 0x1214B0u;
label_1214b0:
    // 0x1214b0: 0x8e450050  lw          $a1, 0x50($s2)
    ctx->pc = 0x1214b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_1214b4:
    // 0x1214b4: 0xc048200  jal         func_120800
label_1214b8:
    if (ctx->pc == 0x1214B8u) {
        ctx->pc = 0x1214B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214B4u;
        // 0x1214b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1214BCu;
        goto label_1214bc;
    }
    ctx->pc = 0x1214B4u;
    SET_GPR_U32(ctx, 31, 0x1214BCu);
    ctx->pc = 0x1214B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1214B4u;
    // 0x1214b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120800u, 0x1214B4u, 0x1214BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1214BCu;
label_1214bc:
    // 0x1214bc: 0x10000005  b           . + 4 + (0x5 << 2)
label_1214c0:
    if (ctx->pc == 0x1214C0u) {
        ctx->pc = 0x1214C4u;
        goto label_1214c4;
    }
    ctx->pc = 0x1214BCu;
    {
        const bool branch_taken_0x1214bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1214bc) {
            ctx->pc = 0x1214D4u;
            goto label_1214d4;
        }
    }
    ctx->pc = 0x1214C4u;
label_1214c4:
    // 0x1214c4: 0x8e470050  lw          $a3, 0x50($s2)
    ctx->pc = 0x1214c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 80)));
label_1214c8:
    // 0x1214c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1214c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1214cc:
    // 0x1214cc: 0xc048360  jal         func_120D80
label_1214d0:
    if (ctx->pc == 0x1214D0u) {
        ctx->pc = 0x1214D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214CCu;
        // 0x1214d0: 0x2646005c  addiu       $a2, $s2, 0x5C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1214D4u;
        goto label_1214d4;
    }
    ctx->pc = 0x1214CCu;
    SET_GPR_U32(ctx, 31, 0x1214D4u);
    ctx->pc = 0x1214D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1214CCu;
    // 0x1214d0: 0x2646005c  addiu       $a2, $s2, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x120D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x120D80u, 0x1214CCu, 0x1214D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1214D4u;
label_1214d4:
    // 0x1214d4: 0xc04fe92  jal         func_13FA48
label_1214d8:
    if (ctx->pc == 0x1214D8u) {
        ctx->pc = 0x1214DCu;
        goto label_1214dc;
    }
    ctx->pc = 0x1214D4u;
    SET_GPR_U32(ctx, 31, 0x1214DCu);
    ctx->pc = 0x13FA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13FA48u, 0x1214D4u, 0x1214DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1214DCu;
label_1214dc:
    // 0x1214dc: 0xc04fd78  jal         func_13F5E0
label_1214e0:
    if (ctx->pc == 0x1214E0u) {
        ctx->pc = 0x1214E4u;
        goto label_1214e4;
    }
    ctx->pc = 0x1214DCu;
    SET_GPR_U32(ctx, 31, 0x1214E4u);
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x1214DCu, 0x1214E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1214E4u;
label_1214e4:
    // 0x1214e4: 0x8e04f168  lw          $a0, -0xE98($s0)
    ctx->pc = 0x1214e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963560)));
label_1214e8:
    // 0x1214e8: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x1214e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_1214ec:
    // 0x1214ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1214f0:
    if (ctx->pc == 0x1214F0u) {
        ctx->pc = 0x1214F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214ECu;
        // 0x1214f0: 0x8e82ed60  lw          $v0, -0x12A0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1214F4u;
        goto label_1214f4;
    }
    ctx->pc = 0x1214ECu;
    {
        const bool branch_taken_0x1214ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1214F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1214ECu;
        // 0x1214f0: 0x8e82ed60  lw          $v0, -0x12A0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1214ec) {
            ctx->pc = 0x121518u;
            goto label_121518;
        }
    }
    ctx->pc = 0x1214F4u;
label_1214f4:
    // 0x1214f4: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x1214f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_1214f8:
    // 0x1214f8: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x1214f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_1214fc:
    // 0x1214fc: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x1214fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_121500:
    // 0x121500: 0x0  nop
    ctx->pc = 0x121500u;
    // NOP
label_121504:
    // 0x121504: 0x0  nop
    ctx->pc = 0x121504u;
    // NOP
label_121508:
    // 0x121508: 0x0  nop
    ctx->pc = 0x121508u;
    // NOP
label_12150c:
    // 0x12150c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_121510:
    if (ctx->pc == 0x121510u) {
        ctx->pc = 0x121510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12150Cu;
        // 0x121510: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121514u;
        goto label_121514;
    }
    ctx->pc = 0x12150Cu;
    {
        const bool branch_taken_0x12150c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12150c) {
            ctx->pc = 0x121510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12150Cu;
            // 0x121510: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1214F8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1214f8;
        }
    }
    ctx->pc = 0x121514u;
label_121514:
    // 0x121514: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x121514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_121518:
    // 0x121518: 0x2671ed68  addiu       $s1, $s3, -0x1298
    ctx->pc = 0x121518u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294962536));
label_12151c:
    // 0x12151c: 0xae04f168  sw          $a0, -0xE98($s0)
    ctx->pc = 0x12151cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294963560), GPR_U32(ctx, 4));
label_121520:
    // 0x121520: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x121520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_121524:
    // 0x121524: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x121524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_121528:
    // 0x121528: 0xae85ed60  sw          $a1, -0x12A0($s4)
    ctx->pc = 0x121528u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294962528), GPR_U32(ctx, 5));
label_12152c:
    // 0x12152c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12152cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_121530:
    // 0x121530: 0x2ca30100  sltiu       $v1, $a1, 0x100
    ctx->pc = 0x121530u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_121534:
    // 0x121534: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x121534u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121538:
    // 0x121538: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_12153c:
    if (ctx->pc == 0x12153Cu) {
        ctx->pc = 0x12153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121538u;
        // 0x12153c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121540u;
        goto label_121540;
    }
    ctx->pc = 0x121538u;
    {
        const bool branch_taken_0x121538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121538u;
        // 0x12153c: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x121538) {
            ctx->pc = 0x121550u;
            goto label_121550;
        }
    }
    ctx->pc = 0x121540u;
label_121540:
    // 0x121540: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x121540u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_121544:
    // 0x121544: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x121544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_121548:
    // 0x121548: 0xc04fe32  jal         func_13F8C8
label_12154c:
    if (ctx->pc == 0x12154Cu) {
        ctx->pc = 0x12154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x121548u;
        // 0x12154c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121550u;
        goto label_121550;
    }
    ctx->pc = 0x121548u;
    SET_GPR_U32(ctx, 31, 0x121550u);
    ctx->pc = 0x12154Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x121548u;
    // 0x12154c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x121548u, 0x121550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x121550u;
label_121550:
    // 0x121550: 0x26c4bb98  addiu       $a0, $s6, -0x4468
    ctx->pc = 0x121550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_121554:
    // 0x121554: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x121554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_121558:
    // 0x121558: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x121558u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_12155c:
    // 0x12155c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12155cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_121560:
    // 0x121560: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x121560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
label_121564:
    // 0x121564: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x121564u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_121568:
    // 0x121568: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x121568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_12156c:
    // 0x12156c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x12156cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_121570:
    // 0x121570: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x121570u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_121574:
    // 0x121574: 0x0  nop
    ctx->pc = 0x121574u;
    // NOP
label_121578:
    // 0x121578: 0x8e420074  lw          $v0, 0x74($s2)
    ctx->pc = 0x121578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 116)));
label_12157c:
    // 0x12157c: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x12157cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
label_121580:
    // 0x121580: 0x8cc5f168  lw          $a1, -0xE98($a2)
    ctx->pc = 0x121580u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294963560)));
label_121584:
    // 0x121584: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x121584u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_121588:
    // 0x121588: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x121588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_12158c:
    // 0x12158c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_121590:
    if (ctx->pc == 0x121590u) {
        ctx->pc = 0x121590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12158Cu;
        // 0x121590: 0x24a30008  addiu       $v1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x121594u;
        goto label_121594;
    }
    ctx->pc = 0x12158Cu;
    {
        const bool branch_taken_0x12158c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x121590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12158Cu;
        // 0x121590: 0x24a30008  addiu       $v1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12158c) {
            ctx->pc = 0x1215B8u;
            goto label_1215b8;
        }
    }
    ctx->pc = 0x121594u;
label_121594:
    // 0x121594: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x121594u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_121598:
    // 0x121598: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x121598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_12159c:
    // 0x12159c: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x12159cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_1215a0:
    // 0x1215a0: 0x0  nop
    ctx->pc = 0x1215a0u;
    // NOP
label_1215a4:
    // 0x1215a4: 0x0  nop
    ctx->pc = 0x1215a4u;
    // NOP
label_1215a8:
    // 0x1215a8: 0x0  nop
    ctx->pc = 0x1215a8u;
    // NOP
label_1215ac:
    // 0x1215ac: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_1215b0:
    if (ctx->pc == 0x1215B0u) {
        ctx->pc = 0x1215B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1215ACu;
        // 0x1215b0: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1215B4u;
        goto label_1215b4;
    }
    ctx->pc = 0x1215ACu;
    {
        const bool branch_taken_0x1215ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1215ac) {
            ctx->pc = 0x1215B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1215ACu;
            // 0x1215b0: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x121598u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_121598;
        }
    }
    ctx->pc = 0x1215B4u;
label_1215b4:
    // 0x1215b4: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x1215b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_1215b8:
    // 0x1215b8: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x1215b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_1215bc:
    // 0x1215bc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1215bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1215c0:
    // 0x1215c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1215c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1215c4:
    // 0x1215c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1215c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1215c8:
    // 0x1215c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1215c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1215cc:
    // 0x1215cc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x1215ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1215d0:
    // 0x1215d0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x1215d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1215d4:
    // 0x1215d4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x1215d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1215d8:
    // 0x1215d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1215d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1215dc:
    // 0x1215dc: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x1215dcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_1215e0:
    // 0x1215e0: 0xacc3f168  sw          $v1, -0xE98($a2)
    ctx->pc = 0x1215e0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294963560), GPR_U32(ctx, 3));
label_1215e4:
    // 0x1215e4: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x1215e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
label_1215e8:
    // 0x1215e8: 0x3e00008  jr          $ra
label_1215ec:
    if (ctx->pc == 0x1215ECu) {
        ctx->pc = 0x1215ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1215E8u;
        // 0x1215ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1215F0u;
        goto label_fallthrough_0x1215e8;
    }
    ctx->pc = 0x1215E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1215ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1215E8u;
        // 0x1215ec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1215E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1215e8:
    ctx->pc = 0x1215F0u;
}
