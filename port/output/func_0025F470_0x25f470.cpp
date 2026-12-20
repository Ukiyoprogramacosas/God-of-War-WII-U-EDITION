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

// Function: func_0025F470
// Address: 0x25f470 - 0x25fb38
void func_0025F470_0x25f470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025F470_0x25f470");
#endif

    switch (ctx->pc) {
        case 0x25f470u: goto label_25f470;
        case 0x25f474u: goto label_25f474;
        case 0x25f478u: goto label_25f478;
        case 0x25f47cu: goto label_25f47c;
        case 0x25f480u: goto label_25f480;
        case 0x25f484u: goto label_25f484;
        case 0x25f488u: goto label_25f488;
        case 0x25f48cu: goto label_25f48c;
        case 0x25f490u: goto label_25f490;
        case 0x25f494u: goto label_25f494;
        case 0x25f498u: goto label_25f498;
        case 0x25f49cu: goto label_25f49c;
        case 0x25f4a0u: goto label_25f4a0;
        case 0x25f4a4u: goto label_25f4a4;
        case 0x25f4a8u: goto label_25f4a8;
        case 0x25f4acu: goto label_25f4ac;
        case 0x25f4b0u: goto label_25f4b0;
        case 0x25f4b4u: goto label_25f4b4;
        case 0x25f4b8u: goto label_25f4b8;
        case 0x25f4bcu: goto label_25f4bc;
        case 0x25f4c0u: goto label_25f4c0;
        case 0x25f4c4u: goto label_25f4c4;
        case 0x25f4c8u: goto label_25f4c8;
        case 0x25f4ccu: goto label_25f4cc;
        case 0x25f4d0u: goto label_25f4d0;
        case 0x25f4d4u: goto label_25f4d4;
        case 0x25f4d8u: goto label_25f4d8;
        case 0x25f4dcu: goto label_25f4dc;
        case 0x25f4e0u: goto label_25f4e0;
        case 0x25f4e4u: goto label_25f4e4;
        case 0x25f4e8u: goto label_25f4e8;
        case 0x25f4ecu: goto label_25f4ec;
        case 0x25f4f0u: goto label_25f4f0;
        case 0x25f4f4u: goto label_25f4f4;
        case 0x25f4f8u: goto label_25f4f8;
        case 0x25f4fcu: goto label_25f4fc;
        case 0x25f500u: goto label_25f500;
        case 0x25f504u: goto label_25f504;
        case 0x25f508u: goto label_25f508;
        case 0x25f50cu: goto label_25f50c;
        case 0x25f510u: goto label_25f510;
        case 0x25f514u: goto label_25f514;
        case 0x25f518u: goto label_25f518;
        case 0x25f51cu: goto label_25f51c;
        case 0x25f520u: goto label_25f520;
        case 0x25f524u: goto label_25f524;
        case 0x25f528u: goto label_25f528;
        case 0x25f52cu: goto label_25f52c;
        case 0x25f530u: goto label_25f530;
        case 0x25f534u: goto label_25f534;
        case 0x25f538u: goto label_25f538;
        case 0x25f53cu: goto label_25f53c;
        case 0x25f540u: goto label_25f540;
        case 0x25f544u: goto label_25f544;
        case 0x25f548u: goto label_25f548;
        case 0x25f54cu: goto label_25f54c;
        case 0x25f550u: goto label_25f550;
        case 0x25f554u: goto label_25f554;
        case 0x25f558u: goto label_25f558;
        case 0x25f55cu: goto label_25f55c;
        case 0x25f560u: goto label_25f560;
        case 0x25f564u: goto label_25f564;
        case 0x25f568u: goto label_25f568;
        case 0x25f56cu: goto label_25f56c;
        case 0x25f570u: goto label_25f570;
        case 0x25f574u: goto label_25f574;
        case 0x25f578u: goto label_25f578;
        case 0x25f57cu: goto label_25f57c;
        case 0x25f580u: goto label_25f580;
        case 0x25f584u: goto label_25f584;
        case 0x25f588u: goto label_25f588;
        case 0x25f58cu: goto label_25f58c;
        case 0x25f590u: goto label_25f590;
        case 0x25f594u: goto label_25f594;
        case 0x25f598u: goto label_25f598;
        case 0x25f59cu: goto label_25f59c;
        case 0x25f5a0u: goto label_25f5a0;
        case 0x25f5a4u: goto label_25f5a4;
        case 0x25f5a8u: goto label_25f5a8;
        case 0x25f5acu: goto label_25f5ac;
        case 0x25f5b0u: goto label_25f5b0;
        case 0x25f5b4u: goto label_25f5b4;
        case 0x25f5b8u: goto label_25f5b8;
        case 0x25f5bcu: goto label_25f5bc;
        case 0x25f5c0u: goto label_25f5c0;
        case 0x25f5c4u: goto label_25f5c4;
        case 0x25f5c8u: goto label_25f5c8;
        case 0x25f5ccu: goto label_25f5cc;
        case 0x25f5d0u: goto label_25f5d0;
        case 0x25f5d4u: goto label_25f5d4;
        case 0x25f5d8u: goto label_25f5d8;
        case 0x25f5dcu: goto label_25f5dc;
        case 0x25f5e0u: goto label_25f5e0;
        case 0x25f5e4u: goto label_25f5e4;
        case 0x25f5e8u: goto label_25f5e8;
        case 0x25f5ecu: goto label_25f5ec;
        case 0x25f5f0u: goto label_25f5f0;
        case 0x25f5f4u: goto label_25f5f4;
        case 0x25f5f8u: goto label_25f5f8;
        case 0x25f5fcu: goto label_25f5fc;
        case 0x25f600u: goto label_25f600;
        case 0x25f604u: goto label_25f604;
        case 0x25f608u: goto label_25f608;
        case 0x25f60cu: goto label_25f60c;
        case 0x25f610u: goto label_25f610;
        case 0x25f614u: goto label_25f614;
        case 0x25f618u: goto label_25f618;
        case 0x25f61cu: goto label_25f61c;
        case 0x25f620u: goto label_25f620;
        case 0x25f624u: goto label_25f624;
        case 0x25f628u: goto label_25f628;
        case 0x25f62cu: goto label_25f62c;
        case 0x25f630u: goto label_25f630;
        case 0x25f634u: goto label_25f634;
        case 0x25f638u: goto label_25f638;
        case 0x25f63cu: goto label_25f63c;
        case 0x25f640u: goto label_25f640;
        case 0x25f644u: goto label_25f644;
        case 0x25f648u: goto label_25f648;
        case 0x25f64cu: goto label_25f64c;
        case 0x25f650u: goto label_25f650;
        case 0x25f654u: goto label_25f654;
        case 0x25f658u: goto label_25f658;
        case 0x25f65cu: goto label_25f65c;
        case 0x25f660u: goto label_25f660;
        case 0x25f664u: goto label_25f664;
        case 0x25f668u: goto label_25f668;
        case 0x25f66cu: goto label_25f66c;
        case 0x25f670u: goto label_25f670;
        case 0x25f674u: goto label_25f674;
        case 0x25f678u: goto label_25f678;
        case 0x25f67cu: goto label_25f67c;
        case 0x25f680u: goto label_25f680;
        case 0x25f684u: goto label_25f684;
        case 0x25f688u: goto label_25f688;
        case 0x25f68cu: goto label_25f68c;
        case 0x25f690u: goto label_25f690;
        case 0x25f694u: goto label_25f694;
        case 0x25f698u: goto label_25f698;
        case 0x25f69cu: goto label_25f69c;
        case 0x25f6a0u: goto label_25f6a0;
        case 0x25f6a4u: goto label_25f6a4;
        case 0x25f6a8u: goto label_25f6a8;
        case 0x25f6acu: goto label_25f6ac;
        case 0x25f6b0u: goto label_25f6b0;
        case 0x25f6b4u: goto label_25f6b4;
        case 0x25f6b8u: goto label_25f6b8;
        case 0x25f6bcu: goto label_25f6bc;
        case 0x25f6c0u: goto label_25f6c0;
        case 0x25f6c4u: goto label_25f6c4;
        case 0x25f6c8u: goto label_25f6c8;
        case 0x25f6ccu: goto label_25f6cc;
        case 0x25f6d0u: goto label_25f6d0;
        case 0x25f6d4u: goto label_25f6d4;
        case 0x25f6d8u: goto label_25f6d8;
        case 0x25f6dcu: goto label_25f6dc;
        case 0x25f6e0u: goto label_25f6e0;
        case 0x25f6e4u: goto label_25f6e4;
        case 0x25f6e8u: goto label_25f6e8;
        case 0x25f6ecu: goto label_25f6ec;
        case 0x25f6f0u: goto label_25f6f0;
        case 0x25f6f4u: goto label_25f6f4;
        case 0x25f6f8u: goto label_25f6f8;
        case 0x25f6fcu: goto label_25f6fc;
        case 0x25f700u: goto label_25f700;
        case 0x25f704u: goto label_25f704;
        case 0x25f708u: goto label_25f708;
        case 0x25f70cu: goto label_25f70c;
        case 0x25f710u: goto label_25f710;
        case 0x25f714u: goto label_25f714;
        case 0x25f718u: goto label_25f718;
        case 0x25f71cu: goto label_25f71c;
        case 0x25f720u: goto label_25f720;
        case 0x25f724u: goto label_25f724;
        case 0x25f728u: goto label_25f728;
        case 0x25f72cu: goto label_25f72c;
        case 0x25f730u: goto label_25f730;
        case 0x25f734u: goto label_25f734;
        case 0x25f738u: goto label_25f738;
        case 0x25f73cu: goto label_25f73c;
        case 0x25f740u: goto label_25f740;
        case 0x25f744u: goto label_25f744;
        case 0x25f748u: goto label_25f748;
        case 0x25f74cu: goto label_25f74c;
        case 0x25f750u: goto label_25f750;
        case 0x25f754u: goto label_25f754;
        case 0x25f758u: goto label_25f758;
        case 0x25f75cu: goto label_25f75c;
        case 0x25f760u: goto label_25f760;
        case 0x25f764u: goto label_25f764;
        case 0x25f768u: goto label_25f768;
        case 0x25f76cu: goto label_25f76c;
        case 0x25f770u: goto label_25f770;
        case 0x25f774u: goto label_25f774;
        case 0x25f778u: goto label_25f778;
        case 0x25f77cu: goto label_25f77c;
        case 0x25f780u: goto label_25f780;
        case 0x25f784u: goto label_25f784;
        case 0x25f788u: goto label_25f788;
        case 0x25f78cu: goto label_25f78c;
        case 0x25f790u: goto label_25f790;
        case 0x25f794u: goto label_25f794;
        case 0x25f798u: goto label_25f798;
        case 0x25f79cu: goto label_25f79c;
        case 0x25f7a0u: goto label_25f7a0;
        case 0x25f7a4u: goto label_25f7a4;
        case 0x25f7a8u: goto label_25f7a8;
        case 0x25f7acu: goto label_25f7ac;
        case 0x25f7b0u: goto label_25f7b0;
        case 0x25f7b4u: goto label_25f7b4;
        case 0x25f7b8u: goto label_25f7b8;
        case 0x25f7bcu: goto label_25f7bc;
        case 0x25f7c0u: goto label_25f7c0;
        case 0x25f7c4u: goto label_25f7c4;
        case 0x25f7c8u: goto label_25f7c8;
        case 0x25f7ccu: goto label_25f7cc;
        case 0x25f7d0u: goto label_25f7d0;
        case 0x25f7d4u: goto label_25f7d4;
        case 0x25f7d8u: goto label_25f7d8;
        case 0x25f7dcu: goto label_25f7dc;
        case 0x25f7e0u: goto label_25f7e0;
        case 0x25f7e4u: goto label_25f7e4;
        case 0x25f7e8u: goto label_25f7e8;
        case 0x25f7ecu: goto label_25f7ec;
        case 0x25f7f0u: goto label_25f7f0;
        case 0x25f7f4u: goto label_25f7f4;
        case 0x25f7f8u: goto label_25f7f8;
        case 0x25f7fcu: goto label_25f7fc;
        case 0x25f800u: goto label_25f800;
        case 0x25f804u: goto label_25f804;
        case 0x25f808u: goto label_25f808;
        case 0x25f80cu: goto label_25f80c;
        case 0x25f810u: goto label_25f810;
        case 0x25f814u: goto label_25f814;
        case 0x25f818u: goto label_25f818;
        case 0x25f81cu: goto label_25f81c;
        case 0x25f820u: goto label_25f820;
        case 0x25f824u: goto label_25f824;
        case 0x25f828u: goto label_25f828;
        case 0x25f82cu: goto label_25f82c;
        case 0x25f830u: goto label_25f830;
        case 0x25f834u: goto label_25f834;
        case 0x25f838u: goto label_25f838;
        case 0x25f83cu: goto label_25f83c;
        case 0x25f840u: goto label_25f840;
        case 0x25f844u: goto label_25f844;
        case 0x25f848u: goto label_25f848;
        case 0x25f84cu: goto label_25f84c;
        case 0x25f850u: goto label_25f850;
        case 0x25f854u: goto label_25f854;
        case 0x25f858u: goto label_25f858;
        case 0x25f85cu: goto label_25f85c;
        case 0x25f860u: goto label_25f860;
        case 0x25f864u: goto label_25f864;
        case 0x25f868u: goto label_25f868;
        case 0x25f86cu: goto label_25f86c;
        case 0x25f870u: goto label_25f870;
        case 0x25f874u: goto label_25f874;
        case 0x25f878u: goto label_25f878;
        case 0x25f87cu: goto label_25f87c;
        case 0x25f880u: goto label_25f880;
        case 0x25f884u: goto label_25f884;
        case 0x25f888u: goto label_25f888;
        case 0x25f88cu: goto label_25f88c;
        case 0x25f890u: goto label_25f890;
        case 0x25f894u: goto label_25f894;
        case 0x25f898u: goto label_25f898;
        case 0x25f89cu: goto label_25f89c;
        case 0x25f8a0u: goto label_25f8a0;
        case 0x25f8a4u: goto label_25f8a4;
        case 0x25f8a8u: goto label_25f8a8;
        case 0x25f8acu: goto label_25f8ac;
        case 0x25f8b0u: goto label_25f8b0;
        case 0x25f8b4u: goto label_25f8b4;
        case 0x25f8b8u: goto label_25f8b8;
        case 0x25f8bcu: goto label_25f8bc;
        case 0x25f8c0u: goto label_25f8c0;
        case 0x25f8c4u: goto label_25f8c4;
        case 0x25f8c8u: goto label_25f8c8;
        case 0x25f8ccu: goto label_25f8cc;
        case 0x25f8d0u: goto label_25f8d0;
        case 0x25f8d4u: goto label_25f8d4;
        case 0x25f8d8u: goto label_25f8d8;
        case 0x25f8dcu: goto label_25f8dc;
        case 0x25f8e0u: goto label_25f8e0;
        case 0x25f8e4u: goto label_25f8e4;
        case 0x25f8e8u: goto label_25f8e8;
        case 0x25f8ecu: goto label_25f8ec;
        case 0x25f8f0u: goto label_25f8f0;
        case 0x25f8f4u: goto label_25f8f4;
        case 0x25f8f8u: goto label_25f8f8;
        case 0x25f8fcu: goto label_25f8fc;
        case 0x25f900u: goto label_25f900;
        case 0x25f904u: goto label_25f904;
        case 0x25f908u: goto label_25f908;
        case 0x25f90cu: goto label_25f90c;
        case 0x25f910u: goto label_25f910;
        case 0x25f914u: goto label_25f914;
        case 0x25f918u: goto label_25f918;
        case 0x25f91cu: goto label_25f91c;
        case 0x25f920u: goto label_25f920;
        case 0x25f924u: goto label_25f924;
        case 0x25f928u: goto label_25f928;
        case 0x25f92cu: goto label_25f92c;
        case 0x25f930u: goto label_25f930;
        case 0x25f934u: goto label_25f934;
        case 0x25f938u: goto label_25f938;
        case 0x25f93cu: goto label_25f93c;
        case 0x25f940u: goto label_25f940;
        case 0x25f944u: goto label_25f944;
        case 0x25f948u: goto label_25f948;
        case 0x25f94cu: goto label_25f94c;
        case 0x25f950u: goto label_25f950;
        case 0x25f954u: goto label_25f954;
        case 0x25f958u: goto label_25f958;
        case 0x25f95cu: goto label_25f95c;
        case 0x25f960u: goto label_25f960;
        case 0x25f964u: goto label_25f964;
        case 0x25f968u: goto label_25f968;
        case 0x25f96cu: goto label_25f96c;
        case 0x25f970u: goto label_25f970;
        case 0x25f974u: goto label_25f974;
        case 0x25f978u: goto label_25f978;
        case 0x25f97cu: goto label_25f97c;
        case 0x25f980u: goto label_25f980;
        case 0x25f984u: goto label_25f984;
        case 0x25f988u: goto label_25f988;
        case 0x25f98cu: goto label_25f98c;
        case 0x25f990u: goto label_25f990;
        case 0x25f994u: goto label_25f994;
        case 0x25f998u: goto label_25f998;
        case 0x25f99cu: goto label_25f99c;
        case 0x25f9a0u: goto label_25f9a0;
        case 0x25f9a4u: goto label_25f9a4;
        case 0x25f9a8u: goto label_25f9a8;
        case 0x25f9acu: goto label_25f9ac;
        case 0x25f9b0u: goto label_25f9b0;
        case 0x25f9b4u: goto label_25f9b4;
        case 0x25f9b8u: goto label_25f9b8;
        case 0x25f9bcu: goto label_25f9bc;
        case 0x25f9c0u: goto label_25f9c0;
        case 0x25f9c4u: goto label_25f9c4;
        case 0x25f9c8u: goto label_25f9c8;
        case 0x25f9ccu: goto label_25f9cc;
        case 0x25f9d0u: goto label_25f9d0;
        case 0x25f9d4u: goto label_25f9d4;
        case 0x25f9d8u: goto label_25f9d8;
        case 0x25f9dcu: goto label_25f9dc;
        case 0x25f9e0u: goto label_25f9e0;
        case 0x25f9e4u: goto label_25f9e4;
        case 0x25f9e8u: goto label_25f9e8;
        case 0x25f9ecu: goto label_25f9ec;
        case 0x25f9f0u: goto label_25f9f0;
        case 0x25f9f4u: goto label_25f9f4;
        case 0x25f9f8u: goto label_25f9f8;
        case 0x25f9fcu: goto label_25f9fc;
        case 0x25fa00u: goto label_25fa00;
        case 0x25fa04u: goto label_25fa04;
        case 0x25fa08u: goto label_25fa08;
        case 0x25fa0cu: goto label_25fa0c;
        case 0x25fa10u: goto label_25fa10;
        case 0x25fa14u: goto label_25fa14;
        case 0x25fa18u: goto label_25fa18;
        case 0x25fa1cu: goto label_25fa1c;
        case 0x25fa20u: goto label_25fa20;
        case 0x25fa24u: goto label_25fa24;
        case 0x25fa28u: goto label_25fa28;
        case 0x25fa2cu: goto label_25fa2c;
        case 0x25fa30u: goto label_25fa30;
        case 0x25fa34u: goto label_25fa34;
        case 0x25fa38u: goto label_25fa38;
        case 0x25fa3cu: goto label_25fa3c;
        case 0x25fa40u: goto label_25fa40;
        case 0x25fa44u: goto label_25fa44;
        case 0x25fa48u: goto label_25fa48;
        case 0x25fa4cu: goto label_25fa4c;
        case 0x25fa50u: goto label_25fa50;
        case 0x25fa54u: goto label_25fa54;
        case 0x25fa58u: goto label_25fa58;
        case 0x25fa5cu: goto label_25fa5c;
        case 0x25fa60u: goto label_25fa60;
        case 0x25fa64u: goto label_25fa64;
        case 0x25fa68u: goto label_25fa68;
        case 0x25fa6cu: goto label_25fa6c;
        case 0x25fa70u: goto label_25fa70;
        case 0x25fa74u: goto label_25fa74;
        case 0x25fa78u: goto label_25fa78;
        case 0x25fa7cu: goto label_25fa7c;
        case 0x25fa80u: goto label_25fa80;
        case 0x25fa84u: goto label_25fa84;
        case 0x25fa88u: goto label_25fa88;
        case 0x25fa8cu: goto label_25fa8c;
        case 0x25fa90u: goto label_25fa90;
        case 0x25fa94u: goto label_25fa94;
        case 0x25fa98u: goto label_25fa98;
        case 0x25fa9cu: goto label_25fa9c;
        case 0x25faa0u: goto label_25faa0;
        case 0x25faa4u: goto label_25faa4;
        case 0x25faa8u: goto label_25faa8;
        case 0x25faacu: goto label_25faac;
        case 0x25fab0u: goto label_25fab0;
        case 0x25fab4u: goto label_25fab4;
        case 0x25fab8u: goto label_25fab8;
        case 0x25fabcu: goto label_25fabc;
        case 0x25fac0u: goto label_25fac0;
        case 0x25fac4u: goto label_25fac4;
        case 0x25fac8u: goto label_25fac8;
        case 0x25faccu: goto label_25facc;
        case 0x25fad0u: goto label_25fad0;
        case 0x25fad4u: goto label_25fad4;
        case 0x25fad8u: goto label_25fad8;
        case 0x25fadcu: goto label_25fadc;
        case 0x25fae0u: goto label_25fae0;
        case 0x25fae4u: goto label_25fae4;
        case 0x25fae8u: goto label_25fae8;
        case 0x25faecu: goto label_25faec;
        case 0x25faf0u: goto label_25faf0;
        case 0x25faf4u: goto label_25faf4;
        case 0x25faf8u: goto label_25faf8;
        case 0x25fafcu: goto label_25fafc;
        case 0x25fb00u: goto label_25fb00;
        case 0x25fb04u: goto label_25fb04;
        case 0x25fb08u: goto label_25fb08;
        case 0x25fb0cu: goto label_25fb0c;
        case 0x25fb10u: goto label_25fb10;
        case 0x25fb14u: goto label_25fb14;
        case 0x25fb18u: goto label_25fb18;
        case 0x25fb1cu: goto label_25fb1c;
        case 0x25fb20u: goto label_25fb20;
        case 0x25fb24u: goto label_25fb24;
        case 0x25fb28u: goto label_25fb28;
        case 0x25fb2cu: goto label_25fb2c;
        case 0x25fb30u: goto label_25fb30;
        case 0x25fb34u: goto label_25fb34;
        default: break;
    }

    ctx->pc = 0x25f470u;

