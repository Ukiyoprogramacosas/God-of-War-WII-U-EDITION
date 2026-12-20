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

// Function: func_001D0248
// Address: 0x1d0248 - 0x1d0b10
void func_001D0248_0x1d0248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D0248_0x1d0248");
#endif

    switch (ctx->pc) {
        case 0x1d0248u: goto label_1d0248;
        case 0x1d024cu: goto label_1d024c;
        case 0x1d0250u: goto label_1d0250;
        case 0x1d0254u: goto label_1d0254;
        case 0x1d0258u: goto label_1d0258;
        case 0x1d025cu: goto label_1d025c;
        case 0x1d0260u: goto label_1d0260;
        case 0x1d0264u: goto label_1d0264;
        case 0x1d0268u: goto label_1d0268;
        case 0x1d026cu: goto label_1d026c;
        case 0x1d0270u: goto label_1d0270;
        case 0x1d0274u: goto label_1d0274;
        case 0x1d0278u: goto label_1d0278;
        case 0x1d027cu: goto label_1d027c;
        case 0x1d0280u: goto label_1d0280;
        case 0x1d0284u: goto label_1d0284;
        case 0x1d0288u: goto label_1d0288;
        case 0x1d028cu: goto label_1d028c;
        case 0x1d0290u: goto label_1d0290;
        case 0x1d0294u: goto label_1d0294;
        case 0x1d0298u: goto label_1d0298;
        case 0x1d029cu: goto label_1d029c;
        case 0x1d02a0u: goto label_1d02a0;
        case 0x1d02a4u: goto label_1d02a4;
        case 0x1d02a8u: goto label_1d02a8;
        case 0x1d02acu: goto label_1d02ac;
        case 0x1d02b0u: goto label_1d02b0;
        case 0x1d02b4u: goto label_1d02b4;
        case 0x1d02b8u: goto label_1d02b8;
        case 0x1d02bcu: goto label_1d02bc;
        case 0x1d02c0u: goto label_1d02c0;
        case 0x1d02c4u: goto label_1d02c4;
        case 0x1d02c8u: goto label_1d02c8;
        case 0x1d02ccu: goto label_1d02cc;
        case 0x1d02d0u: goto label_1d02d0;
        case 0x1d02d4u: goto label_1d02d4;
        case 0x1d02d8u: goto label_1d02d8;
        case 0x1d02dcu: goto label_1d02dc;
        case 0x1d02e0u: goto label_1d02e0;
        case 0x1d02e4u: goto label_1d02e4;
        case 0x1d02e8u: goto label_1d02e8;
        case 0x1d02ecu: goto label_1d02ec;
        case 0x1d02f0u: goto label_1d02f0;
        case 0x1d02f4u: goto label_1d02f4;
        case 0x1d02f8u: goto label_1d02f8;
        case 0x1d02fcu: goto label_1d02fc;
        case 0x1d0300u: goto label_1d0300;
        case 0x1d0304u: goto label_1d0304;
        case 0x1d0308u: goto label_1d0308;
        case 0x1d030cu: goto label_1d030c;
        case 0x1d0310u: goto label_1d0310;
        case 0x1d0314u: goto label_1d0314;
        case 0x1d0318u: goto label_1d0318;
        case 0x1d031cu: goto label_1d031c;
        case 0x1d0320u: goto label_1d0320;
        case 0x1d0324u: goto label_1d0324;
        case 0x1d0328u: goto label_1d0328;
        case 0x1d032cu: goto label_1d032c;
        case 0x1d0330u: goto label_1d0330;
        case 0x1d0334u: goto label_1d0334;
        case 0x1d0338u: goto label_1d0338;
        case 0x1d033cu: goto label_1d033c;
        case 0x1d0340u: goto label_1d0340;
        case 0x1d0344u: goto label_1d0344;
        case 0x1d0348u: goto label_1d0348;
        case 0x1d034cu: goto label_1d034c;
        case 0x1d0350u: goto label_1d0350;
        case 0x1d0354u: goto label_1d0354;
        case 0x1d0358u: goto label_1d0358;
        case 0x1d035cu: goto label_1d035c;
        case 0x1d0360u: goto label_1d0360;
        case 0x1d0364u: goto label_1d0364;
        case 0x1d0368u: goto label_1d0368;
        case 0x1d036cu: goto label_1d036c;
        case 0x1d0370u: goto label_1d0370;
        case 0x1d0374u: goto label_1d0374;
        case 0x1d0378u: goto label_1d0378;
        case 0x1d037cu: goto label_1d037c;
        case 0x1d0380u: goto label_1d0380;
        case 0x1d0384u: goto label_1d0384;
        case 0x1d0388u: goto label_1d0388;
        case 0x1d038cu: goto label_1d038c;
        case 0x1d0390u: goto label_1d0390;
        case 0x1d0394u: goto label_1d0394;
        case 0x1d0398u: goto label_1d0398;
        case 0x1d039cu: goto label_1d039c;
        case 0x1d03a0u: goto label_1d03a0;
        case 0x1d03a4u: goto label_1d03a4;
        case 0x1d03a8u: goto label_1d03a8;
        case 0x1d03acu: goto label_1d03ac;
        case 0x1d03b0u: goto label_1d03b0;
        case 0x1d03b4u: goto label_1d03b4;
        case 0x1d03b8u: goto label_1d03b8;
        case 0x1d03bcu: goto label_1d03bc;
        case 0x1d03c0u: goto label_1d03c0;
        case 0x1d03c4u: goto label_1d03c4;
        case 0x1d03c8u: goto label_1d03c8;
        case 0x1d03ccu: goto label_1d03cc;
        case 0x1d03d0u: goto label_1d03d0;
        case 0x1d03d4u: goto label_1d03d4;
        case 0x1d03d8u: goto label_1d03d8;
        case 0x1d03dcu: goto label_1d03dc;
        case 0x1d03e0u: goto label_1d03e0;
        case 0x1d03e4u: goto label_1d03e4;
        case 0x1d03e8u: goto label_1d03e8;
        case 0x1d03ecu: goto label_1d03ec;
        case 0x1d03f0u: goto label_1d03f0;
        case 0x1d03f4u: goto label_1d03f4;
        case 0x1d03f8u: goto label_1d03f8;
        case 0x1d03fcu: goto label_1d03fc;
        case 0x1d0400u: goto label_1d0400;
        case 0x1d0404u: goto label_1d0404;
        case 0x1d0408u: goto label_1d0408;
        case 0x1d040cu: goto label_1d040c;
        case 0x1d0410u: goto label_1d0410;
        case 0x1d0414u: goto label_1d0414;
        case 0x1d0418u: goto label_1d0418;
        case 0x1d041cu: goto label_1d041c;
        case 0x1d0420u: goto label_1d0420;
        case 0x1d0424u: goto label_1d0424;
        case 0x1d0428u: goto label_1d0428;
        case 0x1d042cu: goto label_1d042c;
        case 0x1d0430u: goto label_1d0430;
        case 0x1d0434u: goto label_1d0434;
        case 0x1d0438u: goto label_1d0438;
        case 0x1d043cu: goto label_1d043c;
        case 0x1d0440u: goto label_1d0440;
        case 0x1d0444u: goto label_1d0444;
        case 0x1d0448u: goto label_1d0448;
        case 0x1d044cu: goto label_1d044c;
        case 0x1d0450u: goto label_1d0450;
        case 0x1d0454u: goto label_1d0454;
        case 0x1d0458u: goto label_1d0458;
        case 0x1d045cu: goto label_1d045c;
        case 0x1d0460u: goto label_1d0460;
        case 0x1d0464u: goto label_1d0464;
        case 0x1d0468u: goto label_1d0468;
        case 0x1d046cu: goto label_1d046c;
        case 0x1d0470u: goto label_1d0470;
        case 0x1d0474u: goto label_1d0474;
        case 0x1d0478u: goto label_1d0478;
        case 0x1d047cu: goto label_1d047c;
        case 0x1d0480u: goto label_1d0480;
        case 0x1d0484u: goto label_1d0484;
        case 0x1d0488u: goto label_1d0488;
        case 0x1d048cu: goto label_1d048c;
        case 0x1d0490u: goto label_1d0490;
        case 0x1d0494u: goto label_1d0494;
        case 0x1d0498u: goto label_1d0498;
        case 0x1d049cu: goto label_1d049c;
        case 0x1d04a0u: goto label_1d04a0;
        case 0x1d04a4u: goto label_1d04a4;
        case 0x1d04a8u: goto label_1d04a8;
        case 0x1d04acu: goto label_1d04ac;
        case 0x1d04b0u: goto label_1d04b0;
        case 0x1d04b4u: goto label_1d04b4;
        case 0x1d04b8u: goto label_1d04b8;
        case 0x1d04bcu: goto label_1d04bc;
        case 0x1d04c0u: goto label_1d04c0;
        case 0x1d04c4u: goto label_1d04c4;
        case 0x1d04c8u: goto label_1d04c8;
        case 0x1d04ccu: goto label_1d04cc;
        case 0x1d04d0u: goto label_1d04d0;
        case 0x1d04d4u: goto label_1d04d4;
        case 0x1d04d8u: goto label_1d04d8;
        case 0x1d04dcu: goto label_1d04dc;
        case 0x1d04e0u: goto label_1d04e0;
        case 0x1d04e4u: goto label_1d04e4;
        case 0x1d04e8u: goto label_1d04e8;
        case 0x1d04ecu: goto label_1d04ec;
        case 0x1d04f0u: goto label_1d04f0;
        case 0x1d04f4u: goto label_1d04f4;
        case 0x1d04f8u: goto label_1d04f8;
        case 0x1d04fcu: goto label_1d04fc;
        case 0x1d0500u: goto label_1d0500;
        case 0x1d0504u: goto label_1d0504;
        case 0x1d0508u: goto label_1d0508;
        case 0x1d050cu: goto label_1d050c;
        case 0x1d0510u: goto label_1d0510;
        case 0x1d0514u: goto label_1d0514;
        case 0x1d0518u: goto label_1d0518;
        case 0x1d051cu: goto label_1d051c;
        case 0x1d0520u: goto label_1d0520;
        case 0x1d0524u: goto label_1d0524;
        case 0x1d0528u: goto label_1d0528;
        case 0x1d052cu: goto label_1d052c;
        case 0x1d0530u: goto label_1d0530;
        case 0x1d0534u: goto label_1d0534;
        case 0x1d0538u: goto label_1d0538;
        case 0x1d053cu: goto label_1d053c;
        case 0x1d0540u: goto label_1d0540;
        case 0x1d0544u: goto label_1d0544;
        case 0x1d0548u: goto label_1d0548;
        case 0x1d054cu: goto label_1d054c;
        case 0x1d0550u: goto label_1d0550;
        case 0x1d0554u: goto label_1d0554;
        case 0x1d0558u: goto label_1d0558;
        case 0x1d055cu: goto label_1d055c;
        case 0x1d0560u: goto label_1d0560;
        case 0x1d0564u: goto label_1d0564;
        case 0x1d0568u: goto label_1d0568;
        case 0x1d056cu: goto label_1d056c;
        case 0x1d0570u: goto label_1d0570;
        case 0x1d0574u: goto label_1d0574;
        case 0x1d0578u: goto label_1d0578;
        case 0x1d057cu: goto label_1d057c;
        case 0x1d0580u: goto label_1d0580;
        case 0x1d0584u: goto label_1d0584;
        case 0x1d0588u: goto label_1d0588;
        case 0x1d058cu: goto label_1d058c;
        case 0x1d0590u: goto label_1d0590;
        case 0x1d0594u: goto label_1d0594;
        case 0x1d0598u: goto label_1d0598;
        case 0x1d059cu: goto label_1d059c;
        case 0x1d05a0u: goto label_1d05a0;
        case 0x1d05a4u: goto label_1d05a4;
        case 0x1d05a8u: goto label_1d05a8;
        case 0x1d05acu: goto label_1d05ac;
        case 0x1d05b0u: goto label_1d05b0;
        case 0x1d05b4u: goto label_1d05b4;
        case 0x1d05b8u: goto label_1d05b8;
        case 0x1d05bcu: goto label_1d05bc;
        case 0x1d05c0u: goto label_1d05c0;
        case 0x1d05c4u: goto label_1d05c4;
        case 0x1d05c8u: goto label_1d05c8;
        case 0x1d05ccu: goto label_1d05cc;
        case 0x1d05d0u: goto label_1d05d0;
        case 0x1d05d4u: goto label_1d05d4;
        case 0x1d05d8u: goto label_1d05d8;
        case 0x1d05dcu: goto label_1d05dc;
        case 0x1d05e0u: goto label_1d05e0;
        case 0x1d05e4u: goto label_1d05e4;
        case 0x1d05e8u: goto label_1d05e8;
        case 0x1d05ecu: goto label_1d05ec;
        case 0x1d05f0u: goto label_1d05f0;
        case 0x1d05f4u: goto label_1d05f4;
        case 0x1d05f8u: goto label_1d05f8;
        case 0x1d05fcu: goto label_1d05fc;
        case 0x1d0600u: goto label_1d0600;
        case 0x1d0604u: goto label_1d0604;
        case 0x1d0608u: goto label_1d0608;
        case 0x1d060cu: goto label_1d060c;
        case 0x1d0610u: goto label_1d0610;
        case 0x1d0614u: goto label_1d0614;
        case 0x1d0618u: goto label_1d0618;
        case 0x1d061cu: goto label_1d061c;
        case 0x1d0620u: goto label_1d0620;
        case 0x1d0624u: goto label_1d0624;
        case 0x1d0628u: goto label_1d0628;
        case 0x1d062cu: goto label_1d062c;
        case 0x1d0630u: goto label_1d0630;
        case 0x1d0634u: goto label_1d0634;
        case 0x1d0638u: goto label_1d0638;
        case 0x1d063cu: goto label_1d063c;
        case 0x1d0640u: goto label_1d0640;
        case 0x1d0644u: goto label_1d0644;
        case 0x1d0648u: goto label_1d0648;
        case 0x1d064cu: goto label_1d064c;
        case 0x1d0650u: goto label_1d0650;
        case 0x1d0654u: goto label_1d0654;
        case 0x1d0658u: goto label_1d0658;
        case 0x1d065cu: goto label_1d065c;
        case 0x1d0660u: goto label_1d0660;
        case 0x1d0664u: goto label_1d0664;
        case 0x1d0668u: goto label_1d0668;
        case 0x1d066cu: goto label_1d066c;
        case 0x1d0670u: goto label_1d0670;
        case 0x1d0674u: goto label_1d0674;
        case 0x1d0678u: goto label_1d0678;
        case 0x1d067cu: goto label_1d067c;
        case 0x1d0680u: goto label_1d0680;
        case 0x1d0684u: goto label_1d0684;
        case 0x1d0688u: goto label_1d0688;
        case 0x1d068cu: goto label_1d068c;
        case 0x1d0690u: goto label_1d0690;
        case 0x1d0694u: goto label_1d0694;
        case 0x1d0698u: goto label_1d0698;
        case 0x1d069cu: goto label_1d069c;
        case 0x1d06a0u: goto label_1d06a0;
        case 0x1d06a4u: goto label_1d06a4;
        case 0x1d06a8u: goto label_1d06a8;
        case 0x1d06acu: goto label_1d06ac;
        case 0x1d06b0u: goto label_1d06b0;
        case 0x1d06b4u: goto label_1d06b4;
        case 0x1d06b8u: goto label_1d06b8;
        case 0x1d06bcu: goto label_1d06bc;
        case 0x1d06c0u: goto label_1d06c0;
        case 0x1d06c4u: goto label_1d06c4;
        case 0x1d06c8u: goto label_1d06c8;
        case 0x1d06ccu: goto label_1d06cc;
        case 0x1d06d0u: goto label_1d06d0;
        case 0x1d06d4u: goto label_1d06d4;
        case 0x1d06d8u: goto label_1d06d8;
        case 0x1d06dcu: goto label_1d06dc;
        case 0x1d06e0u: goto label_1d06e0;
        case 0x1d06e4u: goto label_1d06e4;
        case 0x1d06e8u: goto label_1d06e8;
        case 0x1d06ecu: goto label_1d06ec;
        case 0x1d06f0u: goto label_1d06f0;
        case 0x1d06f4u: goto label_1d06f4;
        case 0x1d06f8u: goto label_1d06f8;
        case 0x1d06fcu: goto label_1d06fc;
        case 0x1d0700u: goto label_1d0700;
        case 0x1d0704u: goto label_1d0704;
        case 0x1d0708u: goto label_1d0708;
        case 0x1d070cu: goto label_1d070c;
        case 0x1d0710u: goto label_1d0710;
        case 0x1d0714u: goto label_1d0714;
        case 0x1d0718u: goto label_1d0718;
        case 0x1d071cu: goto label_1d071c;
        case 0x1d0720u: goto label_1d0720;
        case 0x1d0724u: goto label_1d0724;
        case 0x1d0728u: goto label_1d0728;
        case 0x1d072cu: goto label_1d072c;
        case 0x1d0730u: goto label_1d0730;
        case 0x1d0734u: goto label_1d0734;
        case 0x1d0738u: goto label_1d0738;
        case 0x1d073cu: goto label_1d073c;
        case 0x1d0740u: goto label_1d0740;
        case 0x1d0744u: goto label_1d0744;
        case 0x1d0748u: goto label_1d0748;
        case 0x1d074cu: goto label_1d074c;
        case 0x1d0750u: goto label_1d0750;
        case 0x1d0754u: goto label_1d0754;
        case 0x1d0758u: goto label_1d0758;
        case 0x1d075cu: goto label_1d075c;
        case 0x1d0760u: goto label_1d0760;
        case 0x1d0764u: goto label_1d0764;
        case 0x1d0768u: goto label_1d0768;
        case 0x1d076cu: goto label_1d076c;
        case 0x1d0770u: goto label_1d0770;
        case 0x1d0774u: goto label_1d0774;
        case 0x1d0778u: goto label_1d0778;
        case 0x1d077cu: goto label_1d077c;
        case 0x1d0780u: goto label_1d0780;
        case 0x1d0784u: goto label_1d0784;
        case 0x1d0788u: goto label_1d0788;
        case 0x1d078cu: goto label_1d078c;
        case 0x1d0790u: goto label_1d0790;
        case 0x1d0794u: goto label_1d0794;
        case 0x1d0798u: goto label_1d0798;
        case 0x1d079cu: goto label_1d079c;
        case 0x1d07a0u: goto label_1d07a0;
        case 0x1d07a4u: goto label_1d07a4;
        case 0x1d07a8u: goto label_1d07a8;
        case 0x1d07acu: goto label_1d07ac;
        case 0x1d07b0u: goto label_1d07b0;
        case 0x1d07b4u: goto label_1d07b4;
        case 0x1d07b8u: goto label_1d07b8;
        case 0x1d07bcu: goto label_1d07bc;
        case 0x1d07c0u: goto label_1d07c0;
        case 0x1d07c4u: goto label_1d07c4;
        case 0x1d07c8u: goto label_1d07c8;
        case 0x1d07ccu: goto label_1d07cc;
        case 0x1d07d0u: goto label_1d07d0;
        case 0x1d07d4u: goto label_1d07d4;
        case 0x1d07d8u: goto label_1d07d8;
        case 0x1d07dcu: goto label_1d07dc;
        case 0x1d07e0u: goto label_1d07e0;
        case 0x1d07e4u: goto label_1d07e4;
        case 0x1d07e8u: goto label_1d07e8;
        case 0x1d07ecu: goto label_1d07ec;
        case 0x1d07f0u: goto label_1d07f0;
        case 0x1d07f4u: goto label_1d07f4;
        case 0x1d07f8u: goto label_1d07f8;
        case 0x1d07fcu: goto label_1d07fc;
        case 0x1d0800u: goto label_1d0800;
        case 0x1d0804u: goto label_1d0804;
        case 0x1d0808u: goto label_1d0808;
        case 0x1d080cu: goto label_1d080c;
        case 0x1d0810u: goto label_1d0810;
        case 0x1d0814u: goto label_1d0814;
        case 0x1d0818u: goto label_1d0818;
        case 0x1d081cu: goto label_1d081c;
        case 0x1d0820u: goto label_1d0820;
        case 0x1d0824u: goto label_1d0824;
        case 0x1d0828u: goto label_1d0828;
        case 0x1d082cu: goto label_1d082c;
        case 0x1d0830u: goto label_1d0830;
        case 0x1d0834u: goto label_1d0834;
        case 0x1d0838u: goto label_1d0838;
        case 0x1d083cu: goto label_1d083c;
        case 0x1d0840u: goto label_1d0840;
        case 0x1d0844u: goto label_1d0844;
        case 0x1d0848u: goto label_1d0848;
        case 0x1d084cu: goto label_1d084c;
        case 0x1d0850u: goto label_1d0850;
        case 0x1d0854u: goto label_1d0854;
        case 0x1d0858u: goto label_1d0858;
        case 0x1d085cu: goto label_1d085c;
        case 0x1d0860u: goto label_1d0860;
        case 0x1d0864u: goto label_1d0864;
        case 0x1d0868u: goto label_1d0868;
        case 0x1d086cu: goto label_1d086c;
        case 0x1d0870u: goto label_1d0870;
        case 0x1d0874u: goto label_1d0874;
        case 0x1d0878u: goto label_1d0878;
        case 0x1d087cu: goto label_1d087c;
        case 0x1d0880u: goto label_1d0880;
        case 0x1d0884u: goto label_1d0884;
        case 0x1d0888u: goto label_1d0888;
        case 0x1d088cu: goto label_1d088c;
        case 0x1d0890u: goto label_1d0890;
        case 0x1d0894u: goto label_1d0894;
        case 0x1d0898u: goto label_1d0898;
        case 0x1d089cu: goto label_1d089c;
        case 0x1d08a0u: goto label_1d08a0;
        case 0x1d08a4u: goto label_1d08a4;
        case 0x1d08a8u: goto label_1d08a8;
        case 0x1d08acu: goto label_1d08ac;
        case 0x1d08b0u: goto label_1d08b0;
        case 0x1d08b4u: goto label_1d08b4;
        case 0x1d08b8u: goto label_1d08b8;
        case 0x1d08bcu: goto label_1d08bc;
        case 0x1d08c0u: goto label_1d08c0;
        case 0x1d08c4u: goto label_1d08c4;
        case 0x1d08c8u: goto label_1d08c8;
        case 0x1d08ccu: goto label_1d08cc;
        case 0x1d08d0u: goto label_1d08d0;
        case 0x1d08d4u: goto label_1d08d4;
        case 0x1d08d8u: goto label_1d08d8;
        case 0x1d08dcu: goto label_1d08dc;
        case 0x1d08e0u: goto label_1d08e0;
        case 0x1d08e4u: goto label_1d08e4;
        case 0x1d08e8u: goto label_1d08e8;
        case 0x1d08ecu: goto label_1d08ec;
        case 0x1d08f0u: goto label_1d08f0;
        case 0x1d08f4u: goto label_1d08f4;
        case 0x1d08f8u: goto label_1d08f8;
        case 0x1d08fcu: goto label_1d08fc;
        case 0x1d0900u: goto label_1d0900;
        case 0x1d0904u: goto label_1d0904;
        case 0x1d0908u: goto label_1d0908;
        case 0x1d090cu: goto label_1d090c;
        case 0x1d0910u: goto label_1d0910;
        case 0x1d0914u: goto label_1d0914;
        case 0x1d0918u: goto label_1d0918;
        case 0x1d091cu: goto label_1d091c;
        case 0x1d0920u: goto label_1d0920;
        case 0x1d0924u: goto label_1d0924;
        case 0x1d0928u: goto label_1d0928;
        case 0x1d092cu: goto label_1d092c;
        case 0x1d0930u: goto label_1d0930;
        case 0x1d0934u: goto label_1d0934;
        case 0x1d0938u: goto label_1d0938;
        case 0x1d093cu: goto label_1d093c;
        case 0x1d0940u: goto label_1d0940;
        case 0x1d0944u: goto label_1d0944;
        case 0x1d0948u: goto label_1d0948;
        case 0x1d094cu: goto label_1d094c;
        case 0x1d0950u: goto label_1d0950;
        case 0x1d0954u: goto label_1d0954;
        case 0x1d0958u: goto label_1d0958;
        case 0x1d095cu: goto label_1d095c;
        case 0x1d0960u: goto label_1d0960;
        case 0x1d0964u: goto label_1d0964;
        case 0x1d0968u: goto label_1d0968;
        case 0x1d096cu: goto label_1d096c;
        case 0x1d0970u: goto label_1d0970;
        case 0x1d0974u: goto label_1d0974;
        case 0x1d0978u: goto label_1d0978;
        case 0x1d097cu: goto label_1d097c;
        case 0x1d0980u: goto label_1d0980;
        case 0x1d0984u: goto label_1d0984;
        case 0x1d0988u: goto label_1d0988;
        case 0x1d098cu: goto label_1d098c;
        case 0x1d0990u: goto label_1d0990;
        case 0x1d0994u: goto label_1d0994;
        case 0x1d0998u: goto label_1d0998;
        case 0x1d099cu: goto label_1d099c;
        case 0x1d09a0u: goto label_1d09a0;
        case 0x1d09a4u: goto label_1d09a4;
        case 0x1d09a8u: goto label_1d09a8;
        case 0x1d09acu: goto label_1d09ac;
        case 0x1d09b0u: goto label_1d09b0;
        case 0x1d09b4u: goto label_1d09b4;
        case 0x1d09b8u: goto label_1d09b8;
        case 0x1d09bcu: goto label_1d09bc;
        case 0x1d09c0u: goto label_1d09c0;
        case 0x1d09c4u: goto label_1d09c4;
        case 0x1d09c8u: goto label_1d09c8;
        case 0x1d09ccu: goto label_1d09cc;
        case 0x1d09d0u: goto label_1d09d0;
        case 0x1d09d4u: goto label_1d09d4;
        case 0x1d09d8u: goto label_1d09d8;
        case 0x1d09dcu: goto label_1d09dc;
        case 0x1d09e0u: goto label_1d09e0;
        case 0x1d09e4u: goto label_1d09e4;
        case 0x1d09e8u: goto label_1d09e8;
        case 0x1d09ecu: goto label_1d09ec;
        case 0x1d09f0u: goto label_1d09f0;
        case 0x1d09f4u: goto label_1d09f4;
        case 0x1d09f8u: goto label_1d09f8;
        case 0x1d09fcu: goto label_1d09fc;
        case 0x1d0a00u: goto label_1d0a00;
        case 0x1d0a04u: goto label_1d0a04;
        case 0x1d0a08u: goto label_1d0a08;
        case 0x1d0a0cu: goto label_1d0a0c;
        case 0x1d0a10u: goto label_1d0a10;
        case 0x1d0a14u: goto label_1d0a14;
        case 0x1d0a18u: goto label_1d0a18;
        case 0x1d0a1cu: goto label_1d0a1c;
        case 0x1d0a20u: goto label_1d0a20;
        case 0x1d0a24u: goto label_1d0a24;
        case 0x1d0a28u: goto label_1d0a28;
        case 0x1d0a2cu: goto label_1d0a2c;
        case 0x1d0a30u: goto label_1d0a30;
        case 0x1d0a34u: goto label_1d0a34;
        case 0x1d0a38u: goto label_1d0a38;
        case 0x1d0a3cu: goto label_1d0a3c;
        case 0x1d0a40u: goto label_1d0a40;
        case 0x1d0a44u: goto label_1d0a44;
        case 0x1d0a48u: goto label_1d0a48;
        case 0x1d0a4cu: goto label_1d0a4c;
        case 0x1d0a50u: goto label_1d0a50;
        case 0x1d0a54u: goto label_1d0a54;
        case 0x1d0a58u: goto label_1d0a58;
        case 0x1d0a5cu: goto label_1d0a5c;
        case 0x1d0a60u: goto label_1d0a60;
        case 0x1d0a64u: goto label_1d0a64;
        case 0x1d0a68u: goto label_1d0a68;
        case 0x1d0a6cu: goto label_1d0a6c;
        case 0x1d0a70u: goto label_1d0a70;
        case 0x1d0a74u: goto label_1d0a74;
        case 0x1d0a78u: goto label_1d0a78;
        case 0x1d0a7cu: goto label_1d0a7c;
        case 0x1d0a80u: goto label_1d0a80;
        case 0x1d0a84u: goto label_1d0a84;
        case 0x1d0a88u: goto label_1d0a88;
        case 0x1d0a8cu: goto label_1d0a8c;
        case 0x1d0a90u: goto label_1d0a90;
        case 0x1d0a94u: goto label_1d0a94;
        case 0x1d0a98u: goto label_1d0a98;
        case 0x1d0a9cu: goto label_1d0a9c;
        case 0x1d0aa0u: goto label_1d0aa0;
        case 0x1d0aa4u: goto label_1d0aa4;
        case 0x1d0aa8u: goto label_1d0aa8;
        case 0x1d0aacu: goto label_1d0aac;
        case 0x1d0ab0u: goto label_1d0ab0;
        case 0x1d0ab4u: goto label_1d0ab4;
        case 0x1d0ab8u: goto label_1d0ab8;
        case 0x1d0abcu: goto label_1d0abc;
        case 0x1d0ac0u: goto label_1d0ac0;
        case 0x1d0ac4u: goto label_1d0ac4;
        case 0x1d0ac8u: goto label_1d0ac8;
        case 0x1d0accu: goto label_1d0acc;
        case 0x1d0ad0u: goto label_1d0ad0;
        case 0x1d0ad4u: goto label_1d0ad4;
        case 0x1d0ad8u: goto label_1d0ad8;
        case 0x1d0adcu: goto label_1d0adc;
        case 0x1d0ae0u: goto label_1d0ae0;
        case 0x1d0ae4u: goto label_1d0ae4;
        case 0x1d0ae8u: goto label_1d0ae8;
        case 0x1d0aecu: goto label_1d0aec;
        case 0x1d0af0u: goto label_1d0af0;
        case 0x1d0af4u: goto label_1d0af4;
        case 0x1d0af8u: goto label_1d0af8;
        case 0x1d0afcu: goto label_1d0afc;
        case 0x1d0b00u: goto label_1d0b00;
        case 0x1d0b04u: goto label_1d0b04;
        case 0x1d0b08u: goto label_1d0b08;
        case 0x1d0b0cu: goto label_1d0b0c;
        default: break;
    }

    ctx->pc = 0x1d0248u;

