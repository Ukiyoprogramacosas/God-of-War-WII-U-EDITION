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

// Function: func_002005C8
// Address: 0x2005c8 - 0x200988
void func_002005C8_0x2005c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002005C8_0x2005c8");
#endif

    switch (ctx->pc) {
        case 0x2005c8u: goto label_2005c8;
        case 0x2005ccu: goto label_2005cc;
        case 0x2005d0u: goto label_2005d0;
        case 0x2005d4u: goto label_2005d4;
        case 0x2005d8u: goto label_2005d8;
        case 0x2005dcu: goto label_2005dc;
        case 0x2005e0u: goto label_2005e0;
        case 0x2005e4u: goto label_2005e4;
        case 0x2005e8u: goto label_2005e8;
        case 0x2005ecu: goto label_2005ec;
        case 0x2005f0u: goto label_2005f0;
        case 0x2005f4u: goto label_2005f4;
        case 0x2005f8u: goto label_2005f8;
        case 0x2005fcu: goto label_2005fc;
        case 0x200600u: goto label_200600;
        case 0x200604u: goto label_200604;
        case 0x200608u: goto label_200608;
        case 0x20060cu: goto label_20060c;
        case 0x200610u: goto label_200610;
        case 0x200614u: goto label_200614;
        case 0x200618u: goto label_200618;
        case 0x20061cu: goto label_20061c;
        case 0x200620u: goto label_200620;
        case 0x200624u: goto label_200624;
        case 0x200628u: goto label_200628;
        case 0x20062cu: goto label_20062c;
        case 0x200630u: goto label_200630;
        case 0x200634u: goto label_200634;
        case 0x200638u: goto label_200638;
        case 0x20063cu: goto label_20063c;
        case 0x200640u: goto label_200640;
        case 0x200644u: goto label_200644;
        case 0x200648u: goto label_200648;
        case 0x20064cu: goto label_20064c;
        case 0x200650u: goto label_200650;
        case 0x200654u: goto label_200654;
        case 0x200658u: goto label_200658;
        case 0x20065cu: goto label_20065c;
        case 0x200660u: goto label_200660;
        case 0x200664u: goto label_200664;
        case 0x200668u: goto label_200668;
        case 0x20066cu: goto label_20066c;
        case 0x200670u: goto label_200670;
        case 0x200674u: goto label_200674;
        case 0x200678u: goto label_200678;
        case 0x20067cu: goto label_20067c;
        case 0x200680u: goto label_200680;
        case 0x200684u: goto label_200684;
        case 0x200688u: goto label_200688;
        case 0x20068cu: goto label_20068c;
        case 0x200690u: goto label_200690;
        case 0x200694u: goto label_200694;
        case 0x200698u: goto label_200698;
        case 0x20069cu: goto label_20069c;
        case 0x2006a0u: goto label_2006a0;
        case 0x2006a4u: goto label_2006a4;
        case 0x2006a8u: goto label_2006a8;
        case 0x2006acu: goto label_2006ac;
        case 0x2006b0u: goto label_2006b0;
        case 0x2006b4u: goto label_2006b4;
        case 0x2006b8u: goto label_2006b8;
        case 0x2006bcu: goto label_2006bc;
        case 0x2006c0u: goto label_2006c0;
        case 0x2006c4u: goto label_2006c4;
        case 0x2006c8u: goto label_2006c8;
        case 0x2006ccu: goto label_2006cc;
        case 0x2006d0u: goto label_2006d0;
        case 0x2006d4u: goto label_2006d4;
        case 0x2006d8u: goto label_2006d8;
        case 0x2006dcu: goto label_2006dc;
        case 0x2006e0u: goto label_2006e0;
        case 0x2006e4u: goto label_2006e4;
        case 0x2006e8u: goto label_2006e8;
        case 0x2006ecu: goto label_2006ec;
        case 0x2006f0u: goto label_2006f0;
        case 0x2006f4u: goto label_2006f4;
        case 0x2006f8u: goto label_2006f8;
        case 0x2006fcu: goto label_2006fc;
        case 0x200700u: goto label_200700;
        case 0x200704u: goto label_200704;
        case 0x200708u: goto label_200708;
        case 0x20070cu: goto label_20070c;
        case 0x200710u: goto label_200710;
        case 0x200714u: goto label_200714;
        case 0x200718u: goto label_200718;
        case 0x20071cu: goto label_20071c;
        case 0x200720u: goto label_200720;
        case 0x200724u: goto label_200724;
        case 0x200728u: goto label_200728;
        case 0x20072cu: goto label_20072c;
        case 0x200730u: goto label_200730;
        case 0x200734u: goto label_200734;
        case 0x200738u: goto label_200738;
        case 0x20073cu: goto label_20073c;
        case 0x200740u: goto label_200740;
        case 0x200744u: goto label_200744;
        case 0x200748u: goto label_200748;
        case 0x20074cu: goto label_20074c;
        case 0x200750u: goto label_200750;
        case 0x200754u: goto label_200754;
        case 0x200758u: goto label_200758;
        case 0x20075cu: goto label_20075c;
        case 0x200760u: goto label_200760;
        case 0x200764u: goto label_200764;
        case 0x200768u: goto label_200768;
        case 0x20076cu: goto label_20076c;
        case 0x200770u: goto label_200770;
        case 0x200774u: goto label_200774;
        case 0x200778u: goto label_200778;
        case 0x20077cu: goto label_20077c;
        case 0x200780u: goto label_200780;
        case 0x200784u: goto label_200784;
        case 0x200788u: goto label_200788;
        case 0x20078cu: goto label_20078c;
        case 0x200790u: goto label_200790;
        case 0x200794u: goto label_200794;
        case 0x200798u: goto label_200798;
        case 0x20079cu: goto label_20079c;
        case 0x2007a0u: goto label_2007a0;
        case 0x2007a4u: goto label_2007a4;
        case 0x2007a8u: goto label_2007a8;
        case 0x2007acu: goto label_2007ac;
        case 0x2007b0u: goto label_2007b0;
        case 0x2007b4u: goto label_2007b4;
        case 0x2007b8u: goto label_2007b8;
        case 0x2007bcu: goto label_2007bc;
        case 0x2007c0u: goto label_2007c0;
        case 0x2007c4u: goto label_2007c4;
        case 0x2007c8u: goto label_2007c8;
        case 0x2007ccu: goto label_2007cc;
        case 0x2007d0u: goto label_2007d0;
        case 0x2007d4u: goto label_2007d4;
        case 0x2007d8u: goto label_2007d8;
        case 0x2007dcu: goto label_2007dc;
        case 0x2007e0u: goto label_2007e0;
        case 0x2007e4u: goto label_2007e4;
        case 0x2007e8u: goto label_2007e8;
        case 0x2007ecu: goto label_2007ec;
        case 0x2007f0u: goto label_2007f0;
        case 0x2007f4u: goto label_2007f4;
        case 0x2007f8u: goto label_2007f8;
        case 0x2007fcu: goto label_2007fc;
        case 0x200800u: goto label_200800;
        case 0x200804u: goto label_200804;
        case 0x200808u: goto label_200808;
        case 0x20080cu: goto label_20080c;
        case 0x200810u: goto label_200810;
        case 0x200814u: goto label_200814;
        case 0x200818u: goto label_200818;
        case 0x20081cu: goto label_20081c;
        case 0x200820u: goto label_200820;
        case 0x200824u: goto label_200824;
        case 0x200828u: goto label_200828;
        case 0x20082cu: goto label_20082c;
        case 0x200830u: goto label_200830;
        case 0x200834u: goto label_200834;
        case 0x200838u: goto label_200838;
        case 0x20083cu: goto label_20083c;
        case 0x200840u: goto label_200840;
        case 0x200844u: goto label_200844;
        case 0x200848u: goto label_200848;
        case 0x20084cu: goto label_20084c;
        case 0x200850u: goto label_200850;
        case 0x200854u: goto label_200854;
        case 0x200858u: goto label_200858;
        case 0x20085cu: goto label_20085c;
        case 0x200860u: goto label_200860;
        case 0x200864u: goto label_200864;
        case 0x200868u: goto label_200868;
        case 0x20086cu: goto label_20086c;
        case 0x200870u: goto label_200870;
        case 0x200874u: goto label_200874;
        case 0x200878u: goto label_200878;
        case 0x20087cu: goto label_20087c;
        case 0x200880u: goto label_200880;
        case 0x200884u: goto label_200884;
        case 0x200888u: goto label_200888;
        case 0x20088cu: goto label_20088c;
        case 0x200890u: goto label_200890;
        case 0x200894u: goto label_200894;
        case 0x200898u: goto label_200898;
        case 0x20089cu: goto label_20089c;
        case 0x2008a0u: goto label_2008a0;
        case 0x2008a4u: goto label_2008a4;
        case 0x2008a8u: goto label_2008a8;
        case 0x2008acu: goto label_2008ac;
        case 0x2008b0u: goto label_2008b0;
        case 0x2008b4u: goto label_2008b4;
        case 0x2008b8u: goto label_2008b8;
        case 0x2008bcu: goto label_2008bc;
        case 0x2008c0u: goto label_2008c0;
        case 0x2008c4u: goto label_2008c4;
        case 0x2008c8u: goto label_2008c8;
        case 0x2008ccu: goto label_2008cc;
        case 0x2008d0u: goto label_2008d0;
        case 0x2008d4u: goto label_2008d4;
        case 0x2008d8u: goto label_2008d8;
        case 0x2008dcu: goto label_2008dc;
        case 0x2008e0u: goto label_2008e0;
        case 0x2008e4u: goto label_2008e4;
        case 0x2008e8u: goto label_2008e8;
        case 0x2008ecu: goto label_2008ec;
        case 0x2008f0u: goto label_2008f0;
        case 0x2008f4u: goto label_2008f4;
        case 0x2008f8u: goto label_2008f8;
        case 0x2008fcu: goto label_2008fc;
        case 0x200900u: goto label_200900;
        case 0x200904u: goto label_200904;
        case 0x200908u: goto label_200908;
        case 0x20090cu: goto label_20090c;
        case 0x200910u: goto label_200910;
        case 0x200914u: goto label_200914;
        case 0x200918u: goto label_200918;
        case 0x20091cu: goto label_20091c;
        case 0x200920u: goto label_200920;
        case 0x200924u: goto label_200924;
        case 0x200928u: goto label_200928;
        case 0x20092cu: goto label_20092c;
        case 0x200930u: goto label_200930;
        case 0x200934u: goto label_200934;
        case 0x200938u: goto label_200938;
        case 0x20093cu: goto label_20093c;
        case 0x200940u: goto label_200940;
        case 0x200944u: goto label_200944;
        case 0x200948u: goto label_200948;
        case 0x20094cu: goto label_20094c;
        case 0x200950u: goto label_200950;
        case 0x200954u: goto label_200954;
        case 0x200958u: goto label_200958;
        case 0x20095cu: goto label_20095c;
        case 0x200960u: goto label_200960;
        case 0x200964u: goto label_200964;
        case 0x200968u: goto label_200968;
        case 0x20096cu: goto label_20096c;
        case 0x200970u: goto label_200970;
        case 0x200974u: goto label_200974;
        case 0x200978u: goto label_200978;
        case 0x20097cu: goto label_20097c;
        case 0x200980u: goto label_200980;
        case 0x200984u: goto label_200984;
        default: break;
    }

    ctx->pc = 0x2005c8u;

