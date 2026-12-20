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

// Function: func_00263478
// Address: 0x263478 - 0x2639d8
void func_00263478_0x263478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263478_0x263478");
#endif

    switch (ctx->pc) {
        case 0x263478u: goto label_263478;
        case 0x26347cu: goto label_26347c;
        case 0x263480u: goto label_263480;
        case 0x263484u: goto label_263484;
        case 0x263488u: goto label_263488;
        case 0x26348cu: goto label_26348c;
        case 0x263490u: goto label_263490;
        case 0x263494u: goto label_263494;
        case 0x263498u: goto label_263498;
        case 0x26349cu: goto label_26349c;
        case 0x2634a0u: goto label_2634a0;
        case 0x2634a4u: goto label_2634a4;
        case 0x2634a8u: goto label_2634a8;
        case 0x2634acu: goto label_2634ac;
        case 0x2634b0u: goto label_2634b0;
        case 0x2634b4u: goto label_2634b4;
        case 0x2634b8u: goto label_2634b8;
        case 0x2634bcu: goto label_2634bc;
        case 0x2634c0u: goto label_2634c0;
        case 0x2634c4u: goto label_2634c4;
        case 0x2634c8u: goto label_2634c8;
        case 0x2634ccu: goto label_2634cc;
        case 0x2634d0u: goto label_2634d0;
        case 0x2634d4u: goto label_2634d4;
        case 0x2634d8u: goto label_2634d8;
        case 0x2634dcu: goto label_2634dc;
        case 0x2634e0u: goto label_2634e0;
        case 0x2634e4u: goto label_2634e4;
        case 0x2634e8u: goto label_2634e8;
        case 0x2634ecu: goto label_2634ec;
        case 0x2634f0u: goto label_2634f0;
        case 0x2634f4u: goto label_2634f4;
        case 0x2634f8u: goto label_2634f8;
        case 0x2634fcu: goto label_2634fc;
        case 0x263500u: goto label_263500;
        case 0x263504u: goto label_263504;
        case 0x263508u: goto label_263508;
        case 0x26350cu: goto label_26350c;
        case 0x263510u: goto label_263510;
        case 0x263514u: goto label_263514;
        case 0x263518u: goto label_263518;
        case 0x26351cu: goto label_26351c;
        case 0x263520u: goto label_263520;
        case 0x263524u: goto label_263524;
        case 0x263528u: goto label_263528;
        case 0x26352cu: goto label_26352c;
        case 0x263530u: goto label_263530;
        case 0x263534u: goto label_263534;
        case 0x263538u: goto label_263538;
        case 0x26353cu: goto label_26353c;
        case 0x263540u: goto label_263540;
        case 0x263544u: goto label_263544;
        case 0x263548u: goto label_263548;
        case 0x26354cu: goto label_26354c;
        case 0x263550u: goto label_263550;
        case 0x263554u: goto label_263554;
        case 0x263558u: goto label_263558;
        case 0x26355cu: goto label_26355c;
        case 0x263560u: goto label_263560;
        case 0x263564u: goto label_263564;
        case 0x263568u: goto label_263568;
        case 0x26356cu: goto label_26356c;
        case 0x263570u: goto label_263570;
        case 0x263574u: goto label_263574;
        case 0x263578u: goto label_263578;
        case 0x26357cu: goto label_26357c;
        case 0x263580u: goto label_263580;
        case 0x263584u: goto label_263584;
        case 0x263588u: goto label_263588;
        case 0x26358cu: goto label_26358c;
        case 0x263590u: goto label_263590;
        case 0x263594u: goto label_263594;
        case 0x263598u: goto label_263598;
        case 0x26359cu: goto label_26359c;
        case 0x2635a0u: goto label_2635a0;
        case 0x2635a4u: goto label_2635a4;
        case 0x2635a8u: goto label_2635a8;
        case 0x2635acu: goto label_2635ac;
        case 0x2635b0u: goto label_2635b0;
        case 0x2635b4u: goto label_2635b4;
        case 0x2635b8u: goto label_2635b8;
        case 0x2635bcu: goto label_2635bc;
        case 0x2635c0u: goto label_2635c0;
        case 0x2635c4u: goto label_2635c4;
        case 0x2635c8u: goto label_2635c8;
        case 0x2635ccu: goto label_2635cc;
        case 0x2635d0u: goto label_2635d0;
        case 0x2635d4u: goto label_2635d4;
        case 0x2635d8u: goto label_2635d8;
        case 0x2635dcu: goto label_2635dc;
        case 0x2635e0u: goto label_2635e0;
        case 0x2635e4u: goto label_2635e4;
        case 0x2635e8u: goto label_2635e8;
        case 0x2635ecu: goto label_2635ec;
        case 0x2635f0u: goto label_2635f0;
        case 0x2635f4u: goto label_2635f4;
        case 0x2635f8u: goto label_2635f8;
        case 0x2635fcu: goto label_2635fc;
        case 0x263600u: goto label_263600;
        case 0x263604u: goto label_263604;
        case 0x263608u: goto label_263608;
        case 0x26360cu: goto label_26360c;
        case 0x263610u: goto label_263610;
        case 0x263614u: goto label_263614;
        case 0x263618u: goto label_263618;
        case 0x26361cu: goto label_26361c;
        case 0x263620u: goto label_263620;
        case 0x263624u: goto label_263624;
        case 0x263628u: goto label_263628;
        case 0x26362cu: goto label_26362c;
        case 0x263630u: goto label_263630;
        case 0x263634u: goto label_263634;
        case 0x263638u: goto label_263638;
        case 0x26363cu: goto label_26363c;
        case 0x263640u: goto label_263640;
        case 0x263644u: goto label_263644;
        case 0x263648u: goto label_263648;
        case 0x26364cu: goto label_26364c;
        case 0x263650u: goto label_263650;
        case 0x263654u: goto label_263654;
        case 0x263658u: goto label_263658;
        case 0x26365cu: goto label_26365c;
        case 0x263660u: goto label_263660;
        case 0x263664u: goto label_263664;
        case 0x263668u: goto label_263668;
        case 0x26366cu: goto label_26366c;
        case 0x263670u: goto label_263670;
        case 0x263674u: goto label_263674;
        case 0x263678u: goto label_263678;
        case 0x26367cu: goto label_26367c;
        case 0x263680u: goto label_263680;
        case 0x263684u: goto label_263684;
        case 0x263688u: goto label_263688;
        case 0x26368cu: goto label_26368c;
        case 0x263690u: goto label_263690;
        case 0x263694u: goto label_263694;
        case 0x263698u: goto label_263698;
        case 0x26369cu: goto label_26369c;
        case 0x2636a0u: goto label_2636a0;
        case 0x2636a4u: goto label_2636a4;
        case 0x2636a8u: goto label_2636a8;
        case 0x2636acu: goto label_2636ac;
        case 0x2636b0u: goto label_2636b0;
        case 0x2636b4u: goto label_2636b4;
        case 0x2636b8u: goto label_2636b8;
        case 0x2636bcu: goto label_2636bc;
        case 0x2636c0u: goto label_2636c0;
        case 0x2636c4u: goto label_2636c4;
        case 0x2636c8u: goto label_2636c8;
        case 0x2636ccu: goto label_2636cc;
        case 0x2636d0u: goto label_2636d0;
        case 0x2636d4u: goto label_2636d4;
        case 0x2636d8u: goto label_2636d8;
        case 0x2636dcu: goto label_2636dc;
        case 0x2636e0u: goto label_2636e0;
        case 0x2636e4u: goto label_2636e4;
        case 0x2636e8u: goto label_2636e8;
        case 0x2636ecu: goto label_2636ec;
        case 0x2636f0u: goto label_2636f0;
        case 0x2636f4u: goto label_2636f4;
        case 0x2636f8u: goto label_2636f8;
        case 0x2636fcu: goto label_2636fc;
        case 0x263700u: goto label_263700;
        case 0x263704u: goto label_263704;
        case 0x263708u: goto label_263708;
        case 0x26370cu: goto label_26370c;
        case 0x263710u: goto label_263710;
        case 0x263714u: goto label_263714;
        case 0x263718u: goto label_263718;
        case 0x26371cu: goto label_26371c;
        case 0x263720u: goto label_263720;
        case 0x263724u: goto label_263724;
        case 0x263728u: goto label_263728;
        case 0x26372cu: goto label_26372c;
        case 0x263730u: goto label_263730;
        case 0x263734u: goto label_263734;
        case 0x263738u: goto label_263738;
        case 0x26373cu: goto label_26373c;
        case 0x263740u: goto label_263740;
        case 0x263744u: goto label_263744;
        case 0x263748u: goto label_263748;
        case 0x26374cu: goto label_26374c;
        case 0x263750u: goto label_263750;
        case 0x263754u: goto label_263754;
        case 0x263758u: goto label_263758;
        case 0x26375cu: goto label_26375c;
        case 0x263760u: goto label_263760;
        case 0x263764u: goto label_263764;
        case 0x263768u: goto label_263768;
        case 0x26376cu: goto label_26376c;
        case 0x263770u: goto label_263770;
        case 0x263774u: goto label_263774;
        case 0x263778u: goto label_263778;
        case 0x26377cu: goto label_26377c;
        case 0x263780u: goto label_263780;
        case 0x263784u: goto label_263784;
        case 0x263788u: goto label_263788;
        case 0x26378cu: goto label_26378c;
        case 0x263790u: goto label_263790;
        case 0x263794u: goto label_263794;
        case 0x263798u: goto label_263798;
        case 0x26379cu: goto label_26379c;
        case 0x2637a0u: goto label_2637a0;
        case 0x2637a4u: goto label_2637a4;
        case 0x2637a8u: goto label_2637a8;
        case 0x2637acu: goto label_2637ac;
        case 0x2637b0u: goto label_2637b0;
        case 0x2637b4u: goto label_2637b4;
        case 0x2637b8u: goto label_2637b8;
        case 0x2637bcu: goto label_2637bc;
        case 0x2637c0u: goto label_2637c0;
        case 0x2637c4u: goto label_2637c4;
        case 0x2637c8u: goto label_2637c8;
        case 0x2637ccu: goto label_2637cc;
        case 0x2637d0u: goto label_2637d0;
        case 0x2637d4u: goto label_2637d4;
        case 0x2637d8u: goto label_2637d8;
        case 0x2637dcu: goto label_2637dc;
        case 0x2637e0u: goto label_2637e0;
        case 0x2637e4u: goto label_2637e4;
        case 0x2637e8u: goto label_2637e8;
        case 0x2637ecu: goto label_2637ec;
        case 0x2637f0u: goto label_2637f0;
        case 0x2637f4u: goto label_2637f4;
        case 0x2637f8u: goto label_2637f8;
        case 0x2637fcu: goto label_2637fc;
        case 0x263800u: goto label_263800;
        case 0x263804u: goto label_263804;
        case 0x263808u: goto label_263808;
        case 0x26380cu: goto label_26380c;
        case 0x263810u: goto label_263810;
        case 0x263814u: goto label_263814;
        case 0x263818u: goto label_263818;
        case 0x26381cu: goto label_26381c;
        case 0x263820u: goto label_263820;
        case 0x263824u: goto label_263824;
        case 0x263828u: goto label_263828;
        case 0x26382cu: goto label_26382c;
        case 0x263830u: goto label_263830;
        case 0x263834u: goto label_263834;
        case 0x263838u: goto label_263838;
        case 0x26383cu: goto label_26383c;
        case 0x263840u: goto label_263840;
        case 0x263844u: goto label_263844;
        case 0x263848u: goto label_263848;
        case 0x26384cu: goto label_26384c;
        case 0x263850u: goto label_263850;
        case 0x263854u: goto label_263854;
        case 0x263858u: goto label_263858;
        case 0x26385cu: goto label_26385c;
        case 0x263860u: goto label_263860;
        case 0x263864u: goto label_263864;
        case 0x263868u: goto label_263868;
        case 0x26386cu: goto label_26386c;
        case 0x263870u: goto label_263870;
        case 0x263874u: goto label_263874;
        case 0x263878u: goto label_263878;
        case 0x26387cu: goto label_26387c;
        case 0x263880u: goto label_263880;
        case 0x263884u: goto label_263884;
        case 0x263888u: goto label_263888;
        case 0x26388cu: goto label_26388c;
        case 0x263890u: goto label_263890;
        case 0x263894u: goto label_263894;
        case 0x263898u: goto label_263898;
        case 0x26389cu: goto label_26389c;
        case 0x2638a0u: goto label_2638a0;
        case 0x2638a4u: goto label_2638a4;
        case 0x2638a8u: goto label_2638a8;
        case 0x2638acu: goto label_2638ac;
        case 0x2638b0u: goto label_2638b0;
        case 0x2638b4u: goto label_2638b4;
        case 0x2638b8u: goto label_2638b8;
        case 0x2638bcu: goto label_2638bc;
        case 0x2638c0u: goto label_2638c0;
        case 0x2638c4u: goto label_2638c4;
        case 0x2638c8u: goto label_2638c8;
        case 0x2638ccu: goto label_2638cc;
        case 0x2638d0u: goto label_2638d0;
        case 0x2638d4u: goto label_2638d4;
        case 0x2638d8u: goto label_2638d8;
        case 0x2638dcu: goto label_2638dc;
        case 0x2638e0u: goto label_2638e0;
        case 0x2638e4u: goto label_2638e4;
        case 0x2638e8u: goto label_2638e8;
        case 0x2638ecu: goto label_2638ec;
        case 0x2638f0u: goto label_2638f0;
        case 0x2638f4u: goto label_2638f4;
        case 0x2638f8u: goto label_2638f8;
        case 0x2638fcu: goto label_2638fc;
        case 0x263900u: goto label_263900;
        case 0x263904u: goto label_263904;
        case 0x263908u: goto label_263908;
        case 0x26390cu: goto label_26390c;
        case 0x263910u: goto label_263910;
        case 0x263914u: goto label_263914;
        case 0x263918u: goto label_263918;
        case 0x26391cu: goto label_26391c;
        case 0x263920u: goto label_263920;
        case 0x263924u: goto label_263924;
        case 0x263928u: goto label_263928;
        case 0x26392cu: goto label_26392c;
        case 0x263930u: goto label_263930;
        case 0x263934u: goto label_263934;
        case 0x263938u: goto label_263938;
        case 0x26393cu: goto label_26393c;
        case 0x263940u: goto label_263940;
        case 0x263944u: goto label_263944;
        case 0x263948u: goto label_263948;
        case 0x26394cu: goto label_26394c;
        case 0x263950u: goto label_263950;
        case 0x263954u: goto label_263954;
        case 0x263958u: goto label_263958;
        case 0x26395cu: goto label_26395c;
        case 0x263960u: goto label_263960;
        case 0x263964u: goto label_263964;
        case 0x263968u: goto label_263968;
        case 0x26396cu: goto label_26396c;
        case 0x263970u: goto label_263970;
        case 0x263974u: goto label_263974;
        case 0x263978u: goto label_263978;
        case 0x26397cu: goto label_26397c;
        case 0x263980u: goto label_263980;
        case 0x263984u: goto label_263984;
        case 0x263988u: goto label_263988;
        case 0x26398cu: goto label_26398c;
        case 0x263990u: goto label_263990;
        case 0x263994u: goto label_263994;
        case 0x263998u: goto label_263998;
        case 0x26399cu: goto label_26399c;
        case 0x2639a0u: goto label_2639a0;
        case 0x2639a4u: goto label_2639a4;
        case 0x2639a8u: goto label_2639a8;
        case 0x2639acu: goto label_2639ac;
        case 0x2639b0u: goto label_2639b0;
        case 0x2639b4u: goto label_2639b4;
        case 0x2639b8u: goto label_2639b8;
        case 0x2639bcu: goto label_2639bc;
        case 0x2639c0u: goto label_2639c0;
        case 0x2639c4u: goto label_2639c4;
        case 0x2639c8u: goto label_2639c8;
        case 0x2639ccu: goto label_2639cc;
        case 0x2639d0u: goto label_2639d0;
        case 0x2639d4u: goto label_2639d4;
        default: break;
    }

    ctx->pc = 0x263478u;

