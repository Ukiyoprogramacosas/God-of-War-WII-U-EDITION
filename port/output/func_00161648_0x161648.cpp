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

// Function: func_00161648
// Address: 0x161648 - 0x1619e0
void func_00161648_0x161648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00161648_0x161648");
#endif

    switch (ctx->pc) {
        case 0x161648u: goto label_161648;
        case 0x16164cu: goto label_16164c;
        case 0x161650u: goto label_161650;
        case 0x161654u: goto label_161654;
        case 0x161658u: goto label_161658;
        case 0x16165cu: goto label_16165c;
        case 0x161660u: goto label_161660;
        case 0x161664u: goto label_161664;
        case 0x161668u: goto label_161668;
        case 0x16166cu: goto label_16166c;
        case 0x161670u: goto label_161670;
        case 0x161674u: goto label_161674;
        case 0x161678u: goto label_161678;
        case 0x16167cu: goto label_16167c;
        case 0x161680u: goto label_161680;
        case 0x161684u: goto label_161684;
        case 0x161688u: goto label_161688;
        case 0x16168cu: goto label_16168c;
        case 0x161690u: goto label_161690;
        case 0x161694u: goto label_161694;
        case 0x161698u: goto label_161698;
        case 0x16169cu: goto label_16169c;
        case 0x1616a0u: goto label_1616a0;
        case 0x1616a4u: goto label_1616a4;
        case 0x1616a8u: goto label_1616a8;
        case 0x1616acu: goto label_1616ac;
        case 0x1616b0u: goto label_1616b0;
        case 0x1616b4u: goto label_1616b4;
        case 0x1616b8u: goto label_1616b8;
        case 0x1616bcu: goto label_1616bc;
        case 0x1616c0u: goto label_1616c0;
        case 0x1616c4u: goto label_1616c4;
        case 0x1616c8u: goto label_1616c8;
        case 0x1616ccu: goto label_1616cc;
        case 0x1616d0u: goto label_1616d0;
        case 0x1616d4u: goto label_1616d4;
        case 0x1616d8u: goto label_1616d8;
        case 0x1616dcu: goto label_1616dc;
        case 0x1616e0u: goto label_1616e0;
        case 0x1616e4u: goto label_1616e4;
        case 0x1616e8u: goto label_1616e8;
        case 0x1616ecu: goto label_1616ec;
        case 0x1616f0u: goto label_1616f0;
        case 0x1616f4u: goto label_1616f4;
        case 0x1616f8u: goto label_1616f8;
        case 0x1616fcu: goto label_1616fc;
        case 0x161700u: goto label_161700;
        case 0x161704u: goto label_161704;
        case 0x161708u: goto label_161708;
        case 0x16170cu: goto label_16170c;
        case 0x161710u: goto label_161710;
        case 0x161714u: goto label_161714;
        case 0x161718u: goto label_161718;
        case 0x16171cu: goto label_16171c;
        case 0x161720u: goto label_161720;
        case 0x161724u: goto label_161724;
        case 0x161728u: goto label_161728;
        case 0x16172cu: goto label_16172c;
        case 0x161730u: goto label_161730;
        case 0x161734u: goto label_161734;
        case 0x161738u: goto label_161738;
        case 0x16173cu: goto label_16173c;
        case 0x161740u: goto label_161740;
        case 0x161744u: goto label_161744;
        case 0x161748u: goto label_161748;
        case 0x16174cu: goto label_16174c;
        case 0x161750u: goto label_161750;
        case 0x161754u: goto label_161754;
        case 0x161758u: goto label_161758;
        case 0x16175cu: goto label_16175c;
        case 0x161760u: goto label_161760;
        case 0x161764u: goto label_161764;
        case 0x161768u: goto label_161768;
        case 0x16176cu: goto label_16176c;
        case 0x161770u: goto label_161770;
        case 0x161774u: goto label_161774;
        case 0x161778u: goto label_161778;
        case 0x16177cu: goto label_16177c;
        case 0x161780u: goto label_161780;
        case 0x161784u: goto label_161784;
        case 0x161788u: goto label_161788;
        case 0x16178cu: goto label_16178c;
        case 0x161790u: goto label_161790;
        case 0x161794u: goto label_161794;
        case 0x161798u: goto label_161798;
        case 0x16179cu: goto label_16179c;
        case 0x1617a0u: goto label_1617a0;
        case 0x1617a4u: goto label_1617a4;
        case 0x1617a8u: goto label_1617a8;
        case 0x1617acu: goto label_1617ac;
        case 0x1617b0u: goto label_1617b0;
        case 0x1617b4u: goto label_1617b4;
        case 0x1617b8u: goto label_1617b8;
        case 0x1617bcu: goto label_1617bc;
        case 0x1617c0u: goto label_1617c0;
        case 0x1617c4u: goto label_1617c4;
        case 0x1617c8u: goto label_1617c8;
        case 0x1617ccu: goto label_1617cc;
        case 0x1617d0u: goto label_1617d0;
        case 0x1617d4u: goto label_1617d4;
        case 0x1617d8u: goto label_1617d8;
        case 0x1617dcu: goto label_1617dc;
        case 0x1617e0u: goto label_1617e0;
        case 0x1617e4u: goto label_1617e4;
        case 0x1617e8u: goto label_1617e8;
        case 0x1617ecu: goto label_1617ec;
        case 0x1617f0u: goto label_1617f0;
        case 0x1617f4u: goto label_1617f4;
        case 0x1617f8u: goto label_1617f8;
        case 0x1617fcu: goto label_1617fc;
        case 0x161800u: goto label_161800;
        case 0x161804u: goto label_161804;
        case 0x161808u: goto label_161808;
        case 0x16180cu: goto label_16180c;
        case 0x161810u: goto label_161810;
        case 0x161814u: goto label_161814;
        case 0x161818u: goto label_161818;
        case 0x16181cu: goto label_16181c;
        case 0x161820u: goto label_161820;
        case 0x161824u: goto label_161824;
        case 0x161828u: goto label_161828;
        case 0x16182cu: goto label_16182c;
        case 0x161830u: goto label_161830;
        case 0x161834u: goto label_161834;
        case 0x161838u: goto label_161838;
        case 0x16183cu: goto label_16183c;
        case 0x161840u: goto label_161840;
        case 0x161844u: goto label_161844;
        case 0x161848u: goto label_161848;
        case 0x16184cu: goto label_16184c;
        case 0x161850u: goto label_161850;
        case 0x161854u: goto label_161854;
        case 0x161858u: goto label_161858;
        case 0x16185cu: goto label_16185c;
        case 0x161860u: goto label_161860;
        case 0x161864u: goto label_161864;
        case 0x161868u: goto label_161868;
        case 0x16186cu: goto label_16186c;
        case 0x161870u: goto label_161870;
        case 0x161874u: goto label_161874;
        case 0x161878u: goto label_161878;
        case 0x16187cu: goto label_16187c;
        case 0x161880u: goto label_161880;
        case 0x161884u: goto label_161884;
        case 0x161888u: goto label_161888;
        case 0x16188cu: goto label_16188c;
        case 0x161890u: goto label_161890;
        case 0x161894u: goto label_161894;
        case 0x161898u: goto label_161898;
        case 0x16189cu: goto label_16189c;
        case 0x1618a0u: goto label_1618a0;
        case 0x1618a4u: goto label_1618a4;
        case 0x1618a8u: goto label_1618a8;
        case 0x1618acu: goto label_1618ac;
        case 0x1618b0u: goto label_1618b0;
        case 0x1618b4u: goto label_1618b4;
        case 0x1618b8u: goto label_1618b8;
        case 0x1618bcu: goto label_1618bc;
        case 0x1618c0u: goto label_1618c0;
        case 0x1618c4u: goto label_1618c4;
        case 0x1618c8u: goto label_1618c8;
        case 0x1618ccu: goto label_1618cc;
        case 0x1618d0u: goto label_1618d0;
        case 0x1618d4u: goto label_1618d4;
        case 0x1618d8u: goto label_1618d8;
        case 0x1618dcu: goto label_1618dc;
        case 0x1618e0u: goto label_1618e0;
        case 0x1618e4u: goto label_1618e4;
        case 0x1618e8u: goto label_1618e8;
        case 0x1618ecu: goto label_1618ec;
        case 0x1618f0u: goto label_1618f0;
        case 0x1618f4u: goto label_1618f4;
        case 0x1618f8u: goto label_1618f8;
        case 0x1618fcu: goto label_1618fc;
        case 0x161900u: goto label_161900;
        case 0x161904u: goto label_161904;
        case 0x161908u: goto label_161908;
        case 0x16190cu: goto label_16190c;
        case 0x161910u: goto label_161910;
        case 0x161914u: goto label_161914;
        case 0x161918u: goto label_161918;
        case 0x16191cu: goto label_16191c;
        case 0x161920u: goto label_161920;
        case 0x161924u: goto label_161924;
        case 0x161928u: goto label_161928;
        case 0x16192cu: goto label_16192c;
        case 0x161930u: goto label_161930;
        case 0x161934u: goto label_161934;
        case 0x161938u: goto label_161938;
        case 0x16193cu: goto label_16193c;
        case 0x161940u: goto label_161940;
        case 0x161944u: goto label_161944;
        case 0x161948u: goto label_161948;
        case 0x16194cu: goto label_16194c;
        case 0x161950u: goto label_161950;
        case 0x161954u: goto label_161954;
        case 0x161958u: goto label_161958;
        case 0x16195cu: goto label_16195c;
        case 0x161960u: goto label_161960;
        case 0x161964u: goto label_161964;
        case 0x161968u: goto label_161968;
        case 0x16196cu: goto label_16196c;
        case 0x161970u: goto label_161970;
        case 0x161974u: goto label_161974;
        case 0x161978u: goto label_161978;
        case 0x16197cu: goto label_16197c;
        case 0x161980u: goto label_161980;
        case 0x161984u: goto label_161984;
        case 0x161988u: goto label_161988;
        case 0x16198cu: goto label_16198c;
        case 0x161990u: goto label_161990;
        case 0x161994u: goto label_161994;
        case 0x161998u: goto label_161998;
        case 0x16199cu: goto label_16199c;
        case 0x1619a0u: goto label_1619a0;
        case 0x1619a4u: goto label_1619a4;
        case 0x1619a8u: goto label_1619a8;
        case 0x1619acu: goto label_1619ac;
        case 0x1619b0u: goto label_1619b0;
        case 0x1619b4u: goto label_1619b4;
        case 0x1619b8u: goto label_1619b8;
        case 0x1619bcu: goto label_1619bc;
        case 0x1619c0u: goto label_1619c0;
        case 0x1619c4u: goto label_1619c4;
        case 0x1619c8u: goto label_1619c8;
        case 0x1619ccu: goto label_1619cc;
        case 0x1619d0u: goto label_1619d0;
        case 0x1619d4u: goto label_1619d4;
        case 0x1619d8u: goto label_1619d8;
        case 0x1619dcu: goto label_1619dc;
        default: break;
    }

    ctx->pc = 0x161648u;