label_2005c8:
    // 0x2005c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2005c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2005cc:
    // 0x2005cc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x2005ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2005d0:
    // 0x2005d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2005d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2005d4:
    // 0x2005d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2005d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2005d8:
    // 0x2005d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2005d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2005dc:
    // 0x2005dc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2005dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2005e0:
    // 0x2005e0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2005e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2005e4:
    // 0x2005e4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2005e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2005e8:
    // 0x2005e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2005e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2005ec:
    // 0x2005ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2005ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2005f0:
    // 0x2005f0: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x2005f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_2005f4:
    // 0x2005f4: 0x8c420174  lw          $v0, 0x174($v0)
    ctx->pc = 0x2005f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 372)));
label_2005f8:
    // 0x2005f8: 0x4410013  bgez        $v0, . + 4 + (0x13 << 2)
label_2005fc:
    if (ctx->pc == 0x2005FCu) {
        ctx->pc = 0x2005FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005F8u;
        // 0x2005fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200600u;
        goto label_200600;
    }
    ctx->pc = 0x2005F8u;
    {
        const bool branch_taken_0x2005f8 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x2005FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2005F8u;
        // 0x2005fc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2005f8) {
            ctx->pc = 0x200648u;
            goto label_200648;
        }
    }
    ctx->pc = 0x200600u;