label_263478:
    // 0x263478: 0x27bdfd40  addiu       $sp, $sp, -0x2C0
    ctx->pc = 0x263478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966592));
label_26347c:
    // 0x26347c: 0x24020408  addiu       $v0, $zero, 0x408
    ctx->pc = 0x26347cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1032));
label_263480:
    // 0x263480: 0x7fb002a0  sq          $s0, 0x2A0($sp)
    ctx->pc = 0x263480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 16));
label_263484:
    // 0x263484: 0x7fb10290  sq          $s1, 0x290($sp)
    ctx->pc = 0x263484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 17));
label_263488:
    // 0x263488: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x263488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26348c:
    // 0x26348c: 0x7fb20280  sq          $s2, 0x280($sp)
    ctx->pc = 0x26348cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 18));
label_263490:
    // 0x263490: 0x7fb30270  sq          $s3, 0x270($sp)
    ctx->pc = 0x263490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 19));
label_263494:
    // 0x263494: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x263494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_263498:
    // 0x263498: 0xffbf0260  sd          $ra, 0x260($sp)
    ctx->pc = 0x263498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 608), GPR_U64(ctx, 31));
label_26349c:
    // 0x26349c: 0xe7b502b8  swc1        $f21, 0x2B8($sp)
    ctx->pc = 0x26349cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 696), bits); }