label_161648:
    // 0x161648: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x161648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_16164c:
    // 0x16164c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x16164cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_161650:
    // 0x161650: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x161650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_161654:
    // 0x161654: 0x3c12002a  lui         $s2, 0x2A
    ctx->pc = 0x161654u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
label_161658:
    // 0x161658: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x161658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_16165c:
    // 0x16165c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16165cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_161660:
    // 0x161660: 0x8e43c2bc  lw          $v1, -0x3D44($s2)
    ctx->pc = 0x161660u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951612)));
label_161664:
    // 0x161664: 0x118140  sll         $s0, $s1, 5
    ctx->pc = 0x161664u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
label_161668:
    // 0x161668: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x161668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_16166c:
    // 0x16166c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x16166cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_161670:
    // 0x161670: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x161670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_161674:
    // 0x161674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x161674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_161678:
    // 0x161678: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x161678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_16167c:
    // 0x16167c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_161680:
    if (ctx->pc == 0x161680u) {
        ctx->pc = 0x161680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16167Cu;
        // 0x161680: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161684u;
        goto label_161684;
    }
    ctx->pc = 0x16167Cu;
    {
        const bool branch_taken_0x16167c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16167Cu;
        // 0x161680: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16167c) {
            ctx->pc = 0x161698u;
            goto label_161698;
        }
    }
    ctx->pc = 0x161684u;