label_200600:
    // 0x200600: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x200600u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_200604:
    // 0x200604: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x200604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
label_200608:
    // 0x200608: 0x8c445a40  lw          $a0, 0x5A40($v0)
    ctx->pc = 0x200608u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23104)));
label_20060c:
    // 0x20060c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x20060cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200610:
    // 0x200610: 0x90632d3d  lbu         $v1, 0x2D3D($v1)
    ctx->pc = 0x200610u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 11581)));
label_200614:
    // 0x200614: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x200614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_200618:
    // 0x200618: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x200618u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_20061c:
    // 0x20061c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_200620:
    if (ctx->pc == 0x200620u) {
        ctx->pc = 0x200620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20061Cu;
        // 0x200620: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200624u;
        goto label_200624;
    }
    ctx->pc = 0x20061Cu;
    {
        const bool branch_taken_0x20061c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x200620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20061Cu;
        // 0x200620: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20061c) {
            ctx->pc = 0x200630u;
            goto label_200630;
        }
    }
    ctx->pc = 0x200624u;
label_200624:
    // 0x200624: 0x84820004  lh          $v0, 0x4($a0)
    ctx->pc = 0x200624u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_200628:
    // 0x200628: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x200628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_20062c:
    // 0x20062c: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x20062cu;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_200630:
    // 0x200630: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_200634:
    if (ctx->pc == 0x200634u) {
        ctx->pc = 0x200634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200630u;
        // 0x200634: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200638u;
        goto label_200638;
    }
    ctx->pc = 0x200630u;
    {
        const bool branch_taken_0x200630 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x200634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200630u;
        // 0x200634: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200630) {
            ctx->pc = 0x200648u;
            goto label_200648;
        }
    }
    ctx->pc = 0x200638u;
label_200638:
    // 0x200638: 0x8e220070  lw          $v0, 0x70($s1)
    ctx->pc = 0x200638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_20063c:
    // 0x20063c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x20063cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_200640:
    // 0x200640: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x200640u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_200644:
    // 0x200644: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x200644u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_200648:
    // 0x200648: 0x8e220068  lw          $v0, 0x68($s1)
    ctx->pc = 0x200648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_20064c:
    // 0x20064c: 0x10500002  beq         $v0, $s0, . + 4 + (0x2 << 2)
label_200650:
    if (ctx->pc == 0x200650u) {
        ctx->pc = 0x200650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20064Cu;
        // 0x200650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200654u;
        goto label_200654;
    }
    ctx->pc = 0x20064Cu;
    {
        const bool branch_taken_0x20064c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x200650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20064Cu;
        // 0x200650: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20064c) {
            ctx->pc = 0x200658u;
            goto label_200658;
        }
    }
    ctx->pc = 0x200654u;
label_200654:
    // 0x200654: 0x45180b  movn        $v1, $v0, $a1
    ctx->pc = 0x200654u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
label_200658:
    // 0x200658: 0x506000c4  beql        $v1, $zero, . + 4 + (0xC4 << 2)
label_20065c:
    if (ctx->pc == 0x20065Cu) {
        ctx->pc = 0x20065Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200658u;
        // 0x20065c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200660u;
        goto label_200660;
    }
    ctx->pc = 0x200658u;
    {
        const bool branch_taken_0x200658 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x200658) {
            ctx->pc = 0x20065Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200658u;
            // 0x20065c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20096Cu;
            goto label_20096c;
        }
    }
    ctx->pc = 0x200660u;
label_200660:
    // 0x200660: 0xae300068  sw          $s0, 0x68($s1)
    ctx->pc = 0x200660u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 16));
label_200664:
    // 0x200664: 0xc0802f2  jal         func_200BC8
label_200668:
    if (ctx->pc == 0x200668u) {
        ctx->pc = 0x200668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200664u;
        // 0x200668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20066Cu;
        goto label_20066c;
    }
    ctx->pc = 0x200664u;
    SET_GPR_U32(ctx, 31, 0x20066Cu);
    ctx->pc = 0x200668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200664u;
    // 0x200668: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200BC8u, 0x200664u, 0x20066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20066Cu;