label_2634a0:
    // 0x2634a0: 0xe7b402b0  swc1        $f20, 0x2B0($sp)
    ctx->pc = 0x2634a0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 688), bits); }
label_2634a4:
    // 0x2634a4: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x2634a4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_2634a8:
    // 0x2634a8: 0x146200c5  bne         $v1, $v0, . + 4 + (0xC5 << 2)
label_2634ac:
    if (ctx->pc == 0x2634ACu) {
        ctx->pc = 0x2634ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634A8u;
        // 0x2634ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2634B0u;
        goto label_2634b0;
    }
    ctx->pc = 0x2634A8u;
    {
        const bool branch_taken_0x2634a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2634ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634A8u;
        // 0x2634ac: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2634a8) {
            ctx->pc = 0x2637C0u;
            goto label_2637c0;
        }
    }
    ctx->pc = 0x2634B0u;
label_2634b0:
    // 0x2634b0: 0xc06330c  jal         func_18CC30
label_2634b4:
    if (ctx->pc == 0x2634B4u) {
        ctx->pc = 0x2634B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634B0u;
        // 0x2634b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2634B8u;
        goto label_2634b8;
    }
    ctx->pc = 0x2634B0u;
    SET_GPR_U32(ctx, 31, 0x2634B8u);
    ctx->pc = 0x2634B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2634B0u;
    // 0x2634b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CC30u, 0x2634B0u, 0x2634B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2634B8u;
label_2634b8:
    // 0x2634b8: 0x8e130018  lw          $s3, 0x18($s0)
    ctx->pc = 0x2634b8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2634bc:
    // 0x2634bc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2634bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2634c0:
    // 0x2634c0: 0xc4550000  lwc1        $f21, 0x0($v0)
    ctx->pc = 0x2634c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2634c4:
    // 0x2634c4: 0x86620060  lh          $v0, 0x60($s3)
    ctx->pc = 0x2634c4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
label_2634c8:
    // 0x2634c8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_2634cc:
    if (ctx->pc == 0x2634CCu) {
        ctx->pc = 0x2634CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634C8u;
        // 0x2634cc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2634D0u;
        goto label_2634d0;
    }
    ctx->pc = 0x2634C8u;
    {
        const bool branch_taken_0x2634c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2634CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634C8u;
        // 0x2634cc: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2634c8) {
            ctx->pc = 0x2634D8u;
            goto label_2634d8;
        }
    }
    ctx->pc = 0x2634D0u;
label_2634d0:
    // 0x2634d0: 0x10000008  b           . + 4 + (0x8 << 2)
label_2634d4:
    if (ctx->pc == 0x2634D4u) {
        ctx->pc = 0x2634D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634D0u;
        // 0x2634d4: 0x26640020  addiu       $a0, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2634D8u;
        goto label_2634d8;
    }
    ctx->pc = 0x2634D0u;
    {
        const bool branch_taken_0x2634d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2634D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634D0u;
        // 0x2634d4: 0x26640020  addiu       $a0, $s3, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2634d0) {
            ctx->pc = 0x2634F4u;
            goto label_2634f4;
        }
    }
    ctx->pc = 0x2634D8u;
label_2634d8:
    // 0x2634d8: 0xde630068  ld          $v1, 0x68($s3)
    ctx->pc = 0x2634d8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 19), 104)));
label_2634dc:
    // 0x2634dc: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x2634dcu;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_2634e0:
    // 0x2634e0: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_2634e4:
    if (ctx->pc == 0x2634E4u) {
        ctx->pc = 0x2634E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634E0u;
        // 0x2634e4: 0x26640070  addiu       $a0, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2634E8u;
        goto label_2634e8;
    }
    ctx->pc = 0x2634E0u;
    {
        const bool branch_taken_0x2634e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x2634E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634E0u;
        // 0x2634e4: 0x26640070  addiu       $a0, $s3, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2634e0) {
            ctx->pc = 0x2634F4u;
            goto label_2634f4;
        }
    }
    ctx->pc = 0x2634E8u;
label_2634e8:
    // 0x2634e8: 0xc04c0f4  jal         func_1303D0
label_2634ec:
    if (ctx->pc == 0x2634ECu) {
        ctx->pc = 0x2634ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2634E8u;
        // 0x2634ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2634F0u;
        goto label_2634f0;
    }
    ctx->pc = 0x2634E8u;
    SET_GPR_U32(ctx, 31, 0x2634F0u);
    ctx->pc = 0x2634ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2634E8u;
    // 0x2634ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x2634E8u, 0x2634F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2634F0u;
label_2634f0:
    // 0x2634f0: 0x26640070  addiu       $a0, $s3, 0x70
    ctx->pc = 0x2634f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 112));
label_2634f4:
    // 0x2634f4: 0x7a620020  lq          $v0, 0x20($s3)
    ctx->pc = 0x2634f4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 32)));
label_2634f8:
    // 0x2634f8: 0x26630020  addiu       $v1, $s3, 0x20
    ctx->pc = 0x2634f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 32));
label_2634fc:
    // 0x2634fc: 0x78840030  lq          $a0, 0x30($a0)
    ctx->pc = 0x2634fcu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_263500:
    // 0x263500: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x263500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_263504:
    // 0x263504: 0x7fa40250  sq          $a0, 0x250($sp)
    ctx->pc = 0x263504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 4));
label_263508:
    // 0x263508: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x263508u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_26350c:
    // 0x26350c: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x26350cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_263510:
    // 0x263510: 0x8e520010  lw          $s2, 0x10($s2)
    ctx->pc = 0x263510u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_263514:
    // 0x263514: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x263514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_263518:
    // 0x263518: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x263518u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_26351c:
    // 0x26351c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x26351cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_263520:
    // 0x263520: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x263520u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_263524:
    // 0x263524: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x263524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_263528:
    // 0x263528: 0x8e4300fc  lw          $v1, 0xFC($s2)
    ctx->pc = 0x263528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 252)));
label_26352c:
    // 0x26352c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_263530:
    if (ctx->pc == 0x263530u) {
        ctx->pc = 0x263530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26352Cu;
        // 0x263530: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263534u;
        goto label_263534;
    }
    ctx->pc = 0x26352Cu;
    {
        const bool branch_taken_0x26352c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x263530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26352Cu;
        // 0x263530: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26352c) {
            ctx->pc = 0x263568u;
            goto label_263568;
        }
    }
    ctx->pc = 0x263534u;
label_263534:
    // 0x263534: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x263534u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
label_263538:
    // 0x263538: 0x10000007  b           . + 4 + (0x7 << 2)
label_26353c:
    if (ctx->pc == 0x26353Cu) {
        ctx->pc = 0x26353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263538u;
        // 0x26353c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263540u;
        goto label_263540;
    }
    ctx->pc = 0x263538u;
    {
        const bool branch_taken_0x263538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263538u;
        // 0x26353c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263538) {
            ctx->pc = 0x263558u;
            goto label_263558;
        }
    }
    ctx->pc = 0x263540u;
label_263540:
    // 0x263540: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x263540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_263544:
    // 0x263544: 0x30620007  andi        $v0, $v1, 0x7
    ctx->pc = 0x263544u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
label_263548:
    // 0x263548: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_26354c:
    if (ctx->pc == 0x26354Cu) {
        ctx->pc = 0x26354Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263548u;
        // 0x26354c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263550u;
        goto label_263550;
    }
    ctx->pc = 0x263548u;
    {
        const bool branch_taken_0x263548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x263548) {
            ctx->pc = 0x26354Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263548u;
            // 0x26354c: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26356Cu;
            goto label_26356c;
        }
    }
    ctx->pc = 0x263550u;
label_263550:
    // 0x263550: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x263550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_263554:
    // 0x263554: 0x8fa30040  lw          $v1, 0x40($sp)
    ctx->pc = 0x263554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_263558:
    // 0x263558: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x263558u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_26355c:
    // 0x26355c: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x26355cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_263560:
    // 0x263560: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