label_161684:
    // 0x161684: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x161684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_161688:
    // 0x161688: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x161688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_16168c:
    // 0x16168c: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x16168cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_161690:
    // 0x161690: 0x40f809  jalr        $v0
label_161694:
    if (ctx->pc == 0x161694u) {
        ctx->pc = 0x161694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161690u;
        // 0x161694: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161698u;
        goto label_161698;
    }
    ctx->pc = 0x161690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x161698u);
        ctx->pc = 0x161694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161690u;
        // 0x161694: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161690u, 0x161698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x161698u;
label_161698:
    // 0x161698: 0x8e42c2bc  lw          $v0, -0x3D44($s2)
    ctx->pc = 0x161698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951612)));
label_16169c:
    // 0x16169c: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x16169cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1616a0:
    // 0x1616a0: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x1616a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_1616a4:
    // 0x1616a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1616a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1616a8:
    // 0x1616a8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1616a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1616ac:
    // 0x1616ac: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_1616b0:
    if (ctx->pc == 0x1616B0u) {
        ctx->pc = 0x1616B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616ACu;
        // 0x1616b0: 0x8e43c2bc  lw          $v1, -0x3D44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951612)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1616B4u;
        goto label_1616b4;
    }
    ctx->pc = 0x1616ACu;
    {
        const bool branch_taken_0x1616ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1616B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616ACu;
        // 0x1616b0: 0x8e43c2bc  lw          $v1, -0x3D44($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951612)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1616ac) {
            ctx->pc = 0x1616F0u;
            goto label_1616f0;
        }
    }
    ctx->pc = 0x1616B4u;
label_1616b4:
    // 0x1616b4: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x1616b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_1616b8:
    // 0x1616b8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1616b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1616bc:
    // 0x1616bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1616bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1616c0:
    // 0x1616c0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_1616c4:
    if (ctx->pc == 0x1616C4u) {
        ctx->pc = 0x1616C8u;
        goto label_1616c8;
    }
    ctx->pc = 0x1616C0u;
    {
        const bool branch_taken_0x1616c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1616c0) {
            ctx->pc = 0x1616F0u;
            goto label_1616f0;
        }
    }
    ctx->pc = 0x1616C8u;
label_1616c8:
    // 0x1616c8: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x1616c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_1616cc:
    // 0x1616cc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1616ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1616d0:
    // 0x1616d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1616d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1616d4:
    // 0x1616d4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1616d8:
    if (ctx->pc == 0x1616D8u) {
        ctx->pc = 0x1616D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616D4u;
        // 0x1616d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1616DCu;
        goto label_1616dc;
    }
    ctx->pc = 0x1616D4u;
    {
        const bool branch_taken_0x1616d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1616D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616D4u;
        // 0x1616d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1616d4) {
            ctx->pc = 0x1616F4u;
            goto label_1616f4;
        }
    }
    ctx->pc = 0x1616DCu;