label_25f470:
    // 0x25f470: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x25f470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_25f474:
    // 0x25f474: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x25f474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_25f478:
    // 0x25f478: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x25f478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_25f47c:
    // 0x25f47c: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x25f47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_25f480:
    // 0x25f480: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x25f480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_25f484:
    // 0x25f484: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x25f484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_25f488:
    // 0x25f488: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x25f488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_25f48c:
    // 0x25f48c: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x25f48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_25f490:
    // 0x25f490: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x25f490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_25f494:
    // 0x25f494: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x25f494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_25f498:
    // 0x25f498: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25f498u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_25f49c:
    // 0x25f49c: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25f49cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_25f4a0:
    // 0x25f4a0: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25f4a0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_25f4a4:
    // 0x25f4a4: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25f4a4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_25f4a8:
    // 0x25f4a8: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25f4a8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_25f4ac:
    // 0x25f4ac: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25f4acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_25f4b0:
    // 0x25f4b0: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x25f4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_25f4b4:
    // 0x25f4b4: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x25f4b4u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25f4b8:
    // 0x25f4b8: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_25f4bc:
    if (ctx->pc == 0x25F4BCu) {
        ctx->pc = 0x25F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4B8u;
        // 0x25f4bc: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F4C0u;
        goto label_25f4c0;
    }
    ctx->pc = 0x25F4B8u;
    {
        const bool branch_taken_0x25f4b8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4B8u;
        // 0x25f4bc: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f4b8) {
            ctx->pc = 0x25FAF0u;
            goto label_25faf0;
        }
    }
    ctx->pc = 0x25F4C0u;