label_263564:
    if (ctx->pc == 0x263564u) {
        ctx->pc = 0x263564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263560u;
        // 0x263564: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263568u;
        goto label_263568;
    }
    ctx->pc = 0x263560u;
    {
        const bool branch_taken_0x263560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x263564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263560u;
        // 0x263564: 0x8fa40044  lw          $a0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263560) {
            ctx->pc = 0x263540u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_263540;
        }
    }
    ctx->pc = 0x263568u;
label_263568:
    // 0x263568: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x263568u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26356c:
    // 0x26356c: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x26356cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_263570:
    // 0x263570: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_263574:
    if (ctx->pc == 0x263574u) {
        ctx->pc = 0x263574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263570u;
        // 0x263574: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263578u;
        goto label_263578;
    }
    ctx->pc = 0x263570u;
    {
        const bool branch_taken_0x263570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x263574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263570u;
        // 0x263574: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263570) {
            ctx->pc = 0x2635A8u;
            goto label_2635a8;
        }
    }
    ctx->pc = 0x263578u;
label_263578:
    // 0x263578: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x263578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_26357c:
    // 0x26357c: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x26357cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_263580:
    // 0x263580: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x263580u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_263584:
    // 0x263584: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x263584u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_263588:
    // 0x263588: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x263588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_26358c:
    // 0x26358c: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x26358cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_263590:
    // 0x263590: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x263590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_263594:
    // 0x263594: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x263594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_263598:
    // 0x263598: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_26359c:
    if (ctx->pc == 0x26359Cu) {
        ctx->pc = 0x26359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263598u;
        // 0x26359c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2635A0u;
        goto label_2635a0;
    }
    ctx->pc = 0x263598u;
    {
        const bool branch_taken_0x263598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x26359Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263598u;
        // 0x26359c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263598) {
            ctx->pc = 0x2635A4u;
            goto label_2635a4;
        }
    }
    ctx->pc = 0x2635A0u;
label_2635a0:
    // 0x2635a0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x2635a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_2635a4:
    // 0x2635a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2635a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2635a8:
    // 0x2635a8: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
label_2635ac:
    if (ctx->pc == 0x2635ACu) {
        ctx->pc = 0x2635ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635A8u;
        // 0x2635ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2635B0u;
        goto label_2635b0;
    }
    ctx->pc = 0x2635A8u;
    {
        const bool branch_taken_0x2635a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2635ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635A8u;
        // 0x2635ac: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2635a8) {
            ctx->pc = 0x263648u;
            goto label_263648;
        }
    }
    ctx->pc = 0x2635B0u;
label_2635b0:
    // 0x2635b0: 0x86430060  lh          $v1, 0x60($s2)
    ctx->pc = 0x2635b0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 96)));
label_2635b4:
    // 0x2635b4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_2635b8:
    if (ctx->pc == 0x2635B8u) {
        ctx->pc = 0x2635B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635B4u;
        // 0x2635b8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2635BCu;
        goto label_2635bc;
    }
    ctx->pc = 0x2635B4u;
    {
        const bool branch_taken_0x2635b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2635B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635B4u;
        // 0x2635b8: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2635b4) {
            ctx->pc = 0x2635C4u;
            goto label_2635c4;
        }
    }
    ctx->pc = 0x2635BCu;
label_2635bc:
    // 0x2635bc: 0x10000008  b           . + 4 + (0x8 << 2)
label_2635c0:
    if (ctx->pc == 0x2635C0u) {
        ctx->pc = 0x2635C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635BCu;
        // 0x2635c0: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2635C4u;
        goto label_2635c4;
    }
    ctx->pc = 0x2635BCu;
    {
        const bool branch_taken_0x2635bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2635C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635BCu;
        // 0x2635c0: 0x26440020  addiu       $a0, $s2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2635bc) {
            ctx->pc = 0x2635E0u;
            goto label_2635e0;
        }
    }
    ctx->pc = 0x2635C4u;
label_2635c4:
    // 0x2635c4: 0xde430068  ld          $v1, 0x68($s2)
    ctx->pc = 0x2635c4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 18), 104)));
label_2635c8:
    // 0x2635c8: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x2635c8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_2635cc:
    // 0x2635cc: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_2635d0:
    if (ctx->pc == 0x2635D0u) {
        ctx->pc = 0x2635D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635CCu;
        // 0x2635d0: 0x26440070  addiu       $a0, $s2, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2635D4u;
        goto label_2635d4;
    }
    ctx->pc = 0x2635CCu;
    {
        const bool branch_taken_0x2635cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x2635cc) {
            ctx->pc = 0x2635D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2635CCu;
            // 0x2635d0: 0x26440070  addiu       $a0, $s2, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2635E0u;
            goto label_2635e0;
        }
    }
    ctx->pc = 0x2635D4u;
label_2635d4:
    // 0x2635d4: 0xc04c0f4  jal         func_1303D0
label_2635d8:
    if (ctx->pc == 0x2635D8u) {
        ctx->pc = 0x2635D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2635D4u;
        // 0x2635d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2635DCu;
        goto label_2635dc;
    }
    ctx->pc = 0x2635D4u;
    SET_GPR_U32(ctx, 31, 0x2635DCu);
    ctx->pc = 0x2635D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2635D4u;
    // 0x2635d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x2635D4u, 0x2635DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2635DCu;
label_2635dc:
    // 0x2635dc: 0x26440070  addiu       $a0, $s2, 0x70
    ctx->pc = 0x2635dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 112));
label_2635e0:
    // 0x2635e0: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x2635e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
label_2635e4:
    // 0x2635e4: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x2635e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
label_2635e8:
    // 0x2635e8: 0x78820010  lq          $v0, 0x10($a0)
    ctx->pc = 0x2635e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 16)));
label_2635ec:
    // 0x2635ec: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x2635ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
label_2635f0:
    // 0x2635f0: 0x78820020  lq          $v0, 0x20($a0)
    ctx->pc = 0x2635f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_2635f4:
    // 0x2635f4: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x2635f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
label_2635f8:
    // 0x2635f8: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x2635f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_2635fc:
    // 0x2635fc: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x2635fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
label_263600:
    // 0x263600: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x263600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_263604:
    // 0x263604: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x263604u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_263608:
    // 0x263608: 0x8c4200b4  lw          $v0, 0xB4($v0)
    ctx->pc = 0x263608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_26360c:
    // 0x26360c: 0x40f809  jalr        $v0
label_263610:
    if (ctx->pc == 0x263610u) {
        ctx->pc = 0x263610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26360Cu;
        // 0x263610: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263614u;
        goto label_263614;
    }
    ctx->pc = 0x26360Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x263614u);
        ctx->pc = 0x263610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26360Cu;
        // 0x263610: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26360Cu, 0x263614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x263614u;
label_263614:
    // 0x263614: 0xdba20080  lqc2        $vf2, 0x80($sp)
    ctx->pc = 0x263614u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_263618:
    // 0x263618: 0xdba10250  lqc2        $vf1, 0x250($sp)
    ctx->pc = 0x263618u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_26361c:
    // 0x26361c: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x26361cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_263620:
    // 0x263620: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x263620u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_263624:
    // 0x263624: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x263624u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_263628:
    // 0x263628: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x263628u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_26362c:
    // 0x26362c: 0x46150003  div.s       $f0, $f0, $f21
    ctx->pc = 0x26362cu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[21]);
label_263630:
    // 0x263630: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x263630u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_263634:
    // 0x263634: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x263634u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_263638:
    // 0x263638: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x263638u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_26363c:
    // 0x26363c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x26363cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_263640:
    // 0x263640: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x263640u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
label_263644:
    // 0x263644: 0x0  nop
    ctx->pc = 0x263644u;
    // NOP
label_263648:
    // 0x263648: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x263648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_26364c:
    // 0x26364c: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x26364cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_263650:
    // 0x263650: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x263650u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_263654:
    // 0x263654: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x263654u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_263658:
    // 0x263658: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
label_26365c:
    if (ctx->pc == 0x26365Cu) {
        ctx->pc = 0x26365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263658u;
        // 0x26365c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263660u;
        goto label_263660;
    }
    ctx->pc = 0x263658u;
    {
        const bool branch_taken_0x263658 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26365Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263658u;
        // 0x26365c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x263658) {
            ctx->pc = 0x2636E0u;
            goto label_2636e0;
        }
    }
    ctx->pc = 0x263660u;
label_263660:
    // 0x263660: 0xc05c25a  jal         func_170968