label_20066c:
    // 0x20066c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x20066cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_200670:
    // 0x200670: 0x120200bd  beq         $s0, $v0, . + 4 + (0xBD << 2)
label_200674:
    if (ctx->pc == 0x200674u) {
        ctx->pc = 0x200674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200670u;
        // 0x200674: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200678u;
        goto label_200678;
    }
    ctx->pc = 0x200670u;
    {
        const bool branch_taken_0x200670 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x200674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200670u;
        // 0x200674: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200670) {
            ctx->pc = 0x200968u;
            goto label_200968;
        }
    }
    ctx->pc = 0x200678u;
label_200678:
    // 0x200678: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x200678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20067c:
    // 0x20067c: 0x8c44e424  lw          $a0, -0x1BDC($v0)
    ctx->pc = 0x20067cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960164)));
label_200680:
    // 0x200680: 0xc060af6  jal         func_182BD8
label_200684:
    if (ctx->pc == 0x200684u) {
        ctx->pc = 0x200684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200680u;
        // 0x200684: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200688u;
        goto label_200688;
    }
    ctx->pc = 0x200680u;
    SET_GPR_U32(ctx, 31, 0x200688u);
    ctx->pc = 0x200684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200680u;
    // 0x200684: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x200680u, 0x200688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200688u;
label_200688:
    // 0x200688: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x200688u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20068c:
    // 0x20068c: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x20068cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_200690:
    // 0x200690: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x200690u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_200694:
    // 0x200694: 0x8c420174  lw          $v0, 0x174($v0)
    ctx->pc = 0x200694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 372)));
label_200698:
    // 0x200698: 0x4410023  bgez        $v0, . + 4 + (0x23 << 2)
label_20069c:
    if (ctx->pc == 0x20069Cu) {
        ctx->pc = 0x20069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200698u;
        // 0x20069c: 0x8e540104  lw          $s4, 0x104($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2006A0u;
        goto label_2006a0;
    }
    ctx->pc = 0x200698u;
    {
        const bool branch_taken_0x200698 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x20069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200698u;
        // 0x20069c: 0x8e540104  lw          $s4, 0x104($s2) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200698) {
            ctx->pc = 0x200728u;
            goto label_200728;
        }
    }
    ctx->pc = 0x2006A0u;
label_2006a0:
    // 0x2006a0: 0x8e220070  lw          $v0, 0x70($s1)
    ctx->pc = 0x2006a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
label_2006a4:
    // 0x2006a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2006a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2006a8:
    // 0x2006a8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2006a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_2006ac:
    // 0x2006ac: 0xc080386  jal         func_200E18
label_2006b0:
    if (ctx->pc == 0x2006B0u) {
        ctx->pc = 0x2006B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2006ACu;
        // 0x2006b0: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2006B4u;
        goto label_2006b4;
    }
    ctx->pc = 0x2006ACu;
    SET_GPR_U32(ctx, 31, 0x2006B4u);
    ctx->pc = 0x2006B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2006ACu;
    // 0x2006b0: 0xae220070  sw          $v0, 0x70($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200E18u, 0x2006ACu, 0x2006B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2006B4u;
label_2006b4:
    // 0x2006b4: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x2006b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_2006b8:
    // 0x2006b8: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x2006b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_2006bc:
    // 0x2006bc: 0x3c05002b  lui         $a1, 0x2B
    ctx->pc = 0x2006bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)43 << 16));
label_2006c0:
    // 0x2006c0: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x2006c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_2006c4:
    // 0x2006c4: 0x8c6600d4  lw          $a2, 0xD4($v1)
    ctx->pc = 0x2006c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_2006c8:
    // 0x2006c8: 0x8c640044  lw          $a0, 0x44($v1)
    ctx->pc = 0x2006c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_2006cc:
    // 0x2006cc: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2006ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2006d0:
    // 0x2006d0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x2006d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_2006d4:
    // 0x2006d4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x2006d4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_2006d8:
    // 0x2006d8: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2006d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2006dc:
    // 0x2006dc: 0x24a56a00  addiu       $a1, $a1, 0x6A00
    ctx->pc = 0x2006dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27136));
label_2006e0:
    // 0x2006e0: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2006e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2006e4:
    // 0x2006e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2006e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2006e8:
    // 0x2006e8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2006e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_2006ec:
    // 0x2006ec: 0xc061e64  jal         func_187990
label_2006f0:
    if (ctx->pc == 0x2006F0u) {
        ctx->pc = 0x2006F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2006ECu;
        // 0x2006f0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2006F4u;
        goto label_2006f4;
    }
    ctx->pc = 0x2006ECu;
    SET_GPR_U32(ctx, 31, 0x2006F4u);
    ctx->pc = 0x2006F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2006ECu;
    // 0x2006f0: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187990u, 0x2006ECu, 0x2006F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2006F4u;
label_2006f4:
    // 0x2006f4: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x2006f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_2006f8:
    // 0x2006f8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2006f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2006fc:
    // 0x2006fc: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x2006fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_200700:
    // 0x200700: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x200700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_200704:
    // 0x200704: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x200704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_200708:
    // 0x200708: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x200708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_20070c:
    // 0x20070c: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x20070cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_200710:
    // 0x200710: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x200710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_200714:
    // 0x200714: 0x40f809  jalr        $v0
label_200718:
    if (ctx->pc == 0x200718u) {
        ctx->pc = 0x200718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200714u;
        // 0x200718: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20071Cu;
        goto label_20071c;
    }
    ctx->pc = 0x200714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20071Cu);
        ctx->pc = 0x200718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200714u;
        // 0x200718: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200714u, 0x20071Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20071Cu;