label_25f4c0:
    // 0x25f4c0: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x25f4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_25f4c4:
    // 0x25f4c4: 0x0  nop
    ctx->pc = 0x25f4c4u;
    // NOP
label_25f4c8:
    // 0x25f4c8: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x25f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_25f4cc:
    // 0x25f4cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25f4ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25f4d0:
    // 0x25f4d0: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x25f4d0u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_25f4d4:
    // 0x25f4d4: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x25f4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_25f4d8:
    // 0x25f4d8: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x25f4d8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25f4dc:
    // 0x25f4dc: 0xc08e210  jal         func_238840
label_25f4e0:
    if (ctx->pc == 0x25F4E0u) {
        ctx->pc = 0x25F4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4DCu;
        // 0x25f4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F4E4u;
        goto label_25f4e4;
    }
    ctx->pc = 0x25F4DCu;
    SET_GPR_U32(ctx, 31, 0x25F4E4u);
    ctx->pc = 0x25F4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F4DCu;
    // 0x25f4e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x25F4DCu, 0x25F4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F4E4u;
label_25f4e4:
    // 0x25f4e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25f4e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f4e8:
    // 0x25f4e8: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x25f4e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_25f4ec:
    // 0x25f4ec: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_25f4f0:
    if (ctx->pc == 0x25F4F0u) {
        ctx->pc = 0x25F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4ECu;
        // 0x25f4f0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F4F4u;
        goto label_25f4f4;
    }
    ctx->pc = 0x25F4ECu;
    {
        const bool branch_taken_0x25f4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4ECu;
        // 0x25f4f0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f4ec) {
            ctx->pc = 0x25FAE8u;
            goto label_25fae8;
        }
    }
    ctx->pc = 0x25F4F4u;
label_25f4f4:
    // 0x25f4f4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25f4f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25f4f8:
    // 0x25f4f8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_25f4fc:
    if (ctx->pc == 0x25F4FCu) {
        ctx->pc = 0x25F4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4F8u;
        // 0x25f4fc: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F500u;
        goto label_25f500;
    }
    ctx->pc = 0x25F4F8u;
    {
        const bool branch_taken_0x25f4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F4F8u;
        // 0x25f4fc: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f4f8) {
            ctx->pc = 0x25F520u;
            goto label_25f520;
        }
    }
    ctx->pc = 0x25F500u;
label_25f500:
    // 0x25f500: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25f500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25f504:
    // 0x25f504: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25f504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25f508:
    // 0x25f508: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25f508u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_25f50c:
    // 0x25f50c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x25f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_25f510:
    // 0x25f510: 0x40f809  jalr        $v0
label_25f514:
    if (ctx->pc == 0x25F514u) {
        ctx->pc = 0x25F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F510u;
        // 0x25f514: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F518u;
        goto label_25f518;
    }
    ctx->pc = 0x25F510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25F518u);
        ctx->pc = 0x25F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F510u;
        // 0x25f514: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F510u, 0x25F518u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F518u;
label_25f518:
    // 0x25f518: 0x10000173  b           . + 4 + (0x173 << 2)
label_25f51c:
    if (ctx->pc == 0x25F51Cu) {
        ctx->pc = 0x25F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F518u;
        // 0x25f51c: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F520u;
        goto label_25f520;
    }
    ctx->pc = 0x25F518u;
    {
        const bool branch_taken_0x25f518 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F518u;
        // 0x25f51c: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f518) {
            ctx->pc = 0x25FAE8u;
            goto label_25fae8;
        }
    }
    ctx->pc = 0x25F520u;
label_25f520:
    // 0x25f520: 0xc08fb18  jal         func_23EC60
label_25f524:
    if (ctx->pc == 0x25F524u) {
        ctx->pc = 0x25F524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F520u;
        // 0x25f524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F528u;
        goto label_25f528;
    }
    ctx->pc = 0x25F520u;
    SET_GPR_U32(ctx, 31, 0x25F528u);
    ctx->pc = 0x25F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F520u;
    // 0x25f524: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x25F520u, 0x25F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F528u;
label_25f528:
    // 0x25f528: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25f528u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f52c:
    // 0x25f52c: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_25f530:
    if (ctx->pc == 0x25F530u) {
        ctx->pc = 0x25F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F52Cu;
        // 0x25f530: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F534u;
        goto label_25f534;
    }
    ctx->pc = 0x25F52Cu;
    {
        const bool branch_taken_0x25f52c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F52Cu;
        // 0x25f530: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f52c) {
            ctx->pc = 0x25FAE8u;
            goto label_25fae8;
        }
    }
    ctx->pc = 0x25F534u;
label_25f534:
    // 0x25f534: 0xc08fb1c  jal         func_23EC70
label_25f538:
    if (ctx->pc == 0x25F538u) {
        ctx->pc = 0x25F538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F534u;
        // 0x25f538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F53Cu;
        goto label_25f53c;
    }
    ctx->pc = 0x25F534u;
    SET_GPR_U32(ctx, 31, 0x25F53Cu);
    ctx->pc = 0x25F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F534u;
    // 0x25f538: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x25F534u, 0x25F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F53Cu;