label_1d0248:
    // 0x1d0248: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1d0248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
label_1d024c:
    // 0x1d024c: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1d024cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
label_1d0250:
    // 0x1d0250: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1d0250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
label_1d0254:
    // 0x1d0254: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1d0254u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d0258:
    // 0x1d0258: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x1d0258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
label_1d025c:
    // 0x1d025c: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1d025cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
label_1d0260:
    // 0x1d0260: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1d0260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
label_1d0264:
    // 0x1d0264: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1d0264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
label_1d0268:
    // 0x1d0268: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1d0268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
label_1d026c:
    // 0x1d026c: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1d026cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
label_1d0270:
    // 0x1d0270: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1d0270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
label_1d0274:
    // 0x1d0274: 0x8e340000  lw          $s4, 0x0($s1)
    ctx->pc = 0x1d0274u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1d0278:
    // 0x1d0278: 0x8e370024  lw          $s7, 0x24($s1)
    ctx->pc = 0x1d0278u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1d027c:
    // 0x1d027c: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1d027cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1d0280:
    // 0x1d0280: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1d0280u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1d0284:
    // 0x1d0284: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1d0284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1d0288:
    // 0x1d0288: 0x40f809  jalr        $v0
label_1d028c:
    if (ctx->pc == 0x1D028Cu) {
        ctx->pc = 0x1D028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0288u;
        // 0x1d028c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0290u;
        goto label_1d0290;
    }
    ctx->pc = 0x1D0288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D0290u);
        ctx->pc = 0x1D028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0288u;
        // 0x1d028c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0288u, 0x1D0290u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0290u;
label_1d0290:
    // 0x1d0290: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1d0290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1d0294:
    // 0x1d0294: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1d0294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1d0298:
    // 0x1d0298: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1d0298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1d029c:
    // 0x1d029c: 0x40f809  jalr        $v0
label_1d02a0:
    if (ctx->pc == 0x1D02A0u) {
        ctx->pc = 0x1D02A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D029Cu;
        // 0x1d02a0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D02A4u;
        goto label_1d02a4;
    }
    ctx->pc = 0x1D029Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D02A4u);
        ctx->pc = 0x1D02A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D029Cu;
        // 0x1d02a0: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D029Cu, 0x1D02A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D02A4u;
label_1d02a4:
    // 0x1d02a4: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x1d02a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1d02a8:
    // 0x1d02a8: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1d02a8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d02ac:
    // 0x1d02ac: 0x8e960000  lw          $s6, 0x0($s4)
    ctx->pc = 0x1d02acu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1d02b0:
    // 0x1d02b0: 0x3c03dfff  lui         $v1, 0xDFFF
    ctx->pc = 0x1d02b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57343 << 16));