label_1616dc:
    // 0x1616dc: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x1616dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_1616e0:
    // 0x1616e0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1616e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1616e4:
    // 0x1616e4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1616e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1616e8:
    // 0x1616e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1616ec:
    if (ctx->pc == 0x1616ECu) {
        ctx->pc = 0x1616ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616E8u;
        // 0x1616ec: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1616F0u;
        goto label_1616f0;
    }
    ctx->pc = 0x1616E8u;
    {
        const bool branch_taken_0x1616e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1616ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1616E8u;
        // 0x1616ec: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1616e8) {
            ctx->pc = 0x161710u;
            goto label_161710;
        }
    }
    ctx->pc = 0x1616F0u;
label_1616f0:
    // 0x1616f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1616f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1616f4:
    // 0x1616f4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1616f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1616f8:
    // 0x1616f8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1616f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1616fc:
    // 0x1616fc: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x1616fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_161700:
    // 0x161700: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x161700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_161704:
    // 0x161704: 0x40f809  jalr        $v0
label_161708:
    if (ctx->pc == 0x161708u) {
        ctx->pc = 0x161708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161704u;
        // 0x161708: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16170Cu;
        goto label_16170c;
    }
    ctx->pc = 0x161704u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16170Cu);
        ctx->pc = 0x161708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161704u;
        // 0x161708: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161704u, 0x16170Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16170Cu;
label_16170c:
    // 0x16170c: 0x3c12002a  lui         $s2, 0x2A
    ctx->pc = 0x16170cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
label_161710:
    // 0x161710: 0x8e43c2b8  lw          $v1, -0x3D48($s2)
    ctx->pc = 0x161710u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
label_161714:
    // 0x161714: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x161714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_161718:
    // 0x161718: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x161718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_16171c:
    // 0x16171c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_161720:
    if (ctx->pc == 0x161720u) {
        ctx->pc = 0x161720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16171Cu;
        // 0x161720: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161724u;
        goto label_161724;
    }
    ctx->pc = 0x16171Cu;
    {
        const bool branch_taken_0x16171c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16171Cu;
        // 0x161720: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16171c) {
            ctx->pc = 0x16173Cu;
            goto label_16173c;
        }
    }
    ctx->pc = 0x161724u;
label_161724:
    // 0x161724: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x161724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_161728:
    // 0x161728: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x161728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_16172c:
    // 0x16172c: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x16172cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_161730:
    // 0x161730: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x161730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_161734:
    // 0x161734: 0x40f809  jalr        $v0
label_161738:
    if (ctx->pc == 0x161738u) {
        ctx->pc = 0x161738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161734u;
        // 0x161738: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16173Cu;
        goto label_16173c;
    }
    ctx->pc = 0x161734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x16173Cu);
        ctx->pc = 0x161738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161734u;
        // 0x161738: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x161734u, 0x16173Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x16173Cu;
label_16173c:
    // 0x16173c: 0x8e42c2b8  lw          $v0, -0x3D48($s2)
    ctx->pc = 0x16173cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
label_161740:
    // 0x161740: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x161740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_161744:
    // 0x161744: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x161744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_161748:
    // 0x161748: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x161748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_16174c:
    // 0x16174c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16174cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_161750:
    // 0x161750: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_161754:
    if (ctx->pc == 0x161754u) {
        ctx->pc = 0x161754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161750u;
        // 0x161754: 0x8e43c2b8  lw          $v1, -0x3D48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161758u;
        goto label_161758;
    }
    ctx->pc = 0x161750u;
    {
        const bool branch_taken_0x161750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161750u;
        // 0x161754: 0x8e43c2b8  lw          $v1, -0x3D48($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161750) {
            ctx->pc = 0x161794u;
            goto label_161794;
        }
    }
    ctx->pc = 0x161758u;
label_161758:
    // 0x161758: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x161758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_16175c:
    // 0x16175c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x16175cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_161760:
    // 0x161760: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x161760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_161764:
    // 0x161764: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_161768:
    if (ctx->pc == 0x161768u) {
        ctx->pc = 0x16176Cu;
        goto label_16176c;
    }
    ctx->pc = 0x161764u;
    {
        const bool branch_taken_0x161764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161764) {
            ctx->pc = 0x161794u;
            goto label_161794;
        }
    }
    ctx->pc = 0x16176Cu;
label_16176c:
    // 0x16176c: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x16176cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_161770:
    // 0x161770: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x161770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_161774:
    // 0x161774: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x161774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_161778:
    // 0x161778: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_16177c:
    if (ctx->pc == 0x16177Cu) {
        ctx->pc = 0x16177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161778u;
        // 0x16177c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161780u;
        goto label_161780;
    }
    ctx->pc = 0x161778u;
    {
        const bool branch_taken_0x161778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x16177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161778u;
        // 0x16177c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161778) {
            ctx->pc = 0x161798u;
            goto label_161798;
        }
    }
    ctx->pc = 0x161780u;
label_161780:
    // 0x161780: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x161780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_161784:
    // 0x161784: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x161784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_161788:
    // 0x161788: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x161788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16178c:
    // 0x16178c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_161790:
    if (ctx->pc == 0x161790u) {
        ctx->pc = 0x161790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16178Cu;
        // 0x161790: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161794u;
        goto label_161794;
    }
    ctx->pc = 0x16178Cu;
    {
        const bool branch_taken_0x16178c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16178Cu;
        // 0x161790: 0x3c12002a  lui         $s2, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16178c) {
            ctx->pc = 0x1617B4u;
            goto label_1617b4;
        }
    }
    ctx->pc = 0x161794u;