label_25f53c:
    // 0x25f53c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25f53cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25f540:
    // 0x25f540: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x25f540u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25f544:
    // 0x25f544: 0x0  nop
    ctx->pc = 0x25f544u;
    // NOP
label_25f548:
    // 0x25f548: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_25f54c:
    if (ctx->pc == 0x25F54Cu) {
        ctx->pc = 0x25F54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F548u;
        // 0x25f54c: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F550u;
        goto label_25f550;
    }
    ctx->pc = 0x25F548u;
    {
        const bool branch_taken_0x25f548 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x25f548) {
            ctx->pc = 0x25F54Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F548u;
            // 0x25f54c: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F564u;
            goto label_25f564;
        }
    }
    ctx->pc = 0x25F550u;
label_25f550:
    // 0x25f550: 0xc04c0ae  jal         func_1302B8
label_25f554:
    if (ctx->pc == 0x25F554u) {
        ctx->pc = 0x25F554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F550u;
        // 0x25f554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F558u;
        goto label_25f558;
    }
    ctx->pc = 0x25F550u;
    SET_GPR_U32(ctx, 31, 0x25F558u);
    ctx->pc = 0x25F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F550u;
    // 0x25f554: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x25F550u, 0x25F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F558u;
label_25f558:
    // 0x25f558: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25f55c:
    if (ctx->pc == 0x25F55Cu) {
        ctx->pc = 0x25F560u;
        goto label_25f560;
    }
    ctx->pc = 0x25F558u;
    {
        const bool branch_taken_0x25f558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25f558) {
            ctx->pc = 0x25F570u;
            goto label_25f570;
        }
    }
    ctx->pc = 0x25F560u;
label_25f560:
    // 0x25f560: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x25f560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_25f564:
    // 0x25f564: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25f564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_25f568:
    // 0x25f568: 0x1000015e  b           . + 4 + (0x15E << 2)
label_25f56c:
    if (ctx->pc == 0x25F56Cu) {
        ctx->pc = 0x25F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F568u;
        // 0x25f56c: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F570u;
        goto label_25f570;
    }
    ctx->pc = 0x25F568u;
    {
        const bool branch_taken_0x25f568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F568u;
        // 0x25f56c: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f568) {
            ctx->pc = 0x25FAE4u;
            goto label_25fae4;
        }
    }
    ctx->pc = 0x25F570u;
label_25f570:
    // 0x25f570: 0xc048ac0  jal         func_122B00
label_25f574:
    if (ctx->pc == 0x25F574u) {
        ctx->pc = 0x25F574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F570u;
        // 0x25f574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F578u;
        goto label_25f578;
    }
    ctx->pc = 0x25F570u;
    SET_GPR_U32(ctx, 31, 0x25F578u);
    ctx->pc = 0x25F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F570u;
    // 0x25f574: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x25F570u, 0x25F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F578u;
label_25f578:
    // 0x25f578: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25f578u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f57c:
    // 0x25f57c: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_25f580:
    if (ctx->pc == 0x25F580u) {
        ctx->pc = 0x25F584u;
        goto label_25f584;
    }
    ctx->pc = 0x25F57Cu;
    {
        const bool branch_taken_0x25f57c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f57c) {
            ctx->pc = 0x25FADCu;
            goto label_25fadc;
        }
    }
    ctx->pc = 0x25F584u;
label_25f584:
    // 0x25f584: 0xc048cb0  jal         func_1232C0
label_25f588:
    if (ctx->pc == 0x25F588u) {
        ctx->pc = 0x25F588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F584u;
        // 0x25f588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F58Cu;
        goto label_25f58c;
    }
    ctx->pc = 0x25F584u;
    SET_GPR_U32(ctx, 31, 0x25F58Cu);
    ctx->pc = 0x25F588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F584u;
    // 0x25f588: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1232C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1232C0u, 0x25F584u, 0x25F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F58Cu;
label_25f58c:
    // 0x25f58c: 0xc08fb1a  jal         func_23EC68
label_25f590:
    if (ctx->pc == 0x25F590u) {
        ctx->pc = 0x25F590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F58Cu;
        // 0x25f590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F594u;
        goto label_25f594;
    }
    ctx->pc = 0x25F58Cu;
    SET_GPR_U32(ctx, 31, 0x25F594u);
    ctx->pc = 0x25F590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F58Cu;
    // 0x25f590: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x25F58Cu, 0x25F594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F594u;
label_25f594:
    // 0x25f594: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25f594u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25f598:
    // 0x25f598: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_25f59c:
    if (ctx->pc == 0x25F59Cu) {
        ctx->pc = 0x25F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F598u;
        // 0x25f59c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F5A0u;
        goto label_25f5a0;
    }
    ctx->pc = 0x25F598u;
    {
        const bool branch_taken_0x25f598 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F598u;
        // 0x25f59c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f598) {
            ctx->pc = 0x25F5B0u;
            goto label_25f5b0;
        }
    }
    ctx->pc = 0x25F5A0u;
label_25f5a0:
    // 0x25f5a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25f5a4:
    // 0x25f5a4: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25f5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25f5a8:
    // 0x25f5a8: 0xc04bb6a  jal         func_12EDA8
label_25f5ac:
    if (ctx->pc == 0x25F5ACu) {
        ctx->pc = 0x25F5ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F5A8u;
        // 0x25f5ac: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F5B0u;
        goto label_25f5b0;
    }
    ctx->pc = 0x25F5A8u;
    SET_GPR_U32(ctx, 31, 0x25F5B0u);
    ctx->pc = 0x25F5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F5A8u;
    // 0x25f5ac: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x25F5A8u, 0x25F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F5B0u;
label_25f5b0:
    // 0x25f5b0: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_25f5b4:
    if (ctx->pc == 0x25F5B4u) {
        ctx->pc = 0x25F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F5B0u;
        // 0x25f5b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F5B8u;
        goto label_25f5b8;
    }
    ctx->pc = 0x25F5B0u;
    {
        const bool branch_taken_0x25f5b0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F5B0u;
        // 0x25f5b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f5b0) {
            ctx->pc = 0x25F5D0u;
            goto label_25f5d0;
        }
    }
    ctx->pc = 0x25F5B8u;
label_25f5b8:
    // 0x25f5b8: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x25f5b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_25f5bc:
    // 0x25f5bc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25f5c0:
    if (ctx->pc == 0x25F5C0u) {
        ctx->pc = 0x25F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F5BCu;
        // 0x25f5c0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F5C4u;
        goto label_25f5c4;
    }
    ctx->pc = 0x25F5BCu;
    {
        const bool branch_taken_0x25f5bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F5BCu;
        // 0x25f5c0: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f5bc) {
            ctx->pc = 0x25F5D4u;
            goto label_25f5d4;
        }
    }
    ctx->pc = 0x25F5C4u;
label_25f5c4:
    // 0x25f5c4: 0xc04bc76  jal         func_12F1D8
label_25f5c8:
    if (ctx->pc == 0x25F5C8u) {
        ctx->pc = 0x25F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F5C4u;
        // 0x25f5c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F5CCu;
        goto label_25f5cc;
    }
    ctx->pc = 0x25F5C4u;
    SET_GPR_U32(ctx, 31, 0x25F5CCu);
    ctx->pc = 0x25F5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F5C4u;
    // 0x25f5c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x25F5C4u, 0x25F5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F5CCu;
label_25f5cc:
    // 0x25f5cc: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x25f5ccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_25f5d0:
    // 0x25f5d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25f5d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25f5d4:
    // 0x25f5d4: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x25f5d4u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_25f5d8:
    // 0x25f5d8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25f5d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_25f5dc:
    // 0x25f5dc: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x25f5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25f5e0:
    // 0x25f5e0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25f5e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25f5e4:
    // 0x25f5e4: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25f5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25f5e8:
    // 0x25f5e8: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x25f5e8u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25f5ec:
    // 0x25f5ec: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x25f5ecu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_25f5f0:
    // 0x25f5f0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x25f5f0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_25f5f4:
    // 0x25f5f4: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x25f5f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_25f5f8:
    // 0x25f5f8: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x25f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_25f5fc:
    // 0x25f5fc: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x25f5fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_25f600:
    // 0x25f600: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25f600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_25f604:
    // 0x25f604: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25f604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25f608:
    // 0x25f608: 0x0  nop
    ctx->pc = 0x25f608u;
    // NOP
label_25f60c:
    // 0x25f60c: 0x0  nop
    ctx->pc = 0x25f60cu;
    // NOP
label_25f610:
    // 0x25f610: 0x0  nop
    ctx->pc = 0x25f610u;
    // NOP
label_25f614:
    // 0x25f614: 0x0  nop
    ctx->pc = 0x25f614u;
    // NOP
label_25f618:
    // 0x25f618: 0x0  nop
    ctx->pc = 0x25f618u;
    // NOP
label_25f61c:
    // 0x25f61c: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_25f620:
    if (ctx->pc == 0x25F620u) {
        ctx->pc = 0x25F620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F61Cu;
        // 0x25f620: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F624u;
        goto label_25f624;
    }
    ctx->pc = 0x25F61Cu;
    {
        const bool branch_taken_0x25f61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25f61c) {
            ctx->pc = 0x25F620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25F61Cu;
            // 0x25f620: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F608u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_25f608;
        }
    }
    ctx->pc = 0x25F624u;
label_25f624:
    // 0x25f624: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_25f628:
    if (ctx->pc == 0x25F628u) {
        ctx->pc = 0x25F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F624u;
        // 0x25f628: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F62Cu;
        goto label_25f62c;
    }
    ctx->pc = 0x25F624u;
    {
        const bool branch_taken_0x25f624 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F624u;
        // 0x25f628: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f624) {
            ctx->pc = 0x25F8A8u;
            goto label_25f8a8;
        }
    }
    ctx->pc = 0x25F62Cu;