label_1d02b4:
    // 0x1d02b4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1d02b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_1d02b8:
    // 0x1d02b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d02b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1d02bc:
    // 0x1d02bc: 0x78420050  lq          $v0, 0x50($v0)
    ctx->pc = 0x1d02bcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 80)));
label_1d02c0:
    // 0x1d02c0: 0x7fa20060  sq          $v0, 0x60($sp)
    ctx->pc = 0x1d02c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 2));
label_1d02c4:
    // 0x1d02c4: 0x8e8202d8  lw          $v0, 0x2D8($s4)
    ctx->pc = 0x1d02c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 728)));
label_1d02c8:
    // 0x1d02c8: 0x8ca40004  lw          $a0, 0x4($a1)
    ctx->pc = 0x1d02c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_1d02cc:
    // 0x1d02cc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d02ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1d02d0:
    // 0x1d02d0: 0xae8202d8  sw          $v0, 0x2D8($s4)
    ctx->pc = 0x1d02d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 728), GPR_U32(ctx, 2));
label_1d02d4:
    // 0x1d02d4: 0x8c8200c4  lw          $v0, 0xC4($a0)
    ctx->pc = 0x1d02d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 196)));
label_1d02d8:
    // 0x1d02d8: 0x848400c0  lh          $a0, 0xC0($a0)
    ctx->pc = 0x1d02d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 192)));
label_1d02dc:
    // 0x1d02dc: 0x40f809  jalr        $v0
label_1d02e0:
    if (ctx->pc == 0x1D02E0u) {
        ctx->pc = 0x1D02E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D02DCu;
        // 0x1d02e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D02E4u;
        goto label_1d02e4;
    }
    ctx->pc = 0x1D02DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D02E4u);
        ctx->pc = 0x1D02E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D02DCu;
        // 0x1d02e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D02DCu, 0x1D02E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D02E4u;
label_1d02e4:
    // 0x1d02e4: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1d02e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_1d02e8:
    // 0x1d02e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d02e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d02ec:
    // 0x1d02ec: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d02ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d02f0:
    // 0x1d02f0: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1d02f0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d02f4:
    // 0x1d02f4: 0xfba10080  sqc2        $vf1, 0x80($sp)
    ctx->pc = 0x1d02f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
label_1d02f8:
    // 0x1d02f8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1d02f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1d02fc:
    // 0x1d02fc: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x1d02fcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_1d0300:
    // 0x1d0300: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x1d0300u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1d0304:
    // 0x1d0304: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x1d0304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
label_1d0308:
    // 0x1d0308: 0x8e820174  lw          $v0, 0x174($s4)
    ctx->pc = 0x1d0308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 372)));
label_1d030c:
    // 0x1d030c: 0xdba30080  lqc2        $vf3, 0x80($sp)
    ctx->pc = 0x1d030cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1d0310:
    // 0x1d0310: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x1d0310u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d0314:
    // 0x1d0314: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d0314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1d0318:
    // 0x1d0318: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1d031c:
    if (ctx->pc == 0x1D031Cu) {
        ctx->pc = 0x1D031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0318u;
        // 0x1d031c: 0xfba10060  sqc2        $vf1, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0320u;
        goto label_1d0320;
    }
    ctx->pc = 0x1D0318u;
    {
        const bool branch_taken_0x1d0318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D031Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0318u;
        // 0x1d031c: 0xfba10060  sqc2        $vf1, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0318) {
            ctx->pc = 0x1D0350u;
            goto label_1d0350;
        }
    }
    ctx->pc = 0x1D0320u;
label_1d0320:
    // 0x1d0320: 0x24020405  addiu       $v0, $zero, 0x405
    ctx->pc = 0x1d0320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
label_1d0324:
    // 0x1d0324: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1d0324u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_1d0328:
    // 0x1d0328: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x1d0328u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_1d032c:
    // 0x1d032c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1d032cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_1d0330:
    // 0x1d0330: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1d0330u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1d0334:
    // 0x1d0334: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1d0334u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_1d0338:
    // 0x1d0338: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d0338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1d033c:
    // 0x1d033c: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x1d033cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_1d0340:
    // 0x1d0340: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d0340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1d0344:
    // 0x1d0344: 0xc047d6a  jal         func_11F5A8
label_1d0348:
    if (ctx->pc == 0x1D0348u) {
        ctx->pc = 0x1D0348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0344u;
        // 0x1d0348: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D034Cu;
        goto label_1d034c;
    }
    ctx->pc = 0x1D0344u;
    SET_GPR_U32(ctx, 31, 0x1D034Cu);
    ctx->pc = 0x1D0348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0344u;
    // 0x1d0348: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x1D0344u, 0x1D034Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D034Cu;
label_1d034c:
    // 0x1d034c: 0x0  nop
    ctx->pc = 0x1d034cu;
    // NOP
label_1d0350:
    // 0x1d0350: 0xc074012  jal         func_1D0048
label_1d0354:
    if (ctx->pc == 0x1D0354u) {
        ctx->pc = 0x1D0354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0350u;
        // 0x1d0354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0358u;
        goto label_1d0358;
    }
    ctx->pc = 0x1D0350u;
    SET_GPR_U32(ctx, 31, 0x1D0358u);
    ctx->pc = 0x1D0354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0350u;
    // 0x1d0354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0048u, 0x1D0350u, 0x1D0358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0358u;
label_1d0358:
    // 0x1d0358: 0x96220078  lhu         $v0, 0x78($s1)
    ctx->pc = 0x1d0358u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 120)));
label_1d035c:
    // 0x1d035c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1d0360:
    if (ctx->pc == 0x1D0360u) {
        ctx->pc = 0x1D0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D035Cu;
        // 0x1d0360: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0364u;
        goto label_1d0364;
    }
    ctx->pc = 0x1D035Cu;
    {
        const bool branch_taken_0x1d035c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D035Cu;
        // 0x1d0360: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d035c) {
            ctx->pc = 0x1D0394u;
            goto label_1d0394;
        }
    }
    ctx->pc = 0x1D0364u;
label_1d0364:
    // 0x1d0364: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x1d0364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
label_1d0368:
    // 0x1d0368: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d0368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d036c:
    // 0x1d036c: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x1d036cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d0370:
    // 0x1d0370: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x1d0370u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1d0374:
    // 0x1d0374: 0x96220078  lhu         $v0, 0x78($s1)
    ctx->pc = 0x1d0374u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 120)));
label_1d0378:
    // 0x1d0378: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d0378u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d037c:
    // 0x1d037c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d037cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_1d0380:
    // 0x1d0380: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x1d0380u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_1d0384:
    // 0x1d0384: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x1d0384u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1d0388:
    // 0x1d0388: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x1d0388u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_1d038c:
    // 0x1d038c: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x1d038cu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_1d0390:
    // 0x1d0390: 0xa6220078  sh          $v0, 0x78($s1)
    ctx->pc = 0x1d0390u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 120), (uint16_t)GPR_U32(ctx, 2));
label_1d0394:
    // 0x1d0394: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x1d0394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_1d0398:
    // 0x1d0398: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1d0398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1d039c:
    // 0x1d039c: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
label_1d03a0:
    if (ctx->pc == 0x1D03A0u) {
        ctx->pc = 0x1D03A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D039Cu;
        // 0x1d03a0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D03A4u;
        goto label_1d03a4;
    }
    ctx->pc = 0x1D039Cu;
    {
        const bool branch_taken_0x1d039c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D03A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D039Cu;
        // 0x1d03a0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d039c) {
            ctx->pc = 0x1D0530u;
            goto label_1d0530;
        }
    }
    ctx->pc = 0x1D03A4u;
label_1d03a4:
    // 0x1d03a4: 0x8c42e560  lw          $v0, -0x1AA0($v0)
    ctx->pc = 0x1d03a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960480)));
label_1d03a8:
    // 0x1d03a8: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x1d03a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
label_1d03ac:
    // 0x1d03ac: 0x54400061  bnel        $v0, $zero, . + 4 + (0x61 << 2)
label_1d03b0:
    if (ctx->pc == 0x1D03B0u) {
        ctx->pc = 0x1D03B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D03ACu;
        // 0x1d03b0: 0x8ea2004c  lw          $v0, 0x4C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D03B4u;
        goto label_1d03b4;
    }
    ctx->pc = 0x1D03ACu;
    {
        const bool branch_taken_0x1d03ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d03ac) {
            ctx->pc = 0x1D03B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D03ACu;
            // 0x1d03b0: 0x8ea2004c  lw          $v0, 0x4C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0534u;
            goto label_1d0534;
        }
    }
    ctx->pc = 0x1D03B4u;
label_1d03b4:
    // 0x1d03b4: 0xc06f9e8  jal         func_1BE7A0
label_1d03b8:
    if (ctx->pc == 0x1D03B8u) {
        ctx->pc = 0x1D03BCu;
        goto label_1d03bc;
    }
    ctx->pc = 0x1D03B4u;
    SET_GPR_U32(ctx, 31, 0x1D03BCu);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1D03B4u, 0x1D03BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D03BCu;
label_1d03bc:
    // 0x1d03bc: 0x5440005d  bnel        $v0, $zero, . + 4 + (0x5D << 2)
label_1d03c0:
    if (ctx->pc == 0x1D03C0u) {
        ctx->pc = 0x1D03C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D03BCu;
        // 0x1d03c0: 0x8ea2004c  lw          $v0, 0x4C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D03C4u;
        goto label_1d03c4;
    }
    ctx->pc = 0x1D03BCu;
    {
        const bool branch_taken_0x1d03bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d03bc) {
            ctx->pc = 0x1D03C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D03BCu;
            // 0x1d03c0: 0x8ea2004c  lw          $v0, 0x4C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0534u;
            goto label_1d0534;
        }
    }
    ctx->pc = 0x1D03C4u;
label_1d03c4:
    // 0x1d03c4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d03c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d03c8:
    // 0x1d03c8: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d03c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d03cc:
    // 0x1d03cc: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1d03ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_1d03d0:
    // 0x1d03d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d03d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d03d4:
    // 0x1d03d4: 0xc4400178  lwc1        $f0, 0x178($v0)
    ctx->pc = 0x1d03d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d03d8:
    // 0x1d03d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d03d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d03dc:
    // 0x1d03dc: 0x0  nop
    ctx->pc = 0x1d03dcu;
    // NOP
label_1d03e0:
    // 0x1d03e0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_1d03e4:
    if (ctx->pc == 0x1D03E4u) {
        ctx->pc = 0x1D03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D03E0u;
        // 0x1d03e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D03E8u;
        goto label_1d03e8;
    }
    ctx->pc = 0x1D03E0u;
    {
        const bool branch_taken_0x1d03e0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D03E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D03E0u;
        // 0x1d03e4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d03e0) {
            ctx->pc = 0x1D03ECu;
            goto label_1d03ec;
        }
    }
    ctx->pc = 0x1D03E8u;
label_1d03e8:
    // 0x1d03e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1d03e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d03ec:
    // 0x1d03ec: 0xc681017c  lwc1        $f1, 0x17C($s4)
    ctx->pc = 0x1d03ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 380)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d03f0:
    // 0x1d03f0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1d03f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1d03f4:
    // 0x1d03f4: 0xc6800178  lwc1        $f0, 0x178($s4)
    ctx->pc = 0x1d03f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d03f8:
    // 0x1d03f8: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1d03f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_1d03fc:
    // 0x1d03fc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1d03fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1d0400:
    // 0x1d0400: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1d0400u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_1d0404:
    // 0x1d0404: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1d0404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1d0408:
    // 0x1d0408: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x1d0408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
label_1d040c:
    // 0x1d040c: 0x3421ffef  ori         $at, $at, 0xFFEF
    ctx->pc = 0x1d040cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65519);
label_1d0410:
    // 0x1d0410: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d0410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d0414:
    // 0x1d0414: 0x8042009b  lb          $v0, 0x9B($v0)
    ctx->pc = 0x1d0414u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 155)));
label_1d0418:
    // 0x1d0418: 0x8c70cb94  lw          $s0, -0x346C($v1)
    ctx->pc = 0x1d0418u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294953876)));
label_1d041c:
    // 0x1d041c: 0x24520001  addiu       $s2, $v0, 0x1
    ctx->pc = 0x1d041cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1d0420:
    // 0x1d0420: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1d0420u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_1d0424:
    // 0x1d0424: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d0424u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1d0428:
    // 0x1d0428: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1d0428u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_1d042c:
    // 0x1d042c: 0x44130000  mfc1        $s3, $f0
    ctx->pc = 0x1d042cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 19, bits); }
label_1d0430:
    // 0x1d0430: 0x8e0315ac  lw          $v1, 0x15AC($s0)
    ctx->pc = 0x1d0430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5548)));
label_1d0434:
    // 0x1d0434: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d0434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d0438:
    // 0x1d0438: 0x26051584  addiu       $a1, $s0, 0x1584
    ctx->pc = 0x1d0438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 5508));
label_1d043c:
    // 0x1d043c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1d043cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1d0440:
    // 0x1d0440: 0x3300b  movn        $a2, $zero, $v1
    ctx->pc = 0x1d0440u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_1d0444:
    // 0x1d0444: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1d0444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1d0448:
    // 0x1d0448: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x1d0448u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1d044c:
    // 0x1d044c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1d044cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d0450:
    // 0x1d0450: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
label_1d0454:
    if (ctx->pc == 0x1D0454u) {
        ctx->pc = 0x1D0458u;
        goto label_1d0458;
    }
    ctx->pc = 0x1D0450u;
    {
        const bool branch_taken_0x1d0450 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d0450) {
            ctx->pc = 0x1D0498u;
            goto label_1d0498;
        }
    }
    ctx->pc = 0x1D0458u;
label_1d0458:
    // 0x1d0458: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d045c:
    // 0x1d045c: 0x16420004  bne         $s2, $v0, . + 4 + (0x4 << 2)
label_1d0460:
    if (ctx->pc == 0x1D0460u) {
        ctx->pc = 0x1D0460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D045Cu;
        // 0x1d0460: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0464u;
        goto label_1d0464;
    }
    ctx->pc = 0x1D045Cu;
    {
        const bool branch_taken_0x1d045c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D045Cu;
        // 0x1d0460: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d045c) {
            ctx->pc = 0x1D0470u;
            goto label_1d0470;
        }
    }
    ctx->pc = 0x1D0464u;
label_1d0464:
    // 0x1d0464: 0x10000005  b           . + 4 + (0x5 << 2)
label_1d0468:
    if (ctx->pc == 0x1D0468u) {
        ctx->pc = 0x1D0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0464u;
        // 0x1d0468: 0xae03022c  sw          $v1, 0x22C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D046Cu;
        goto label_1d046c;
    }
    ctx->pc = 0x1D0464u;
    {
        const bool branch_taken_0x1d0464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0464u;
        // 0x1d0468: 0xae03022c  sw          $v1, 0x22C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0464) {
            ctx->pc = 0x1D047Cu;
            goto label_1d047c;
        }
    }
    ctx->pc = 0x1D046Cu;
label_1d046c:
    // 0x1d046c: 0x0  nop
    ctx->pc = 0x1d046cu;
    // NOP
label_1d0470:
    // 0x1d0470: 0x56420002  bnel        $s2, $v0, . + 4 + (0x2 << 2)
label_1d0474:
    if (ctx->pc == 0x1D0474u) {
        ctx->pc = 0x1D0474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0470u;
        // 0x1d0474: 0xae030234  sw          $v1, 0x234($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 564), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0478u;
        goto label_1d0478;
    }
    ctx->pc = 0x1D0470u;
    {
        const bool branch_taken_0x1d0470 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d0470) {
            ctx->pc = 0x1D0474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0470u;
            // 0x1d0474: 0xae030234  sw          $v1, 0x234($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 564), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D047Cu;
            goto label_1d047c;
        }
    }
    ctx->pc = 0x1D0478u;
label_1d0478:
    // 0x1d0478: 0xae030230  sw          $v1, 0x230($s0)
    ctx->pc = 0x1d0478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 560), GPR_U32(ctx, 3));
label_1d047c:
    // 0x1d047c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1d047cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_1d0480:
    // 0x1d0480: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x1d0480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_1d0484:
    // 0x1d0484: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d0484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d0488:
    // 0x1d0488: 0xc06e106  jal         func_1B8418
label_1d048c:
    if (ctx->pc == 0x1D048Cu) {
        ctx->pc = 0x1D048Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0488u;
        // 0x1d048c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0490u;
        goto label_1d0490;
    }
    ctx->pc = 0x1D0488u;
    SET_GPR_U32(ctx, 31, 0x1D0490u);
    ctx->pc = 0x1D048Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0488u;
    // 0x1d048c: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1D0488u, 0x1D0490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0490u;