label_161794:
    // 0x161794: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x161794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_161798:
    // 0x161798: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x161798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16179c:
    // 0x16179c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x16179cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1617a0:
    // 0x1617a0: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x1617a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_1617a4:
    // 0x1617a4: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1617a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_1617a8:
    // 0x1617a8: 0x40f809  jalr        $v0
label_1617ac:
    if (ctx->pc == 0x1617ACu) {
        ctx->pc = 0x1617ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617A8u;
        // 0x1617ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1617B0u;
        goto label_1617b0;
    }
    ctx->pc = 0x1617A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1617B0u);
        ctx->pc = 0x1617ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617A8u;
        // 0x1617ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1617A8u, 0x1617B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1617B0u;
label_1617b0:
    // 0x1617b0: 0x3c12002a  lui         $s2, 0x2A
    ctx->pc = 0x1617b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)42 << 16));
label_1617b4:
    // 0x1617b4: 0x8e43c2c0  lw          $v1, -0x3D40($s2)
    ctx->pc = 0x1617b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951616)));
label_1617b8:
    // 0x1617b8: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x1617b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
label_1617bc:
    // 0x1617bc: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1617bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1617c0:
    // 0x1617c0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1617c4:
    if (ctx->pc == 0x1617C4u) {
        ctx->pc = 0x1617C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617C0u;
        // 0x1617c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1617C8u;
        goto label_1617c8;
    }
    ctx->pc = 0x1617C0u;
    {
        const bool branch_taken_0x1617c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1617C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617C0u;
        // 0x1617c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1617c0) {
            ctx->pc = 0x1617E0u;
            goto label_1617e0;
        }
    }
    ctx->pc = 0x1617C8u;
label_1617c8:
    // 0x1617c8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1617c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1617cc:
    // 0x1617cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1617ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1617d0:
    // 0x1617d0: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x1617d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_1617d4:
    // 0x1617d4: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x1617d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_1617d8:
    // 0x1617d8: 0x40f809  jalr        $v0
label_1617dc:
    if (ctx->pc == 0x1617DCu) {
        ctx->pc = 0x1617DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617D8u;
        // 0x1617dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1617E0u;
        goto label_1617e0;
    }
    ctx->pc = 0x1617D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1617E0u);
        ctx->pc = 0x1617DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617D8u;
        // 0x1617dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1617D8u, 0x1617E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1617E0u;
label_1617e0:
    // 0x1617e0: 0x8e42c2c0  lw          $v0, -0x3D40($s2)
    ctx->pc = 0x1617e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951616)));
label_1617e4:
    // 0x1617e4: 0x26030004  addiu       $v1, $s0, 0x4
    ctx->pc = 0x1617e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_1617e8:
    // 0x1617e8: 0x24440024  addiu       $a0, $v0, 0x24
    ctx->pc = 0x1617e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_1617ec:
    // 0x1617ec: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1617ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_1617f0:
    // 0x1617f0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1617f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1617f4:
    // 0x1617f4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_1617f8:
    if (ctx->pc == 0x1617F8u) {
        ctx->pc = 0x1617F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617F4u;
        // 0x1617f8: 0x8e43c2c0  lw          $v1, -0x3D40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1617FCu;
        goto label_1617fc;
    }
    ctx->pc = 0x1617F4u;
    {
        const bool branch_taken_0x1617f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1617F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1617F4u;
        // 0x1617f8: 0x8e43c2c0  lw          $v1, -0x3D40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294951616)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1617f4) {
            ctx->pc = 0x161838u;
            goto label_161838;
        }
    }
    ctx->pc = 0x1617FCu;
label_1617fc:
    // 0x1617fc: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x1617fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_161800:
    // 0x161800: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x161800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_161804:
    // 0x161804: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x161804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_161808:
    // 0x161808: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_16180c:
    if (ctx->pc == 0x16180Cu) {
        ctx->pc = 0x161810u;
        goto label_161810;
    }
    ctx->pc = 0x161808u;
    {
        const bool branch_taken_0x161808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x161808) {
            ctx->pc = 0x161838u;
            goto label_161838;
        }
    }
    ctx->pc = 0x161810u;
label_161810:
    // 0x161810: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x161810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_161814:
    // 0x161814: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x161814u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_161818:
    // 0x161818: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x161818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_16181c:
    // 0x16181c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_161820:
    if (ctx->pc == 0x161820u) {
        ctx->pc = 0x161820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16181Cu;
        // 0x161820: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161824u;
        goto label_161824;
    }
    ctx->pc = 0x16181Cu;
    {
        const bool branch_taken_0x16181c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x161820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16181Cu;
        // 0x161820: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16181c) {
            ctx->pc = 0x16183Cu;
            goto label_16183c;
        }
    }
    ctx->pc = 0x161824u;