label_263664:
    if (ctx->pc == 0x263664u) {
        ctx->pc = 0x263664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263660u;
        // 0x263664: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263668u;
        goto label_263668;
    }
    ctx->pc = 0x263660u;
    SET_GPR_U32(ctx, 31, 0x263668u);
    ctx->pc = 0x263664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263660u;
    // 0x263664: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170968u, 0x263660u, 0x263668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263668u;
label_263668:
    // 0x263668: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_26366c:
    if (ctx->pc == 0x26366Cu) {
        ctx->pc = 0x26366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263668u;
        // 0x26366c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263670u;
        goto label_263670;
    }
    ctx->pc = 0x263668u;
    {
        const bool branch_taken_0x263668 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x263668) {
            ctx->pc = 0x26366Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263668u;
            // 0x26366c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2636A4u;
            goto label_2636a4;
        }
    }
    ctx->pc = 0x263670u;
label_263670:
    // 0x263670: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x263670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_263674:
    // 0x263674: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x263674u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_263678:
    // 0x263678: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x263678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_26367c:
    // 0x26367c: 0x4600a005  abs.s       $f0, $f20
    ctx->pc = 0x26367cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[20]);
label_263680:
    // 0x263680: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x263680u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_263684:
    // 0x263684: 0x0  nop
    ctx->pc = 0x263684u;
    // NOP
label_263688:
    // 0x263688: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
label_26368c:
    if (ctx->pc == 0x26368Cu) {
        ctx->pc = 0x26368Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263688u;
        // 0x26368c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263690u;
        goto label_263690;
    }
    ctx->pc = 0x263688u;
    {
        const bool branch_taken_0x263688 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x263688) {
            ctx->pc = 0x26368Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263688u;
            // 0x26368c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2636A4u;
            goto label_2636a4;
        }
    }
    ctx->pc = 0x263690u;
label_263690:
    // 0x263690: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x263690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_263694:
    // 0x263694: 0xc05c294  jal         func_170A50
label_263698:
    if (ctx->pc == 0x263698u) {
        ctx->pc = 0x263698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263694u;
        // 0x263698: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26369Cu;
        goto label_26369c;
    }
    ctx->pc = 0x263694u;
    SET_GPR_U32(ctx, 31, 0x26369Cu);
    ctx->pc = 0x263698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263694u;
    // 0x263698: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x263694u, 0x26369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26369Cu;
label_26369c:
    // 0x26369c: 0x10000010  b           . + 4 + (0x10 << 2)
label_2636a0:
    if (ctx->pc == 0x2636A0u) {
        ctx->pc = 0x2636A4u;
        goto label_2636a4;
    }
    ctx->pc = 0x26369Cu;
    {
        const bool branch_taken_0x26369c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26369c) {
            ctx->pc = 0x2636E0u;
            goto label_2636e0;
        }
    }
    ctx->pc = 0x2636A4u;
label_2636a4:
    // 0x2636a4: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_2636a8:
    if (ctx->pc == 0x2636A8u) {
        ctx->pc = 0x2636ACu;
        goto label_2636ac;
    }
    ctx->pc = 0x2636A4u;
    {
        const bool branch_taken_0x2636a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2636a4) {
            ctx->pc = 0x2636E0u;
            goto label_2636e0;
        }
    }
    ctx->pc = 0x2636ACu;
label_2636ac:
    // 0x2636ac: 0xc05c25a  jal         func_170968
label_2636b0:
    if (ctx->pc == 0x2636B0u) {
        ctx->pc = 0x2636B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2636ACu;
        // 0x2636b0: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2636B4u;
        goto label_2636b4;
    }
    ctx->pc = 0x2636ACu;
    SET_GPR_U32(ctx, 31, 0x2636B4u);
    ctx->pc = 0x2636B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2636ACu;
    // 0x2636b0: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170968u, 0x2636ACu, 0x2636B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636B4u;
label_2636b4:
    // 0x2636b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_2636b8:
    if (ctx->pc == 0x2636B8u) {
        ctx->pc = 0x2636BCu;
        goto label_2636bc;
    }
    ctx->pc = 0x2636B4u;
    {
        const bool branch_taken_0x2636b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2636b4) {
            ctx->pc = 0x2636E0u;
            goto label_2636e0;
        }
    }
    ctx->pc = 0x2636BCu;
label_2636bc:
    // 0x2636bc: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x2636bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_2636c0:
    // 0x2636c0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x2636c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_2636c4:
    // 0x2636c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2636c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_2636c8:
    // 0x2636c8: 0x4600a005  abs.s       $f0, $f20
    ctx->pc = 0x2636c8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[20]);
label_2636cc:
    // 0x2636cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2636ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2636d0:
    // 0x2636d0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_2636d4:
    if (ctx->pc == 0x2636D4u) {
        ctx->pc = 0x2636D8u;
        goto label_2636d8;
    }
    ctx->pc = 0x2636D0u;
    {
        const bool branch_taken_0x2636d0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2636d0) {
            ctx->pc = 0x2636E0u;
            goto label_2636e0;
        }
    }
    ctx->pc = 0x2636D8u;
label_2636d8:
    // 0x2636d8: 0xc05c2e6  jal         func_170B98
label_2636dc:
    if (ctx->pc == 0x2636DCu) {
        ctx->pc = 0x2636DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2636D8u;
        // 0x2636dc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2636E0u;
        goto label_2636e0;
    }
    ctx->pc = 0x2636D8u;
    SET_GPR_U32(ctx, 31, 0x2636E0u);
    ctx->pc = 0x2636DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2636D8u;
    // 0x2636dc: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B98u, 0x2636D8u, 0x2636E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636E0u;
label_2636e0:
    // 0x2636e0: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2636e0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_2636e4:
    // 0x2636e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2636e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2636e8:
    // 0x2636e8: 0x27a40090  addiu       $a0, $sp, 0x90
    ctx->pc = 0x2636e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_2636ec:
    // 0x2636ec: 0xc061248  jal         func_184920
label_2636f0:
    if (ctx->pc == 0x2636F0u) {
        ctx->pc = 0x2636F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2636ECu;
        // 0x2636f0: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2636F4u;
        goto label_2636f4;
    }
    ctx->pc = 0x2636ECu;
    SET_GPR_U32(ctx, 31, 0x2636F4u);
    ctx->pc = 0x2636F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2636ECu;
    // 0x2636f0: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x184920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184920u, 0x2636ECu, 0x2636F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636F4u;
label_2636f4:
    // 0x2636f4: 0xdba60000  lqc2        $vf6, 0x0($sp)
    ctx->pc = 0x2636f4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_2636f8:
    // 0x2636f8: 0xdba70010  lqc2        $vf7, 0x10($sp)
    ctx->pc = 0x2636f8u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2636fc:
    // 0x2636fc: 0xdba80020  lqc2        $vf8, 0x20($sp)
    ctx->pc = 0x2636fcu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_263700:
    // 0x263700: 0xdba40030  lqc2        $vf4, 0x30($sp)
    ctx->pc = 0x263700u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_263704:
    // 0x263704: 0xdba30090  lqc2        $vf3, 0x90($sp)
    ctx->pc = 0x263704u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_263708:
    // 0x263708: 0xdba100a0  lqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x263708u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_26370c:
    // 0x26370c: 0xdba200b0  lqc2        $vf2, 0xB0($sp)
    ctx->pc = 0x26370cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_263710:
    // 0x263710: 0xdba500c0  lqc2        $vf5, 0xC0($sp)
    ctx->pc = 0x263710u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_263714:
    // 0x263714: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x263714u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263718:
    // 0x263718: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x263718u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_26371c:
    // 0x26371c: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x26371cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263720:
    // 0x263720: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x263720u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_263724:
    // 0x263724: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x263724u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263728:
    // 0x263728: 0xfba30110  sqc2        $vf3, 0x110($sp)
    ctx->pc = 0x263728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[3]));
label_26372c:
    // 0x26372c: 0x4be138bd  vmadday.xyzw $ACC, $vf7, $vf1y
    ctx->pc = 0x26372cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263730:
    // 0x263730: 0x4be140be  vmaddaz.xyzw $ACC, $vf8, $vf1z
    ctx->pc = 0x263730u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263734:
    // 0x263734: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x263734u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_263738:
    // 0x263738: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x263738u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_26373c:
    // 0x26373c: 0xfba10120  sqc2        $vf1, 0x120($sp)
    ctx->pc = 0x26373cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[1]));