label_1d0490:
    // 0x1d0490: 0x10000020  b           . + 4 + (0x20 << 2)
label_1d0494:
    if (ctx->pc == 0x1D0494u) {
        ctx->pc = 0x1D0494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0490u;
        // 0x1d0494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0498u;
        goto label_1d0498;
    }
    ctx->pc = 0x1D0490u;
    {
        const bool branch_taken_0x1d0490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0490u;
        // 0x1d0494: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0490) {
            ctx->pc = 0x1D0514u;
            goto label_1d0514;
        }
    }
    ctx->pc = 0x1D0498u;
label_1d0498:
    // 0x1d0498: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_1d049c:
    if (ctx->pc == 0x1D049Cu) {
        ctx->pc = 0x1D049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0498u;
        // 0x1d049c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04A0u;
        goto label_1d04a0;
    }
    ctx->pc = 0x1D0498u;
    {
        const bool branch_taken_0x1d0498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D049Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0498u;
        // 0x1d049c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0498) {
            ctx->pc = 0x1D0510u;
            goto label_1d0510;
        }
    }
    ctx->pc = 0x1D04A0u;
label_1d04a0:
    // 0x1d04a0: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
label_1d04a4:
    if (ctx->pc == 0x1D04A4u) {
        ctx->pc = 0x1D04A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04A0u;
        // 0x1d04a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04A8u;
        goto label_1d04a8;
    }
    ctx->pc = 0x1D04A0u;
    {
        const bool branch_taken_0x1d04a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D04A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04A0u;
        // 0x1d04a4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04a0) {
            ctx->pc = 0x1D04C8u;
            goto label_1d04c8;
        }
    }
    ctx->pc = 0x1D04A8u;
label_1d04a8:
    // 0x1d04a8: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x1d04a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_1d04ac:
    // 0x1d04ac: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
label_1d04b0:
    if (ctx->pc == 0x1D04B0u) {
        ctx->pc = 0x1D04B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04ACu;
        // 0x1d04b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04B4u;
        goto label_1d04b4;
    }
    ctx->pc = 0x1D04ACu;
    {
        const bool branch_taken_0x1d04ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1D04B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04ACu;
        // 0x1d04b0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04ac) {
            ctx->pc = 0x1D04C8u;
            goto label_1d04c8;
        }
    }
    ctx->pc = 0x1D04B4u;
label_1d04b4:
    // 0x1d04b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d04b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d04b8:
    // 0x1d04b8: 0xc06e106  jal         func_1B8418
label_1d04bc:
    if (ctx->pc == 0x1D04BCu) {
        ctx->pc = 0x1D04BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04B8u;
        // 0x1d04bc: 0xae02022c  sw          $v0, 0x22C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04C0u;
        goto label_1d04c0;
    }
    ctx->pc = 0x1D04B8u;
    SET_GPR_U32(ctx, 31, 0x1D04C0u);
    ctx->pc = 0x1D04BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D04B8u;
    // 0x1d04bc: 0xae02022c  sw          $v0, 0x22C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 556), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1D04B8u, 0x1D04C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D04C0u;
label_1d04c0:
    // 0x1d04c0: 0x10000014  b           . + 4 + (0x14 << 2)
label_1d04c4:
    if (ctx->pc == 0x1D04C4u) {
        ctx->pc = 0x1D04C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04C0u;
        // 0x1d04c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04C8u;
        goto label_1d04c8;
    }
    ctx->pc = 0x1D04C0u;
    {
        const bool branch_taken_0x1d04c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D04C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04C0u;
        // 0x1d04c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04c0) {
            ctx->pc = 0x1D0514u;
            goto label_1d0514;
        }
    }
    ctx->pc = 0x1D04C8u;
label_1d04c8:
    // 0x1d04c8: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
label_1d04cc:
    if (ctx->pc == 0x1D04CCu) {
        ctx->pc = 0x1D04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04C8u;
        // 0x1d04cc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04D0u;
        goto label_1d04d0;
    }
    ctx->pc = 0x1D04C8u;
    {
        const bool branch_taken_0x1d04c8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D04CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04C8u;
        // 0x1d04cc: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04c8) {
            ctx->pc = 0x1D04F0u;
            goto label_1d04f0;
        }
    }
    ctx->pc = 0x1D04D0u;
label_1d04d0:
    // 0x1d04d0: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x1d04d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_1d04d4:
    // 0x1d04d4: 0x10530006  beq         $v0, $s3, . + 4 + (0x6 << 2)
label_1d04d8:
    if (ctx->pc == 0x1D04D8u) {
        ctx->pc = 0x1D04D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04D4u;
        // 0x1d04d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04DCu;
        goto label_1d04dc;
    }
    ctx->pc = 0x1D04D4u;
    {
        const bool branch_taken_0x1d04d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1D04D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04D4u;
        // 0x1d04d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04d4) {
            ctx->pc = 0x1D04F0u;
            goto label_1d04f0;
        }
    }
    ctx->pc = 0x1D04DCu;
label_1d04dc:
    // 0x1d04dc: 0xae120230  sw          $s2, 0x230($s0)
    ctx->pc = 0x1d04dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 560), GPR_U32(ctx, 18));
label_1d04e0:
    // 0x1d04e0: 0xc06e106  jal         func_1B8418
label_1d04e4:
    if (ctx->pc == 0x1D04E4u) {
        ctx->pc = 0x1D04E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04E0u;
        // 0x1d04e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04E8u;
        goto label_1d04e8;
    }
    ctx->pc = 0x1D04E0u;
    SET_GPR_U32(ctx, 31, 0x1D04E8u);
    ctx->pc = 0x1D04E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D04E0u;
    // 0x1d04e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1D04E0u, 0x1D04E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D04E8u;
label_1d04e8:
    // 0x1d04e8: 0x1000000a  b           . + 4 + (0xA << 2)
label_1d04ec:
    if (ctx->pc == 0x1D04ECu) {
        ctx->pc = 0x1D04ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04E8u;
        // 0x1d04ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04F0u;
        goto label_1d04f0;
    }
    ctx->pc = 0x1D04E8u;
    {
        const bool branch_taken_0x1d04e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D04ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04E8u;
        // 0x1d04ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04e8) {
            ctx->pc = 0x1D0514u;
            goto label_1d0514;
        }
    }
    ctx->pc = 0x1D04F0u;
label_1d04f0:
    // 0x1d04f0: 0x16420008  bne         $s2, $v0, . + 4 + (0x8 << 2)
label_1d04f4:
    if (ctx->pc == 0x1D04F4u) {
        ctx->pc = 0x1D04F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04F0u;
        // 0x1d04f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D04F8u;
        goto label_1d04f8;
    }
    ctx->pc = 0x1D04F0u;
    {
        const bool branch_taken_0x1d04f0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D04F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04F0u;
        // 0x1d04f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04f0) {
            ctx->pc = 0x1D0514u;
            goto label_1d0514;
        }
    }
    ctx->pc = 0x1D04F8u;
label_1d04f8:
    // 0x1d04f8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x1d04f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_1d04fc:
    // 0x1d04fc: 0x10530004  beq         $v0, $s3, . + 4 + (0x4 << 2)
label_1d0500:
    if (ctx->pc == 0x1D0500u) {
        ctx->pc = 0x1D0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04FCu;
        // 0x1d0500: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0504u;
        goto label_1d0504;
    }
    ctx->pc = 0x1D04FCu;
    {
        const bool branch_taken_0x1d04fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        ctx->pc = 0x1D0500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D04FCu;
        // 0x1d0500: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d04fc) {
            ctx->pc = 0x1D0510u;
            goto label_1d0510;
        }
    }
    ctx->pc = 0x1D0504u;
label_1d0504:
    // 0x1d0504: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d0504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d0508:
    // 0x1d0508: 0xc06e106  jal         func_1B8418
label_1d050c:
    if (ctx->pc == 0x1D050Cu) {
        ctx->pc = 0x1D050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0508u;
        // 0x1d050c: 0xae020234  sw          $v0, 0x234($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 564), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0510u;
        goto label_1d0510;
    }
    ctx->pc = 0x1D0508u;
    SET_GPR_U32(ctx, 31, 0x1D0510u);
    ctx->pc = 0x1D050Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0508u;
    // 0x1d050c: 0xae020234  sw          $v0, 0x234($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 564), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B8418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B8418u, 0x1D0508u, 0x1D0510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0510u;
label_1d0510:
    // 0x1d0510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d0510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0514:
    // 0x1d0514: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
label_1d0518:
    if (ctx->pc == 0x1D0518u) {
        ctx->pc = 0x1D0518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0514u;
        // 0x1d0518: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D051Cu;
        goto label_1d051c;
    }
    ctx->pc = 0x1D0514u;
    {
        const bool branch_taken_0x1d0514 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D0518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0514u;
        // 0x1d0518: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0514) {
            ctx->pc = 0x1D0524u;
            goto label_1d0524;
        }
    }
    ctx->pc = 0x1D051Cu;
label_1d051c:
    // 0x1d051c: 0x10000004  b           . + 4 + (0x4 << 2)
label_1d0520:
    if (ctx->pc == 0x1D0520u) {
        ctx->pc = 0x1D0520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D051Cu;
        // 0x1d0520: 0xae13001c  sw          $s3, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0524u;
        goto label_1d0524;
    }
    ctx->pc = 0x1D051Cu;
    {
        const bool branch_taken_0x1d051c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D051Cu;
        // 0x1d0520: 0xae13001c  sw          $s3, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d051c) {
            ctx->pc = 0x1D0530u;
            goto label_1d0530;
        }
    }
    ctx->pc = 0x1D0524u;
label_1d0524:
    // 0x1d0524: 0x56420002  bnel        $s2, $v0, . + 4 + (0x2 << 2)
label_1d0528:
    if (ctx->pc == 0x1D0528u) {
        ctx->pc = 0x1D0528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0524u;
        // 0x1d0528: 0xae130024  sw          $s3, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D052Cu;
        goto label_1d052c;
    }
    ctx->pc = 0x1D0524u;
    {
        const bool branch_taken_0x1d0524 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d0524) {
            ctx->pc = 0x1D0528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0524u;
            // 0x1d0528: 0xae130024  sw          $s3, 0x24($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0530u;
            goto label_1d0530;
        }
    }
    ctx->pc = 0x1D052Cu;
label_1d052c:
    // 0x1d052c: 0xae130020  sw          $s3, 0x20($s0)
    ctx->pc = 0x1d052cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 19));
label_1d0530:
    // 0x1d0530: 0x8ea2004c  lw          $v0, 0x4C($s5)
    ctx->pc = 0x1d0530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_1d0534:
    // 0x1d0534: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1d0538:
    if (ctx->pc == 0x1D0538u) {
        ctx->pc = 0x1D0538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0534u;
        // 0x1d0538: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D053Cu;
        goto label_1d053c;
    }
    ctx->pc = 0x1D0534u;
    {
        const bool branch_taken_0x1d0534 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0534) {
            ctx->pc = 0x1D0538u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0534u;
            // 0x1d0538: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0550u;
            goto label_1d0550;
        }
    }
    ctx->pc = 0x1D053Cu;
label_1d053c:
    // 0x1d053c: 0xc090d56  jal         func_243558
label_1d0540:
    if (ctx->pc == 0x1D0540u) {
        ctx->pc = 0x1D0540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D053Cu;
        // 0x1d0540: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0544u;
        goto label_1d0544;
    }
    ctx->pc = 0x1D053Cu;
    SET_GPR_U32(ctx, 31, 0x1D0544u);
    ctx->pc = 0x1D0540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D053Cu;
    // 0x1d0540: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x1D053Cu, 0x1D0544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0544u;
label_1d0544:
    // 0x1d0544: 0x9442000e  lhu         $v0, 0xE($v0)
    ctx->pc = 0x1d0544u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 14)));
label_1d0548:
    // 0x1d0548: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1d0548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_1d054c:
    // 0x1d054c: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1d054cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1d0550:
    // 0x1d0550: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1d0554:
    if (ctx->pc == 0x1D0554u) {
        ctx->pc = 0x1D0558u;
        goto label_1d0558;
    }
    ctx->pc = 0x1D0550u;
    {
        const bool branch_taken_0x1d0550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0550) {
            ctx->pc = 0x1D0570u;
            goto label_1d0570;
        }
    }
    ctx->pc = 0x1D0558u;
label_1d0558:
    // 0x1d0558: 0xc07634a  jal         func_1D8D28
label_1d055c:
    if (ctx->pc == 0x1D055Cu) {
        ctx->pc = 0x1D055Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0558u;
        // 0x1d055c: 0x7ba40060  lq          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0560u;
        goto label_1d0560;
    }
    ctx->pc = 0x1D0558u;
    SET_GPR_U32(ctx, 31, 0x1D0560u);
    ctx->pc = 0x1D055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0558u;
    // 0x1d055c: 0x7ba40060  lq          $a0, 0x60($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8D28u, 0x1D0558u, 0x1D0560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0560u;
label_1d0560:
    // 0x1d0560: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_1d0564:
    if (ctx->pc == 0x1D0564u) {
        ctx->pc = 0x1D0568u;
        goto label_1d0568;
    }
    ctx->pc = 0x1D0560u;
    {
        const bool branch_taken_0x1d0560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0560) {
            ctx->pc = 0x1D0570u;
            goto label_1d0570;
        }
    }
    ctx->pc = 0x1D0568u;
label_1d0568:
    // 0x1d0568: 0xc08235e  jal         func_208D78
label_1d056c:
    if (ctx->pc == 0x1D056Cu) {
        ctx->pc = 0x1D056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0568u;
        // 0x1d056c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0570u;
        goto label_1d0570;
    }
    ctx->pc = 0x1D0568u;
    SET_GPR_U32(ctx, 31, 0x1D0570u);
    ctx->pc = 0x1D056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0568u;
    // 0x1d056c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x1D0568u, 0x1D0570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0570u;
label_1d0570:
    // 0x1d0570: 0xc073f62  jal         func_1CFD88
label_1d0574:
    if (ctx->pc == 0x1D0574u) {
        ctx->pc = 0x1D0574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0570u;
        // 0x1d0574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0578u;
        goto label_1d0578;
    }
    ctx->pc = 0x1D0570u;
    SET_GPR_U32(ctx, 31, 0x1D0578u);
    ctx->pc = 0x1D0574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0570u;
    // 0x1d0574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFD88u, 0x1D0570u, 0x1D0578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0578u;
label_1d0578:
    // 0x1d0578: 0x1440015b  bnez        $v0, . + 4 + (0x15B << 2)
label_1d057c:
    if (ctx->pc == 0x1D057Cu) {
        ctx->pc = 0x1D057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0578u;
        // 0x1d057c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0580u;
        goto label_1d0580;
    }
    ctx->pc = 0x1D0578u;
    {
        const bool branch_taken_0x1d0578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D057Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0578u;
        // 0x1d057c: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0578) {
            ctx->pc = 0x1D0AE8u;
            goto label_1d0ae8;
        }
    }
    ctx->pc = 0x1D0580u;
label_1d0580:
    // 0x1d0580: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x1d0580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_1d0584:
    // 0x1d0584: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1d0584u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
label_1d0588:
    // 0x1d0588: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1d058c:
    if (ctx->pc == 0x1D058Cu) {
        ctx->pc = 0x1D058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0588u;
        // 0x1d058c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0590u;
        goto label_1d0590;
    }
    ctx->pc = 0x1D0588u;
    {
        const bool branch_taken_0x1d0588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D058Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0588u;
        // 0x1d058c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0588) {
            ctx->pc = 0x1D05C0u;
            goto label_1d05c0;
        }
    }
    ctx->pc = 0x1D0590u;
label_1d0590:
    // 0x1d0590: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d0590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d0594:
    // 0x1d0594: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x1d0594u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_1d0598:
    // 0x1d0598: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1d0598u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1d059c:
    // 0x1d059c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d059cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d05a0:
    // 0x1d05a0: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1d05a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1d05a4:
    // 0x1d05a4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1d05a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1d05a8:
    // 0x1d05a8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d05a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1d05ac:
    // 0x1d05ac: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d05acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1d05b0:
    // 0x1d05b0: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_1d05b4:
    if (ctx->pc == 0x1D05B4u) {
        ctx->pc = 0x1D05B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05B0u;
        // 0x1d05b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D05B8u;
        goto label_1d05b8;
    }
    ctx->pc = 0x1D05B0u;
    {
        const bool branch_taken_0x1d05b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1D05B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05B0u;
        // 0x1d05b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d05b0) {
            ctx->pc = 0x1D05BCu;
            goto label_1d05bc;
        }
    }
    ctx->pc = 0x1D05B8u;