label_20071c:
    // 0x20071c: 0x10000028  b           . + 4 + (0x28 << 2)
label_200720:
    if (ctx->pc == 0x200720u) {
        ctx->pc = 0x200720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20071Cu;
        // 0x200720: 0x26700048  addiu       $s0, $s3, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200724u;
        goto label_200724;
    }
    ctx->pc = 0x20071Cu;
    {
        const bool branch_taken_0x20071c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x200720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20071Cu;
        // 0x200720: 0x26700048  addiu       $s0, $s3, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20071c) {
            ctx->pc = 0x2007C0u;
            goto label_2007c0;
        }
    }
    ctx->pc = 0x200724u;
label_200724:
    // 0x200724: 0x0  nop
    ctx->pc = 0x200724u;
    // NOP
label_200728:
    // 0x200728: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x200728u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_20072c:
    // 0x20072c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20072cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_200730:
    // 0x200730: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x200730u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_200734:
    // 0x200734: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x200734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_200738:
    // 0x200738: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x200738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_20073c:
    // 0x20073c: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x20073cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_200740:
    // 0x200740: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x200740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_200744:
    // 0x200744: 0x40f809  jalr        $v0
label_200748:
    if (ctx->pc == 0x200748u) {
        ctx->pc = 0x200748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200744u;
        // 0x200748: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20074Cu;
        goto label_20074c;
    }
    ctx->pc = 0x200744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20074Cu);
        ctx->pc = 0x200748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200744u;
        // 0x200748: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200744u, 0x20074Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20074Cu;
label_20074c:
    // 0x20074c: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x20074cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_200750:
    // 0x200750: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x200750u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_200754:
    // 0x200754: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x200754u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_200758:
    // 0x200758: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x200758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_20075c:
    // 0x20075c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x20075cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_200760:
    // 0x200760: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x200760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_200764:
    // 0x200764: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x200764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_200768:
    // 0x200768: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x200768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_20076c:
    // 0x20076c: 0x40f809  jalr        $v0
label_200770:
    if (ctx->pc == 0x200770u) {
        ctx->pc = 0x200770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20076Cu;
        // 0x200770: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200774u;
        goto label_200774;
    }
    ctx->pc = 0x20076Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x200774u);
        ctx->pc = 0x200770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20076Cu;
        // 0x200770: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20076Cu, 0x200774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200774u;
label_200774:
    // 0x200774: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x200774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_200778:
    // 0x200778: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x200778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_20077c:
    // 0x20077c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x20077cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_200780:
    // 0x200780: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x200780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_200784:
    // 0x200784: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x200784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_200788:
    // 0x200788: 0x40f809  jalr        $v0
label_20078c:
    if (ctx->pc == 0x20078Cu) {
        ctx->pc = 0x20078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200788u;
        // 0x20078c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200790u;
        goto label_200790;
    }
    ctx->pc = 0x200788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x200790u);
        ctx->pc = 0x20078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200788u;
        // 0x20078c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200788u, 0x200790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200790u;
label_200790:
    // 0x200790: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x200790u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_200794:
    // 0x200794: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x200794u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_200798:
    // 0x200798: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x200798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_20079c:
    // 0x20079c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x20079cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2007a0:
    // 0x2007a0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2007a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2007a4:
    // 0x2007a4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2007a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2007a8:
    // 0x2007a8: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x2007a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_2007ac:
    // 0x2007ac: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x2007acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_2007b0:
    // 0x2007b0: 0x40f809  jalr        $v0
label_2007b4:
    if (ctx->pc == 0x2007B4u) {
        ctx->pc = 0x2007B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007B0u;
        // 0x2007b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007B8u;
        goto label_2007b8;
    }
    ctx->pc = 0x2007B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2007B8u);
        ctx->pc = 0x2007B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007B0u;
        // 0x2007b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2007B0u, 0x2007B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2007B8u;
label_2007b8:
    // 0x2007b8: 0x26700048  addiu       $s0, $s3, 0x48
    ctx->pc = 0x2007b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 72));
label_2007bc:
    // 0x2007bc: 0x0  nop
    ctx->pc = 0x2007bcu;
    // NOP
label_2007c0:
    // 0x2007c0: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
label_2007c4:
    if (ctx->pc == 0x2007C4u) {
        ctx->pc = 0x2007C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007C0u;
        // 0x2007c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007C8u;
        goto label_2007c8;
    }
    ctx->pc = 0x2007C0u;
    {
        const bool branch_taken_0x2007c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2007C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007C0u;
        // 0x2007c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2007c0) {
            ctx->pc = 0x2007E0u;
            goto label_2007e0;
        }
    }
    ctx->pc = 0x2007C8u;
label_2007c8:
    // 0x2007c8: 0xc05d5e0  jal         func_175780
label_2007cc:
    if (ctx->pc == 0x2007CCu) {
        ctx->pc = 0x2007CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007C8u;
        // 0x2007cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007D0u;
        goto label_2007d0;
    }
    ctx->pc = 0x2007C8u;
    SET_GPR_U32(ctx, 31, 0x2007D0u);
    ctx->pc = 0x2007CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2007C8u;
    // 0x2007cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x2007C8u, 0x2007D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2007D0u;
label_2007d0:
    // 0x2007d0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2007d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2007d4:
    // 0x2007d4: 0xc04e0d8  jal         func_138360
label_2007d8:
    if (ctx->pc == 0x2007D8u) {
        ctx->pc = 0x2007D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007D4u;
        // 0x2007d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007DCu;
        goto label_2007dc;
    }
    ctx->pc = 0x2007D4u;
    SET_GPR_U32(ctx, 31, 0x2007DCu);
    ctx->pc = 0x2007D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2007D4u;
    // 0x2007d8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x2007D4u, 0x2007DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2007DCu;