label_263740:
    // 0x263740: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x263740u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263744:
    // 0x263744: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x263744u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263748:
    // 0x263748: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x263748u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_26374c:
    // 0x26374c: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x26374cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263750:
    // 0x263750: 0xfba20130  sqc2        $vf2, 0x130($sp)
    ctx->pc = 0x263750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[2]));
label_263754:
    // 0x263754: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x263754u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263758:
    // 0x263758: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x263758u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_26375c:
    // 0x26375c: 0x4be5210b  vmaddw.xyzw $vf4, $vf4, $vf5w
    ctx->pc = 0x26375cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_263760:
    // 0x263760: 0xfba40140  sqc2        $vf4, 0x140($sp)
    ctx->pc = 0x263760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[4]));
label_263764:
    // 0x263764: 0xfba300d0  sqc2        $vf3, 0xD0($sp)
    ctx->pc = 0x263764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[3]));
label_263768:
    // 0x263768: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x263768u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_26376c:
    // 0x26376c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x26376cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263770:
    // 0x263770: 0xdcc5bdf8  ld          $a1, -0x4208($a2)
    ctx->pc = 0x263770u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 4294950392)));
label_263774:
    // 0x263774: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x263774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263778:
    // 0x263778: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x263778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_26377c:
    // 0x26377c: 0xfba200f0  sqc2        $vf2, 0xF0($sp)
    ctx->pc = 0x26377cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[2]));
label_263780:
    // 0x263780: 0x64a50001  daddiu      $a1, $a1, 0x1
    ctx->pc = 0x263780u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
label_263784:
    // 0x263784: 0xfba40100  sqc2        $vf4, 0x100($sp)
    ctx->pc = 0x263784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[4]));
label_263788:
    // 0x263788: 0xfa630020  sqc2        $vf3, 0x20($s3)
    ctx->pc = 0x263788u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_26378c:
    // 0x26378c: 0x86640060  lh          $a0, 0x60($s3)
    ctx->pc = 0x26378cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 96)));
label_263790:
    // 0x263790: 0x7ba300e0  lq          $v1, 0xE0($sp)
    ctx->pc = 0x263790u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_263794:
    // 0x263794: 0x42027  nor         $a0, $zero, $a0
    ctx->pc = 0x263794u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
label_263798:
    // 0x263798: 0x7e630030  sq          $v1, 0x30($s3)
    ctx->pc = 0x263798u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 48), GPR_VEC(ctx, 3));
label_26379c:
    // 0x26379c: 0xa4380a  movz        $a3, $a1, $a0
    ctx->pc = 0x26379cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
label_2637a0:
    // 0x2637a0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2637a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_2637a4:
    // 0x2637a4: 0x7ba300f0  lq          $v1, 0xF0($sp)
    ctx->pc = 0x2637a4u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_2637a8:
    // 0x2637a8: 0x7e630040  sq          $v1, 0x40($s3)
    ctx->pc = 0x2637a8u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 64), GPR_VEC(ctx, 3));
label_2637ac:
    // 0x2637ac: 0x7ba30100  lq          $v1, 0x100($sp)
    ctx->pc = 0x2637acu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_2637b0:
    // 0x2637b0: 0x7e630050  sq          $v1, 0x50($s3)
    ctx->pc = 0x2637b0u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 80), GPR_VEC(ctx, 3));
label_2637b4:
    // 0x2637b4: 0xfcc5bdf8  sd          $a1, -0x4208($a2)
    ctx->pc = 0x2637b4u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 4294950392), GPR_U64(ctx, 5));
label_2637b8:
    // 0x2637b8: 0x1000007e  b           . + 4 + (0x7E << 2)
label_2637bc:
    if (ctx->pc == 0x2637BCu) {
        ctx->pc = 0x2637BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2637B8u;
        // 0x2637bc: 0xfe640068  sd          $a0, 0x68($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 104), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2637C0u;
        goto label_2637c0;
    }
    ctx->pc = 0x2637B8u;
    {
        const bool branch_taken_0x2637b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2637BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2637B8u;
        // 0x2637bc: 0xfe640068  sd          $a0, 0x68($s3) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 19), 104), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2637b8) {
            ctx->pc = 0x2639B4u;
            goto label_2639b4;
        }
    }
    ctx->pc = 0x2637C0u;
label_2637c0:
    // 0x2637c0: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x2637c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_2637c4:
    // 0x2637c4: 0x54620074  bnel        $v1, $v0, . + 4 + (0x74 << 2)
label_2637c8:
    if (ctx->pc == 0x2637C8u) {
        ctx->pc = 0x2637C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2637C4u;
        // 0x2637c8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2637CCu;
        goto label_2637cc;
    }
    ctx->pc = 0x2637C4u;
    {
        const bool branch_taken_0x2637c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2637c4) {
            ctx->pc = 0x2637C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2637C4u;
            // 0x2637c8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263998u;
            goto label_263998;
        }
    }
    ctx->pc = 0x2637CCu;
label_2637cc:
    // 0x2637cc: 0xc06330c  jal         func_18CC30
label_2637d0:
    if (ctx->pc == 0x2637D0u) {
        ctx->pc = 0x2637D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2637CCu;
        // 0x2637d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2637D4u;
        goto label_2637d4;
    }
    ctx->pc = 0x2637CCu;
    SET_GPR_U32(ctx, 31, 0x2637D4u);
    ctx->pc = 0x2637D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2637CCu;
    // 0x2637d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18CC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18CC30u, 0x2637CCu, 0x2637D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2637D4u;
label_2637d4:
    // 0x2637d4: 0x8e100018  lw          $s0, 0x18($s0)
    ctx->pc = 0x2637d4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_2637d8:
    // 0x2637d8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x2637d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_2637dc:
    // 0x2637dc: 0x7a020020  lq          $v0, 0x20($s0)
    ctx->pc = 0x2637dcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_2637e0:
    // 0x2637e0: 0x26030020  addiu       $v1, $s0, 0x20
    ctx->pc = 0x2637e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_2637e4:
    // 0x2637e4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2637e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
label_2637e8:
    // 0x2637e8: 0x7fa20150  sq          $v0, 0x150($sp)
    ctx->pc = 0x2637e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
label_2637ec:
    // 0x2637ec: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x2637ecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_2637f0:
    // 0x2637f0: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x2637f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_2637f4:
    // 0x2637f4: 0x7fa20160  sq          $v0, 0x160($sp)
    ctx->pc = 0x2637f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 2));
label_2637f8:
    // 0x2637f8: 0xd8610020  lqc2        $vf1, 0x20($v1)
    ctx->pc = 0x2637f8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_2637fc:
    // 0x2637fc: 0xfba10170  sqc2        $vf1, 0x170($sp)
    ctx->pc = 0x2637fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), _mm_castps_si128(ctx->vu0_vf[1]));
label_263800:
    // 0x263800: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x263800u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_263804:
    // 0x263804: 0x7fa20180  sq          $v0, 0x180($sp)
    ctx->pc = 0x263804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 2));
label_263808:
    // 0x263808: 0x4a820858  vmulx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x263808u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_26380c:
    // 0x26380c: 0x3c013a83  lui         $at, 0x3A83
    ctx->pc = 0x26380cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14979 << 16));
label_263810:
    // 0x263810: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x263810u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
label_263814:
    // 0x263814: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x263814u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_263818:
    // 0x263818: 0x48270800  qmfc2.ni    $a3, $vf1
    ctx->pc = 0x263818u;
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[1]));
label_26381c:
    // 0x26381c: 0x700717c9  prot3w      $v0, $a3
    ctx->pc = 0x26381cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 7)));
label_263820:
    // 0x263820: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x263820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_263824:
    // 0x263824: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x263824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_263828:
    // 0x263828: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
label_26382c:
    if (ctx->pc == 0x26382Cu) {
        ctx->pc = 0x26382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263828u;
        // 0x26382c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x263830u;
        goto label_263830;
    }
    ctx->pc = 0x263828u;
    {
        const bool branch_taken_0x263828 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263828u;
        // 0x26382c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x263828) {
            ctx->pc = 0x2638B4u;
            goto label_2638b4;
        }
    }
    ctx->pc = 0x263830u;
label_263830:
    // 0x263830: 0xc05c25a  jal         func_170968
label_263834:
    if (ctx->pc == 0x263834u) {
        ctx->pc = 0x263834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263830u;
        // 0x263834: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263838u;
        goto label_263838;
    }
    ctx->pc = 0x263830u;
    SET_GPR_U32(ctx, 31, 0x263838u);
    ctx->pc = 0x263834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263830u;
    // 0x263834: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170968u, 0x263830u, 0x263838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263838u;