label_1d05b8:
    // 0x1d05b8: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1d05b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d05bc:
    // 0x1d05bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1d05bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1d05c0:
    // 0x1d05c0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d05c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1d05c4:
    // 0x1d05c4: 0x8ee30080  lw          $v1, 0x80($s7)
    ctx->pc = 0x1d05c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 128)));
label_1d05c8:
    // 0x1d05c8: 0x8c42ed58  lw          $v0, -0x12A8($v0)
    ctx->pc = 0x1d05c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962520)));
label_1d05cc:
    // 0x1d05cc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1d05d0:
    if (ctx->pc == 0x1D05D0u) {
        ctx->pc = 0x1D05D4u;
        goto label_1d05d4;
    }
    ctx->pc = 0x1D05CCu;
    {
        const bool branch_taken_0x1d05cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d05cc) {
            ctx->pc = 0x1D05DCu;
            goto label_1d05dc;
        }
    }
    ctx->pc = 0x1D05D4u;
label_1d05d4:
    // 0x1d05d4: 0xc073f16  jal         func_1CFC58
label_1d05d8:
    if (ctx->pc == 0x1D05D8u) {
        ctx->pc = 0x1D05D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05D4u;
        // 0x1d05d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D05DCu;
        goto label_1d05dc;
    }
    ctx->pc = 0x1D05D4u;
    SET_GPR_U32(ctx, 31, 0x1D05DCu);
    ctx->pc = 0x1D05D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D05D4u;
    // 0x1d05d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFC58u, 0x1D05D4u, 0x1D05DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05DCu;
label_1d05dc:
    // 0x1d05dc: 0xc06f9e8  jal         func_1BE7A0
label_1d05e0:
    if (ctx->pc == 0x1D05E0u) {
        ctx->pc = 0x1D05E4u;
        goto label_1d05e4;
    }
    ctx->pc = 0x1D05DCu;
    SET_GPR_U32(ctx, 31, 0x1D05E4u);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1D05DCu, 0x1D05E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D05E4u;
label_1d05e4:
    // 0x1d05e4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
label_1d05e8:
    if (ctx->pc == 0x1D05E8u) {
        ctx->pc = 0x1D05E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D05E4u;
        // 0x1d05e8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D05ECu;
        goto label_1d05ec;
    }
    ctx->pc = 0x1D05E4u;
    {
        const bool branch_taken_0x1d05e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d05e4) {
            ctx->pc = 0x1D05E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D05E4u;
            // 0x1d05e8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0604u;
            goto label_1d0604;
        }
    }
    ctx->pc = 0x1D05ECu;
label_1d05ec:
    // 0x1d05ec: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x1d05ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_1d05f0:
    // 0x1d05f0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d05f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1d05f4:
    // 0x1d05f4: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x1d05f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
label_1d05f8:
    // 0x1d05f8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1d05f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_1d05fc:
    // 0x1d05fc: 0xae230048  sw          $v1, 0x48($s1)
    ctx->pc = 0x1d05fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 3));
label_1d0600:
    // 0x1d0600: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1d0600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1d0604:
    // 0x1d0604: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d0604u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0608:
    // 0x1d0608: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x1d0608u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_1d060c:
    // 0x1d060c: 0x14430019  bne         $v0, $v1, . + 4 + (0x19 << 2)
label_1d0610:
    if (ctx->pc == 0x1D0610u) {
        ctx->pc = 0x1D0614u;
        goto label_1d0614;
    }
    ctx->pc = 0x1D060Cu;
    {
        const bool branch_taken_0x1d060c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d060c) {
            ctx->pc = 0x1D0674u;
            goto label_1d0674;
        }
    }
    ctx->pc = 0x1D0614u;
label_1d0614:
    // 0x1d0614: 0x16400017  bnez        $s2, . + 4 + (0x17 << 2)
label_1d0618:
    if (ctx->pc == 0x1D0618u) {
        ctx->pc = 0x1D0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0614u;
        // 0x1d0618: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D061Cu;
        goto label_1d061c;
    }
    ctx->pc = 0x1D0614u;
    {
        const bool branch_taken_0x1d0614 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0614u;
        // 0x1d0618: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0614) {
            ctx->pc = 0x1D0674u;
            goto label_1d0674;
        }
    }
    ctx->pc = 0x1D061Cu;
label_1d061c:
    // 0x1d061c: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1d061cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_1d0620:
    // 0x1d0620: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x1d0620u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d0624:
    // 0x1d0624: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x1d0624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1d0628:
    // 0x1d0628: 0x8c4300fc  lw          $v1, 0xFC($v0)
    ctx->pc = 0x1d0628u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
label_1d062c:
    // 0x1d062c: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
label_1d0630:
    if (ctx->pc == 0x1D0630u) {
        ctx->pc = 0x1D0630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D062Cu;
        // 0x1d0630: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0634u;
        goto label_1d0634;
    }
    ctx->pc = 0x1D062Cu;
    {
        const bool branch_taken_0x1d062c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D062Cu;
        // 0x1d0630: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d062c) {
            ctx->pc = 0x1D0668u;
            goto label_1d0668;
        }
    }
    ctx->pc = 0x1D0634u;
label_1d0634:
    // 0x1d0634: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x1d0634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_1d0638:
    // 0x1d0638: 0x10000007  b           . + 4 + (0x7 << 2)
label_1d063c:
    if (ctx->pc == 0x1D063Cu) {
        ctx->pc = 0x1D063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0638u;
        // 0x1d063c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0640u;
        goto label_1d0640;
    }
    ctx->pc = 0x1D0638u;
    {
        const bool branch_taken_0x1d0638 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D063Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0638u;
        // 0x1d063c: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0638) {
            ctx->pc = 0x1D0658u;
            goto label_1d0658;
        }
    }
    ctx->pc = 0x1D0640u;
label_1d0640:
    // 0x1d0640: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x1d0640u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d0644:
    // 0x1d0644: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1d0644u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1d0648:
    // 0x1d0648: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1d064c:
    if (ctx->pc == 0x1D064Cu) {
        ctx->pc = 0x1D0650u;
        goto label_1d0650;
    }
    ctx->pc = 0x1D0648u;
    {
        const bool branch_taken_0x1d0648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0648) {
            ctx->pc = 0x1D066Cu;
            goto label_1d066c;
        }
    }
    ctx->pc = 0x1D0650u;
label_1d0650:
    // 0x1d0650: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d0650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1d0654:
    // 0x1d0654: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x1d0654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_1d0658:
    // 0x1d0658: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x1d0658u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
label_1d065c:
    // 0x1d065c: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1d065cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1d0660:
    // 0x1d0660: 0x1443fff7  bne         $v0, $v1, . + 4 + (-0x9 << 2)
label_1d0664:
    if (ctx->pc == 0x1D0664u) {
        ctx->pc = 0x1D0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0660u;
        // 0x1d0664: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0668u;
        goto label_1d0668;
    }
    ctx->pc = 0x1D0660u;
    {
        const bool branch_taken_0x1d0660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D0664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0660u;
        // 0x1d0664: 0x8fa30024  lw          $v1, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0660) {
            ctx->pc = 0x1D0640u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1d0640;
        }
    }
    ctx->pc = 0x1D0668u;
label_1d0668:
    // 0x1d0668: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d0668u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d066c:
    // 0x1d066c: 0xc074944  jal         func_1D2510
label_1d0670:
    if (ctx->pc == 0x1D0670u) {
        ctx->pc = 0x1D0670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D066Cu;
        // 0x1d0670: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0674u;
        goto label_1d0674;
    }
    ctx->pc = 0x1D066Cu;
    SET_GPR_U32(ctx, 31, 0x1D0674u);
    ctx->pc = 0x1D0670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D066Cu;
    // 0x1d0670: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2510u, 0x1D066Cu, 0x1D0674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0674u;
label_1d0674:
    // 0x1d0674: 0xc06f9e8  jal         func_1BE7A0
label_1d0678:
    if (ctx->pc == 0x1D0678u) {
        ctx->pc = 0x1D067Cu;
        goto label_1d067c;
    }
    ctx->pc = 0x1D0674u;
    SET_GPR_U32(ctx, 31, 0x1D067Cu);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1D0674u, 0x1D067Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D067Cu;
label_1d067c:
    // 0x1d067c: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
label_1d0680:
    if (ctx->pc == 0x1D0680u) {
        ctx->pc = 0x1D0680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D067Cu;
        // 0x1d0680: 0xde220070  ld          $v0, 0x70($s1) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0684u;
        goto label_1d0684;
    }
    ctx->pc = 0x1D067Cu;
    {
        const bool branch_taken_0x1d067c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d067c) {
            ctx->pc = 0x1D0680u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D067Cu;
            // 0x1d0680: 0xde220070  ld          $v0, 0x70($s1) (Delay Slot)
            SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D06D4u;
            goto label_1d06d4;
        }
    }
    ctx->pc = 0x1D0684u;
label_1d0684:
    // 0x1d0684: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1d0684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1d0688:
    // 0x1d0688: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x1d0688u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_1d068c:
    // 0x1d068c: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1d068cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_1d0690:
    // 0x1d0690: 0x40f809  jalr        $v0
label_1d0694:
    if (ctx->pc == 0x1D0694u) {
        ctx->pc = 0x1D0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0690u;
        // 0x1d0694: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0698u;
        goto label_1d0698;
    }
    ctx->pc = 0x1D0690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D0698u);
        ctx->pc = 0x1D0694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0690u;
        // 0x1d0694: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0690u, 0x1D0698u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0698u;
label_1d0698:
    // 0x1d0698: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x1d0698u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_1d069c:
    // 0x1d069c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d069cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1d06a0:
    // 0x1d06a0: 0x3463e008  ori         $v1, $v1, 0xE008
    ctx->pc = 0x1d06a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57352);
label_1d06a4:
    // 0x1d06a4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1d06a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1d06a8:
    // 0x1d06a8: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x1d06a8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 4));
label_1d06ac:
    // 0x1d06ac: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x1d06acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_1d06b0:
    // 0x1d06b0: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x1d06b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1d06b4:
    // 0x1d06b4: 0x544000c4  bnel        $v0, $zero, . + 4 + (0xC4 << 2)
label_1d06b8:
    if (ctx->pc == 0x1D06B8u) {
        ctx->pc = 0x1D06B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06B4u;
        // 0x1d06b8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D06BCu;
        goto label_1d06bc;
    }
    ctx->pc = 0x1D06B4u;
    {
        const bool branch_taken_0x1d06b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d06b4) {
            ctx->pc = 0x1D06B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D06B4u;
            // 0x1d06b8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D06BCu;
label_1d06bc:
    // 0x1d06bc: 0x34620002  ori         $v0, $v1, 0x2
    ctx->pc = 0x1d06bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_1d06c0:
    // 0x1d06c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d06c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d06c4:
    // 0x1d06c4: 0xc074bec  jal         func_1D2FB0
label_1d06c8:
    if (ctx->pc == 0x1D06C8u) {
        ctx->pc = 0x1D06C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06C4u;
        // 0x1d06c8: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D06CCu;
        goto label_1d06cc;
    }
    ctx->pc = 0x1D06C4u;
    SET_GPR_U32(ctx, 31, 0x1D06CCu);
    ctx->pc = 0x1D06C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D06C4u;
    // 0x1d06c8: 0xae220048  sw          $v0, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2FB0u, 0x1D06C4u, 0x1D06CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D06CCu;
label_1d06cc:
    // 0x1d06cc: 0x100000be  b           . + 4 + (0xBE << 2)
label_1d06d0:
    if (ctx->pc == 0x1D06D0u) {
        ctx->pc = 0x1D06D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06CCu;
        // 0x1d06d0: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D06D4u;
        goto label_1d06d4;
    }
    ctx->pc = 0x1D06CCu;
    {
        const bool branch_taken_0x1d06cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D06D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06CCu;
        // 0x1d06d0: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d06cc) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D06D4u;
label_1d06d4:
    // 0x1d06d4: 0x3c030600  lui         $v1, 0x600
    ctx->pc = 0x1d06d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1536 << 16));
label_1d06d8:
    // 0x1d06d8: 0x3c040400  lui         $a0, 0x400
    ctx->pc = 0x1d06d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1024 << 16));
label_1d06dc:
    // 0x1d06dc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d06dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1d06e0:
    // 0x1d06e0: 0x5444000e  bnel        $v0, $a0, . + 4 + (0xE << 2)
label_1d06e4:
    if (ctx->pc == 0x1D06E4u) {
        ctx->pc = 0x1D06E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06E0u;
        // 0x1d06e4: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D06E8u;
        goto label_1d06e8;
    }
    ctx->pc = 0x1D06E0u;
    {
        const bool branch_taken_0x1d06e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x1d06e0) {
            ctx->pc = 0x1D06E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D06E0u;
            // 0x1d06e4: 0x8e220030  lw          $v0, 0x30($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D071Cu;
            goto label_1d071c;
        }
    }
    ctx->pc = 0x1D06E8u;
label_1d06e8:
    // 0x1d06e8: 0x92230083  lbu         $v1, 0x83($s1)
    ctx->pc = 0x1d06e8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 131)));
label_1d06ec:
    // 0x1d06ec: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x1d06ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_1d06f0:
    // 0x1d06f0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_1d06f4:
    if (ctx->pc == 0x1D06F4u) {
        ctx->pc = 0x1D06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06F0u;
        // 0x1d06f4: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D06F8u;
        goto label_1d06f8;
    }
    ctx->pc = 0x1D06F0u;
    {
        const bool branch_taken_0x1d06f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06F0u;
        // 0x1d06f4: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d06f0) {
            ctx->pc = 0x1D0714u;
            goto label_1d0714;
        }
    }
    ctx->pc = 0x1D06F8u;
label_1d06f8:
    // 0x1d06f8: 0xc073fd8  jal         func_1CFF60
label_1d06fc:
    if (ctx->pc == 0x1D06FCu) {
        ctx->pc = 0x1D06FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D06F8u;
        // 0x1d06fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0700u;
        goto label_1d0700;
    }
    ctx->pc = 0x1D06F8u;
    SET_GPR_U32(ctx, 31, 0x1D0700u);
    ctx->pc = 0x1D06FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D06F8u;
    // 0x1d06fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFF60u, 0x1D06F8u, 0x1D0700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0700u;
label_1d0700:
    // 0x1d0700: 0x504000b1  beql        $v0, $zero, . + 4 + (0xB1 << 2)
label_1d0704:
    if (ctx->pc == 0x1D0704u) {
        ctx->pc = 0x1D0704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0700u;
        // 0x1d0704: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0708u;
        goto label_1d0708;
    }
    ctx->pc = 0x1D0700u;
    {
        const bool branch_taken_0x1d0700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0700) {
            ctx->pc = 0x1D0704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0700u;
            // 0x1d0704: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D0708u;
label_1d0708:
    // 0x1d0708: 0x96220072  lhu         $v0, 0x72($s1)
    ctx->pc = 0x1d0708u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
label_1d070c:
    // 0x1d070c: 0x100000ac  b           . + 4 + (0xAC << 2)
label_1d0710:
    if (ctx->pc == 0x1D0710u) {
        ctx->pc = 0x1D0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D070Cu;
        // 0x1d0710: 0x3042fbff  andi        $v0, $v0, 0xFBFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64511);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0714u;
        goto label_1d0714;
    }
    ctx->pc = 0x1D070Cu;
    {
        const bool branch_taken_0x1d070c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D070Cu;
        // 0x1d0710: 0x3042fbff  andi        $v0, $v0, 0xFBFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64511);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d070c) {
            ctx->pc = 0x1D09C0u;
            goto label_1d09c0;
        }
    }
    ctx->pc = 0x1D0714u;
label_1d0714:
    // 0x1d0714: 0x100000ab  b           . + 4 + (0xAB << 2)
label_1d0718:
    if (ctx->pc == 0x1D0718u) {
        ctx->pc = 0x1D0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0714u;
        // 0x1d0718: 0xa2220083  sb          $v0, 0x83($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 131), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D071Cu;
        goto label_1d071c;
    }
    ctx->pc = 0x1D0714u;
    {
        const bool branch_taken_0x1d0714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0714u;
        // 0x1d0718: 0xa2220083  sb          $v0, 0x83($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 131), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0714) {
            ctx->pc = 0x1D09C4u;
            goto label_1d09c4;
        }
    }
    ctx->pc = 0x1D071Cu;
label_1d071c:
    // 0x1d071c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