label_161824:
    // 0x161824: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x161824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_161828:
    // 0x161828: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x161828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_16182c:
    // 0x16182c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x16182cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_161830:
    // 0x161830: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_161834:
    if (ctx->pc == 0x161834u) {
        ctx->pc = 0x161834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161830u;
        // 0x161834: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161838u;
        goto label_161838;
    }
    ctx->pc = 0x161830u;
    {
        const bool branch_taken_0x161830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161830u;
        // 0x161834: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161830) {
            ctx->pc = 0x161858u;
            goto label_161858;
        }
    }
    ctx->pc = 0x161838u;
label_161838:
    // 0x161838: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x161838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_16183c:
    // 0x16183c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x16183cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_161840:
    // 0x161840: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x161840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_161844:
    // 0x161844: 0x844400c0  lh          $a0, 0xC0($v0)
    ctx->pc = 0x161844u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 192)));
label_161848:
    // 0x161848: 0x8c4200c4  lw          $v0, 0xC4($v0)
    ctx->pc = 0x161848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 196)));
label_16184c:
    // 0x16184c: 0x40f809  jalr        $v0
label_161850:
    if (ctx->pc == 0x161850u) {
        ctx->pc = 0x161850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16184Cu;
        // 0x161850: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161854u;
        goto label_161854;
    }
    ctx->pc = 0x16184Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x161854u);
        ctx->pc = 0x161850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16184Cu;
        // 0x161850: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16184Cu, 0x161854u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x161854u;
label_161854:
    // 0x161854: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x161854u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_161858:
    // 0x161858: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x161858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_16185c:
    // 0x16185c: 0x2403008c  addiu       $v1, $zero, 0x8C
    ctx->pc = 0x16185cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
label_161860:
    // 0x161860: 0x2628018  mult        $s0, $s3, $v0
    ctx->pc = 0x161860u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
label_161864:
    // 0x161864: 0x2239018  mult        $s2, $s1, $v1
    ctx->pc = 0x161864u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
label_161868:
    // 0x161868: 0x3c14002a  lui         $s4, 0x2A
    ctx->pc = 0x161868u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)42 << 16));
label_16186c:
    // 0x16186c: 0x8e84c2c4  lw          $a0, -0x3D3C($s4)
    ctx->pc = 0x16186cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951620)));
label_161870:
    // 0x161870: 0x2121021  addu        $v0, $s0, $s2
    ctx->pc = 0x161870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
label_161874:
    // 0x161874: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x161874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_161878:
    // 0x161878: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x161878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_16187c:
    // 0x16187c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_161880:
    if (ctx->pc == 0x161880u) {
        ctx->pc = 0x161880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16187Cu;
        // 0x161880: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161884u;
        goto label_161884;
    }
    ctx->pc = 0x16187Cu;
    {
        const bool branch_taken_0x16187c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16187Cu;
        // 0x161880: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16187c) {
            ctx->pc = 0x161894u;
            goto label_161894;
        }
    }
    ctx->pc = 0x161884u;
label_161884:
    // 0x161884: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x161884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_161888:
    // 0x161888: 0xc057760  jal         func_15DD80
label_16188c:
    if (ctx->pc == 0x16188Cu) {
        ctx->pc = 0x16188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161888u;
        // 0x16188c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161890u;
        goto label_161890;
    }
    ctx->pc = 0x161888u;
    SET_GPR_U32(ctx, 31, 0x161890u);
    ctx->pc = 0x16188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161888u;
    // 0x16188c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD80u, 0x161888u, 0x161890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161890u;
label_161890:
    // 0x161890: 0x8e84c2c4  lw          $a0, -0x3D3C($s4)
    ctx->pc = 0x161890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951620)));
label_161894:
    // 0x161894: 0x26020004  addiu       $v0, $s0, 0x4
    ctx->pc = 0x161894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_161898:
    // 0x161898: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x161898u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_16189c:
    // 0x16189c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x16189cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1618a0:
    // 0x1618a0: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1618a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1618a4:
    // 0x1618a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1618a8:
    if (ctx->pc == 0x1618A8u) {
        ctx->pc = 0x1618A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618A4u;
        // 0x1618a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1618ACu;
        goto label_1618ac;
    }
    ctx->pc = 0x1618A4u;
    {
        const bool branch_taken_0x1618a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1618A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618A4u;
        // 0x1618a8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1618a4) {
            ctx->pc = 0x1618B8u;
            goto label_1618b8;
        }
    }
    ctx->pc = 0x1618ACu;
label_1618ac:
    // 0x1618ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1618acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1618b0:
    // 0x1618b0: 0xc057760  jal         func_15DD80
label_1618b4:
    if (ctx->pc == 0x1618B4u) {
        ctx->pc = 0x1618B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618B0u;
        // 0x1618b4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1618B8u;
        goto label_1618b8;
    }
    ctx->pc = 0x1618B0u;
    SET_GPR_U32(ctx, 31, 0x1618B8u);
    ctx->pc = 0x1618B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1618B0u;
    // 0x1618b4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD80u, 0x1618B0u, 0x1618B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1618B8u;
label_1618b8:
    // 0x1618b8: 0x8e84c2c4  lw          $a0, -0x3D3C($s4)
    ctx->pc = 0x1618b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951620)));