label_263838:
    // 0x263838: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_26383c:
    if (ctx->pc == 0x26383Cu) {
        ctx->pc = 0x26383Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263838u;
        // 0x26383c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263840u;
        goto label_263840;
    }
    ctx->pc = 0x263838u;
    {
        const bool branch_taken_0x263838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x263838) {
            ctx->pc = 0x26383Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263838u;
            // 0x26383c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263878u;
            goto label_263878;
        }
    }
    ctx->pc = 0x263840u;
label_263840:
    // 0x263840: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x263840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_263844:
    // 0x263844: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x263844u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_263848:
    // 0x263848: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x263848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_26384c:
    // 0x26384c: 0x4600a005  abs.s       $f0, $f20
    ctx->pc = 0x26384cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[20]);
label_263850:
    // 0x263850: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x263850u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_263854:
    // 0x263854: 0x0  nop
    ctx->pc = 0x263854u;
    // NOP
label_263858:
    // 0x263858: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
label_26385c:
    if (ctx->pc == 0x26385Cu) {
        ctx->pc = 0x26385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263858u;
        // 0x26385c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263860u;
        goto label_263860;
    }
    ctx->pc = 0x263858u;
    {
        const bool branch_taken_0x263858 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x263858) {
            ctx->pc = 0x26385Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x263858u;
            // 0x26385c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x263878u;
            goto label_263878;
        }
    }
    ctx->pc = 0x263860u;
label_263860:
    // 0x263860: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x263860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_263864:
    // 0x263864: 0xc05c294  jal         func_170A50
label_263868:
    if (ctx->pc == 0x263868u) {
        ctx->pc = 0x263868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263864u;
        // 0x263868: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26386Cu;
        goto label_26386c;
    }
    ctx->pc = 0x263864u;
    SET_GPR_U32(ctx, 31, 0x26386Cu);
    ctx->pc = 0x263868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263864u;
    // 0x263868: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170A50u, 0x263864u, 0x26386Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26386Cu;
label_26386c:
    // 0x26386c: 0x10000011  b           . + 4 + (0x11 << 2)
label_263870:
    if (ctx->pc == 0x263870u) {
        ctx->pc = 0x263874u;
        goto label_263874;
    }
    ctx->pc = 0x26386Cu;
    {
        const bool branch_taken_0x26386c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x26386c) {
            ctx->pc = 0x2638B4u;
            goto label_2638b4;
        }
    }
    ctx->pc = 0x263874u;
label_263874:
    // 0x263874: 0x0  nop
    ctx->pc = 0x263874u;
    // NOP
label_263878:
    // 0x263878: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_26387c:
    if (ctx->pc == 0x26387Cu) {
        ctx->pc = 0x263880u;
        goto label_263880;
    }
    ctx->pc = 0x263878u;
    {
        const bool branch_taken_0x263878 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x263878) {
            ctx->pc = 0x2638B4u;
            goto label_2638b4;
        }
    }
    ctx->pc = 0x263880u;
label_263880:
    // 0x263880: 0xc05c25a  jal         func_170968
label_263884:
    if (ctx->pc == 0x263884u) {
        ctx->pc = 0x263884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263880u;
        // 0x263884: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263888u;
        goto label_263888;
    }
    ctx->pc = 0x263880u;
    SET_GPR_U32(ctx, 31, 0x263888u);
    ctx->pc = 0x263884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263880u;
    // 0x263884: 0x8e250008  lw          $a1, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170968u, 0x263880u, 0x263888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263888u;
label_263888:
    // 0x263888: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_26388c:
    if (ctx->pc == 0x26388Cu) {
        ctx->pc = 0x263890u;
        goto label_263890;
    }
    ctx->pc = 0x263888u;
    {
        const bool branch_taken_0x263888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x263888) {
            ctx->pc = 0x2638B4u;
            goto label_2638b4;
        }
    }
    ctx->pc = 0x263890u;
label_263890:
    // 0x263890: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x263890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_263894:
    // 0x263894: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x263894u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_263898:
    // 0x263898: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x263898u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_26389c:
    // 0x26389c: 0x4600a005  abs.s       $f0, $f20
    ctx->pc = 0x26389cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[20]);
label_2638a0:
    // 0x2638a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x2638a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_2638a4:
    // 0x2638a4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_2638a8:
    if (ctx->pc == 0x2638A8u) {
        ctx->pc = 0x2638ACu;
        goto label_2638ac;
    }
    ctx->pc = 0x2638A4u;
    {
        const bool branch_taken_0x2638a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x2638a4) {
            ctx->pc = 0x2638B4u;
            goto label_2638b4;
        }
    }
    ctx->pc = 0x2638ACu;
label_2638ac:
    // 0x2638ac: 0xc05c2e6  jal         func_170B98
label_2638b0:
    if (ctx->pc == 0x2638B0u) {
        ctx->pc = 0x2638B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638ACu;
        // 0x2638b0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2638B4u;
        goto label_2638b4;
    }
    ctx->pc = 0x2638ACu;
    SET_GPR_U32(ctx, 31, 0x2638B4u);
    ctx->pc = 0x2638B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2638ACu;
    // 0x2638b0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x170B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x170B98u, 0x2638ACu, 0x2638B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2638B4u;
label_2638b4:
    // 0x2638b4: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x2638b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_2638b8:
    // 0x2638b8: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2638b8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_2638bc:
    // 0x2638bc: 0x27a40190  addiu       $a0, $sp, 0x190
    ctx->pc = 0x2638bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
label_2638c0:
    // 0x2638c0: 0xc061248  jal         func_184920
label_2638c4:
    if (ctx->pc == 0x2638C4u) {
        ctx->pc = 0x2638C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2638C0u;
        // 0x2638c4: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
        ctx->f[14] = FPU_MOV_S(ctx->f[13]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2638C8u;
        goto label_2638c8;
    }
    ctx->pc = 0x2638C0u;
    SET_GPR_U32(ctx, 31, 0x2638C8u);
    ctx->pc = 0x2638C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2638C0u;
    // 0x2638c4: 0x46006b86  mov.s       $f14, $f13 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x184920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184920u, 0x2638C0u, 0x2638C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2638C8u;
label_2638c8:
    // 0x2638c8: 0x27a20150  addiu       $v0, $sp, 0x150
    ctx->pc = 0x2638c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
label_2638cc:
    // 0x2638cc: 0xdba60150  lqc2        $vf6, 0x150($sp)
    ctx->pc = 0x2638ccu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_2638d0:
    // 0x2638d0: 0xd8440030  lqc2        $vf4, 0x30($v0)
    ctx->pc = 0x2638d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_2638d4:
    // 0x2638d4: 0xd8470010  lqc2        $vf7, 0x10($v0)
    ctx->pc = 0x2638d4u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
label_2638d8:
    // 0x2638d8: 0xd8480020  lqc2        $vf8, 0x20($v0)
    ctx->pc = 0x2638d8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
label_2638dc:
    // 0x2638dc: 0xdba30190  lqc2        $vf3, 0x190($sp)
    ctx->pc = 0x2638dcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_2638e0:
    // 0x2638e0: 0xdba101a0  lqc2        $vf1, 0x1A0($sp)
    ctx->pc = 0x2638e0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_2638e4:
    // 0x2638e4: 0xdba201b0  lqc2        $vf2, 0x1B0($sp)
    ctx->pc = 0x2638e4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_2638e8:
    // 0x2638e8: 0xdba501c0  lqc2        $vf5, 0x1C0($sp)
    ctx->pc = 0x2638e8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_2638ec:
    // 0x2638ec: 0x4be331bc  vmulax.xyzw $ACC, $vf6, $vf3x
    ctx->pc = 0x2638ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_2638f0:
    // 0x2638f0: 0x4be338bd  vmadday.xyzw $ACC, $vf7, $vf3y
    ctx->pc = 0x2638f0u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_2638f4:
    // 0x2638f4: 0x4be340be  vmaddaz.xyzw $ACC, $vf8, $vf3z
    ctx->pc = 0x2638f4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_2638f8:
    // 0x2638f8: 0x4be320cb  vmaddw.xyzw $vf3, $vf4, $vf3w
    ctx->pc = 0x2638f8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_2638fc:
    // 0x2638fc: 0x4be131bc  vmulax.xyzw $ACC, $vf6, $vf1x
    ctx->pc = 0x2638fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263900:
    // 0x263900: 0xfba30210  sqc2        $vf3, 0x210($sp)
    ctx->pc = 0x263900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), _mm_castps_si128(ctx->vu0_vf[3]));