label_2007dc:
    // 0x2007dc: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x2007dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_2007e0:
    // 0x2007e0: 0x26720060  addiu       $s2, $s3, 0x60
    ctx->pc = 0x2007e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 96));
label_2007e4:
    // 0x2007e4: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_2007e8:
    if (ctx->pc == 0x2007E8u) {
        ctx->pc = 0x2007E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007E4u;
        // 0x2007e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007ECu;
        goto label_2007ec;
    }
    ctx->pc = 0x2007E4u;
    {
        const bool branch_taken_0x2007e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2007E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007E4u;
        // 0x2007e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2007e4) {
            ctx->pc = 0x200804u;
            goto label_200804;
        }
    }
    ctx->pc = 0x2007ECu;
label_2007ec:
    // 0x2007ec: 0xc05d5e0  jal         func_175780
label_2007f0:
    if (ctx->pc == 0x2007F0u) {
        ctx->pc = 0x2007F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007ECu;
        // 0x2007f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2007F4u;
        goto label_2007f4;
    }
    ctx->pc = 0x2007ECu;
    SET_GPR_U32(ctx, 31, 0x2007F4u);
    ctx->pc = 0x2007F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2007ECu;
    // 0x2007f0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x2007ECu, 0x2007F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2007F4u;
label_2007f4:
    // 0x2007f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2007f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2007f8:
    // 0x2007f8: 0xc04e0d8  jal         func_138360
label_2007fc:
    if (ctx->pc == 0x2007FCu) {
        ctx->pc = 0x2007FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2007F8u;
        // 0x2007fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200800u;
        goto label_200800;
    }
    ctx->pc = 0x2007F8u;
    SET_GPR_U32(ctx, 31, 0x200800u);
    ctx->pc = 0x2007FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2007F8u;
    // 0x2007fc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x2007F8u, 0x200800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200800u;
label_200800:
    // 0x200800: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x200800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
label_200804:
    // 0x200804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_200808:
    // 0x200808: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x200808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_20080c:
    // 0x20080c: 0xc080284  jal         func_200A10
label_200810:
    if (ctx->pc == 0x200810u) {
        ctx->pc = 0x200810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20080Cu;
        // 0x200810: 0x26660018  addiu       $a2, $s3, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200814u;
        goto label_200814;
    }
    ctx->pc = 0x20080Cu;
    SET_GPR_U32(ctx, 31, 0x200814u);
    ctx->pc = 0x200810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20080Cu;
    // 0x200810: 0x26660018  addiu       $a2, $s3, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200A10u, 0x20080Cu, 0x200814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200814u;
label_200814:
    // 0x200814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x200814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_200818:
    // 0x200818: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x200818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20081c:
    // 0x20081c: 0xc080284  jal         func_200A10
label_200820:
    if (ctx->pc == 0x200820u) {
        ctx->pc = 0x200820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20081Cu;
        // 0x200820: 0x26660030  addiu       $a2, $s3, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200824u;
        goto label_200824;
    }
    ctx->pc = 0x20081Cu;
    SET_GPR_U32(ctx, 31, 0x200824u);
    ctx->pc = 0x200820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20081Cu;
    // 0x200820: 0x26660030  addiu       $a2, $s3, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200A10u, 0x20081Cu, 0x200824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200824u;
label_200824:
    // 0x200824: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x200824u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_200828:
    // 0x200828: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x200828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_20082c:
    // 0x20082c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_200830:
    if (ctx->pc == 0x200830u) {
        ctx->pc = 0x200830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20082Cu;
        // 0x200830: 0x26240034  addiu       $a0, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200834u;
        goto label_200834;
    }
    ctx->pc = 0x20082Cu;
    {
        const bool branch_taken_0x20082c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x200830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20082Cu;
        // 0x200830: 0x26240034  addiu       $a0, $s1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20082c) {
            ctx->pc = 0x200840u;
            goto label_200840;
        }
    }
    ctx->pc = 0x200834u;
label_200834:
    // 0x200834: 0xc080566  jal         func_201598
label_200838:
    if (ctx->pc == 0x200838u) {
        ctx->pc = 0x200838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200834u;
        // 0x200838: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20083Cu;
        goto label_20083c;
    }
    ctx->pc = 0x200834u;
    SET_GPR_U32(ctx, 31, 0x20083Cu);
    ctx->pc = 0x200838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200834u;
    // 0x200838: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201598u, 0x200834u, 0x20083Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20083Cu;
label_20083c:
    // 0x20083c: 0x26240034  addiu       $a0, $s1, 0x34
    ctx->pc = 0x20083cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 52));
label_200840:
    // 0x200840: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x200840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_200844:
    // 0x200844: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x200844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_200848:
    // 0x200848: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_20084c:
    if (ctx->pc == 0x20084Cu) {
        ctx->pc = 0x20084Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200848u;
        // 0x20084c: 0x8e620138  lw          $v0, 0x138($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 312)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200850u;
        goto label_200850;
    }
    ctx->pc = 0x200848u;
    {
        const bool branch_taken_0x200848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x200848) {
            ctx->pc = 0x20084Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200848u;
            // 0x20084c: 0x8e620138  lw          $v0, 0x138($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 312)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20085Cu;
            goto label_20085c;
        }
    }
    ctx->pc = 0x200850u;
label_200850:
    // 0x200850: 0xc080566  jal         func_201598