label_1d0720:
    if (ctx->pc == 0x1D0720u) {
        ctx->pc = 0x1D0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D071Cu;
        // 0x1d0720: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0724u;
        goto label_1d0724;
    }
    ctx->pc = 0x1D071Cu;
    {
        const bool branch_taken_0x1d071c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D071Cu;
        // 0x1d0720: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d071c) {
            ctx->pc = 0x1D0740u;
            goto label_1d0740;
        }
    }
    ctx->pc = 0x1D0724u;
label_1d0724:
    // 0x1d0724: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d0724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0728:
    // 0x1d0728: 0x84440044  lh          $a0, 0x44($v0)
    ctx->pc = 0x1d0728u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_1d072c:
    // 0x1d072c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
label_1d0730:
    if (ctx->pc == 0x1D0730u) {
        ctx->pc = 0x1D0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D072Cu;
        // 0x1d0730: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0734u;
        goto label_1d0734;
    }
    ctx->pc = 0x1D072Cu;
    {
        const bool branch_taken_0x1d072c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D072Cu;
        // 0x1d0730: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d072c) {
            ctx->pc = 0x1D073Cu;
            goto label_1d073c;
        }
    }
    ctx->pc = 0x1D0734u;
label_1d0734:
    // 0x1d0734: 0x548200a5  bnel        $a0, $v0, . + 4 + (0xA5 << 2)
label_1d0738:
    if (ctx->pc == 0x1D0738u) {
        ctx->pc = 0x1D0738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0734u;
        // 0x1d0738: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D073Cu;
        goto label_1d073c;
    }
    ctx->pc = 0x1D0734u;
    {
        const bool branch_taken_0x1d0734 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d0734) {
            ctx->pc = 0x1D0738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0734u;
            // 0x1d0738: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D09CCu;
            goto label_1d09cc;
        }
    }
    ctx->pc = 0x1D073Cu;
label_1d073c:
    // 0x1d073c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1d073cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1d0740:
    // 0x1d0740: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x1d0740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_1d0744:
    // 0x1d0744: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x1d0744u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_1d0748:
    // 0x1d0748: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
label_1d074c:
    if (ctx->pc == 0x1D074Cu) {
        ctx->pc = 0x1D074Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0748u;
        // 0x1d074c: 0x96230072  lhu         $v1, 0x72($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0750u;
        goto label_1d0750;
    }
    ctx->pc = 0x1D0748u;
    {
        const bool branch_taken_0x1d0748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x1d0748) {
            ctx->pc = 0x1D074Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0748u;
            // 0x1d074c: 0x96230072  lhu         $v1, 0x72($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0774u;
            goto label_1d0774;
        }
    }
    ctx->pc = 0x1D0750u;
label_1d0750:
    // 0x1d0750: 0x96220072  lhu         $v0, 0x72($s1)
    ctx->pc = 0x1d0750u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
label_1d0754:
    // 0x1d0754: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1d0754u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
label_1d0758:
    // 0x1d0758: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_1d075c:
    if (ctx->pc == 0x1D075Cu) {
        ctx->pc = 0x1D075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0758u;
        // 0x1d075c: 0x96230072  lhu         $v1, 0x72($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0760u;
        goto label_1d0760;
    }
    ctx->pc = 0x1D0758u;
    {
        const bool branch_taken_0x1d0758 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0758) {
            ctx->pc = 0x1D075Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0758u;
            // 0x1d075c: 0x96230072  lhu         $v1, 0x72($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0774u;
            goto label_1d0774;
        }
    }
    ctx->pc = 0x1D0760u;
label_1d0760:
    // 0x1d0760: 0x96260072  lhu         $a2, 0x72($s1)
    ctx->pc = 0x1d0760u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
label_1d0764:
    // 0x1d0764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d0764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d0768:
    // 0x1d0768: 0xc07456c  jal         func_1D15B0
label_1d076c:
    if (ctx->pc == 0x1D076Cu) {
        ctx->pc = 0x1D076Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0768u;
        // 0x1d076c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0770u;
        goto label_1d0770;
    }
    ctx->pc = 0x1D0768u;
    SET_GPR_U32(ctx, 31, 0x1D0770u);
    ctx->pc = 0x1D076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0768u;
    // 0x1d076c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D15B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D15B0u, 0x1D0768u, 0x1D0770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0770u;
label_1d0770:
    // 0x1d0770: 0x96230072  lhu         $v1, 0x72($s1)
    ctx->pc = 0x1d0770u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 114)));
label_1d0774:
    // 0x1d0774: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x1d0774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_1d0778:
    // 0x1d0778: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d077c:
    if (ctx->pc == 0x1D077Cu) {
        ctx->pc = 0x1D077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0778u;
        // 0x1d077c: 0x30620040  andi        $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0780u;
        goto label_1d0780;
    }
    ctx->pc = 0x1D0778u;
    {
        const bool branch_taken_0x1d0778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D077Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0778u;
        // 0x1d077c: 0x30620040  andi        $v0, $v1, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0778) {
            ctx->pc = 0x1D0790u;
            goto label_1d0790;
        }
    }
    ctx->pc = 0x1D0780u;
label_1d0780:
    // 0x1d0780: 0xc0738ea  jal         func_1CE3A8
label_1d0784:
    if (ctx->pc == 0x1D0784u) {
        ctx->pc = 0x1D0784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0780u;
        // 0x1d0784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0788u;
        goto label_1d0788;
    }
    ctx->pc = 0x1D0780u;
    SET_GPR_U32(ctx, 31, 0x1D0788u);
    ctx->pc = 0x1D0784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0780u;
    // 0x1d0784: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE3A8u, 0x1D0780u, 0x1D0788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0788u;
label_1d0788:
    // 0x1d0788: 0x1000008f  b           . + 4 + (0x8F << 2)
label_1d078c:
    if (ctx->pc == 0x1D078Cu) {
        ctx->pc = 0x1D078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0788u;
        // 0x1d078c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0790u;
        goto label_1d0790;
    }
    ctx->pc = 0x1D0788u;
    {
        const bool branch_taken_0x1d0788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D078Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0788u;
        // 0x1d078c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0788) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D0790u;
label_1d0790:
    // 0x1d0790: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d0794:
    if (ctx->pc == 0x1D0794u) {
        ctx->pc = 0x1D0794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0790u;
        // 0x1d0794: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0798u;
        goto label_1d0798;
    }
    ctx->pc = 0x1D0790u;
    {
        const bool branch_taken_0x1d0790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0790u;
        // 0x1d0794: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0790) {
            ctx->pc = 0x1D07A8u;
            goto label_1d07a8;
        }
    }
    ctx->pc = 0x1D0798u;
label_1d0798:
    // 0x1d0798: 0xc073918  jal         func_1CE460
label_1d079c:
    if (ctx->pc == 0x1D079Cu) {
        ctx->pc = 0x1D079Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0798u;
        // 0x1d079c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07A0u;
        goto label_1d07a0;
    }
    ctx->pc = 0x1D0798u;
    SET_GPR_U32(ctx, 31, 0x1D07A0u);
    ctx->pc = 0x1D079Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0798u;
    // 0x1d079c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE460u, 0x1D0798u, 0x1D07A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D07A0u;
label_1d07a0:
    // 0x1d07a0: 0x10000089  b           . + 4 + (0x89 << 2)
label_1d07a4:
    if (ctx->pc == 0x1D07A4u) {
        ctx->pc = 0x1D07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07A0u;
        // 0x1d07a4: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07A8u;
        goto label_1d07a8;
    }
    ctx->pc = 0x1D07A0u;
    {
        const bool branch_taken_0x1d07a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07A0u;
        // 0x1d07a4: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07a0) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D07A8u;
label_1d07a8:
    // 0x1d07a8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d07ac:
    if (ctx->pc == 0x1D07ACu) {
        ctx->pc = 0x1D07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07A8u;
        // 0x1d07ac: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07B0u;
        goto label_1d07b0;
    }
    ctx->pc = 0x1D07A8u;
    {
        const bool branch_taken_0x1d07a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07A8u;
        // 0x1d07ac: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07a8) {
            ctx->pc = 0x1D07C0u;
            goto label_1d07c0;
        }
    }
    ctx->pc = 0x1D07B0u;
label_1d07b0:
    // 0x1d07b0: 0xc073900  jal         func_1CE400
label_1d07b4:
    if (ctx->pc == 0x1D07B4u) {
        ctx->pc = 0x1D07B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07B0u;
        // 0x1d07b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07B8u;
        goto label_1d07b8;
    }
    ctx->pc = 0x1D07B0u;
    SET_GPR_U32(ctx, 31, 0x1D07B8u);
    ctx->pc = 0x1D07B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D07B0u;
    // 0x1d07b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CE400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CE400u, 0x1D07B0u, 0x1D07B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D07B8u;
label_1d07b8:
    // 0x1d07b8: 0x10000083  b           . + 4 + (0x83 << 2)
label_1d07bc:
    if (ctx->pc == 0x1D07BCu) {
        ctx->pc = 0x1D07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07B8u;
        // 0x1d07bc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07C0u;
        goto label_1d07c0;
    }
    ctx->pc = 0x1D07B8u;
    {
        const bool branch_taken_0x1d07b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07B8u;
        // 0x1d07bc: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07b8) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D07C0u;
label_1d07c0:
    // 0x1d07c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d07c4:
    if (ctx->pc == 0x1D07C4u) {
        ctx->pc = 0x1D07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07C0u;
        // 0x1d07c4: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07C8u;
        goto label_1d07c8;
    }
    ctx->pc = 0x1D07C0u;
    {
        const bool branch_taken_0x1d07c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07C0u;
        // 0x1d07c4: 0x30620080  andi        $v0, $v1, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07c0) {
            ctx->pc = 0x1D07D8u;
            goto label_1d07d8;
        }
    }
    ctx->pc = 0x1D07C8u;
label_1d07c8:
    // 0x1d07c8: 0xc073de2  jal         func_1CF788
label_1d07cc:
    if (ctx->pc == 0x1D07CCu) {
        ctx->pc = 0x1D07CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07C8u;
        // 0x1d07cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07D0u;
        goto label_1d07d0;
    }
    ctx->pc = 0x1D07C8u;
    SET_GPR_U32(ctx, 31, 0x1D07D0u);
    ctx->pc = 0x1D07CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D07C8u;
    // 0x1d07cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF788u, 0x1D07C8u, 0x1D07D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D07D0u;
label_1d07d0:
    // 0x1d07d0: 0x1000007d  b           . + 4 + (0x7D << 2)
label_1d07d4:
    if (ctx->pc == 0x1D07D4u) {
        ctx->pc = 0x1D07D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07D0u;
        // 0x1d07d4: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07D8u;
        goto label_1d07d8;
    }
    ctx->pc = 0x1D07D0u;
    {
        const bool branch_taken_0x1d07d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07D0u;
        // 0x1d07d4: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07d0) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D07D8u;
label_1d07d8:
    // 0x1d07d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d07dc:
    if (ctx->pc == 0x1D07DCu) {
        ctx->pc = 0x1D07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07D8u;
        // 0x1d07dc: 0x30620200  andi        $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07E0u;
        goto label_1d07e0;
    }
    ctx->pc = 0x1D07D8u;
    {
        const bool branch_taken_0x1d07d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07D8u;
        // 0x1d07dc: 0x30620200  andi        $v0, $v1, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07d8) {
            ctx->pc = 0x1D07F0u;
            goto label_1d07f0;
        }
    }
    ctx->pc = 0x1D07E0u;
label_1d07e0:
    // 0x1d07e0: 0xc073de0  jal         func_1CF780
label_1d07e4:
    if (ctx->pc == 0x1D07E4u) {
        ctx->pc = 0x1D07E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07E0u;
        // 0x1d07e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07E8u;
        goto label_1d07e8;
    }
    ctx->pc = 0x1D07E0u;
    SET_GPR_U32(ctx, 31, 0x1D07E8u);
    ctx->pc = 0x1D07E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D07E0u;
    // 0x1d07e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CF780u, 0x1D07E0u, 0x1D07E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D07E8u;
label_1d07e8:
    // 0x1d07e8: 0x10000077  b           . + 4 + (0x77 << 2)
label_1d07ec:
    if (ctx->pc == 0x1D07ECu) {
        ctx->pc = 0x1D07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07E8u;
        // 0x1d07ec: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07F0u;
        goto label_1d07f0;
    }
    ctx->pc = 0x1D07E8u;
    {
        const bool branch_taken_0x1d07e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D07ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07E8u;
        // 0x1d07ec: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07e8) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D07F0u;
label_1d07f0:
    // 0x1d07f0: 0x54400075  bnel        $v0, $zero, . + 4 + (0x75 << 2)
label_1d07f4:
    if (ctx->pc == 0x1D07F4u) {
        ctx->pc = 0x1D07F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07F0u;
        // 0x1d07f4: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D07F8u;
        goto label_1d07f8;
    }
    ctx->pc = 0x1D07F0u;
    {
        const bool branch_taken_0x1d07f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d07f0) {
            ctx->pc = 0x1D07F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D07F0u;
            // 0x1d07f4: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D07F8u;
label_1d07f8:
    // 0x1d07f8: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1d07f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_1d07fc:
    // 0x1d07fc: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_1d0800:
    if (ctx->pc == 0x1D0800u) {
        ctx->pc = 0x1D0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07FCu;
        // 0x1d0800: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0804u;
        goto label_1d0804;
    }
    ctx->pc = 0x1D07FCu;
    {
        const bool branch_taken_0x1d07fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D07FCu;
        // 0x1d0800: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d07fc) {
            ctx->pc = 0x1D09B0u;
            goto label_1d09b0;
        }
    }
    ctx->pc = 0x1D0804u;
label_1d0804:
    // 0x1d0804: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_1d0808:
    if (ctx->pc == 0x1D0808u) {
        ctx->pc = 0x1D0808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0804u;
        // 0x1d0808: 0x8ea2004c  lw          $v0, 0x4C($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D080Cu;
        goto label_1d080c;
    }
    ctx->pc = 0x1D0804u;
    {
        const bool branch_taken_0x1d0804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0804) {
            ctx->pc = 0x1D0808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0804u;
            // 0x1d0808: 0x8ea2004c  lw          $v0, 0x4C($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0860u;
            goto label_1d0860;
        }
    }
    ctx->pc = 0x1D080Cu;
label_1d080c:
    // 0x1d080c: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1d080cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1d0810:
    // 0x1d0810: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x1d0810u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_1d0814:
    // 0x1d0814: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d0818:
    if (ctx->pc == 0x1D0818u) {
        ctx->pc = 0x1D0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0814u;
        // 0x1d0818: 0x24020406  addiu       $v0, $zero, 0x406 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1030));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D081Cu;
        goto label_1d081c;
    }
    ctx->pc = 0x1D0814u;
    {
        const bool branch_taken_0x1d0814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D0818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0814u;
        // 0x1d0818: 0x24020406  addiu       $v0, $zero, 0x406 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1030));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0814) {
            ctx->pc = 0x1D082Cu;
            goto label_1d082c;
        }
    }
    ctx->pc = 0x1D081Cu;
label_1d081c:
    // 0x1d081c: 0xc073ef4  jal         func_1CFBD0
label_1d0820:
    if (ctx->pc == 0x1D0820u) {
        ctx->pc = 0x1D0820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D081Cu;
        // 0x1d0820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0824u;
        goto label_1d0824;
    }
    ctx->pc = 0x1D081Cu;
    SET_GPR_U32(ctx, 31, 0x1D0824u);
    ctx->pc = 0x1D0820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D081Cu;
    // 0x1d0820: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CFBD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CFBD0u, 0x1D081Cu, 0x1D0824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0824u;
label_1d0824:
    // 0x1d0824: 0x10000068  b           . + 4 + (0x68 << 2)
label_1d0828:
    if (ctx->pc == 0x1D0828u) {
        ctx->pc = 0x1D0828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0824u;
        // 0x1d0828: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D082Cu;
        goto label_1d082c;
    }
    ctx->pc = 0x1D0824u;
    {
        const bool branch_taken_0x1d0824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0824u;
        // 0x1d0828: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0824) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D082Cu;
label_1d082c:
    // 0x1d082c: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x1d082cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
label_1d0830:
    // 0x1d0830: 0xa7a20030  sh          $v0, 0x30($sp)
    ctx->pc = 0x1d0830u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 2));
label_1d0834:
    // 0x1d0834: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x1d0834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
label_1d0838:
    // 0x1d0838: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x1d0838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
label_1d083c:
    // 0x1d083c: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x1d083cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