label_1618bc:
    // 0x1618bc: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x1618bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_1618c0:
    // 0x1618c0: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1618c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_1618c4:
    // 0x1618c4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1618c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1618c8:
    // 0x1618c8: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1618c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1618cc:
    // 0x1618cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1618d0:
    if (ctx->pc == 0x1618D0u) {
        ctx->pc = 0x1618D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618CCu;
        // 0x1618d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1618D4u;
        goto label_1618d4;
    }
    ctx->pc = 0x1618CCu;
    {
        const bool branch_taken_0x1618cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1618D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618CCu;
        // 0x1618d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1618cc) {
            ctx->pc = 0x1618E4u;
            goto label_1618e4;
        }
    }
    ctx->pc = 0x1618D4u;
label_1618d4:
    // 0x1618d4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1618d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1618d8:
    // 0x1618d8: 0xc057760  jal         func_15DD80
label_1618dc:
    if (ctx->pc == 0x1618DCu) {
        ctx->pc = 0x1618DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618D8u;
        // 0x1618dc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1618E0u;
        goto label_1618e0;
    }
    ctx->pc = 0x1618D8u;
    SET_GPR_U32(ctx, 31, 0x1618E0u);
    ctx->pc = 0x1618DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1618D8u;
    // 0x1618dc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD80u, 0x1618D8u, 0x1618E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1618E0u;
label_1618e0:
    // 0x1618e0: 0x8e84c2c4  lw          $a0, -0x3D3C($s4)
    ctx->pc = 0x1618e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951620)));
label_1618e4:
    // 0x1618e4: 0x2602000c  addiu       $v0, $s0, 0xC
    ctx->pc = 0x1618e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_1618e8:
    // 0x1618e8: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x1618e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_1618ec:
    // 0x1618ec: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1618ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_1618f0:
    // 0x1618f0: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1618f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1618f4:
    // 0x1618f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1618f8:
    if (ctx->pc == 0x1618F8u) {
        ctx->pc = 0x1618F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618F4u;
        // 0x1618f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1618FCu;
        goto label_1618fc;
    }
    ctx->pc = 0x1618F4u;
    {
        const bool branch_taken_0x1618f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1618F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1618F4u;
        // 0x1618f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1618f4) {
            ctx->pc = 0x161908u;
            goto label_161908;
        }
    }
    ctx->pc = 0x1618FCu;
label_1618fc:
    // 0x1618fc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1618fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_161900:
    // 0x161900: 0xc057760  jal         func_15DD80
label_161904:
    if (ctx->pc == 0x161904u) {
        ctx->pc = 0x161904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161900u;
        // 0x161904: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161908u;
        goto label_161908;
    }
    ctx->pc = 0x161900u;
    SET_GPR_U32(ctx, 31, 0x161908u);
    ctx->pc = 0x161904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161900u;
    // 0x161904: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD80u, 0x161900u, 0x161908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161908u;
label_161908:
    // 0x161908: 0x8e84c2c4  lw          $a0, -0x3D3C($s4)
    ctx->pc = 0x161908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951620)));
label_16190c:
    // 0x16190c: 0x26020010  addiu       $v0, $s0, 0x10
    ctx->pc = 0x16190cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_161910:
    // 0x161910: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x161910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_161914:
    // 0x161914: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x161914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_161918:
    // 0x161918: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x161918u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_16191c:
    // 0x16191c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_161920:
    if (ctx->pc == 0x161920u) {
        ctx->pc = 0x161920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16191Cu;
        // 0x161920: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161924u;
        goto label_161924;
    }
    ctx->pc = 0x16191Cu;
    {
        const bool branch_taken_0x16191c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16191Cu;
        // 0x161920: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16191c) {
            ctx->pc = 0x161934u;
            goto label_161934;
        }
    }
    ctx->pc = 0x161924u;
label_161924:
    // 0x161924: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x161924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_161928:
    // 0x161928: 0xc057760  jal         func_15DD80
label_16192c:
    if (ctx->pc == 0x16192Cu) {
        ctx->pc = 0x16192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161928u;
        // 0x16192c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161930u;
        goto label_161930;
    }
    ctx->pc = 0x161928u;
    SET_GPR_U32(ctx, 31, 0x161930u);
    ctx->pc = 0x16192Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161928u;
    // 0x16192c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD80u, 0x161928u, 0x161930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161930u;
label_161930:
    // 0x161930: 0x8e84c2c4  lw          $a0, -0x3D3C($s4)
    ctx->pc = 0x161930u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951620)));
label_161934:
    // 0x161934: 0x26020014  addiu       $v0, $s0, 0x14
    ctx->pc = 0x161934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
label_161938:
    // 0x161938: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x161938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_16193c:
    // 0x16193c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x16193cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_161940:
    // 0x161940: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x161940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_161944:
    // 0x161944: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_161948:
    if (ctx->pc == 0x161948u) {
        ctx->pc = 0x161948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161944u;
        // 0x161948: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x16194Cu;
        goto label_16194c;
    }
    ctx->pc = 0x161944u;
    {
        const bool branch_taken_0x161944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161944u;
        // 0x161948: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x161944) {
            ctx->pc = 0x161958u;
            goto label_161958;
        }
    }
    ctx->pc = 0x16194Cu;
label_16194c:
    // 0x16194c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x16194cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_161950:
    // 0x161950: 0xc057760  jal         func_15DD80