label_25f62c:
    // 0x25f62c: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x25f62cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25f630:
    // 0x25f630: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_25f634:
    if (ctx->pc == 0x25F634u) {
        ctx->pc = 0x25F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F630u;
        // 0x25f634: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F638u;
        goto label_25f638;
    }
    ctx->pc = 0x25F630u;
    {
        const bool branch_taken_0x25f630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F630u;
        // 0x25f634: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f630) {
            ctx->pc = 0x25F740u;
            goto label_25f740;
        }
    }
    ctx->pc = 0x25F638u;
label_25f638:
    // 0x25f638: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f63c:
    // 0x25f63c: 0xc056df8  jal         func_15B7E0
label_25f640:
    if (ctx->pc == 0x25F640u) {
        ctx->pc = 0x25F640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F63Cu;
        // 0x25f640: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F644u;
        goto label_25f644;
    }
    ctx->pc = 0x25F63Cu;
    SET_GPR_U32(ctx, 31, 0x25F644u);
    ctx->pc = 0x25F640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F63Cu;
    // 0x25f640: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25F63Cu, 0x25F644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F644u;
label_25f644:
    // 0x25f644: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25f644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25f648:
    // 0x25f648: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_25f64c:
    if (ctx->pc == 0x25F64Cu) {
        ctx->pc = 0x25F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F648u;
        // 0x25f64c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F650u;
        goto label_25f650;
    }
    ctx->pc = 0x25F648u;
    {
        const bool branch_taken_0x25f648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F648u;
        // 0x25f64c: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f648) {
            ctx->pc = 0x25FADCu;
            goto label_25fadc;
        }
    }
    ctx->pc = 0x25F650u;
label_25f650:
    // 0x25f650: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x25f650u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_25f654:
    // 0x25f654: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25f654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25f658:
    // 0x25f658: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25f658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25f65c:
    // 0x25f65c: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x25f65cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_25f660:
    // 0x25f660: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25f660u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25f664:
    // 0x25f664: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x25f664u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_25f668:
    // 0x25f668: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x25f668u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25f66c:
    // 0x25f66c: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25f66cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25f670:
    // 0x25f670: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25f670u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25f674:
    // 0x25f674: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f674u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f678:
    // 0x25f678: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x25f678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_25f67c:
    // 0x25f67c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x25f67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25f680:
    // 0x25f680: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25f680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25f684:
    // 0x25f684: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25f684u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f688:
    // 0x25f688: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25f688u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25f68c:
    // 0x25f68c: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25f68cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25f690:
    // 0x25f690: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x25f690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_25f694:
    // 0x25f694: 0xc048f92  jal         func_123E48
label_25f698:
    if (ctx->pc == 0x25F698u) {
        ctx->pc = 0x25F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F694u;
        // 0x25f698: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F69Cu;
        goto label_25f69c;
    }
    ctx->pc = 0x25F694u;
    SET_GPR_U32(ctx, 31, 0x25F69Cu);
    ctx->pc = 0x25F698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F694u;
    // 0x25f698: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E48u, 0x25F694u, 0x25F69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F69Cu;
label_25f69c:
    // 0x25f69c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x25f69cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_25f6a0:
    // 0x25f6a0: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x25f6a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25f6a4:
    // 0x25f6a4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25f6a4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25f6a8:
    // 0x25f6a8: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25f6a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25f6ac:
    // 0x25f6ac: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25f6acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25f6b0:
    // 0x25f6b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f6b4:
    // 0x25f6b4: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25f6b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25f6b8:
    // 0x25f6b8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25f6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25f6bc:
    // 0x25f6bc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25f6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25f6c0:
    // 0x25f6c0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25f6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25f6c4:
    // 0x25f6c4: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25f6c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25f6c8:
    // 0x25f6c8: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x25f6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_25f6cc:
    // 0x25f6cc: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x25f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25f6d0:
    // 0x25f6d0: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x25f6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_25f6d4:
    // 0x25f6d4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25f6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25f6d8:
    // 0x25f6d8: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x25f6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_25f6dc:
    // 0x25f6dc: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25f6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25f6e0:
    // 0x25f6e0: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25f6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25f6e4:
    // 0x25f6e4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25f6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25f6e8:
    // 0x25f6e8: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25f6e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25f6ec:
    // 0x25f6ec: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x25f6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_25f6f0:
    // 0x25f6f0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25f6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25f6f4:
    // 0x25f6f4: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x25f6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_25f6f8:
    // 0x25f6f8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_25f6fc:
    if (ctx->pc == 0x25F6FCu) {
        ctx->pc = 0x25F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F6F8u;
        // 0x25f6fc: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F700u;
        goto label_25f700;
    }
    ctx->pc = 0x25F6F8u;
    {
        const bool branch_taken_0x25f6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F6F8u;
        // 0x25f6fc: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f6f8) {
            ctx->pc = 0x25F72Cu;
            goto label_25f72c;
        }
    }
    ctx->pc = 0x25F700u;
label_25f700:
    // 0x25f700: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x25f700u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_25f704:
    // 0x25f704: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25f708:
    if (ctx->pc == 0x25F708u) {
        ctx->pc = 0x25F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F704u;
        // 0x25f708: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F70Cu;
        goto label_25f70c;
    }
    ctx->pc = 0x25F704u;
    {
        const bool branch_taken_0x25f704 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F704u;
        // 0x25f708: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f704) {
            ctx->pc = 0x25F718u;
            goto label_25f718;
        }
    }
    ctx->pc = 0x25F70Cu;
label_25f70c:
    // 0x25f70c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25f70cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25f710:
    // 0x25f710: 0xc0a24a5  jal         func_289294
label_25f714:
    if (ctx->pc == 0x25F714u) {
        ctx->pc = 0x25F714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F710u;
        // 0x25f714: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F718u;
        goto label_25f718;
    }
    ctx->pc = 0x25F710u;
    SET_GPR_U32(ctx, 31, 0x25F718u);
    ctx->pc = 0x25F714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F710u;
    // 0x25f714: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25F710u, 0x25F718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F718u;
label_25f718:
    // 0x25f718: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x25f718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_25f71c:
    // 0x25f71c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25f720:
    if (ctx->pc == 0x25F720u) {
        ctx->pc = 0x25F720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F71Cu;
        // 0x25f720: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F724u;
        goto label_25f724;
    }
    ctx->pc = 0x25F71Cu;
    {
        const bool branch_taken_0x25f71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F71Cu;
        // 0x25f720: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f71c) {
            ctx->pc = 0x25F730u;
            goto label_25f730;
        }
    }
    ctx->pc = 0x25F724u;
label_25f724:
    // 0x25f724: 0xc056dd2  jal         func_15B748
label_25f728:
    if (ctx->pc == 0x25F728u) {
        ctx->pc = 0x25F728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F724u;
        // 0x25f728: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F72Cu;
        goto label_25f72c;
    }
    ctx->pc = 0x25F724u;
    SET_GPR_U32(ctx, 31, 0x25F72Cu);
    ctx->pc = 0x25F728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F724u;
    // 0x25f728: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25F724u, 0x25F72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F72Cu;
label_25f72c:
    // 0x25f72c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25f72cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25f730:
    // 0x25f730: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_25f734:
    if (ctx->pc == 0x25F734u) {
        ctx->pc = 0x25F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F730u;
        // 0x25f734: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F738u;
        goto label_25f738;
    }
    ctx->pc = 0x25F730u;
    {
        const bool branch_taken_0x25f730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F730u;
        // 0x25f734: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f730) {
            ctx->pc = 0x25F650u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f650;
        }
    }
    ctx->pc = 0x25F738u;
label_25f738:
    // 0x25f738: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_25f73c:
    if (ctx->pc == 0x25F73Cu) {
        ctx->pc = 0x25F740u;
        goto label_25f740;
    }
    ctx->pc = 0x25F738u;
    {
        const bool branch_taken_0x25f738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f738) {
            ctx->pc = 0x25FADCu;
            goto label_25fadc;
        }
    }
    ctx->pc = 0x25F740u;
label_25f740:
    // 0x25f740: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f740u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f744:
    // 0x25f744: 0xc056df8  jal         func_15B7E0
label_25f748:
    if (ctx->pc == 0x25F748u) {
        ctx->pc = 0x25F748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F744u;
        // 0x25f748: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F74Cu;
        goto label_25f74c;
    }
    ctx->pc = 0x25F744u;
    SET_GPR_U32(ctx, 31, 0x25F74Cu);
    ctx->pc = 0x25F748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F744u;
    // 0x25f748: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25F744u, 0x25F74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F74Cu;
label_25f74c:
    // 0x25f74c: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25f750:
    // 0x25f750: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_25f754:
    if (ctx->pc == 0x25F754u) {
        ctx->pc = 0x25F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F750u;
        // 0x25f754: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F758u;
        goto label_25f758;
    }
    ctx->pc = 0x25F750u;
    {
        const bool branch_taken_0x25f750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F750u;
        // 0x25f754: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f750) {
            ctx->pc = 0x25FADCu;
            goto label_25fadc;
        }
    }
    ctx->pc = 0x25F758u;