label_200854:
    if (ctx->pc == 0x200854u) {
        ctx->pc = 0x200858u;
        goto label_200858;
    }
    ctx->pc = 0x200850u;
    SET_GPR_U32(ctx, 31, 0x200858u);
    ctx->pc = 0x201598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201598u, 0x200850u, 0x200858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200858u;
label_200858:
    // 0x200858: 0x8e620138  lw          $v0, 0x138($s3)
    ctx->pc = 0x200858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 312)));
label_20085c:
    // 0x20085c: 0x50400028  beql        $v0, $zero, . + 4 + (0x28 << 2)
label_200860:
    if (ctx->pc == 0x200860u) {
        ctx->pc = 0x200860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20085Cu;
        // 0x200860: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200864u;
        goto label_200864;
    }
    ctx->pc = 0x20085Cu;
    {
        const bool branch_taken_0x20085c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20085c) {
            ctx->pc = 0x200860u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20085Cu;
            // 0x200860: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200900u;
            goto label_200900;
        }
    }
    ctx->pc = 0x200864u;
label_200864:
    // 0x200864: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x200864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_200868:
    // 0x200868: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_20086c:
    if (ctx->pc == 0x20086Cu) {
        ctx->pc = 0x20086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200868u;
        // 0x20086c: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200870u;
        goto label_200870;
    }
    ctx->pc = 0x200868u;
    {
        const bool branch_taken_0x200868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x200868) {
            ctx->pc = 0x20086Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x200868u;
            // 0x20086c: 0x8e220034  lw          $v0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2008B4u;
            goto label_2008b4;
        }
    }
    ctx->pc = 0x200870u;
label_200870:
    // 0x200870: 0xc04f824  jal         func_13E090
label_200874:
    if (ctx->pc == 0x200874u) {
        ctx->pc = 0x200878u;
        goto label_200878;
    }
    ctx->pc = 0x200870u;
    SET_GPR_U32(ctx, 31, 0x200878u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x200870u, 0x200878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200878u;
label_200878:
    // 0x200878: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x200878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20087c:
    // 0x20087c: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x20087cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_200880:
    // 0x200880: 0xc04f71e  jal         func_13DC78
label_200884:
    if (ctx->pc == 0x200884u) {
        ctx->pc = 0x200884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200880u;
        // 0x200884: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200888u;
        goto label_200888;
    }
    ctx->pc = 0x200880u;
    SET_GPR_U32(ctx, 31, 0x200888u);
    ctx->pc = 0x200884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x200880u;
    // 0x200884: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x200880u, 0x200888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x200888u;
label_200888:
    // 0x200888: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x200888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_20088c:
    // 0x20088c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x20088cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_200890:
    // 0x200890: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x200890u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_200894:
    // 0x200894: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x200894u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_200898:
    // 0x200898: 0x266700a8  addiu       $a3, $s3, 0xA8
    ctx->pc = 0x200898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 168));
label_20089c:
    // 0x20089c: 0x266800d8  addiu       $t0, $s3, 0xD8
    ctx->pc = 0x20089cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 216));
label_2008a0:
    // 0x2008a0: 0x266a0078  addiu       $t2, $s3, 0x78
    ctx->pc = 0x2008a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), 120));
label_2008a4:
    // 0x2008a4: 0xc07e420  jal         func_1F9080
label_2008a8:
    if (ctx->pc == 0x2008A8u) {
        ctx->pc = 0x2008A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008A4u;
        // 0x2008a8: 0x266b0108  addiu       $t3, $s3, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2008ACu;
        goto label_2008ac;
    }
    ctx->pc = 0x2008A4u;
    SET_GPR_U32(ctx, 31, 0x2008ACu);
    ctx->pc = 0x2008A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2008A4u;
    // 0x2008a8: 0x266b0108  addiu       $t3, $s3, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9080u, 0x2008A4u, 0x2008ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2008ACu;
label_2008ac:
    // 0x2008ac: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x2008acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_2008b0:
    // 0x2008b0: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x2008b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_2008b4:
    // 0x2008b4: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
label_2008b8:
    if (ctx->pc == 0x2008B8u) {
        ctx->pc = 0x2008B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008B4u;
        // 0x2008b8: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2008BCu;
        goto label_2008bc;
    }
    ctx->pc = 0x2008B4u;
    {
        const bool branch_taken_0x2008b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2008b4) {
            ctx->pc = 0x2008B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2008B4u;
            // 0x2008b8: 0x8e22006c  lw          $v0, 0x6C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x200900u;
            goto label_200900;
        }
    }
    ctx->pc = 0x2008BCu;
label_2008bc:
    // 0x2008bc: 0xc04f824  jal         func_13E090
label_2008c0:
    if (ctx->pc == 0x2008C0u) {
        ctx->pc = 0x2008C4u;
        goto label_2008c4;
    }
    ctx->pc = 0x2008BCu;
    SET_GPR_U32(ctx, 31, 0x2008C4u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x2008BCu, 0x2008C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2008C4u;
label_2008c4:
    // 0x2008c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2008c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2008c8:
    // 0x2008c8: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x2008c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_2008cc:
    // 0x2008cc: 0xc04f71e  jal         func_13DC78
label_2008d0:
    if (ctx->pc == 0x2008D0u) {
        ctx->pc = 0x2008D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008CCu;
        // 0x2008d0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2008D4u;
        goto label_2008d4;
    }
    ctx->pc = 0x2008CCu;
    SET_GPR_U32(ctx, 31, 0x2008D4u);
    ctx->pc = 0x2008D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2008CCu;
    // 0x2008d0: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x2008CCu, 0x2008D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2008D4u;
label_2008d4:
    // 0x2008d4: 0x8e25006c  lw          $a1, 0x6C($s1)
    ctx->pc = 0x2008d4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_2008d8:
    // 0x2008d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2008d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2008dc:
    // 0x2008dc: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x2008dcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2008e0:
    // 0x2008e0: 0x266b0120  addiu       $t3, $s3, 0x120
    ctx->pc = 0x2008e0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 19), 288));