label_1d0840:
    // 0x1d0840: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1d0840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1d0844:
    // 0x1d0844: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x1d0844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_1d0848:
    // 0x1d0848: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x1d0848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_1d084c:
    // 0x1d084c: 0xc047d6a  jal         func_11F5A8
label_1d0850:
    if (ctx->pc == 0x1D0850u) {
        ctx->pc = 0x1D0850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D084Cu;
        // 0x1d0850: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0854u;
        goto label_1d0854;
    }
    ctx->pc = 0x1D084Cu;
    SET_GPR_U32(ctx, 31, 0x1D0854u);
    ctx->pc = 0x1D0850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D084Cu;
    // 0x1d0850: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x1D084Cu, 0x1D0854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0854u;
label_1d0854:
    // 0x1d0854: 0x1000005c  b           . + 4 + (0x5C << 2)
label_1d0858:
    if (ctx->pc == 0x1D0858u) {
        ctx->pc = 0x1D0858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0854u;
        // 0x1d0858: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D085Cu;
        goto label_1d085c;
    }
    ctx->pc = 0x1D0854u;
    {
        const bool branch_taken_0x1d0854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0854u;
        // 0x1d0858: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0854) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D085Cu;
label_1d085c:
    // 0x1d085c: 0x0  nop
    ctx->pc = 0x1d085cu;
    // NOP
label_1d0860:
    // 0x1d0860: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
label_1d0864:
    if (ctx->pc == 0x1D0864u) {
        ctx->pc = 0x1D0864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0860u;
        // 0x1d0864: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0868u;
        goto label_1d0868;
    }
    ctx->pc = 0x1D0860u;
    {
        const bool branch_taken_0x1d0860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d0860) {
            ctx->pc = 0x1D0864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0860u;
            // 0x1d0864: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D08A0u;
            goto label_1d08a0;
        }
    }
    ctx->pc = 0x1D0868u;
label_1d0868:
    // 0x1d0868: 0xc0748fc  jal         func_1D23F0
label_1d086c:
    if (ctx->pc == 0x1D086Cu) {
        ctx->pc = 0x1D086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0868u;
        // 0x1d086c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0870u;
        goto label_1d0870;
    }
    ctx->pc = 0x1D0868u;
    SET_GPR_U32(ctx, 31, 0x1D0870u);
    ctx->pc = 0x1D086Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0868u;
    // 0x1d086c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D23F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D23F0u, 0x1D0868u, 0x1D0870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0870u;
label_1d0870:
    // 0x1d0870: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1d0870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1d0874:
    // 0x1d0874: 0x84430044  lh          $v1, 0x44($v0)
    ctx->pc = 0x1d0874u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_1d0878:
    // 0x1d0878: 0x10600048  beqz        $v1, . + 4 + (0x48 << 2)
label_1d087c:
    if (ctx->pc == 0x1D087Cu) {
        ctx->pc = 0x1D087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0878u;
        // 0x1d087c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0880u;
        goto label_1d0880;
    }
    ctx->pc = 0x1D0878u;
    {
        const bool branch_taken_0x1d0878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D087Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0878u;
        // 0x1d087c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0878) {
            ctx->pc = 0x1D099Cu;
            goto label_1d099c;
        }
    }
    ctx->pc = 0x1D0880u;
label_1d0880:
    // 0x1d0880: 0x10620046  beq         $v1, $v0, . + 4 + (0x46 << 2)
label_1d0884:
    if (ctx->pc == 0x1D0884u) {
        ctx->pc = 0x1D0884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0880u;
        // 0x1d0884: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0888u;
        goto label_1d0888;
    }
    ctx->pc = 0x1D0880u;
    {
        const bool branch_taken_0x1d0880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0880u;
        // 0x1d0884: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0880) {
            ctx->pc = 0x1D099Cu;
            goto label_1d099c;
        }
    }
    ctx->pc = 0x1D0888u;
label_1d0888:
    // 0x1d0888: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
label_1d088c:
    if (ctx->pc == 0x1D088Cu) {
        ctx->pc = 0x1D088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0888u;
        // 0x1d088c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0890u;
        goto label_1d0890;
    }
    ctx->pc = 0x1D0888u;
    {
        const bool branch_taken_0x1d0888 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0888u;
        // 0x1d088c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0888) {
            ctx->pc = 0x1D09A0u;
            goto label_1d09a0;
        }
    }
    ctx->pc = 0x1D0890u;
label_1d0890:
    // 0x1d0890: 0xc072f70  jal         func_1CBDC0
label_1d0894:
    if (ctx->pc == 0x1D0894u) {
        ctx->pc = 0x1D0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0890u;
        // 0x1d0894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0898u;
        goto label_1d0898;
    }
    ctx->pc = 0x1D0890u;
    SET_GPR_U32(ctx, 31, 0x1D0898u);
    ctx->pc = 0x1D0894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0890u;
    // 0x1d0894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CBDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBDC0u, 0x1D0890u, 0x1D0898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0898u;
label_1d0898:
    // 0x1d0898: 0x1000004b  b           . + 4 + (0x4B << 2)
label_1d089c:
    if (ctx->pc == 0x1D089Cu) {
        ctx->pc = 0x1D089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0898u;
        // 0x1d089c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D08A0u;
        goto label_1d08a0;
    }
    ctx->pc = 0x1D0898u;
    {
        const bool branch_taken_0x1d0898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0898u;
        // 0x1d089c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0898) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D08A0u;
label_1d08a0:
    // 0x1d08a0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1d08a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1d08a4:
    // 0x1d08a4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1d08a4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1d08a8:
    // 0x1d08a8: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x1d08a8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_1d08ac:
    // 0x1d08ac: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_1d08b0:
    if (ctx->pc == 0x1D08B0u) {
        ctx->pc = 0x1D08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08ACu;
        // 0x1d08b0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D08B4u;
        goto label_1d08b4;
    }
    ctx->pc = 0x1D08ACu;
    {
        const bool branch_taken_0x1d08ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D08B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08ACu;
        // 0x1d08b0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08ac) {
            ctx->pc = 0x1D08BCu;
            goto label_1d08bc;
        }
    }
    ctx->pc = 0x1D08B4u;
label_1d08b4:
    // 0x1d08b4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1d08b8:
    if (ctx->pc == 0x1D08B8u) {
        ctx->pc = 0x1D08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08B4u;
        // 0x1d08b8: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D08BCu;
        goto label_1d08bc;
    }
    ctx->pc = 0x1D08B4u;
    {
        const bool branch_taken_0x1d08b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08B4u;
        // 0x1d08b8: 0x26020020  addiu       $v0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08b4) {
            ctx->pc = 0x1D08D8u;
            goto label_1d08d8;
        }
    }
    ctx->pc = 0x1D08BCu;
label_1d08bc:
    // 0x1d08bc: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x1d08bcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_1d08c0:
    // 0x1d08c0: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x1d08c0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_1d08c4:
    // 0x1d08c4: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_1d08c8:
    if (ctx->pc == 0x1D08C8u) {
        ctx->pc = 0x1D08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08C4u;
        // 0x1d08c8: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D08CCu;
        goto label_1d08cc;
    }
    ctx->pc = 0x1D08C4u;
    {
        const bool branch_taken_0x1d08c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08C4u;
        // 0x1d08c8: 0x26020070  addiu       $v0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08c4) {
            ctx->pc = 0x1D08D8u;
            goto label_1d08d8;
        }
    }
    ctx->pc = 0x1D08CCu;
label_1d08cc:
    // 0x1d08cc: 0xc04c0f4  jal         func_1303D0
label_1d08d0:
    if (ctx->pc == 0x1D08D0u) {
        ctx->pc = 0x1D08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08CCu;
        // 0x1d08d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D08D4u;
        goto label_1d08d4;
    }
    ctx->pc = 0x1D08CCu;
    SET_GPR_U32(ctx, 31, 0x1D08D4u);
    ctx->pc = 0x1D08D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D08CCu;
    // 0x1d08d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x1D08CCu, 0x1D08D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D08D4u;
label_1d08d4:
    // 0x1d08d4: 0x26020070  addiu       $v0, $s0, 0x70
    ctx->pc = 0x1d08d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_1d08d8:
    // 0x1d08d8: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1d08d8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_1d08dc:
    // 0x1d08dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1d08dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1d08e0:
    // 0x1d08e0: 0x8e500000  lw          $s0, 0x0($s2)
    ctx->pc = 0x1d08e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_1d08e4:
    // 0x1d08e4: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x1d08e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
label_1d08e8:
    // 0x1d08e8: 0x86020060  lh          $v0, 0x60($s0)
    ctx->pc = 0x1d08e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
label_1d08ec:
    // 0x1d08ec: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_1d08f0:
    if (ctx->pc == 0x1D08F0u) {
        ctx->pc = 0x1D08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08ECu;
        // 0x1d08f0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D08F4u;
        goto label_1d08f4;
    }
    ctx->pc = 0x1D08ECu;
    {
        const bool branch_taken_0x1d08ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08ECu;
        // 0x1d08f0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08ec) {
            ctx->pc = 0x1D08FCu;
            goto label_1d08fc;
        }
    }
    ctx->pc = 0x1D08F4u;
label_1d08f4:
    // 0x1d08f4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1d08f8:
    if (ctx->pc == 0x1D08F8u) {
        ctx->pc = 0x1D08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08F4u;
        // 0x1d08f8: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D08FCu;
        goto label_1d08fc;
    }
    ctx->pc = 0x1D08F4u;
    {
        const bool branch_taken_0x1d08f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D08F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08F4u;
        // 0x1d08f8: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08f4) {
            ctx->pc = 0x1D0918u;
            goto label_1d0918;
        }
    }
    ctx->pc = 0x1D08FCu;
label_1d08fc:
    // 0x1d08fc: 0xde030068  ld          $v1, 0x68($s0)
    ctx->pc = 0x1d08fcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 16), 104)));
label_1d0900:
    // 0x1d0900: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x1d0900u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_1d0904:
    // 0x1d0904: 0x10650004  beq         $v1, $a1, . + 4 + (0x4 << 2)
label_1d0908:
    if (ctx->pc == 0x1D0908u) {
        ctx->pc = 0x1D0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0904u;
        // 0x1d0908: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D090Cu;
        goto label_1d090c;
    }
    ctx->pc = 0x1D0904u;
    {
        const bool branch_taken_0x1d0904 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0904u;
        // 0x1d0908: 0x26040070  addiu       $a0, $s0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0904) {
            ctx->pc = 0x1D0918u;
            goto label_1d0918;
        }
    }
    ctx->pc = 0x1D090Cu;
label_1d090c:
    // 0x1d090c: 0xc04c0f4  jal         func_1303D0
label_1d0910:
    if (ctx->pc == 0x1D0910u) {
        ctx->pc = 0x1D0910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D090Cu;
        // 0x1d0910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0914u;
        goto label_1d0914;
    }
    ctx->pc = 0x1D090Cu;
    SET_GPR_U32(ctx, 31, 0x1D0914u);
    ctx->pc = 0x1D0910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D090Cu;
    // 0x1d0910: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x1D090Cu, 0x1D0914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0914u;
label_1d0914:
    // 0x1d0914: 0x26040070  addiu       $a0, $s0, 0x70
    ctx->pc = 0x1d0914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
label_1d0918:
    // 0x1d0918: 0xd8810030  lqc2        $vf1, 0x30($a0)
    ctx->pc = 0x1d0918u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 48)));
label_1d091c:
    // 0x1d091c: 0xdba20090  lqc2        $vf2, 0x90($sp)
    ctx->pc = 0x1d091cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1d0920:
    // 0x1d0920: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1d0920u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d0924:
    // 0x1d0924: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x1d0924u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d0928:
    // 0x1d0928: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x1d0928u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1d092c:
    // 0x1d092c: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x1d092cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1d0930:
    // 0x1d0930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d0930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d0934:
    // 0x1d0934: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1d0934u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
label_1d0938:
    // 0x1d0938: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d0938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d093c:
    // 0x1d093c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1d093cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1d0940:
    // 0x1d0940: 0x460c0304  c1          0xC0304
    ctx->pc = 0x1d0940u;
    ctx->f[12] = ps2FpuSqrt(ctx->fcr31, ctx->f[12]);
label_1d0944:
    // 0x1d0944: 0xc0734c2  jal         func_1CD308
label_1d0948:
    if (ctx->pc == 0x1D0948u) {
        ctx->pc = 0x1D094Cu;
        goto label_1d094c;
    }
    ctx->pc = 0x1D0944u;
    SET_GPR_U32(ctx, 31, 0x1D094Cu);
    ctx->pc = 0x1CD308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD308u, 0x1D0944u, 0x1D094Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D094Cu;
label_1d094c:
    // 0x1d094c: 0x8ea2004c  lw          $v0, 0x4C($s5)
    ctx->pc = 0x1d094cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_1d0950:
    // 0x1d0950: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_1d0954:
    if (ctx->pc == 0x1D0954u) {
        ctx->pc = 0x1D0958u;
        goto label_1d0958;
    }
    ctx->pc = 0x1D0950u;
    {
        const bool branch_taken_0x1d0950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d0950) {
            ctx->pc = 0x1D0968u;
            goto label_1d0968;
        }
    }
    ctx->pc = 0x1D0958u;
label_1d0958:
    // 0x1d0958: 0xc090d56  jal         func_243558
label_1d095c:
    if (ctx->pc == 0x1D095Cu) {
        ctx->pc = 0x1D095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0958u;
        // 0x1d095c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0960u;
        goto label_1d0960;
    }
    ctx->pc = 0x1D0958u;
    SET_GPR_U32(ctx, 31, 0x1D0960u);
    ctx->pc = 0x1D095Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0958u;
    // 0x1d095c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x1D0958u, 0x1D0960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0960u;
label_1d0960:
    // 0x1d0960: 0x10000004  b           . + 4 + (0x4 << 2)
label_1d0964:
    if (ctx->pc == 0x1D0964u) {
        ctx->pc = 0x1D0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0960u;
        // 0x1d0964: 0x90420012  lbu         $v0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0968u;
        goto label_1d0968;
    }
    ctx->pc = 0x1D0960u;
    {
        const bool branch_taken_0x1d0960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0960u;
        // 0x1d0964: 0x90420012  lbu         $v0, 0x12($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0960) {
            ctx->pc = 0x1D0974u;
            goto label_1d0974;
        }
    }
    ctx->pc = 0x1D0968u;
label_1d0968:
    // 0x1d0968: 0xc090d54  jal         func_243550
label_1d096c:
    if (ctx->pc == 0x1D096Cu) {
        ctx->pc = 0x1D096Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0968u;
        // 0x1d096c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0970u;
        goto label_1d0970;
    }
    ctx->pc = 0x1D0968u;
    SET_GPR_U32(ctx, 31, 0x1D0970u);
    ctx->pc = 0x1D096Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0968u;
    // 0x1d096c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243550u, 0x1D0968u, 0x1D0970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0970u;
label_1d0970:
    // 0x1d0970: 0x94420038  lhu         $v0, 0x38($v0)
    ctx->pc = 0x1d0970u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_1d0974:
    // 0x1d0974: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x1d0974u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_1d0978:
    // 0x1d0978: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_1d097c:
    if (ctx->pc == 0x1D097Cu) {
        ctx->pc = 0x1D097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0978u;
        // 0x1d097c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0980u;
        goto label_1d0980;
    }
    ctx->pc = 0x1D0978u;
    {
        const bool branch_taken_0x1d0978 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0978u;
        // 0x1d097c: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0978) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D0980u;
label_1d0980:
    // 0x1d0980: 0x84430044  lh          $v1, 0x44($v0)
    ctx->pc = 0x1d0980u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_1d0984:
    // 0x1d0984: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_1d0988:
    if (ctx->pc == 0x1D0988u) {
        ctx->pc = 0x1D0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0984u;
        // 0x1d0988: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D098Cu;
        goto label_1d098c;
    }
    ctx->pc = 0x1D0984u;
    {
        const bool branch_taken_0x1d0984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D0988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0984u;
        // 0x1d0988: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d0984) {
            ctx->pc = 0x1D099Cu;
            goto label_1d099c;
        }
    }
    ctx->pc = 0x1D098Cu;
label_1d098c:
    // 0x1d098c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1d0990:
    if (ctx->pc == 0x1D0990u) {
        ctx->pc = 0x1D0990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D098Cu;
        // 0x1d0990: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0994u;
        goto label_1d0994;
    }
    ctx->pc = 0x1D098Cu;
    {
        const bool branch_taken_0x1d098c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D0990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D098Cu;
        // 0x1d0990: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d098c) {
            ctx->pc = 0x1D099Cu;
            goto label_1d099c;
        }
    }
    ctx->pc = 0x1D0994u;