label_25f758:
    // 0x25f758: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x25f758u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_25f75c:
    // 0x25f75c: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25f760:
    // 0x25f760: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x25f760u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_25f764:
    // 0x25f764: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25f764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_25f768:
    // 0x25f768: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x25f768u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_25f76c:
    // 0x25f76c: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x25f76cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25f770:
    // 0x25f770: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x25f770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25f774:
    // 0x25f774: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x25f774u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25f778:
    // 0x25f778: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f778u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f77c:
    // 0x25f77c: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x25f77cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_25f780:
    // 0x25f780: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25f780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25f784:
    // 0x25f784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25f784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25f788:
    // 0x25f788: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x25f788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_25f78c:
    // 0x25f78c: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x25f78cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f790:
    // 0x25f790: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25f790u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_25f794:
    // 0x25f794: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x25f794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25f798:
    // 0x25f798: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x25f798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_25f79c:
    // 0x25f79c: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25f79cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25f7a0:
    // 0x25f7a0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x25f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25f7a4:
    // 0x25f7a4: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25f7a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25f7a8:
    // 0x25f7a8: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x25f7a8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_25f7ac:
    // 0x25f7ac: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x25f7acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_25f7b0:
    // 0x25f7b0: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x25f7b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_25f7b4:
    // 0x25f7b4: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_25f7b8:
    if (ctx->pc == 0x25F7B8u) {
        ctx->pc = 0x25F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7B4u;
        // 0x25f7b8: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F7BCu;
        goto label_25f7bc;
    }
    ctx->pc = 0x25F7B4u;
    {
        const bool branch_taken_0x25f7b4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7B4u;
        // 0x25f7b8: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f7b4) {
            ctx->pc = 0x25F7E8u;
            goto label_25f7e8;
        }
    }
    ctx->pc = 0x25F7BCu;
label_25f7bc:
    // 0x25f7bc: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25f7bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25f7c0:
    // 0x25f7c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25f7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25f7c4:
    // 0x25f7c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f7c8:
    // 0x25f7c8: 0xc048f92  jal         func_123E48
label_25f7cc:
    if (ctx->pc == 0x25F7CCu) {
        ctx->pc = 0x25F7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7C8u;
        // 0x25f7cc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F7D0u;
        goto label_25f7d0;
    }
    ctx->pc = 0x25F7C8u;
    SET_GPR_U32(ctx, 31, 0x25F7D0u);
    ctx->pc = 0x25F7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7C8u;
    // 0x25f7cc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E48u, 0x25F7C8u, 0x25F7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7D0u;
label_25f7d0:
    // 0x25f7d0: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25f7d0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25f7d4:
    // 0x25f7d4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25f7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25f7d8:
    // 0x25f7d8: 0x2c0f809  jalr        $s6
label_25f7dc:
    if (ctx->pc == 0x25F7DCu) {
        ctx->pc = 0x25F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7D8u;
        // 0x25f7dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F7E0u;
        goto label_25f7e0;
    }
    ctx->pc = 0x25F7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25F7E0u);
        ctx->pc = 0x25F7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7D8u;
        // 0x25f7dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25F7D8u, 0x25F7E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25F7E0u;
label_25f7e0:
    // 0x25f7e0: 0x10000007  b           . + 4 + (0x7 << 2)
label_25f7e4:
    if (ctx->pc == 0x25F7E4u) {
        ctx->pc = 0x25F7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7E0u;
        // 0x25f7e4: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F7E8u;
        goto label_25f7e8;
    }
    ctx->pc = 0x25F7E0u;
    {
        const bool branch_taken_0x25f7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7E0u;
        // 0x25f7e4: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f7e0) {
            ctx->pc = 0x25F800u;
            goto label_25f800;
        }
    }
    ctx->pc = 0x25F7E8u;
label_25f7e8:
    // 0x25f7e8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25f7e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25f7ec:
    // 0x25f7ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f7ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f7f0:
    // 0x25f7f0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25f7f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25f7f4:
    // 0x25f7f4: 0xc048f92  jal         func_123E48
label_25f7f8:
    if (ctx->pc == 0x25F7F8u) {
        ctx->pc = 0x25F7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F7F4u;
        // 0x25f7f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F7FCu;
        goto label_25f7fc;
    }
    ctx->pc = 0x25F7F4u;
    SET_GPR_U32(ctx, 31, 0x25F7FCu);
    ctx->pc = 0x25F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F7F4u;
    // 0x25f7f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E48u, 0x25F7F4u, 0x25F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F7FCu;
label_25f7fc:
    // 0x25f7fc: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x25f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_25f800:
    // 0x25f800: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25f800u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25f804:
    // 0x25f804: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x25f804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25f808:
    // 0x25f808: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25f808u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25f80c:
    // 0x25f80c: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25f80cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25f810:
    // 0x25f810: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25f810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25f814:
    // 0x25f814: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f818:
    // 0x25f818: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25f818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25f81c:
    // 0x25f81c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25f81cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25f820:
    // 0x25f820: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25f820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f824:
    // 0x25f824: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25f824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25f828:
    // 0x25f828: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25f828u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25f82c:
    // 0x25f82c: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x25f82cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_25f830:
    // 0x25f830: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x25f830u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_25f834:
    // 0x25f834: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x25f834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25f838:
    // 0x25f838: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25f838u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25f83c:
    // 0x25f83c: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x25f83cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_25f840:
    // 0x25f840: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25f840u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25f844:
    // 0x25f844: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25f844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25f848:
    // 0x25f848: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25f848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25f84c:
    // 0x25f84c: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25f84cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25f850:
    // 0x25f850: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x25f850u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_25f854:
    // 0x25f854: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25f854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25f858:
    // 0x25f858: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x25f858u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_25f85c:
    // 0x25f85c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_25f860:
    if (ctx->pc == 0x25F860u) {
        ctx->pc = 0x25F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F85Cu;
        // 0x25f860: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F864u;
        goto label_25f864;
    }
    ctx->pc = 0x25F85Cu;
    {
        const bool branch_taken_0x25f85c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F85Cu;
        // 0x25f860: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f85c) {
            ctx->pc = 0x25F894u;
            goto label_25f894;
        }
    }
    ctx->pc = 0x25F864u;
label_25f864:
    // 0x25f864: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x25f864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_25f868:
    // 0x25f868: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_25f86c:
    if (ctx->pc == 0x25F86Cu) {
        ctx->pc = 0x25F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F868u;
        // 0x25f86c: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F870u;
        goto label_25f870;
    }
    ctx->pc = 0x25F868u;
    {
        const bool branch_taken_0x25f868 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F868u;
        // 0x25f86c: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f868) {
            ctx->pc = 0x25F880u;
            goto label_25f880;
        }
    }
    ctx->pc = 0x25F870u;
label_25f870:
    // 0x25f870: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25f870u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25f874:
    // 0x25f874: 0xc0a24a5  jal         func_289294
label_25f878:
    if (ctx->pc == 0x25F878u) {
        ctx->pc = 0x25F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F874u;
        // 0x25f878: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F87Cu;
        goto label_25f87c;
    }
    ctx->pc = 0x25F874u;
    SET_GPR_U32(ctx, 31, 0x25F87Cu);
    ctx->pc = 0x25F878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F874u;
    // 0x25f878: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25F874u, 0x25F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F87Cu;
label_25f87c:
    // 0x25f87c: 0x0  nop
    ctx->pc = 0x25f87cu;
    // NOP
label_25f880:
    // 0x25f880: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x25f880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_25f884:
    // 0x25f884: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25f888:
    if (ctx->pc == 0x25F888u) {
        ctx->pc = 0x25F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F884u;
        // 0x25f888: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F88Cu;
        goto label_25f88c;
    }
    ctx->pc = 0x25F884u;
    {
        const bool branch_taken_0x25f884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F884u;
        // 0x25f888: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f884) {
            ctx->pc = 0x25F898u;
            goto label_25f898;
        }
    }
    ctx->pc = 0x25F88Cu;
label_25f88c:
    // 0x25f88c: 0xc056dd2  jal         func_15B748
label_25f890:
    if (ctx->pc == 0x25F890u) {
        ctx->pc = 0x25F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F88Cu;
        // 0x25f890: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F894u;
        goto label_25f894;
    }
    ctx->pc = 0x25F88Cu;
    SET_GPR_U32(ctx, 31, 0x25F894u);
    ctx->pc = 0x25F890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F88Cu;
    // 0x25f890: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25F88Cu, 0x25F894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F894u;
label_25f894:
    // 0x25f894: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25f894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25f898:
    // 0x25f898: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_25f89c:
    if (ctx->pc == 0x25F89Cu) {
        ctx->pc = 0x25F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F898u;
        // 0x25f89c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8A0u;
        goto label_25f8a0;
    }
    ctx->pc = 0x25F898u;
    {
        const bool branch_taken_0x25f898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F898u;
        // 0x25f89c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f898) {
            ctx->pc = 0x25F758u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f758;
        }
    }
    ctx->pc = 0x25F8A0u;
label_25f8a0:
    // 0x25f8a0: 0x1000008e  b           . + 4 + (0x8E << 2)
label_25f8a4:
    if (ctx->pc == 0x25F8A4u) {
        ctx->pc = 0x25F8A8u;
        goto label_25f8a8;
    }
    ctx->pc = 0x25F8A0u;
    {
        const bool branch_taken_0x25f8a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f8a0) {
            ctx->pc = 0x25FADCu;
            goto label_25fadc;
        }
    }
    ctx->pc = 0x25F8A8u;
label_25f8a8:
    // 0x25f8a8: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x25f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_25f8ac:
    // 0x25f8ac: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x25f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_25f8b0:
    // 0x25f8b0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25f8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25f8b4:
    // 0x25f8b4: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x25f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_25f8b8:
    // 0x25f8b8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x25f8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_25f8bc:
    // 0x25f8bc: 0xc04bbb0  jal         func_12EEC0
label_25f8c0:
    if (ctx->pc == 0x25F8C0u) {
        ctx->pc = 0x25F8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8BCu;
        // 0x25f8c0: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8C4u;
        goto label_25f8c4;
    }
    ctx->pc = 0x25F8BCu;
    SET_GPR_U32(ctx, 31, 0x25F8C4u);
    ctx->pc = 0x25F8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F8BCu;
    // 0x25f8c0: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x25F8BCu, 0x25F8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8C4u;