label_161954:
    if (ctx->pc == 0x161954u) {
        ctx->pc = 0x161954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161950u;
        // 0x161954: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161958u;
        goto label_161958;
    }
    ctx->pc = 0x161950u;
    SET_GPR_U32(ctx, 31, 0x161958u);
    ctx->pc = 0x161954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161950u;
    // 0x161954: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD80u, 0x161950u, 0x161958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161958u;
label_161958:
    // 0x161958: 0x8e84c2c4  lw          $a0, -0x3D3C($s4)
    ctx->pc = 0x161958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294951620)));
label_16195c:
    // 0x16195c: 0x26020018  addiu       $v0, $s0, 0x18
    ctx->pc = 0x16195cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_161960:
    // 0x161960: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x161960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_161964:
    // 0x161964: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x161964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_161968:
    // 0x161968: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x161968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_16196c:
    // 0x16196c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_161970:
    if (ctx->pc == 0x161970u) {
        ctx->pc = 0x161970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16196Cu;
        // 0x161970: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161974u;
        goto label_161974;
    }
    ctx->pc = 0x16196Cu;
    {
        const bool branch_taken_0x16196c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x161970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16196Cu;
        // 0x161970: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16196c) {
            ctx->pc = 0x161980u;
            goto label_161980;
        }
    }
    ctx->pc = 0x161974u;
label_161974:
    // 0x161974: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x161974u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_161978:
    // 0x161978: 0xc057760  jal         func_15DD80
label_16197c:
    if (ctx->pc == 0x16197Cu) {
        ctx->pc = 0x16197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x161978u;
        // 0x16197c: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x161980u;
        goto label_161980;
    }
    ctx->pc = 0x161978u;
    SET_GPR_U32(ctx, 31, 0x161980u);
    ctx->pc = 0x16197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161978u;
    // 0x16197c: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15DD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15DD80u, 0x161978u, 0x161980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161980u;
label_161980:
    // 0x161980: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x161980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_161984:
    // 0x161984: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x161984u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_161988:
    // 0x161988: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x161988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_16198c:
    // 0x16198c: 0x8c44c2c8  lw          $a0, -0x3D38($v0)
    ctx->pc = 0x16198cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294951624)));
label_161990:
    // 0x161990: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x161990u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_161994:
    // 0x161994: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x161994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_161998:
    // 0x161998: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x161998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_16199c:
    // 0x16199c: 0x8c420074  lw          $v0, 0x74($v0)
    ctx->pc = 0x16199cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_1619a0:
    // 0x1619a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1619a4:
    if (ctx->pc == 0x1619A4u) {
        ctx->pc = 0x1619A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619A0u;
        // 0x1619a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1619A8u;
        goto label_1619a8;
    }
    ctx->pc = 0x1619A0u;
    {
        const bool branch_taken_0x1619a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1619A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619A0u;
        // 0x1619a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1619a0) {
            ctx->pc = 0x1619B0u;
            goto label_1619b0;
        }
    }
    ctx->pc = 0x1619A8u;
label_1619a8:
    // 0x1619a8: 0xc051878  jal         func_1461E0
label_1619ac:
    if (ctx->pc == 0x1619ACu) {
        ctx->pc = 0x1619ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619A8u;
        // 0x1619ac: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1619B0u;
        goto label_1619b0;
    }
    ctx->pc = 0x1619A8u;
    SET_GPR_U32(ctx, 31, 0x1619B0u);
    ctx->pc = 0x1619ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1619A8u;
    // 0x1619ac: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1461E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1461E0u, 0x1619A8u, 0x1619B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1619B0u;
label_1619b0:
    // 0x1619b0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1619b0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_1619b4:
    // 0x1619b4: 0x2a620005  slti        $v0, $s3, 0x5
    ctx->pc = 0x1619b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)5) ? 1 : 0);
label_1619b8:
    // 0x1619b8: 0x5440ffa8  bnel        $v0, $zero, . + 4 + (-0x58 << 2)
label_1619bc:
    if (ctx->pc == 0x1619BCu) {
        ctx->pc = 0x1619BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619B8u;
        // 0x1619bc: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1619C0u;
        goto label_1619c0;
    }
    ctx->pc = 0x1619B8u;
    {
        const bool branch_taken_0x1619b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1619b8) {
            ctx->pc = 0x1619BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1619B8u;
            // 0x1619bc: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16185Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_16185c;
        }
    }
    ctx->pc = 0x1619C0u;
label_1619c0:
    // 0x1619c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1619c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1619c4:
    // 0x1619c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1619c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1619c8:
    // 0x1619c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1619c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1619cc:
    // 0x1619cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1619ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1619d0:
    // 0x1619d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1619d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1619d4:
    // 0x1619d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1619d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1619d8:
    // 0x1619d8: 0x3e00008  jr          $ra
label_1619dc:
    if (ctx->pc == 0x1619DCu) {
        ctx->pc = 0x1619DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619D8u;
        // 0x1619dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1619E0u;
        goto label_fallthrough_0x1619d8;
    }
    ctx->pc = 0x1619D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1619DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1619D8u;
        // 0x1619dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1619D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1619d8:
    ctx->pc = 0x1619E0u;
}