label_1d0994:
    // 0x1d0994: 0x5462000c  bnel        $v1, $v0, . + 4 + (0xC << 2)
label_1d0998:
    if (ctx->pc == 0x1D0998u) {
        ctx->pc = 0x1D0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0994u;
        // 0x1d0998: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D099Cu;
        goto label_1d099c;
    }
    ctx->pc = 0x1D0994u;
    {
        const bool branch_taken_0x1d0994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d0994) {
            ctx->pc = 0x1D0998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0994u;
            // 0x1d0998: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D099Cu;
label_1d099c:
    // 0x1d099c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1d099cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d09a0:
    // 0x1d09a0: 0xc0735c8  jal         func_1CD720
label_1d09a4:
    if (ctx->pc == 0x1D09A4u) {
        ctx->pc = 0x1D09A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09A0u;
        // 0x1d09a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D09A8u;
        goto label_1d09a8;
    }
    ctx->pc = 0x1D09A0u;
    SET_GPR_U32(ctx, 31, 0x1D09A8u);
    ctx->pc = 0x1D09A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D09A0u;
    // 0x1d09a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD720u, 0x1D09A0u, 0x1D09A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D09A8u;
label_1d09a8:
    // 0x1d09a8: 0x10000007  b           . + 4 + (0x7 << 2)
label_1d09ac:
    if (ctx->pc == 0x1D09ACu) {
        ctx->pc = 0x1D09ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09A8u;
        // 0x1d09ac: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D09B0u;
        goto label_1d09b0;
    }
    ctx->pc = 0x1D09A8u;
    {
        const bool branch_taken_0x1d09a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D09ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09A8u;
        // 0x1d09ac: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09a8) {
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D09B0u;
label_1d09b0:
    // 0x1d09b0: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x1d09b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1d09b4:
    // 0x1d09b4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
label_1d09b8:
    if (ctx->pc == 0x1D09B8u) {
        ctx->pc = 0x1D09B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09B4u;
        // 0x1d09b8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D09BCu;
        goto label_1d09bc;
    }
    ctx->pc = 0x1D09B4u;
    {
        const bool branch_taken_0x1d09b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d09b4) {
            ctx->pc = 0x1D09B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D09B4u;
            // 0x1d09b8: 0x8e220024  lw          $v0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D09C8u;
            goto label_1d09c8;
        }
    }
    ctx->pc = 0x1D09BCu;
label_1d09bc:
    // 0x1d09bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1d09bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1d09c0:
    // 0x1d09c0: 0xa6220072  sh          $v0, 0x72($s1)
    ctx->pc = 0x1d09c0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 114), (uint16_t)GPR_U32(ctx, 2));
label_1d09c4:
    // 0x1d09c4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x1d09c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_1d09c8:
    // 0x1d09c8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d09c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d09cc:
    // 0x1d09cc: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x1d09ccu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_1d09d0:
    // 0x1d09d0: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
label_1d09d4:
    if (ctx->pc == 0x1D09D4u) {
        ctx->pc = 0x1D09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09D0u;
        // 0x1d09d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D09D8u;
        goto label_1d09d8;
    }
    ctx->pc = 0x1D09D0u;
    {
        const bool branch_taken_0x1d09d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x1D09D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09D0u;
        // 0x1d09d4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09d0) {
            ctx->pc = 0x1D0A50u;
            goto label_1d0a50;
        }
    }
    ctx->pc = 0x1D09D8u;
label_1d09d8:
    // 0x1d09d8: 0x86c30060  lh          $v1, 0x60($s6)
    ctx->pc = 0x1d09d8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 22), 96)));
label_1d09dc:
    // 0x1d09dc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1d09e0:
    if (ctx->pc == 0x1D09E0u) {
        ctx->pc = 0x1D09E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09DCu;
        // 0x1d09e0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D09E4u;
        goto label_1d09e4;
    }
    ctx->pc = 0x1D09DCu;
    {
        const bool branch_taken_0x1d09dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D09E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09DCu;
        // 0x1d09e0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09dc) {
            ctx->pc = 0x1D09ECu;
            goto label_1d09ec;
        }
    }
    ctx->pc = 0x1D09E4u;
label_1d09e4:
    // 0x1d09e4: 0x10000008  b           . + 4 + (0x8 << 2)
label_1d09e8:
    if (ctx->pc == 0x1D09E8u) {
        ctx->pc = 0x1D09E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09E4u;
        // 0x1d09e8: 0x26c40020  addiu       $a0, $s6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D09ECu;
        goto label_1d09ec;
    }
    ctx->pc = 0x1D09E4u;
    {
        const bool branch_taken_0x1d09e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D09E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09E4u;
        // 0x1d09e8: 0x26c40020  addiu       $a0, $s6, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d09e4) {
            ctx->pc = 0x1D0A08u;
            goto label_1d0a08;
        }
    }
    ctx->pc = 0x1D09ECu;
label_1d09ec:
    // 0x1d09ec: 0xdec30068  ld          $v1, 0x68($s6)
    ctx->pc = 0x1d09ecu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 22), 104)));
label_1d09f0:
    // 0x1d09f0: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x1d09f0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_1d09f4:
    // 0x1d09f4: 0x50650004  beql        $v1, $a1, . + 4 + (0x4 << 2)
label_1d09f8:
    if (ctx->pc == 0x1D09F8u) {
        ctx->pc = 0x1D09F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09F4u;
        // 0x1d09f8: 0x26c40070  addiu       $a0, $s6, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D09FCu;
        goto label_1d09fc;
    }
    ctx->pc = 0x1D09F4u;
    {
        const bool branch_taken_0x1d09f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x1d09f4) {
            ctx->pc = 0x1D09F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D09F4u;
            // 0x1d09f8: 0x26c40070  addiu       $a0, $s6, 0x70 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 112));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0A08u;
            goto label_1d0a08;
        }
    }
    ctx->pc = 0x1D09FCu;
label_1d09fc:
    // 0x1d09fc: 0xc04c0f4  jal         func_1303D0
label_1d0a00:
    if (ctx->pc == 0x1D0A00u) {
        ctx->pc = 0x1D0A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D09FCu;
        // 0x1d0a00: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0A04u;
        goto label_1d0a04;
    }
    ctx->pc = 0x1D09FCu;
    SET_GPR_U32(ctx, 31, 0x1D0A04u);
    ctx->pc = 0x1D0A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D09FCu;
    // 0x1d0a00: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1303D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1303D0u, 0x1D09FCu, 0x1D0A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A04u;
label_1d0a04:
    // 0x1d0a04: 0x26c40070  addiu       $a0, $s6, 0x70
    ctx->pc = 0x1d0a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 112));
label_1d0a08:
    // 0x1d0a08: 0xd8810020  lqc2        $vf1, 0x20($a0)
    ctx->pc = 0x1d0a08u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 32)));
label_1d0a0c:
    // 0x1d0a0c: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x1d0a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
label_1d0a10:
    // 0x1d0a10: 0xdba20080  lqc2        $vf2, 0x80($sp)
    ctx->pc = 0x1d0a10u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1d0a14:
    // 0x1d0a14: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x1d0a14u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d0a18:
    // 0x1d0a18: 0x4be108ea  vmul.xyzw   $vf3, $vf1, $vf1
    ctx->pc = 0x1d0a18u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1d0a1c:
    // 0x1d0a1c: 0x4b031881  vaddy.x     $vf2, $vf3, $vf3y
    ctx->pc = 0x1d0a1cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1d0a20:
    // 0x1d0a20: 0x4b031082  vaddz.x     $vf2, $vf2, $vf3z
    ctx->pc = 0x1d0a20u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1d0a24:
    // 0x1d0a24: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x1d0a24u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1d0a28:
    // 0x1d0a28: 0x4a0003bf  vwaitq
    ctx->pc = 0x1d0a28u;
    // VWAITQ (Q already resolved in this runtime)
label_1d0a2c:
    // 0x1d0a2c: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x1d0a2cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d0a30:
    // 0x1d0a30: 0x4a0002ff  vnop
    ctx->pc = 0x1d0a30u;
    // NOP operation, no action needed for VU0
label_1d0a34:
    // 0x1d0a34: 0x4a0002ff  vnop
    ctx->pc = 0x1d0a34u;
    // NOP operation, no action needed for VU0
label_1d0a38:
    // 0x1d0a38: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x1d0a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
label_1d0a3c:
    // 0x1d0a3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d0a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d0a40:
    // 0x1d0a40: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x1d0a40u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
label_1d0a44:
    // 0x1d0a44: 0x7ba60080  lq          $a2, 0x80($sp)
    ctx->pc = 0x1d0a44u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1d0a48:
    // 0x1d0a48: 0xc0735a0  jal         func_1CD680
label_1d0a4c:
    if (ctx->pc == 0x1D0A4Cu) {
        ctx->pc = 0x1D0A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A48u;
        // 0x1d0a4c: 0x70053ca9  por         $a3, $zero, $a1 (Delay Slot)
        SET_GPR_VEC(ctx, 7, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0A50u;
        goto label_1d0a50;
    }
    ctx->pc = 0x1D0A48u;
    SET_GPR_U32(ctx, 31, 0x1D0A50u);
    ctx->pc = 0x1D0A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A48u;
    // 0x1d0a4c: 0x70053ca9  por         $a3, $zero, $a1 (Delay Slot)
    SET_GPR_VEC(ctx, 7, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD680u, 0x1D0A48u, 0x1D0A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A50u;
label_1d0a50:
    // 0x1d0a50: 0xc090aa6  jal         func_242A98
label_1d0a54:
    if (ctx->pc == 0x1D0A54u) {
        ctx->pc = 0x1D0A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A50u;
        // 0x1d0a54: 0x8e840320  lw          $a0, 0x320($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0A58u;
        goto label_1d0a58;
    }
    ctx->pc = 0x1D0A50u;
    SET_GPR_U32(ctx, 31, 0x1D0A58u);
    ctx->pc = 0x1D0A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A50u;
    // 0x1d0a54: 0x8e840320  lw          $a0, 0x320($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 800)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1D0A50u, 0x1D0A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A58u;
label_1d0a58:
    // 0x1d0a58: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x1d0a58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1d0a5c:
    // 0x1d0a5c: 0x94500270  lhu         $s0, 0x270($v0)
    ctx->pc = 0x1d0a5cu;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 624)));
label_1d0a60:
    // 0x1d0a60: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x1d0a60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_1d0a64:
    // 0x1d0a64: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x1d0a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_1d0a68:
    // 0x1d0a68: 0x40f809  jalr        $v0
label_1d0a6c:
    if (ctx->pc == 0x1D0A6Cu) {
        ctx->pc = 0x1D0A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A68u;
        // 0x1d0a6c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0A70u;
        goto label_1d0a70;
    }
    ctx->pc = 0x1D0A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D0A70u);
        ctx->pc = 0x1D0A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A68u;
        // 0x1d0a6c: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0A68u, 0x1D0A70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0A70u;
label_1d0a70:
    // 0x1d0a70: 0x8c420058  lw          $v0, 0x58($v0)
    ctx->pc = 0x1d0a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
label_1d0a74:
    // 0x1d0a74: 0x5602000c  bnel        $s0, $v0, . + 4 + (0xC << 2)
label_1d0a78:
    if (ctx->pc == 0x1D0A78u) {
        ctx->pc = 0x1D0A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A74u;
        // 0x1d0a78: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0A7Cu;
        goto label_1d0a7c;
    }
    ctx->pc = 0x1D0A74u;
    {
        const bool branch_taken_0x1d0a74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d0a74) {
            ctx->pc = 0x1D0A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D0A74u;
            // 0x1d0a78: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D0AA8u;
            goto label_1d0aa8;
        }
    }
    ctx->pc = 0x1D0A7Cu;
label_1d0a7c:
    // 0x1d0a7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1d0a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1d0a80:
    // 0x1d0a80: 0xc074b42  jal         func_1D2D08
label_1d0a84:
    if (ctx->pc == 0x1D0A84u) {
        ctx->pc = 0x1D0A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A80u;
        // 0x1d0a84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0A88u;
        goto label_1d0a88;
    }
    ctx->pc = 0x1D0A80u;
    SET_GPR_U32(ctx, 31, 0x1D0A88u);
    ctx->pc = 0x1D0A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A80u;
    // 0x1d0a84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D08u, 0x1D0A80u, 0x1D0A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0A88u;
label_1d0a88:
    // 0x1d0a88: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1d0a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1d0a8c:
    // 0x1d0a8c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1d0a8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1d0a90:
    // 0x1d0a90: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1d0a90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1d0a94:
    // 0x1d0a94: 0x40f809  jalr        $v0
label_1d0a98:
    if (ctx->pc == 0x1D0A98u) {
        ctx->pc = 0x1D0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A94u;
        // 0x1d0a98: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0A9Cu;
        goto label_1d0a9c;
    }
    ctx->pc = 0x1D0A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D0A9Cu);
        ctx->pc = 0x1D0A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A94u;
        // 0x1d0a98: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0A94u, 0x1D0A9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0A9Cu;
label_1d0a9c:
    // 0x1d0a9c: 0xc08235e  jal         func_208D78
label_1d0aa0:
    if (ctx->pc == 0x1D0AA0u) {
        ctx->pc = 0x1D0AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0A9Cu;
        // 0x1d0aa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0AA4u;
        goto label_1d0aa4;
    }
    ctx->pc = 0x1D0A9Cu;
    SET_GPR_U32(ctx, 31, 0x1D0AA4u);
    ctx->pc = 0x1D0AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D0A9Cu;
    // 0x1d0aa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x1D0A9Cu, 0x1D0AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D0AA4u;
label_1d0aa4:
    // 0x1d0aa4: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1d0aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1d0aa8:
    // 0x1d0aa8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1d0aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d0aac:
    // 0x1d0aac: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x1d0aacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_1d0ab0:
    // 0x1d0ab0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1d0ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1d0ab4:
    // 0x1d0ab4: 0x40f809  jalr        $v0
label_1d0ab8:
    if (ctx->pc == 0x1D0AB8u) {
        ctx->pc = 0x1D0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AB4u;
        // 0x1d0ab8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0ABCu;
        goto label_1d0abc;
    }
    ctx->pc = 0x1D0AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D0ABCu);
        ctx->pc = 0x1D0AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AB4u;
        // 0x1d0ab8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0AB4u, 0x1D0ABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0ABCu;
label_1d0abc:
    // 0x1d0abc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x1d0abcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_1d0ac0:
    // 0x1d0ac0: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x1d0ac0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_1d0ac4:
    // 0x1d0ac4: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1d0ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_1d0ac8:
    // 0x1d0ac8: 0x40f809  jalr        $v0
label_1d0acc:
    if (ctx->pc == 0x1D0ACCu) {
        ctx->pc = 0x1D0ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AC8u;
        // 0x1d0acc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0AD0u;
        goto label_1d0ad0;
    }
    ctx->pc = 0x1D0AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D0AD0u);
        ctx->pc = 0x1D0ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0AC8u;
        // 0x1d0acc: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0AC8u, 0x1D0AD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D0AD0u;
label_1d0ad0:
    // 0x1d0ad0: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x1d0ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_1d0ad4:
    // 0x1d0ad4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d0ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1d0ad8:
    // 0x1d0ad8: 0x3463e008  ori         $v1, $v1, 0xE008
    ctx->pc = 0x1d0ad8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57352);
label_1d0adc:
    // 0x1d0adc: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1d0adcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
label_1d0ae0:
    // 0x1d0ae0: 0xac440030  sw          $a0, 0x30($v0)
    ctx->pc = 0x1d0ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 4));
label_1d0ae4:
    // 0x1d0ae4: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x1d0ae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1d0ae8:
    // 0x1d0ae8: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x1d0ae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1d0aec:
    // 0x1d0aec: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x1d0aecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1d0af0:
    // 0x1d0af0: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x1d0af0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_1d0af4:
    // 0x1d0af4: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x1d0af4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1d0af8:
    // 0x1d0af8: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x1d0af8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_1d0afc:
    // 0x1d0afc: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x1d0afcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1d0b00:
    // 0x1d0b00: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1d0b00u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1d0b04:
    // 0x1d0b04: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1d0b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
label_1d0b08:
    // 0x1d0b08: 0x3e00008  jr          $ra
label_1d0b0c:
    if (ctx->pc == 0x1D0B0Cu) {
        ctx->pc = 0x1D0B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B08u;
        // 0x1d0b0c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D0B10u;
        goto label_fallthrough_0x1d0b08;
    }
    ctx->pc = 0x1D0B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D0B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0B08u;
        // 0x1d0b0c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d0b08:
    ctx->pc = 0x1D0B10u;
}