label_25f8c4:
    // 0x25f8c4: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_25f8c8:
    if (ctx->pc == 0x25F8C8u) {
        ctx->pc = 0x25F8CCu;
        goto label_25f8cc;
    }
    ctx->pc = 0x25F8C4u;
    {
        const bool branch_taken_0x25f8c4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x25f8c4) {
            ctx->pc = 0x25F8E8u;
            goto label_25f8e8;
        }
    }
    ctx->pc = 0x25F8CCu;
label_25f8cc:
    // 0x25f8cc: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x25f8ccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_25f8d0:
    // 0x25f8d0: 0xc04bc56  jal         func_12F158
label_25f8d4:
    if (ctx->pc == 0x25F8D4u) {
        ctx->pc = 0x25F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8D0u;
        // 0x25f8d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8D8u;
        goto label_25f8d8;
    }
    ctx->pc = 0x25F8D0u;
    SET_GPR_U32(ctx, 31, 0x25F8D8u);
    ctx->pc = 0x25F8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F8D0u;
    // 0x25f8d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25F8D0u, 0x25F8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8D8u;
label_25f8d8:
    // 0x25f8d8: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25f8d8u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25f8dc:
    // 0x25f8dc: 0xc08fb60  jal         func_23ED80
label_25f8e0:
    if (ctx->pc == 0x25F8E0u) {
        ctx->pc = 0x25F8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8DCu;
        // 0x25f8e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8E4u;
        goto label_25f8e4;
    }
    ctx->pc = 0x25F8DCu;
    SET_GPR_U32(ctx, 31, 0x25F8E4u);
    ctx->pc = 0x25F8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F8DCu;
    // 0x25f8e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25F8DCu, 0x25F8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8E4u;
label_25f8e4:
    // 0x25f8e4: 0x0  nop
    ctx->pc = 0x25f8e4u;
    // NOP
label_25f8e8:
    // 0x25f8e8: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x25f8e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_25f8ec:
    // 0x25f8ec: 0xc04bca2  jal         func_12F288
label_25f8f0:
    if (ctx->pc == 0x25F8F0u) {
        ctx->pc = 0x25F8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F8ECu;
        // 0x25f8f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F8F4u;
        goto label_25f8f4;
    }
    ctx->pc = 0x25F8ECu;
    SET_GPR_U32(ctx, 31, 0x25F8F4u);
    ctx->pc = 0x25F8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F8ECu;
    // 0x25f8f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x25F8ECu, 0x25F8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F8F4u;
label_25f8f4:
    // 0x25f8f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_25f8f8:
    // 0x25f8f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25f8f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25f8fc:
    // 0x25f8fc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x25f8fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25f900:
    // 0x25f900: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25f900u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25f904:
    // 0x25f904: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25f904u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25f908:
    // 0x25f908: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25f908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25f90c:
    // 0x25f90c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25f90cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25f910:
    // 0x25f910: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x25f910u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_25f914:
    // 0x25f914: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x25f914u;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_25f918:
    // 0x25f918: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x25f918u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25f91c:
    // 0x25f91c: 0xc056df8  jal         func_15B7E0
label_25f920:
    if (ctx->pc == 0x25F920u) {
        ctx->pc = 0x25F920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F91Cu;
        // 0x25f920: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F924u;
        goto label_25f924;
    }
    ctx->pc = 0x25F91Cu;
    SET_GPR_U32(ctx, 31, 0x25F924u);
    ctx->pc = 0x25F920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F91Cu;
    // 0x25f920: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25F91Cu, 0x25F924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F924u;
label_25f924:
    // 0x25f924: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25f924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25f928:
    // 0x25f928: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_25f92c:
    if (ctx->pc == 0x25F92Cu) {
        ctx->pc = 0x25F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F928u;
        // 0x25f92c: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F930u;
        goto label_25f930;
    }
    ctx->pc = 0x25F928u;
    {
        const bool branch_taken_0x25f928 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F928u;
        // 0x25f92c: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f928) {
            ctx->pc = 0x25FADCu;
            goto label_25fadc;
        }
    }
    ctx->pc = 0x25F930u;
label_25f930:
    // 0x25f930: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x25f930u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_25f934:
    // 0x25f934: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x25f934u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_25f938:
    // 0x25f938: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x25f938u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_25f93c:
    // 0x25f93c: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x25f93cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_25f940:
    // 0x25f940: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25f940u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25f944:
    // 0x25f944: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25f944u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25f948:
    // 0x25f948: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x25f948u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_25f94c:
    // 0x25f94c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f94cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f950:
    // 0x25f950: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25f950u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25f954:
    // 0x25f954: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x25f954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_25f958:
    // 0x25f958: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25f958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25f95c:
    // 0x25f95c: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25f95cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25f960:
    // 0x25f960: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25f960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f964:
    // 0x25f964: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x25f964u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_25f968:
    // 0x25f968: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x25f968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25f96c:
    // 0x25f96c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_25f970:
    if (ctx->pc == 0x25F970u) {
        ctx->pc = 0x25F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F96Cu;
        // 0x25f970: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F974u;
        goto label_25f974;
    }
    ctx->pc = 0x25F96Cu;
    {
        const bool branch_taken_0x25f96c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F96Cu;
        // 0x25f970: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f96c) {
            ctx->pc = 0x25F998u;
            goto label_25f998;
        }
    }
    ctx->pc = 0x25F974u;
label_25f974:
    // 0x25f974: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25f974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25f978:
    // 0x25f978: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x25f978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_25f97c:
    // 0x25f97c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25f97cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25f980:
    // 0x25f980: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25f980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25f984:
    // 0x25f984: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25f984u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25f988:
    // 0x25f988: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x25f988u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_25f98c:
    // 0x25f98c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25f98cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25f990:
    // 0x25f990: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25f990u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25f994:
    // 0x25f994: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x25f994u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25f998:
    // 0x25f998: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x25f998u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_25f99c:
    // 0x25f99c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25f99cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25f9a0:
    // 0x25f9a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25f9a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25f9a4:
    // 0x25f9a4: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x25f9a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25f9a8:
    // 0x25f9a8: 0x0  nop
    ctx->pc = 0x25f9a8u;
    // NOP
label_25f9ac:
    // 0x25f9ac: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_25f9b0:
    if (ctx->pc == 0x25F9B0u) {
        ctx->pc = 0x25F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F9ACu;
        // 0x25f9b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F9B4u;
        goto label_25f9b4;
    }
    ctx->pc = 0x25F9ACu;
    {
        const bool branch_taken_0x25f9ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25F9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F9ACu;
        // 0x25f9b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f9ac) {
            ctx->pc = 0x25FA00u;
            goto label_25fa00;
        }
    }
    ctx->pc = 0x25F9B4u;
label_25f9b4:
    // 0x25f9b4: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25f9b4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_25f9b8:
    // 0x25f9b8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x25f9b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_25f9bc:
    // 0x25f9bc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25f9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25f9c0:
    // 0x25f9c0: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25f9c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25f9c4:
    // 0x25f9c4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25f9c4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25f9c8:
    // 0x25f9c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25f9c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25f9cc:
    // 0x25f9cc: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x25f9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_25f9d0:
    // 0x25f9d0: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x25f9d0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_25f9d4:
    // 0x25f9d4: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x25f9d4u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_25f9d8:
    // 0x25f9d8: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x25f9d8u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_25f9dc:
    // 0x25f9dc: 0xc04bc20  jal         func_12F080
label_25f9e0:
    if (ctx->pc == 0x25F9E0u) {
        ctx->pc = 0x25F9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F9DCu;
        // 0x25f9e0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F9E4u;
        goto label_25f9e4;
    }
    ctx->pc = 0x25F9DCu;
    SET_GPR_U32(ctx, 31, 0x25F9E4u);
    ctx->pc = 0x25F9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9DCu;
    // 0x25f9e0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x25F9DCu, 0x25F9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9E4u;
label_25f9e4:
    // 0x25f9e4: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_25f9e8:
    if (ctx->pc == 0x25F9E8u) {
        ctx->pc = 0x25F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F9E4u;
        // 0x25f9e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F9ECu;
        goto label_25f9ec;
    }
    ctx->pc = 0x25F9E4u;
    {
        const bool branch_taken_0x25f9e4 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x25F9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F9E4u;
        // 0x25f9e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25f9e4) {
            ctx->pc = 0x25FA00u;
            goto label_25fa00;
        }
    }
    ctx->pc = 0x25F9ECu;
label_25f9ec:
    // 0x25f9ec: 0xc04bc56  jal         func_12F158
label_25f9f0:
    if (ctx->pc == 0x25F9F0u) {
        ctx->pc = 0x25F9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F9ECu;
        // 0x25f9f0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25F9F4u;
        goto label_25f9f4;
    }
    ctx->pc = 0x25F9ECu;
    SET_GPR_U32(ctx, 31, 0x25F9F4u);
    ctx->pc = 0x25F9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9ECu;
    // 0x25f9f0: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25F9ECu, 0x25F9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25F9F4u;
label_25f9f4:
    // 0x25f9f4: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25f9f4u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25f9f8:
    // 0x25f9f8: 0xc08fb60  jal         func_23ED80
label_25f9fc:
    if (ctx->pc == 0x25F9FCu) {
        ctx->pc = 0x25F9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25F9F8u;
        // 0x25f9fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FA00u;
        goto label_25fa00;
    }
    ctx->pc = 0x25F9F8u;
    SET_GPR_U32(ctx, 31, 0x25FA00u);
    ctx->pc = 0x25F9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25F9F8u;
    // 0x25f9fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25F9F8u, 0x25FA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA00u;
label_25fa00:
    // 0x25fa00: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_25fa04:
    if (ctx->pc == 0x25FA04u) {
        ctx->pc = 0x25FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA00u;
        // 0x25fa04: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FA08u;
        goto label_25fa08;
    }
    ctx->pc = 0x25FA00u;
    {
        const bool branch_taken_0x25fa00 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA00u;
        // 0x25fa04: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fa00) {
            ctx->pc = 0x25FA30u;
            goto label_25fa30;
        }
    }
    ctx->pc = 0x25FA08u;