label_2008e4:
    // 0x2008e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2008e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2008e8:
    // 0x2008e8: 0x266700c0  addiu       $a3, $s3, 0xC0
    ctx->pc = 0x2008e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 192));
label_2008ec:
    // 0x2008ec: 0x266800f0  addiu       $t0, $s3, 0xF0
    ctx->pc = 0x2008ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 240));
label_2008f0:
    // 0x2008f0: 0xc07e420  jal         func_1F9080
label_2008f4:
    if (ctx->pc == 0x2008F4u) {
        ctx->pc = 0x2008F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2008F0u;
        // 0x2008f4: 0x266a0090  addiu       $t2, $s3, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2008F8u;
        goto label_2008f8;
    }
    ctx->pc = 0x2008F0u;
    SET_GPR_U32(ctx, 31, 0x2008F8u);
    ctx->pc = 0x2008F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2008F0u;
    // 0x2008f4: 0x266a0090  addiu       $t2, $s3, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 19), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9080u, 0x2008F0u, 0x2008F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2008F8u;
label_2008f8:
    // 0x2008f8: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x2008f8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_2008fc:
    // 0x2008fc: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x2008fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
label_200900:
    // 0x200900: 0x8c420174  lw          $v0, 0x174($v0)
    ctx->pc = 0x200900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 372)));
label_200904:
    // 0x200904: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
label_200908:
    if (ctx->pc == 0x200908u) {
        ctx->pc = 0x200908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200904u;
        // 0x200908: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20090Cu;
        goto label_20090c;
    }
    ctx->pc = 0x200904u;
    {
        const bool branch_taken_0x200904 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x200908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200904u;
        // 0x200908: 0x3c100033  lui         $s0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200904) {
            ctx->pc = 0x200930u;
            goto label_200930;
        }
    }
    ctx->pc = 0x20090Cu;
label_20090c:
    // 0x20090c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x20090cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_200910:
    // 0x200910: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x200910u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_200914:
    // 0x200914: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x200914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_200918:
    // 0x200918: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x200918u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_20091c:
    // 0x20091c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x20091cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_200920:
    // 0x200920: 0x40f809  jalr        $v0
label_200924:
    if (ctx->pc == 0x200924u) {
        ctx->pc = 0x200924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200920u;
        // 0x200924: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200928u;
        goto label_200928;
    }
    ctx->pc = 0x200920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x200928u);
        ctx->pc = 0x200924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200920u;
        // 0x200924: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200920u, 0x200928u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200928u;
label_200928:
    // 0x200928: 0x10000010  b           . + 4 + (0x10 << 2)
label_20092c:
    if (ctx->pc == 0x20092Cu) {
        ctx->pc = 0x20092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200928u;
        // 0x20092c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200930u;
        goto label_200930;
    }
    ctx->pc = 0x200928u;
    {
        const bool branch_taken_0x200928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200928u;
        // 0x20092c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x200928) {
            ctx->pc = 0x20096Cu;
            goto label_20096c;
        }
    }
    ctx->pc = 0x200930u;
label_200930:
    // 0x200930: 0x2610e848  addiu       $s0, $s0, -0x17B8
    ctx->pc = 0x200930u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_200934:
    // 0x200934: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x200934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_200938:
    // 0x200938: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x200938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_20093c:
    // 0x20093c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x20093cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_200940:
    // 0x200940: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x200940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_200944:
    // 0x200944: 0x40f809  jalr        $v0
label_200948:
    if (ctx->pc == 0x200948u) {
        ctx->pc = 0x200948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200944u;
        // 0x200948: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x20094Cu;
        goto label_20094c;
    }
    ctx->pc = 0x200944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x20094Cu);
        ctx->pc = 0x200948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200944u;
        // 0x200948: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200944u, 0x20094Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x20094Cu;
label_20094c:
    // 0x20094c: 0x8e03006c  lw          $v1, 0x6C($s0)
    ctx->pc = 0x20094cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_200950:
    // 0x200950: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x200950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_200954:
    // 0x200954: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x200954u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_200958:
    // 0x200958: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x200958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_20095c:
    // 0x20095c: 0x40f809  jalr        $v0
label_200960:
    if (ctx->pc == 0x200960u) {
        ctx->pc = 0x200960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20095Cu;
        // 0x200960: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200964u;
        goto label_200964;
    }
    ctx->pc = 0x20095Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x200964u);
        ctx->pc = 0x200960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20095Cu;
        // 0x200960: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20095Cu, 0x200964u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x200964u;
label_200964:
    // 0x200964: 0x0  nop
    ctx->pc = 0x200964u;
    // NOP
label_200968:
    // 0x200968: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x200968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_20096c:
    // 0x20096c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x20096cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_200970:
    // 0x200970: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x200970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_200974:
    // 0x200974: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x200974u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_200978:
    // 0x200978: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x200978u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_20097c:
    // 0x20097c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20097cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_200980:
    // 0x200980: 0x3e00008  jr          $ra
label_200984:
    if (ctx->pc == 0x200984u) {
        ctx->pc = 0x200984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200980u;
        // 0x200984: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x200988u;
        goto label_fallthrough_0x200980;
    }
    ctx->pc = 0x200980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x200984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x200980u;
        // 0x200984: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x200980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x200980:
    ctx->pc = 0x200988u;
}