label_263904:
    // 0x263904: 0x4be138bd  vmadday.xyzw $ACC, $vf7, $vf1y
    ctx->pc = 0x263904u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263908:
    // 0x263908: 0x4be140be  vmaddaz.xyzw $ACC, $vf8, $vf1z
    ctx->pc = 0x263908u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_26390c:
    // 0x26390c: 0x4be1204b  vmaddw.xyzw $vf1, $vf4, $vf1w
    ctx->pc = 0x26390cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_263910:
    // 0x263910: 0x4be231bc  vmulax.xyzw $ACC, $vf6, $vf2x
    ctx->pc = 0x263910u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263914:
    // 0x263914: 0xfba10220  sqc2        $vf1, 0x220($sp)
    ctx->pc = 0x263914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), _mm_castps_si128(ctx->vu0_vf[1]));
label_263918:
    // 0x263918: 0x4be238bd  vmadday.xyzw $ACC, $vf7, $vf2y
    ctx->pc = 0x263918u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_26391c:
    // 0x26391c: 0x4be240be  vmaddaz.xyzw $ACC, $vf8, $vf2z
    ctx->pc = 0x26391cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263920:
    // 0x263920: 0x4be2208b  vmaddw.xyzw $vf2, $vf4, $vf2w
    ctx->pc = 0x263920u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_263924:
    // 0x263924: 0x4be531bc  vmulax.xyzw $ACC, $vf6, $vf5x
    ctx->pc = 0x263924u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263928:
    // 0x263928: 0xfba20230  sqc2        $vf2, 0x230($sp)
    ctx->pc = 0x263928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), _mm_castps_si128(ctx->vu0_vf[2]));
label_26392c:
    // 0x26392c: 0x4be538bd  vmadday.xyzw $ACC, $vf7, $vf5y
    ctx->pc = 0x26392cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263930:
    // 0x263930: 0x4be540be  vmaddaz.xyzw $ACC, $vf8, $vf5z
    ctx->pc = 0x263930u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
label_263934:
    // 0x263934: 0x4be5210b  vmaddw.xyzw $vf4, $vf4, $vf5w
    ctx->pc = 0x263934u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_263938:
    // 0x263938: 0xfba40240  sqc2        $vf4, 0x240($sp)
    ctx->pc = 0x263938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), _mm_castps_si128(ctx->vu0_vf[4]));
label_26393c:
    // 0x26393c: 0xfba301d0  sqc2        $vf3, 0x1D0($sp)
    ctx->pc = 0x26393cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), _mm_castps_si128(ctx->vu0_vf[3]));
label_263940:
    // 0x263940: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x263940u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_263944:
    // 0x263944: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x263944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263948:
    // 0x263948: 0xdcc5bdf8  ld          $a1, -0x4208($a2)
    ctx->pc = 0x263948u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 6), 4294950392)));
label_26394c:
    // 0x26394c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26394cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_263950:
    // 0x263950: 0xfba101e0  sqc2        $vf1, 0x1E0($sp)
    ctx->pc = 0x263950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), _mm_castps_si128(ctx->vu0_vf[1]));
label_263954:
    // 0x263954: 0xfba201f0  sqc2        $vf2, 0x1F0($sp)
    ctx->pc = 0x263954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), _mm_castps_si128(ctx->vu0_vf[2]));
label_263958:
    // 0x263958: 0x64a50001  daddiu      $a1, $a1, 0x1
    ctx->pc = 0x263958u;
    SET_GPR_S64(ctx, 5, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
label_26395c:
    // 0x26395c: 0xfba40200  sqc2        $vf4, 0x200($sp)
    ctx->pc = 0x26395cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), _mm_castps_si128(ctx->vu0_vf[4]));
label_263960:
    // 0x263960: 0xfa030020  sqc2        $vf3, 0x20($s0)
    ctx->pc = 0x263960u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), _mm_castps_si128(ctx->vu0_vf[3]));
label_263964:
    // 0x263964: 0x86040060  lh          $a0, 0x60($s0)
    ctx->pc = 0x263964u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_263968:
    // 0x263968: 0x7ba301e0  lq          $v1, 0x1E0($sp)
    ctx->pc = 0x263968u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 480)));
label_26396c:
    // 0x26396c: 0x42027  nor         $a0, $zero, $a0
    ctx->pc = 0x26396cu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
label_263970:
    // 0x263970: 0x7e030030  sq          $v1, 0x30($s0)
    ctx->pc = 0x263970u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 3));
label_263974:
    // 0x263974: 0xa4380a  movz        $a3, $a1, $a0
    ctx->pc = 0x263974u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
label_263978:
    // 0x263978: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x263978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_26397c:
    // 0x26397c: 0x7ba301f0  lq          $v1, 0x1F0($sp)
    ctx->pc = 0x26397cu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 496)));
label_263980:
    // 0x263980: 0x7e030040  sq          $v1, 0x40($s0)
    ctx->pc = 0x263980u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 3));
label_263984:
    // 0x263984: 0x7ba30200  lq          $v1, 0x200($sp)
    ctx->pc = 0x263984u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 512)));
label_263988:
    // 0x263988: 0x7e030050  sq          $v1, 0x50($s0)
    ctx->pc = 0x263988u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 80), GPR_VEC(ctx, 3));
label_26398c:
    // 0x26398c: 0xfcc5bdf8  sd          $a1, -0x4208($a2)
    ctx->pc = 0x26398cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 4294950392), GPR_U64(ctx, 5));
label_263990:
    // 0x263990: 0x10000008  b           . + 4 + (0x8 << 2)
label_263994:
    if (ctx->pc == 0x263994u) {
        ctx->pc = 0x263994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263990u;
        // 0x263994: 0xfe040068  sd          $a0, 0x68($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x263998u;
        goto label_263998;
    }
    ctx->pc = 0x263990u;
    {
        const bool branch_taken_0x263990 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x263994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263990u;
        // 0x263994: 0xfe040068  sd          $a0, 0x68($s0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 16), 104), GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263990) {
            ctx->pc = 0x2639B4u;
            goto label_2639b4;
        }
    }
    ctx->pc = 0x263998u;
label_263998:
    // 0x263998: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x263998u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26399c:
    // 0x26399c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26399cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2639a0:
    // 0x2639a0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2639a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2639a4:
    // 0x2639a4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2639a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2639a8:
    // 0x2639a8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2639a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2639ac:
    // 0x2639ac: 0x40f809  jalr        $v0
label_2639b0:
    if (ctx->pc == 0x2639B0u) {
        ctx->pc = 0x2639B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639ACu;
        // 0x2639b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2639B4u;
        goto label_2639b4;
    }
    ctx->pc = 0x2639ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2639B4u);
        ctx->pc = 0x2639B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639ACu;
        // 0x2639b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2639ACu, 0x2639B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2639B4u;
label_2639b4:
    // 0x2639b4: 0x7bb002a0  lq          $s0, 0x2A0($sp)
    ctx->pc = 0x2639b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_2639b8:
    // 0x2639b8: 0x7bb10290  lq          $s1, 0x290($sp)
    ctx->pc = 0x2639b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_2639bc:
    // 0x2639bc: 0x7bb20280  lq          $s2, 0x280($sp)
    ctx->pc = 0x2639bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_2639c0:
    // 0x2639c0: 0x7bb30270  lq          $s3, 0x270($sp)
    ctx->pc = 0x2639c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_2639c4:
    // 0x2639c4: 0xdfbf0260  ld          $ra, 0x260($sp)
    ctx->pc = 0x2639c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 608)));
label_2639c8:
    // 0x2639c8: 0xc7b502b8  lwc1        $f21, 0x2B8($sp)
    ctx->pc = 0x2639c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_2639cc:
    // 0x2639cc: 0xc7b402b0  lwc1        $f20, 0x2B0($sp)
    ctx->pc = 0x2639ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_2639d0:
    // 0x2639d0: 0x3e00008  jr          $ra
label_2639d4:
    if (ctx->pc == 0x2639D4u) {
        ctx->pc = 0x2639D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639D0u;
        // 0x2639d4: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2639D8u;
        goto label_fallthrough_0x2639d0;
    }
    ctx->pc = 0x2639D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2639D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2639D0u;
        // 0x2639d4: 0x27bd02c0  addiu       $sp, $sp, 0x2C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2639D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2639d0:
    ctx->pc = 0x2639D8u;
}