label_25fa08:
    // 0x25fa08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25fa08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25fa0c:
    // 0x25fa0c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25fa0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25fa10:
    // 0x25fa10: 0xc048f92  jal         func_123E48
label_25fa14:
    if (ctx->pc == 0x25FA14u) {
        ctx->pc = 0x25FA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA10u;
        // 0x25fa14: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FA18u;
        goto label_25fa18;
    }
    ctx->pc = 0x25FA10u;
    SET_GPR_U32(ctx, 31, 0x25FA18u);
    ctx->pc = 0x25FA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA10u;
    // 0x25fa14: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E48u, 0x25FA10u, 0x25FA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA18u;
label_25fa18:
    // 0x25fa18: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25fa18u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25fa1c:
    // 0x25fa1c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25fa1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25fa20:
    // 0x25fa20: 0x2c0f809  jalr        $s6
label_25fa24:
    if (ctx->pc == 0x25FA24u) {
        ctx->pc = 0x25FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA20u;
        // 0x25fa24: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FA28u;
        goto label_25fa28;
    }
    ctx->pc = 0x25FA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25FA28u);
        ctx->pc = 0x25FA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA20u;
        // 0x25fa24: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FA20u, 0x25FA28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25FA28u;
label_25fa28:
    // 0x25fa28: 0x10000006  b           . + 4 + (0x6 << 2)
label_25fa2c:
    if (ctx->pc == 0x25FA2Cu) {
        ctx->pc = 0x25FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA28u;
        // 0x25fa2c: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FA30u;
        goto label_25fa30;
    }
    ctx->pc = 0x25FA28u;
    {
        const bool branch_taken_0x25fa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA28u;
        // 0x25fa2c: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fa28) {
            ctx->pc = 0x25FA44u;
            goto label_25fa44;
        }
    }
    ctx->pc = 0x25FA30u;
label_25fa30:
    // 0x25fa30: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25fa30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25fa34:
    // 0x25fa34: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25fa34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25fa38:
    // 0x25fa38: 0xc048f92  jal         func_123E48
label_25fa3c:
    if (ctx->pc == 0x25FA3Cu) {
        ctx->pc = 0x25FA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA38u;
        // 0x25fa3c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FA40u;
        goto label_25fa40;
    }
    ctx->pc = 0x25FA38u;
    SET_GPR_U32(ctx, 31, 0x25FA40u);
    ctx->pc = 0x25FA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA38u;
    // 0x25fa3c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x123E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x123E48u, 0x25FA38u, 0x25FA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA40u;
label_25fa40:
    // 0x25fa40: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x25fa40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_25fa44:
    // 0x25fa44: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25fa44u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25fa48:
    // 0x25fa48: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x25fa48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25fa4c:
    // 0x25fa4c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25fa4cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25fa50:
    // 0x25fa50: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25fa50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25fa54:
    // 0x25fa54: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25fa54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25fa58:
    // 0x25fa58: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25fa58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25fa5c:
    // 0x25fa5c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25fa5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25fa60:
    // 0x25fa60: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25fa60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25fa64:
    // 0x25fa64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25fa68:
    // 0x25fa68: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25fa68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25fa6c:
    // 0x25fa6c: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25fa6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25fa70:
    // 0x25fa70: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x25fa70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_25fa74:
    // 0x25fa74: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x25fa74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_25fa78:
    // 0x25fa78: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x25fa78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_25fa7c:
    // 0x25fa7c: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25fa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25fa80:
    // 0x25fa80: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x25fa80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_25fa84:
    // 0x25fa84: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25fa84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25fa88:
    // 0x25fa88: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25fa88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25fa8c:
    // 0x25fa8c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25fa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25fa90:
    // 0x25fa90: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25fa90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25fa94:
    // 0x25fa94: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x25fa94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_25fa98:
    // 0x25fa98: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25fa98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25fa9c:
    // 0x25fa9c: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x25fa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_25faa0:
    // 0x25faa0: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_25faa4:
    if (ctx->pc == 0x25FAA4u) {
        ctx->pc = 0x25FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAA0u;
        // 0x25faa4: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FAA8u;
        goto label_25faa8;
    }
    ctx->pc = 0x25FAA0u;
    {
        const bool branch_taken_0x25faa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25FAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAA0u;
        // 0x25faa4: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25faa0) {
            ctx->pc = 0x25F924u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f924;
        }
    }
    ctx->pc = 0x25FAA8u;
label_25faa8:
    // 0x25faa8: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x25faa8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_25faac:
    // 0x25faac: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25fab0:
    if (ctx->pc == 0x25FAB0u) {
        ctx->pc = 0x25FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAACu;
        // 0x25fab0: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FAB4u;
        goto label_25fab4;
    }
    ctx->pc = 0x25FAACu;
    {
        const bool branch_taken_0x25faac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAACu;
        // 0x25fab0: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25faac) {
            ctx->pc = 0x25FAC0u;
            goto label_25fac0;
        }
    }
    ctx->pc = 0x25FAB4u;
label_25fab4:
    // 0x25fab4: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25fab4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25fab8:
    // 0x25fab8: 0xc0a24a5  jal         func_289294
label_25fabc:
    if (ctx->pc == 0x25FABCu) {
        ctx->pc = 0x25FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAB8u;
        // 0x25fabc: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FAC0u;
        goto label_25fac0;
    }
    ctx->pc = 0x25FAB8u;
    SET_GPR_U32(ctx, 31, 0x25FAC0u);
    ctx->pc = 0x25FABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FAB8u;
    // 0x25fabc: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25FAB8u, 0x25FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FAC0u;
label_25fac0:
    // 0x25fac0: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x25fac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_25fac4:
    // 0x25fac4: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_25fac8:
    if (ctx->pc == 0x25FAC8u) {
        ctx->pc = 0x25FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAC4u;
        // 0x25fac8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FACCu;
        goto label_25facc;
    }
    ctx->pc = 0x25FAC4u;
    {
        const bool branch_taken_0x25fac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAC4u;
        // 0x25fac8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fac4) {
            ctx->pc = 0x25F928u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f928;
        }
    }
    ctx->pc = 0x25FACCu;
label_25facc:
    // 0x25facc: 0xc056dd2  jal         func_15B748
label_25fad0:
    if (ctx->pc == 0x25FAD0u) {
        ctx->pc = 0x25FAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FACCu;
        // 0x25fad0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FAD4u;
        goto label_25fad4;
    }
    ctx->pc = 0x25FACCu;
    SET_GPR_U32(ctx, 31, 0x25FAD4u);
    ctx->pc = 0x25FAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FACCu;
    // 0x25fad0: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25FACCu, 0x25FAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FAD4u;
label_25fad4:
    // 0x25fad4: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_25fad8:
    if (ctx->pc == 0x25FAD8u) {
        ctx->pc = 0x25FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAD4u;
        // 0x25fad8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FADCu;
        goto label_25fadc;
    }
    ctx->pc = 0x25FAD4u;
    {
        const bool branch_taken_0x25fad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAD4u;
        // 0x25fad8: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fad4) {
            ctx->pc = 0x25F928u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f928;
        }
    }
    ctx->pc = 0x25FADCu;
label_25fadc:
    // 0x25fadc: 0xc08fb20  jal         func_23EC80
label_25fae0:
    if (ctx->pc == 0x25FAE0u) {
        ctx->pc = 0x25FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FADCu;
        // 0x25fae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FAE4u;
        goto label_25fae4;
    }
    ctx->pc = 0x25FADCu;
    SET_GPR_U32(ctx, 31, 0x25FAE4u);
    ctx->pc = 0x25FAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FADCu;
    // 0x25fae0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x25FADCu, 0x25FAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FAE4u;
label_25fae4:
    // 0x25fae4: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x25fae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_25fae8:
    // 0x25fae8: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_25faec:
    if (ctx->pc == 0x25FAECu) {
        ctx->pc = 0x25FAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FAE8u;
        // 0x25faec: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FAF0u;
        goto label_25faf0;
    }
    ctx->pc = 0x25FAE8u;
    {
        const bool branch_taken_0x25fae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25fae8) {
            ctx->pc = 0x25FAECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25FAE8u;
            // 0x25faec: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25F4C8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25f4c8;
        }
    }
    ctx->pc = 0x25FAF0u;
label_25faf0:
    // 0x25faf0: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x25faf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_25faf4:
    // 0x25faf4: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x25faf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_25faf8:
    // 0x25faf8: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x25faf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_25fafc:
    // 0x25fafc: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x25fafcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_25fb00:
    // 0x25fb00: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x25fb00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_25fb04:
    // 0x25fb04: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x25fb04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_25fb08:
    // 0x25fb08: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x25fb08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_25fb0c:
    // 0x25fb0c: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x25fb0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_25fb10:
    // 0x25fb10: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x25fb10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_25fb14:
    // 0x25fb14: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x25fb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_25fb18:
    // 0x25fb18: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25fb18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_25fb1c:
    // 0x25fb1c: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25fb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_25fb20:
    // 0x25fb20: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25fb20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_25fb24:
    // 0x25fb24: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25fb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_25fb28:
    // 0x25fb28: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25fb28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_25fb2c:
    // 0x25fb2c: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25fb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_25fb30:
    // 0x25fb30: 0x3e00008  jr          $ra
label_25fb34:
    if (ctx->pc == 0x25FB34u) {
        ctx->pc = 0x25FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB30u;
        // 0x25fb34: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25FB38u;
        goto label_fallthrough_0x25fb30;
    }
    ctx->pc = 0x25FB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FB30u;
        // 0x25fb34: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25fb30:
    ctx->pc = 0x25FB38u;
}
