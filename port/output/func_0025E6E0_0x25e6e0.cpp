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

// Function: func_0025E6E0
// Address: 0x25e6e0 - 0x25eda8
void func_0025E6E0_0x25e6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025E6E0_0x25e6e0");
#endif

    switch (ctx->pc) {
        case 0x25e6e0u: goto label_25e6e0;
        case 0x25e6e4u: goto label_25e6e4;
        case 0x25e6e8u: goto label_25e6e8;
        case 0x25e6ecu: goto label_25e6ec;
        case 0x25e6f0u: goto label_25e6f0;
        case 0x25e6f4u: goto label_25e6f4;
        case 0x25e6f8u: goto label_25e6f8;
        case 0x25e6fcu: goto label_25e6fc;
        case 0x25e700u: goto label_25e700;
        case 0x25e704u: goto label_25e704;
        case 0x25e708u: goto label_25e708;
        case 0x25e70cu: goto label_25e70c;
        case 0x25e710u: goto label_25e710;
        case 0x25e714u: goto label_25e714;
        case 0x25e718u: goto label_25e718;
        case 0x25e71cu: goto label_25e71c;
        case 0x25e720u: goto label_25e720;
        case 0x25e724u: goto label_25e724;
        case 0x25e728u: goto label_25e728;
        case 0x25e72cu: goto label_25e72c;
        case 0x25e730u: goto label_25e730;
        case 0x25e734u: goto label_25e734;
        case 0x25e738u: goto label_25e738;
        case 0x25e73cu: goto label_25e73c;
        case 0x25e740u: goto label_25e740;
        case 0x25e744u: goto label_25e744;
        case 0x25e748u: goto label_25e748;
        case 0x25e74cu: goto label_25e74c;
        case 0x25e750u: goto label_25e750;
        case 0x25e754u: goto label_25e754;
        case 0x25e758u: goto label_25e758;
        case 0x25e75cu: goto label_25e75c;
        case 0x25e760u: goto label_25e760;
        case 0x25e764u: goto label_25e764;
        case 0x25e768u: goto label_25e768;
        case 0x25e76cu: goto label_25e76c;
        case 0x25e770u: goto label_25e770;
        case 0x25e774u: goto label_25e774;
        case 0x25e778u: goto label_25e778;
        case 0x25e77cu: goto label_25e77c;
        case 0x25e780u: goto label_25e780;
        case 0x25e784u: goto label_25e784;
        case 0x25e788u: goto label_25e788;
        case 0x25e78cu: goto label_25e78c;
        case 0x25e790u: goto label_25e790;
        case 0x25e794u: goto label_25e794;
        case 0x25e798u: goto label_25e798;
        case 0x25e79cu: goto label_25e79c;
        case 0x25e7a0u: goto label_25e7a0;
        case 0x25e7a4u: goto label_25e7a4;
        case 0x25e7a8u: goto label_25e7a8;
        case 0x25e7acu: goto label_25e7ac;
        case 0x25e7b0u: goto label_25e7b0;
        case 0x25e7b4u: goto label_25e7b4;
        case 0x25e7b8u: goto label_25e7b8;
        case 0x25e7bcu: goto label_25e7bc;
        case 0x25e7c0u: goto label_25e7c0;
        case 0x25e7c4u: goto label_25e7c4;
        case 0x25e7c8u: goto label_25e7c8;
        case 0x25e7ccu: goto label_25e7cc;
        case 0x25e7d0u: goto label_25e7d0;
        case 0x25e7d4u: goto label_25e7d4;
        case 0x25e7d8u: goto label_25e7d8;
        case 0x25e7dcu: goto label_25e7dc;
        case 0x25e7e0u: goto label_25e7e0;
        case 0x25e7e4u: goto label_25e7e4;
        case 0x25e7e8u: goto label_25e7e8;
        case 0x25e7ecu: goto label_25e7ec;
        case 0x25e7f0u: goto label_25e7f0;
        case 0x25e7f4u: goto label_25e7f4;
        case 0x25e7f8u: goto label_25e7f8;
        case 0x25e7fcu: goto label_25e7fc;
        case 0x25e800u: goto label_25e800;
        case 0x25e804u: goto label_25e804;
        case 0x25e808u: goto label_25e808;
        case 0x25e80cu: goto label_25e80c;
        case 0x25e810u: goto label_25e810;
        case 0x25e814u: goto label_25e814;
        case 0x25e818u: goto label_25e818;
        case 0x25e81cu: goto label_25e81c;
        case 0x25e820u: goto label_25e820;
        case 0x25e824u: goto label_25e824;
        case 0x25e828u: goto label_25e828;
        case 0x25e82cu: goto label_25e82c;
        case 0x25e830u: goto label_25e830;
        case 0x25e834u: goto label_25e834;
        case 0x25e838u: goto label_25e838;
        case 0x25e83cu: goto label_25e83c;
        case 0x25e840u: goto label_25e840;
        case 0x25e844u: goto label_25e844;
        case 0x25e848u: goto label_25e848;
        case 0x25e84cu: goto label_25e84c;
        case 0x25e850u: goto label_25e850;
        case 0x25e854u: goto label_25e854;
        case 0x25e858u: goto label_25e858;
        case 0x25e85cu: goto label_25e85c;
        case 0x25e860u: goto label_25e860;
        case 0x25e864u: goto label_25e864;
        case 0x25e868u: goto label_25e868;
        case 0x25e86cu: goto label_25e86c;
        case 0x25e870u: goto label_25e870;
        case 0x25e874u: goto label_25e874;
        case 0x25e878u: goto label_25e878;
        case 0x25e87cu: goto label_25e87c;
        case 0x25e880u: goto label_25e880;
        case 0x25e884u: goto label_25e884;
        case 0x25e888u: goto label_25e888;
        case 0x25e88cu: goto label_25e88c;
        case 0x25e890u: goto label_25e890;
        case 0x25e894u: goto label_25e894;
        case 0x25e898u: goto label_25e898;
        case 0x25e89cu: goto label_25e89c;
        case 0x25e8a0u: goto label_25e8a0;
        case 0x25e8a4u: goto label_25e8a4;
        case 0x25e8a8u: goto label_25e8a8;
        case 0x25e8acu: goto label_25e8ac;
        case 0x25e8b0u: goto label_25e8b0;
        case 0x25e8b4u: goto label_25e8b4;
        case 0x25e8b8u: goto label_25e8b8;
        case 0x25e8bcu: goto label_25e8bc;
        case 0x25e8c0u: goto label_25e8c0;
        case 0x25e8c4u: goto label_25e8c4;
        case 0x25e8c8u: goto label_25e8c8;
        case 0x25e8ccu: goto label_25e8cc;
        case 0x25e8d0u: goto label_25e8d0;
        case 0x25e8d4u: goto label_25e8d4;
        case 0x25e8d8u: goto label_25e8d8;
        case 0x25e8dcu: goto label_25e8dc;
        case 0x25e8e0u: goto label_25e8e0;
        case 0x25e8e4u: goto label_25e8e4;
        case 0x25e8e8u: goto label_25e8e8;
        case 0x25e8ecu: goto label_25e8ec;
        case 0x25e8f0u: goto label_25e8f0;
        case 0x25e8f4u: goto label_25e8f4;
        case 0x25e8f8u: goto label_25e8f8;
        case 0x25e8fcu: goto label_25e8fc;
        case 0x25e900u: goto label_25e900;
        case 0x25e904u: goto label_25e904;
        case 0x25e908u: goto label_25e908;
        case 0x25e90cu: goto label_25e90c;
        case 0x25e910u: goto label_25e910;
        case 0x25e914u: goto label_25e914;
        case 0x25e918u: goto label_25e918;
        case 0x25e91cu: goto label_25e91c;
        case 0x25e920u: goto label_25e920;
        case 0x25e924u: goto label_25e924;
        case 0x25e928u: goto label_25e928;
        case 0x25e92cu: goto label_25e92c;
        case 0x25e930u: goto label_25e930;
        case 0x25e934u: goto label_25e934;
        case 0x25e938u: goto label_25e938;
        case 0x25e93cu: goto label_25e93c;
        case 0x25e940u: goto label_25e940;
        case 0x25e944u: goto label_25e944;
        case 0x25e948u: goto label_25e948;
        case 0x25e94cu: goto label_25e94c;
        case 0x25e950u: goto label_25e950;
        case 0x25e954u: goto label_25e954;
        case 0x25e958u: goto label_25e958;
        case 0x25e95cu: goto label_25e95c;
        case 0x25e960u: goto label_25e960;
        case 0x25e964u: goto label_25e964;
        case 0x25e968u: goto label_25e968;
        case 0x25e96cu: goto label_25e96c;
        case 0x25e970u: goto label_25e970;
        case 0x25e974u: goto label_25e974;
        case 0x25e978u: goto label_25e978;
        case 0x25e97cu: goto label_25e97c;
        case 0x25e980u: goto label_25e980;
        case 0x25e984u: goto label_25e984;
        case 0x25e988u: goto label_25e988;
        case 0x25e98cu: goto label_25e98c;
        case 0x25e990u: goto label_25e990;
        case 0x25e994u: goto label_25e994;
        case 0x25e998u: goto label_25e998;
        case 0x25e99cu: goto label_25e99c;
        case 0x25e9a0u: goto label_25e9a0;
        case 0x25e9a4u: goto label_25e9a4;
        case 0x25e9a8u: goto label_25e9a8;
        case 0x25e9acu: goto label_25e9ac;
        case 0x25e9b0u: goto label_25e9b0;
        case 0x25e9b4u: goto label_25e9b4;
        case 0x25e9b8u: goto label_25e9b8;
        case 0x25e9bcu: goto label_25e9bc;
        case 0x25e9c0u: goto label_25e9c0;
        case 0x25e9c4u: goto label_25e9c4;
        case 0x25e9c8u: goto label_25e9c8;
        case 0x25e9ccu: goto label_25e9cc;
        case 0x25e9d0u: goto label_25e9d0;
        case 0x25e9d4u: goto label_25e9d4;
        case 0x25e9d8u: goto label_25e9d8;
        case 0x25e9dcu: goto label_25e9dc;
        case 0x25e9e0u: goto label_25e9e0;
        case 0x25e9e4u: goto label_25e9e4;
        case 0x25e9e8u: goto label_25e9e8;
        case 0x25e9ecu: goto label_25e9ec;
        case 0x25e9f0u: goto label_25e9f0;
        case 0x25e9f4u: goto label_25e9f4;
        case 0x25e9f8u: goto label_25e9f8;
        case 0x25e9fcu: goto label_25e9fc;
        case 0x25ea00u: goto label_25ea00;
        case 0x25ea04u: goto label_25ea04;
        case 0x25ea08u: goto label_25ea08;
        case 0x25ea0cu: goto label_25ea0c;
        case 0x25ea10u: goto label_25ea10;
        case 0x25ea14u: goto label_25ea14;
        case 0x25ea18u: goto label_25ea18;
        case 0x25ea1cu: goto label_25ea1c;
        case 0x25ea20u: goto label_25ea20;
        case 0x25ea24u: goto label_25ea24;
        case 0x25ea28u: goto label_25ea28;
        case 0x25ea2cu: goto label_25ea2c;
        case 0x25ea30u: goto label_25ea30;
        case 0x25ea34u: goto label_25ea34;
        case 0x25ea38u: goto label_25ea38;
        case 0x25ea3cu: goto label_25ea3c;
        case 0x25ea40u: goto label_25ea40;
        case 0x25ea44u: goto label_25ea44;
        case 0x25ea48u: goto label_25ea48;
        case 0x25ea4cu: goto label_25ea4c;
        case 0x25ea50u: goto label_25ea50;
        case 0x25ea54u: goto label_25ea54;
        case 0x25ea58u: goto label_25ea58;
        case 0x25ea5cu: goto label_25ea5c;
        case 0x25ea60u: goto label_25ea60;
        case 0x25ea64u: goto label_25ea64;
        case 0x25ea68u: goto label_25ea68;
        case 0x25ea6cu: goto label_25ea6c;
        case 0x25ea70u: goto label_25ea70;
        case 0x25ea74u: goto label_25ea74;
        case 0x25ea78u: goto label_25ea78;
        case 0x25ea7cu: goto label_25ea7c;
        case 0x25ea80u: goto label_25ea80;
        case 0x25ea84u: goto label_25ea84;
        case 0x25ea88u: goto label_25ea88;
        case 0x25ea8cu: goto label_25ea8c;
        case 0x25ea90u: goto label_25ea90;
        case 0x25ea94u: goto label_25ea94;
        case 0x25ea98u: goto label_25ea98;
        case 0x25ea9cu: goto label_25ea9c;
        case 0x25eaa0u: goto label_25eaa0;
        case 0x25eaa4u: goto label_25eaa4;
        case 0x25eaa8u: goto label_25eaa8;
        case 0x25eaacu: goto label_25eaac;
        case 0x25eab0u: goto label_25eab0;
        case 0x25eab4u: goto label_25eab4;
        case 0x25eab8u: goto label_25eab8;
        case 0x25eabcu: goto label_25eabc;
        case 0x25eac0u: goto label_25eac0;
        case 0x25eac4u: goto label_25eac4;
        case 0x25eac8u: goto label_25eac8;
        case 0x25eaccu: goto label_25eacc;
        case 0x25ead0u: goto label_25ead0;
        case 0x25ead4u: goto label_25ead4;
        case 0x25ead8u: goto label_25ead8;
        case 0x25eadcu: goto label_25eadc;
        case 0x25eae0u: goto label_25eae0;
        case 0x25eae4u: goto label_25eae4;
        case 0x25eae8u: goto label_25eae8;
        case 0x25eaecu: goto label_25eaec;
        case 0x25eaf0u: goto label_25eaf0;
        case 0x25eaf4u: goto label_25eaf4;
        case 0x25eaf8u: goto label_25eaf8;
        case 0x25eafcu: goto label_25eafc;
        case 0x25eb00u: goto label_25eb00;
        case 0x25eb04u: goto label_25eb04;
        case 0x25eb08u: goto label_25eb08;
        case 0x25eb0cu: goto label_25eb0c;
        case 0x25eb10u: goto label_25eb10;
        case 0x25eb14u: goto label_25eb14;
        case 0x25eb18u: goto label_25eb18;
        case 0x25eb1cu: goto label_25eb1c;
        case 0x25eb20u: goto label_25eb20;
        case 0x25eb24u: goto label_25eb24;
        case 0x25eb28u: goto label_25eb28;
        case 0x25eb2cu: goto label_25eb2c;
        case 0x25eb30u: goto label_25eb30;
        case 0x25eb34u: goto label_25eb34;
        case 0x25eb38u: goto label_25eb38;
        case 0x25eb3cu: goto label_25eb3c;
        case 0x25eb40u: goto label_25eb40;
        case 0x25eb44u: goto label_25eb44;
        case 0x25eb48u: goto label_25eb48;
        case 0x25eb4cu: goto label_25eb4c;
        case 0x25eb50u: goto label_25eb50;
        case 0x25eb54u: goto label_25eb54;
        case 0x25eb58u: goto label_25eb58;
        case 0x25eb5cu: goto label_25eb5c;
        case 0x25eb60u: goto label_25eb60;
        case 0x25eb64u: goto label_25eb64;
        case 0x25eb68u: goto label_25eb68;
        case 0x25eb6cu: goto label_25eb6c;
        case 0x25eb70u: goto label_25eb70;
        case 0x25eb74u: goto label_25eb74;
        case 0x25eb78u: goto label_25eb78;
        case 0x25eb7cu: goto label_25eb7c;
        case 0x25eb80u: goto label_25eb80;
        case 0x25eb84u: goto label_25eb84;
        case 0x25eb88u: goto label_25eb88;
        case 0x25eb8cu: goto label_25eb8c;
        case 0x25eb90u: goto label_25eb90;
        case 0x25eb94u: goto label_25eb94;
        case 0x25eb98u: goto label_25eb98;
        case 0x25eb9cu: goto label_25eb9c;
        case 0x25eba0u: goto label_25eba0;
        case 0x25eba4u: goto label_25eba4;
        case 0x25eba8u: goto label_25eba8;
        case 0x25ebacu: goto label_25ebac;
        case 0x25ebb0u: goto label_25ebb0;
        case 0x25ebb4u: goto label_25ebb4;
        case 0x25ebb8u: goto label_25ebb8;
        case 0x25ebbcu: goto label_25ebbc;
        case 0x25ebc0u: goto label_25ebc0;
        case 0x25ebc4u: goto label_25ebc4;
        case 0x25ebc8u: goto label_25ebc8;
        case 0x25ebccu: goto label_25ebcc;
        case 0x25ebd0u: goto label_25ebd0;
        case 0x25ebd4u: goto label_25ebd4;
        case 0x25ebd8u: goto label_25ebd8;
        case 0x25ebdcu: goto label_25ebdc;
        case 0x25ebe0u: goto label_25ebe0;
        case 0x25ebe4u: goto label_25ebe4;
        case 0x25ebe8u: goto label_25ebe8;
        case 0x25ebecu: goto label_25ebec;
        case 0x25ebf0u: goto label_25ebf0;
        case 0x25ebf4u: goto label_25ebf4;
        case 0x25ebf8u: goto label_25ebf8;
        case 0x25ebfcu: goto label_25ebfc;
        case 0x25ec00u: goto label_25ec00;
        case 0x25ec04u: goto label_25ec04;
        case 0x25ec08u: goto label_25ec08;
        case 0x25ec0cu: goto label_25ec0c;
        case 0x25ec10u: goto label_25ec10;
        case 0x25ec14u: goto label_25ec14;
        case 0x25ec18u: goto label_25ec18;
        case 0x25ec1cu: goto label_25ec1c;
        case 0x25ec20u: goto label_25ec20;
        case 0x25ec24u: goto label_25ec24;
        case 0x25ec28u: goto label_25ec28;
        case 0x25ec2cu: goto label_25ec2c;
        case 0x25ec30u: goto label_25ec30;
        case 0x25ec34u: goto label_25ec34;
        case 0x25ec38u: goto label_25ec38;
        case 0x25ec3cu: goto label_25ec3c;
        case 0x25ec40u: goto label_25ec40;
        case 0x25ec44u: goto label_25ec44;
        case 0x25ec48u: goto label_25ec48;
        case 0x25ec4cu: goto label_25ec4c;
        case 0x25ec50u: goto label_25ec50;
        case 0x25ec54u: goto label_25ec54;
        case 0x25ec58u: goto label_25ec58;
        case 0x25ec5cu: goto label_25ec5c;
        case 0x25ec60u: goto label_25ec60;
        case 0x25ec64u: goto label_25ec64;
        case 0x25ec68u: goto label_25ec68;
        case 0x25ec6cu: goto label_25ec6c;
        case 0x25ec70u: goto label_25ec70;
        case 0x25ec74u: goto label_25ec74;
        case 0x25ec78u: goto label_25ec78;
        case 0x25ec7cu: goto label_25ec7c;
        case 0x25ec80u: goto label_25ec80;
        case 0x25ec84u: goto label_25ec84;
        case 0x25ec88u: goto label_25ec88;
        case 0x25ec8cu: goto label_25ec8c;
        case 0x25ec90u: goto label_25ec90;
        case 0x25ec94u: goto label_25ec94;
        case 0x25ec98u: goto label_25ec98;
        case 0x25ec9cu: goto label_25ec9c;
        case 0x25eca0u: goto label_25eca0;
        case 0x25eca4u: goto label_25eca4;
        case 0x25eca8u: goto label_25eca8;
        case 0x25ecacu: goto label_25ecac;
        case 0x25ecb0u: goto label_25ecb0;
        case 0x25ecb4u: goto label_25ecb4;
        case 0x25ecb8u: goto label_25ecb8;
        case 0x25ecbcu: goto label_25ecbc;
        case 0x25ecc0u: goto label_25ecc0;
        case 0x25ecc4u: goto label_25ecc4;
        case 0x25ecc8u: goto label_25ecc8;
        case 0x25ecccu: goto label_25eccc;
        case 0x25ecd0u: goto label_25ecd0;
        case 0x25ecd4u: goto label_25ecd4;
        case 0x25ecd8u: goto label_25ecd8;
        case 0x25ecdcu: goto label_25ecdc;
        case 0x25ece0u: goto label_25ece0;
        case 0x25ece4u: goto label_25ece4;
        case 0x25ece8u: goto label_25ece8;
        case 0x25ececu: goto label_25ecec;
        case 0x25ecf0u: goto label_25ecf0;
        case 0x25ecf4u: goto label_25ecf4;
        case 0x25ecf8u: goto label_25ecf8;
        case 0x25ecfcu: goto label_25ecfc;
        case 0x25ed00u: goto label_25ed00;
        case 0x25ed04u: goto label_25ed04;
        case 0x25ed08u: goto label_25ed08;
        case 0x25ed0cu: goto label_25ed0c;
        case 0x25ed10u: goto label_25ed10;
        case 0x25ed14u: goto label_25ed14;
        case 0x25ed18u: goto label_25ed18;
        case 0x25ed1cu: goto label_25ed1c;
        case 0x25ed20u: goto label_25ed20;
        case 0x25ed24u: goto label_25ed24;
        case 0x25ed28u: goto label_25ed28;
        case 0x25ed2cu: goto label_25ed2c;
        case 0x25ed30u: goto label_25ed30;
        case 0x25ed34u: goto label_25ed34;
        case 0x25ed38u: goto label_25ed38;
        case 0x25ed3cu: goto label_25ed3c;
        case 0x25ed40u: goto label_25ed40;
        case 0x25ed44u: goto label_25ed44;
        case 0x25ed48u: goto label_25ed48;
        case 0x25ed4cu: goto label_25ed4c;
        case 0x25ed50u: goto label_25ed50;
        case 0x25ed54u: goto label_25ed54;
        case 0x25ed58u: goto label_25ed58;
        case 0x25ed5cu: goto label_25ed5c;
        case 0x25ed60u: goto label_25ed60;
        case 0x25ed64u: goto label_25ed64;
        case 0x25ed68u: goto label_25ed68;
        case 0x25ed6cu: goto label_25ed6c;
        case 0x25ed70u: goto label_25ed70;
        case 0x25ed74u: goto label_25ed74;
        case 0x25ed78u: goto label_25ed78;
        case 0x25ed7cu: goto label_25ed7c;
        case 0x25ed80u: goto label_25ed80;
        case 0x25ed84u: goto label_25ed84;
        case 0x25ed88u: goto label_25ed88;
        case 0x25ed8cu: goto label_25ed8c;
        case 0x25ed90u: goto label_25ed90;
        case 0x25ed94u: goto label_25ed94;
        case 0x25ed98u: goto label_25ed98;
        case 0x25ed9cu: goto label_25ed9c;
        case 0x25eda0u: goto label_25eda0;
        case 0x25eda4u: goto label_25eda4;
        default: break;
    }

    ctx->pc = 0x25e6e0u;

label_25e6e0:
    // 0x25e6e0: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x25e6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_25e6e4:
    // 0x25e6e4: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x25e6e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_25e6e8:
    // 0x25e6e8: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x25e6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_25e6ec:
    // 0x25e6ec: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x25e6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_25e6f0:
    // 0x25e6f0: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x25e6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_25e6f4:
    // 0x25e6f4: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x25e6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_25e6f8:
    // 0x25e6f8: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x25e6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_25e6fc:
    // 0x25e6fc: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x25e6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_25e700:
    // 0x25e700: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x25e700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_25e704:
    // 0x25e704: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x25e704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_25e708:
    // 0x25e708: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25e708u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_25e70c:
    // 0x25e70c: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25e70cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_25e710:
    // 0x25e710: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25e710u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_25e714:
    // 0x25e714: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25e714u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_25e718:
    // 0x25e718: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25e718u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_25e71c:
    // 0x25e71c: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25e71cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_25e720:
    // 0x25e720: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x25e720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_25e724:
    // 0x25e724: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x25e724u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25e728:
    // 0x25e728: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_25e72c:
    if (ctx->pc == 0x25E72Cu) {
        ctx->pc = 0x25E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E728u;
        // 0x25e72c: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E730u;
        goto label_25e730;
    }
    ctx->pc = 0x25E728u;
    {
        const bool branch_taken_0x25e728 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E728u;
        // 0x25e72c: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e728) {
            ctx->pc = 0x25ED60u;
            goto label_25ed60;
        }
    }
    ctx->pc = 0x25E730u;
label_25e730:
    // 0x25e730: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x25e730u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_25e734:
    // 0x25e734: 0x0  nop
    ctx->pc = 0x25e734u;
    // NOP
label_25e738:
    // 0x25e738: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x25e738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_25e73c:
    // 0x25e73c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25e73cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25e740:
    // 0x25e740: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x25e740u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_25e744:
    // 0x25e744: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x25e744u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_25e748:
    // 0x25e748: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x25e748u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25e74c:
    // 0x25e74c: 0xc08e210  jal         func_238840
label_25e750:
    if (ctx->pc == 0x25E750u) {
        ctx->pc = 0x25E750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E74Cu;
        // 0x25e750: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E754u;
        goto label_25e754;
    }
    ctx->pc = 0x25E74Cu;
    SET_GPR_U32(ctx, 31, 0x25E754u);
    ctx->pc = 0x25E750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E74Cu;
    // 0x25e750: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x25E74Cu, 0x25E754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E754u;
label_25e754:
    // 0x25e754: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25e754u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e758:
    // 0x25e758: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x25e758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_25e75c:
    // 0x25e75c: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_25e760:
    if (ctx->pc == 0x25E760u) {
        ctx->pc = 0x25E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E75Cu;
        // 0x25e760: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E764u;
        goto label_25e764;
    }
    ctx->pc = 0x25E75Cu;
    {
        const bool branch_taken_0x25e75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E75Cu;
        // 0x25e760: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e75c) {
            ctx->pc = 0x25ED58u;
            goto label_25ed58;
        }
    }
    ctx->pc = 0x25E764u;
label_25e764:
    // 0x25e764: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25e764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25e768:
    // 0x25e768: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_25e76c:
    if (ctx->pc == 0x25E76Cu) {
        ctx->pc = 0x25E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E768u;
        // 0x25e76c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E770u;
        goto label_25e770;
    }
    ctx->pc = 0x25E768u;
    {
        const bool branch_taken_0x25e768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E768u;
        // 0x25e76c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e768) {
            ctx->pc = 0x25E790u;
            goto label_25e790;
        }
    }
    ctx->pc = 0x25E770u;
label_25e770:
    // 0x25e770: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25e770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e774:
    // 0x25e774: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25e774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25e778:
    // 0x25e778: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25e778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_25e77c:
    // 0x25e77c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x25e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_25e780:
    // 0x25e780: 0x40f809  jalr        $v0
label_25e784:
    if (ctx->pc == 0x25E784u) {
        ctx->pc = 0x25E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E780u;
        // 0x25e784: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E788u;
        goto label_25e788;
    }
    ctx->pc = 0x25E780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25E788u);
        ctx->pc = 0x25E784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E780u;
        // 0x25e784: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25E780u, 0x25E788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25E788u;
label_25e788:
    // 0x25e788: 0x10000173  b           . + 4 + (0x173 << 2)
label_25e78c:
    if (ctx->pc == 0x25E78Cu) {
        ctx->pc = 0x25E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E788u;
        // 0x25e78c: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E790u;
        goto label_25e790;
    }
    ctx->pc = 0x25E788u;
    {
        const bool branch_taken_0x25e788 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E788u;
        // 0x25e78c: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e788) {
            ctx->pc = 0x25ED58u;
            goto label_25ed58;
        }
    }
    ctx->pc = 0x25E790u;
label_25e790:
    // 0x25e790: 0xc08fb18  jal         func_23EC60
label_25e794:
    if (ctx->pc == 0x25E794u) {
        ctx->pc = 0x25E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E790u;
        // 0x25e794: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E798u;
        goto label_25e798;
    }
    ctx->pc = 0x25E790u;
    SET_GPR_U32(ctx, 31, 0x25E798u);
    ctx->pc = 0x25E794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E790u;
    // 0x25e794: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x25E790u, 0x25E798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E798u;
label_25e798:
    // 0x25e798: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25e798u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e79c:
    // 0x25e79c: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_25e7a0:
    if (ctx->pc == 0x25E7A0u) {
        ctx->pc = 0x25E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E79Cu;
        // 0x25e7a0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E7A4u;
        goto label_25e7a4;
    }
    ctx->pc = 0x25E79Cu;
    {
        const bool branch_taken_0x25e79c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E79Cu;
        // 0x25e7a0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e79c) {
            ctx->pc = 0x25ED58u;
            goto label_25ed58;
        }
    }
    ctx->pc = 0x25E7A4u;
label_25e7a4:
    // 0x25e7a4: 0xc08fb1c  jal         func_23EC70
label_25e7a8:
    if (ctx->pc == 0x25E7A8u) {
        ctx->pc = 0x25E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7A4u;
        // 0x25e7a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E7ACu;
        goto label_25e7ac;
    }
    ctx->pc = 0x25E7A4u;
    SET_GPR_U32(ctx, 31, 0x25E7ACu);
    ctx->pc = 0x25E7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7A4u;
    // 0x25e7a8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x25E7A4u, 0x25E7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7ACu;
label_25e7ac:
    // 0x25e7ac: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25e7acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25e7b0:
    // 0x25e7b0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x25e7b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25e7b4:
    // 0x25e7b4: 0x0  nop
    ctx->pc = 0x25e7b4u;
    // NOP
label_25e7b8:
    // 0x25e7b8: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_25e7bc:
    if (ctx->pc == 0x25E7BCu) {
        ctx->pc = 0x25E7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7B8u;
        // 0x25e7bc: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E7C0u;
        goto label_25e7c0;
    }
    ctx->pc = 0x25E7B8u;
    {
        const bool branch_taken_0x25e7b8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x25e7b8) {
            ctx->pc = 0x25E7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E7B8u;
            // 0x25e7bc: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E7D4u;
            goto label_25e7d4;
        }
    }
    ctx->pc = 0x25E7C0u;
label_25e7c0:
    // 0x25e7c0: 0xc04c0ae  jal         func_1302B8
label_25e7c4:
    if (ctx->pc == 0x25E7C4u) {
        ctx->pc = 0x25E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7C0u;
        // 0x25e7c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E7C8u;
        goto label_25e7c8;
    }
    ctx->pc = 0x25E7C0u;
    SET_GPR_U32(ctx, 31, 0x25E7C8u);
    ctx->pc = 0x25E7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7C0u;
    // 0x25e7c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x25E7C0u, 0x25E7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7C8u;
label_25e7c8:
    // 0x25e7c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25e7cc:
    if (ctx->pc == 0x25E7CCu) {
        ctx->pc = 0x25E7D0u;
        goto label_25e7d0;
    }
    ctx->pc = 0x25E7C8u;
    {
        const bool branch_taken_0x25e7c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25e7c8) {
            ctx->pc = 0x25E7E0u;
            goto label_25e7e0;
        }
    }
    ctx->pc = 0x25E7D0u;
label_25e7d0:
    // 0x25e7d0: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x25e7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_25e7d4:
    // 0x25e7d4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25e7d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_25e7d8:
    // 0x25e7d8: 0x1000015e  b           . + 4 + (0x15E << 2)
label_25e7dc:
    if (ctx->pc == 0x25E7DCu) {
        ctx->pc = 0x25E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7D8u;
        // 0x25e7dc: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E7E0u;
        goto label_25e7e0;
    }
    ctx->pc = 0x25E7D8u;
    {
        const bool branch_taken_0x25e7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7D8u;
        // 0x25e7dc: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e7d8) {
            ctx->pc = 0x25ED54u;
            goto label_25ed54;
        }
    }
    ctx->pc = 0x25E7E0u;
label_25e7e0:
    // 0x25e7e0: 0xc048ac0  jal         func_122B00
label_25e7e4:
    if (ctx->pc == 0x25E7E4u) {
        ctx->pc = 0x25E7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7E0u;
        // 0x25e7e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E7E8u;
        goto label_25e7e8;
    }
    ctx->pc = 0x25E7E0u;
    SET_GPR_U32(ctx, 31, 0x25E7E8u);
    ctx->pc = 0x25E7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7E0u;
    // 0x25e7e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x25E7E0u, 0x25E7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7E8u;
label_25e7e8:
    // 0x25e7e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25e7e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e7ec:
    // 0x25e7ec: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_25e7f0:
    if (ctx->pc == 0x25E7F0u) {
        ctx->pc = 0x25E7F4u;
        goto label_25e7f4;
    }
    ctx->pc = 0x25E7ECu;
    {
        const bool branch_taken_0x25e7ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e7ec) {
            ctx->pc = 0x25ED4Cu;
            goto label_25ed4c;
        }
    }
    ctx->pc = 0x25E7F4u;
label_25e7f4:
    // 0x25e7f4: 0xc048cb0  jal         func_1232C0
label_25e7f8:
    if (ctx->pc == 0x25E7F8u) {
        ctx->pc = 0x25E7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7F4u;
        // 0x25e7f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E7FCu;
        goto label_25e7fc;
    }
    ctx->pc = 0x25E7F4u;
    SET_GPR_U32(ctx, 31, 0x25E7FCu);
    ctx->pc = 0x25E7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7F4u;
    // 0x25e7f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1232C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1232C0u, 0x25E7F4u, 0x25E7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E7FCu;
label_25e7fc:
    // 0x25e7fc: 0xc08fb1a  jal         func_23EC68
label_25e800:
    if (ctx->pc == 0x25E800u) {
        ctx->pc = 0x25E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E7FCu;
        // 0x25e800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E804u;
        goto label_25e804;
    }
    ctx->pc = 0x25E7FCu;
    SET_GPR_U32(ctx, 31, 0x25E804u);
    ctx->pc = 0x25E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E7FCu;
    // 0x25e800: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x25E7FCu, 0x25E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E804u;
label_25e804:
    // 0x25e804: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25e804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25e808:
    // 0x25e808: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_25e80c:
    if (ctx->pc == 0x25E80Cu) {
        ctx->pc = 0x25E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E808u;
        // 0x25e80c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E810u;
        goto label_25e810;
    }
    ctx->pc = 0x25E808u;
    {
        const bool branch_taken_0x25e808 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E808u;
        // 0x25e80c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e808) {
            ctx->pc = 0x25E820u;
            goto label_25e820;
        }
    }
    ctx->pc = 0x25E810u;
label_25e810:
    // 0x25e810: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25e810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25e814:
    // 0x25e814: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25e814u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25e818:
    // 0x25e818: 0xc04bb6a  jal         func_12EDA8
label_25e81c:
    if (ctx->pc == 0x25E81Cu) {
        ctx->pc = 0x25E81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E818u;
        // 0x25e81c: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E820u;
        goto label_25e820;
    }
    ctx->pc = 0x25E818u;
    SET_GPR_U32(ctx, 31, 0x25E820u);
    ctx->pc = 0x25E81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E818u;
    // 0x25e81c: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x25E818u, 0x25E820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E820u;
label_25e820:
    // 0x25e820: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_25e824:
    if (ctx->pc == 0x25E824u) {
        ctx->pc = 0x25E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E820u;
        // 0x25e824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E828u;
        goto label_25e828;
    }
    ctx->pc = 0x25E820u;
    {
        const bool branch_taken_0x25e820 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E820u;
        // 0x25e824: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e820) {
            ctx->pc = 0x25E840u;
            goto label_25e840;
        }
    }
    ctx->pc = 0x25E828u;
label_25e828:
    // 0x25e828: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x25e828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_25e82c:
    // 0x25e82c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25e830:
    if (ctx->pc == 0x25E830u) {
        ctx->pc = 0x25E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E82Cu;
        // 0x25e830: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E834u;
        goto label_25e834;
    }
    ctx->pc = 0x25E82Cu;
    {
        const bool branch_taken_0x25e82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E82Cu;
        // 0x25e830: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e82c) {
            ctx->pc = 0x25E844u;
            goto label_25e844;
        }
    }
    ctx->pc = 0x25E834u;
label_25e834:
    // 0x25e834: 0xc04bc76  jal         func_12F1D8
label_25e838:
    if (ctx->pc == 0x25E838u) {
        ctx->pc = 0x25E838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E834u;
        // 0x25e838: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E83Cu;
        goto label_25e83c;
    }
    ctx->pc = 0x25E834u;
    SET_GPR_U32(ctx, 31, 0x25E83Cu);
    ctx->pc = 0x25E838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E834u;
    // 0x25e838: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x25E834u, 0x25E83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E83Cu;
label_25e83c:
    // 0x25e83c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x25e83cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_25e840:
    // 0x25e840: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25e840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25e844:
    // 0x25e844: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x25e844u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_25e848:
    // 0x25e848: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25e848u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_25e84c:
    // 0x25e84c: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x25e84cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25e850:
    // 0x25e850: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25e850u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25e854:
    // 0x25e854: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25e854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25e858:
    // 0x25e858: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x25e858u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25e85c:
    // 0x25e85c: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x25e85cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_25e860:
    // 0x25e860: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x25e860u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_25e864:
    // 0x25e864: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x25e864u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_25e868:
    // 0x25e868: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x25e868u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_25e86c:
    // 0x25e86c: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x25e86cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_25e870:
    // 0x25e870: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25e870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_25e874:
    // 0x25e874: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25e874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25e878:
    // 0x25e878: 0x0  nop
    ctx->pc = 0x25e878u;
    // NOP
label_25e87c:
    // 0x25e87c: 0x0  nop
    ctx->pc = 0x25e87cu;
    // NOP
label_25e880:
    // 0x25e880: 0x0  nop
    ctx->pc = 0x25e880u;
    // NOP
label_25e884:
    // 0x25e884: 0x0  nop
    ctx->pc = 0x25e884u;
    // NOP
label_25e888:
    // 0x25e888: 0x0  nop
    ctx->pc = 0x25e888u;
    // NOP
label_25e88c:
    // 0x25e88c: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_25e890:
    if (ctx->pc == 0x25E890u) {
        ctx->pc = 0x25E890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E88Cu;
        // 0x25e890: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E894u;
        goto label_25e894;
    }
    ctx->pc = 0x25E88Cu;
    {
        const bool branch_taken_0x25e88c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25e88c) {
            ctx->pc = 0x25E890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25E88Cu;
            // 0x25e890: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E878u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_25e878;
        }
    }
    ctx->pc = 0x25E894u;
label_25e894:
    // 0x25e894: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_25e898:
    if (ctx->pc == 0x25E898u) {
        ctx->pc = 0x25E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E894u;
        // 0x25e898: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E89Cu;
        goto label_25e89c;
    }
    ctx->pc = 0x25E894u;
    {
        const bool branch_taken_0x25e894 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E894u;
        // 0x25e898: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e894) {
            ctx->pc = 0x25EB18u;
            goto label_25eb18;
        }
    }
    ctx->pc = 0x25E89Cu;
label_25e89c:
    // 0x25e89c: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x25e89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25e8a0:
    // 0x25e8a0: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_25e8a4:
    if (ctx->pc == 0x25E8A4u) {
        ctx->pc = 0x25E8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8A0u;
        // 0x25e8a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E8A8u;
        goto label_25e8a8;
    }
    ctx->pc = 0x25E8A0u;
    {
        const bool branch_taken_0x25e8a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8A0u;
        // 0x25e8a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e8a0) {
            ctx->pc = 0x25E9B0u;
            goto label_25e9b0;
        }
    }
    ctx->pc = 0x25E8A8u;
label_25e8a8:
    // 0x25e8a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25e8a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25e8ac:
    // 0x25e8ac: 0xc056df8  jal         func_15B7E0
label_25e8b0:
    if (ctx->pc == 0x25E8B0u) {
        ctx->pc = 0x25E8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8ACu;
        // 0x25e8b0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E8B4u;
        goto label_25e8b4;
    }
    ctx->pc = 0x25E8ACu;
    SET_GPR_U32(ctx, 31, 0x25E8B4u);
    ctx->pc = 0x25E8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E8ACu;
    // 0x25e8b0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25E8ACu, 0x25E8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E8B4u;
label_25e8b4:
    // 0x25e8b4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25e8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25e8b8:
    // 0x25e8b8: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_25e8bc:
    if (ctx->pc == 0x25E8BCu) {
        ctx->pc = 0x25E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8B8u;
        // 0x25e8bc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E8C0u;
        goto label_25e8c0;
    }
    ctx->pc = 0x25E8B8u;
    {
        const bool branch_taken_0x25e8b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E8B8u;
        // 0x25e8bc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e8b8) {
            ctx->pc = 0x25ED4Cu;
            goto label_25ed4c;
        }
    }
    ctx->pc = 0x25E8C0u;
label_25e8c0:
    // 0x25e8c0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x25e8c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_25e8c4:
    // 0x25e8c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25e8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25e8c8:
    // 0x25e8c8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25e8c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25e8cc:
    // 0x25e8cc: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x25e8ccu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_25e8d0:
    // 0x25e8d0: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25e8d0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25e8d4:
    // 0x25e8d4: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x25e8d4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_25e8d8:
    // 0x25e8d8: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x25e8d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25e8dc:
    // 0x25e8dc: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25e8dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25e8e0:
    // 0x25e8e0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25e8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25e8e4:
    // 0x25e8e4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e8e8:
    // 0x25e8e8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x25e8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_25e8ec:
    // 0x25e8ec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x25e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25e8f0:
    // 0x25e8f0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25e8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25e8f4:
    // 0x25e8f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25e8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25e8f8:
    // 0x25e8f8: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25e8f8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25e8fc:
    // 0x25e8fc: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25e8fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25e900:
    // 0x25e900: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x25e900u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_25e904:
    // 0x25e904: 0xc04912e  jal         func_1244B8
label_25e908:
    if (ctx->pc == 0x25E908u) {
        ctx->pc = 0x25E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E904u;
        // 0x25e908: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E90Cu;
        goto label_25e90c;
    }
    ctx->pc = 0x25E904u;
    SET_GPR_U32(ctx, 31, 0x25E90Cu);
    ctx->pc = 0x25E908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E904u;
    // 0x25e908: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1244B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B8u, 0x25E904u, 0x25E90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E90Cu;
label_25e90c:
    // 0x25e90c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x25e90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_25e910:
    // 0x25e910: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x25e910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25e914:
    // 0x25e914: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25e914u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25e918:
    // 0x25e918: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25e918u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25e91c:
    // 0x25e91c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25e91cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25e920:
    // 0x25e920: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e920u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e924:
    // 0x25e924: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25e924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25e928:
    // 0x25e928: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25e928u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25e92c:
    // 0x25e92c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25e92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25e930:
    // 0x25e930: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25e930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25e934:
    // 0x25e934: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25e934u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25e938:
    // 0x25e938: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x25e938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_25e93c:
    // 0x25e93c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x25e93cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25e940:
    // 0x25e940: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x25e940u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_25e944:
    // 0x25e944: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25e944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25e948:
    // 0x25e948: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x25e948u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_25e94c:
    // 0x25e94c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25e94cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25e950:
    // 0x25e950: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25e950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25e954:
    // 0x25e954: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25e954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25e958:
    // 0x25e958: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25e958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25e95c:
    // 0x25e95c: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x25e95cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_25e960:
    // 0x25e960: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25e960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25e964:
    // 0x25e964: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x25e964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_25e968:
    // 0x25e968: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_25e96c:
    if (ctx->pc == 0x25E96Cu) {
        ctx->pc = 0x25E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E968u;
        // 0x25e96c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E970u;
        goto label_25e970;
    }
    ctx->pc = 0x25E968u;
    {
        const bool branch_taken_0x25e968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E968u;
        // 0x25e96c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e968) {
            ctx->pc = 0x25E99Cu;
            goto label_25e99c;
        }
    }
    ctx->pc = 0x25E970u;
label_25e970:
    // 0x25e970: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x25e970u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_25e974:
    // 0x25e974: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25e978:
    if (ctx->pc == 0x25E978u) {
        ctx->pc = 0x25E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E974u;
        // 0x25e978: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E97Cu;
        goto label_25e97c;
    }
    ctx->pc = 0x25E974u;
    {
        const bool branch_taken_0x25e974 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E974u;
        // 0x25e978: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e974) {
            ctx->pc = 0x25E988u;
            goto label_25e988;
        }
    }
    ctx->pc = 0x25E97Cu;
label_25e97c:
    // 0x25e97c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25e97cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25e980:
    // 0x25e980: 0xc0a24a5  jal         func_289294
label_25e984:
    if (ctx->pc == 0x25E984u) {
        ctx->pc = 0x25E984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E980u;
        // 0x25e984: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E988u;
        goto label_25e988;
    }
    ctx->pc = 0x25E980u;
    SET_GPR_U32(ctx, 31, 0x25E988u);
    ctx->pc = 0x25E984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E980u;
    // 0x25e984: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25E980u, 0x25E988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E988u;
label_25e988:
    // 0x25e988: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x25e988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_25e98c:
    // 0x25e98c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25e990:
    if (ctx->pc == 0x25E990u) {
        ctx->pc = 0x25E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E98Cu;
        // 0x25e990: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E994u;
        goto label_25e994;
    }
    ctx->pc = 0x25E98Cu;
    {
        const bool branch_taken_0x25e98c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E98Cu;
        // 0x25e990: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e98c) {
            ctx->pc = 0x25E9A0u;
            goto label_25e9a0;
        }
    }
    ctx->pc = 0x25E994u;
label_25e994:
    // 0x25e994: 0xc056dd2  jal         func_15B748
label_25e998:
    if (ctx->pc == 0x25E998u) {
        ctx->pc = 0x25E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E994u;
        // 0x25e998: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E99Cu;
        goto label_25e99c;
    }
    ctx->pc = 0x25E994u;
    SET_GPR_U32(ctx, 31, 0x25E99Cu);
    ctx->pc = 0x25E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E994u;
    // 0x25e998: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25E994u, 0x25E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E99Cu;
label_25e99c:
    // 0x25e99c: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25e9a0:
    // 0x25e9a0: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_25e9a4:
    if (ctx->pc == 0x25E9A4u) {
        ctx->pc = 0x25E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9A0u;
        // 0x25e9a4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E9A8u;
        goto label_25e9a8;
    }
    ctx->pc = 0x25E9A0u;
    {
        const bool branch_taken_0x25e9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25E9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9A0u;
        // 0x25e9a4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9a0) {
            ctx->pc = 0x25E8C0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25e8c0;
        }
    }
    ctx->pc = 0x25E9A8u;
label_25e9a8:
    // 0x25e9a8: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_25e9ac:
    if (ctx->pc == 0x25E9ACu) {
        ctx->pc = 0x25E9B0u;
        goto label_25e9b0;
    }
    ctx->pc = 0x25E9A8u;
    {
        const bool branch_taken_0x25e9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25e9a8) {
            ctx->pc = 0x25ED4Cu;
            goto label_25ed4c;
        }
    }
    ctx->pc = 0x25E9B0u;
label_25e9b0:
    // 0x25e9b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25e9b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25e9b4:
    // 0x25e9b4: 0xc056df8  jal         func_15B7E0
label_25e9b8:
    if (ctx->pc == 0x25E9B8u) {
        ctx->pc = 0x25E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9B4u;
        // 0x25e9b8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E9BCu;
        goto label_25e9bc;
    }
    ctx->pc = 0x25E9B4u;
    SET_GPR_U32(ctx, 31, 0x25E9BCu);
    ctx->pc = 0x25E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E9B4u;
    // 0x25e9b8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25E9B4u, 0x25E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E9BCu;
label_25e9bc:
    // 0x25e9bc: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25e9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25e9c0:
    // 0x25e9c0: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_25e9c4:
    if (ctx->pc == 0x25E9C4u) {
        ctx->pc = 0x25E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9C0u;
        // 0x25e9c4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25E9C8u;
        goto label_25e9c8;
    }
    ctx->pc = 0x25E9C0u;
    {
        const bool branch_taken_0x25e9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9C0u;
        // 0x25e9c4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9c0) {
            ctx->pc = 0x25ED4Cu;
            goto label_25ed4c;
        }
    }
    ctx->pc = 0x25E9C8u;
label_25e9c8:
    // 0x25e9c8: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x25e9c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_25e9cc:
    // 0x25e9cc: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25e9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25e9d0:
    // 0x25e9d0: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x25e9d0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_25e9d4:
    // 0x25e9d4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_25e9d8:
    // 0x25e9d8: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x25e9d8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_25e9dc:
    // 0x25e9dc: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x25e9dcu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25e9e0:
    // 0x25e9e0: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x25e9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25e9e4:
    // 0x25e9e4: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x25e9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25e9e8:
    // 0x25e9e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25e9e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25e9ec:
    // 0x25e9ec: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x25e9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_25e9f0:
    // 0x25e9f0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25e9f4:
    // 0x25e9f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25e9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25e9f8:
    // 0x25e9f8: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x25e9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_25e9fc:
    // 0x25e9fc: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x25e9fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25ea00:
    // 0x25ea00: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25ea00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_25ea04:
    // 0x25ea04: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x25ea04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25ea08:
    // 0x25ea08: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x25ea08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_25ea0c:
    // 0x25ea0c: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25ea0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25ea10:
    // 0x25ea10: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x25ea10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25ea14:
    // 0x25ea14: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25ea14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25ea18:
    // 0x25ea18: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x25ea18u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_25ea1c:
    // 0x25ea1c: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x25ea1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_25ea20:
    // 0x25ea20: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x25ea20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_25ea24:
    // 0x25ea24: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_25ea28:
    if (ctx->pc == 0x25EA28u) {
        ctx->pc = 0x25EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA24u;
        // 0x25ea28: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EA2Cu;
        goto label_25ea2c;
    }
    ctx->pc = 0x25EA24u;
    {
        const bool branch_taken_0x25ea24 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA24u;
        // 0x25ea28: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ea24) {
            ctx->pc = 0x25EA58u;
            goto label_25ea58;
        }
    }
    ctx->pc = 0x25EA2Cu;
label_25ea2c:
    // 0x25ea2c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25ea2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25ea30:
    // 0x25ea30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ea30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25ea34:
    // 0x25ea34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ea34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ea38:
    // 0x25ea38: 0xc04912e  jal         func_1244B8
label_25ea3c:
    if (ctx->pc == 0x25EA3Cu) {
        ctx->pc = 0x25EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA38u;
        // 0x25ea3c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EA40u;
        goto label_25ea40;
    }
    ctx->pc = 0x25EA38u;
    SET_GPR_U32(ctx, 31, 0x25EA40u);
    ctx->pc = 0x25EA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EA38u;
    // 0x25ea3c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1244B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B8u, 0x25EA38u, 0x25EA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EA40u;
label_25ea40:
    // 0x25ea40: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25ea40u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25ea44:
    // 0x25ea44: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25ea44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25ea48:
    // 0x25ea48: 0x2c0f809  jalr        $s6
label_25ea4c:
    if (ctx->pc == 0x25EA4Cu) {
        ctx->pc = 0x25EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA48u;
        // 0x25ea4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EA50u;
        goto label_25ea50;
    }
    ctx->pc = 0x25EA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25EA50u);
        ctx->pc = 0x25EA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA48u;
        // 0x25ea4c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EA48u, 0x25EA50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25EA50u;
label_25ea50:
    // 0x25ea50: 0x10000007  b           . + 4 + (0x7 << 2)
label_25ea54:
    if (ctx->pc == 0x25EA54u) {
        ctx->pc = 0x25EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA50u;
        // 0x25ea54: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EA58u;
        goto label_25ea58;
    }
    ctx->pc = 0x25EA50u;
    {
        const bool branch_taken_0x25ea50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA50u;
        // 0x25ea54: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ea50) {
            ctx->pc = 0x25EA70u;
            goto label_25ea70;
        }
    }
    ctx->pc = 0x25EA58u;
label_25ea58:
    // 0x25ea58: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25ea58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25ea5c:
    // 0x25ea5c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ea5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ea60:
    // 0x25ea60: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25ea60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25ea64:
    // 0x25ea64: 0xc04912e  jal         func_1244B8
label_25ea68:
    if (ctx->pc == 0x25EA68u) {
        ctx->pc = 0x25EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA64u;
        // 0x25ea68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EA6Cu;
        goto label_25ea6c;
    }
    ctx->pc = 0x25EA64u;
    SET_GPR_U32(ctx, 31, 0x25EA6Cu);
    ctx->pc = 0x25EA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EA64u;
    // 0x25ea68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1244B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B8u, 0x25EA64u, 0x25EA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EA6Cu;
label_25ea6c:
    // 0x25ea6c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x25ea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_25ea70:
    // 0x25ea70: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25ea70u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25ea74:
    // 0x25ea74: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x25ea74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25ea78:
    // 0x25ea78: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25ea78u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25ea7c:
    // 0x25ea7c: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25ea7cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25ea80:
    // 0x25ea80: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25ea80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25ea84:
    // 0x25ea84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25ea84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25ea88:
    // 0x25ea88: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25ea88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25ea8c:
    // 0x25ea8c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25ea8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25ea90:
    // 0x25ea90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25ea90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25ea94:
    // 0x25ea94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25ea98:
    // 0x25ea98: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25ea98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25ea9c:
    // 0x25ea9c: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x25ea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_25eaa0:
    // 0x25eaa0: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x25eaa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_25eaa4:
    // 0x25eaa4: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x25eaa4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25eaa8:
    // 0x25eaa8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25eaa8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25eaac:
    // 0x25eaac: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x25eaacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_25eab0:
    // 0x25eab0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25eab0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25eab4:
    // 0x25eab4: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25eab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25eab8:
    // 0x25eab8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25eab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25eabc:
    // 0x25eabc: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25eabcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25eac0:
    // 0x25eac0: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x25eac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_25eac4:
    // 0x25eac4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25eac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25eac8:
    // 0x25eac8: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x25eac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_25eacc:
    // 0x25eacc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_25ead0:
    if (ctx->pc == 0x25EAD0u) {
        ctx->pc = 0x25EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EACCu;
        // 0x25ead0: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EAD4u;
        goto label_25ead4;
    }
    ctx->pc = 0x25EACCu;
    {
        const bool branch_taken_0x25eacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EACCu;
        // 0x25ead0: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eacc) {
            ctx->pc = 0x25EB04u;
            goto label_25eb04;
        }
    }
    ctx->pc = 0x25EAD4u;
label_25ead4:
    // 0x25ead4: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x25ead4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_25ead8:
    // 0x25ead8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_25eadc:
    if (ctx->pc == 0x25EADCu) {
        ctx->pc = 0x25EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAD8u;
        // 0x25eadc: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EAE0u;
        goto label_25eae0;
    }
    ctx->pc = 0x25EAD8u;
    {
        const bool branch_taken_0x25ead8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAD8u;
        // 0x25eadc: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ead8) {
            ctx->pc = 0x25EAF0u;
            goto label_25eaf0;
        }
    }
    ctx->pc = 0x25EAE0u;
label_25eae0:
    // 0x25eae0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25eae0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25eae4:
    // 0x25eae4: 0xc0a24a5  jal         func_289294
label_25eae8:
    if (ctx->pc == 0x25EAE8u) {
        ctx->pc = 0x25EAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAE4u;
        // 0x25eae8: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EAECu;
        goto label_25eaec;
    }
    ctx->pc = 0x25EAE4u;
    SET_GPR_U32(ctx, 31, 0x25EAECu);
    ctx->pc = 0x25EAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EAE4u;
    // 0x25eae8: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25EAE4u, 0x25EAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EAECu;
label_25eaec:
    // 0x25eaec: 0x0  nop
    ctx->pc = 0x25eaecu;
    // NOP
label_25eaf0:
    // 0x25eaf0: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x25eaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_25eaf4:
    // 0x25eaf4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25eaf8:
    if (ctx->pc == 0x25EAF8u) {
        ctx->pc = 0x25EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAF4u;
        // 0x25eaf8: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EAFCu;
        goto label_25eafc;
    }
    ctx->pc = 0x25EAF4u;
    {
        const bool branch_taken_0x25eaf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAF4u;
        // 0x25eaf8: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eaf4) {
            ctx->pc = 0x25EB08u;
            goto label_25eb08;
        }
    }
    ctx->pc = 0x25EAFCu;
label_25eafc:
    // 0x25eafc: 0xc056dd2  jal         func_15B748
label_25eb00:
    if (ctx->pc == 0x25EB00u) {
        ctx->pc = 0x25EB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EAFCu;
        // 0x25eb00: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EB04u;
        goto label_25eb04;
    }
    ctx->pc = 0x25EAFCu;
    SET_GPR_U32(ctx, 31, 0x25EB04u);
    ctx->pc = 0x25EB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EAFCu;
    // 0x25eb00: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25EAFCu, 0x25EB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB04u;
label_25eb04:
    // 0x25eb04: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25eb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25eb08:
    // 0x25eb08: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_25eb0c:
    if (ctx->pc == 0x25EB0Cu) {
        ctx->pc = 0x25EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB08u;
        // 0x25eb0c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EB10u;
        goto label_25eb10;
    }
    ctx->pc = 0x25EB08u;
    {
        const bool branch_taken_0x25eb08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB08u;
        // 0x25eb0c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eb08) {
            ctx->pc = 0x25E9C8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25e9c8;
        }
    }
    ctx->pc = 0x25EB10u;
label_25eb10:
    // 0x25eb10: 0x1000008e  b           . + 4 + (0x8E << 2)
label_25eb14:
    if (ctx->pc == 0x25EB14u) {
        ctx->pc = 0x25EB18u;
        goto label_25eb18;
    }
    ctx->pc = 0x25EB10u;
    {
        const bool branch_taken_0x25eb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25eb10) {
            ctx->pc = 0x25ED4Cu;
            goto label_25ed4c;
        }
    }
    ctx->pc = 0x25EB18u;
label_25eb18:
    // 0x25eb18: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x25eb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_25eb1c:
    // 0x25eb1c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x25eb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_25eb20:
    // 0x25eb20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25eb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25eb24:
    // 0x25eb24: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x25eb24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_25eb28:
    // 0x25eb28: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x25eb28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_25eb2c:
    // 0x25eb2c: 0xc04bbb0  jal         func_12EEC0
label_25eb30:
    if (ctx->pc == 0x25EB30u) {
        ctx->pc = 0x25EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB2Cu;
        // 0x25eb30: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EB34u;
        goto label_25eb34;
    }
    ctx->pc = 0x25EB2Cu;
    SET_GPR_U32(ctx, 31, 0x25EB34u);
    ctx->pc = 0x25EB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB2Cu;
    // 0x25eb30: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x25EB2Cu, 0x25EB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB34u;
label_25eb34:
    // 0x25eb34: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_25eb38:
    if (ctx->pc == 0x25EB38u) {
        ctx->pc = 0x25EB3Cu;
        goto label_25eb3c;
    }
    ctx->pc = 0x25EB34u;
    {
        const bool branch_taken_0x25eb34 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x25eb34) {
            ctx->pc = 0x25EB58u;
            goto label_25eb58;
        }
    }
    ctx->pc = 0x25EB3Cu;
label_25eb3c:
    // 0x25eb3c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x25eb3cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_25eb40:
    // 0x25eb40: 0xc04bc56  jal         func_12F158
label_25eb44:
    if (ctx->pc == 0x25EB44u) {
        ctx->pc = 0x25EB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB40u;
        // 0x25eb44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EB48u;
        goto label_25eb48;
    }
    ctx->pc = 0x25EB40u;
    SET_GPR_U32(ctx, 31, 0x25EB48u);
    ctx->pc = 0x25EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB40u;
    // 0x25eb44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25EB40u, 0x25EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB48u;
label_25eb48:
    // 0x25eb48: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25eb48u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25eb4c:
    // 0x25eb4c: 0xc08fb60  jal         func_23ED80
label_25eb50:
    if (ctx->pc == 0x25EB50u) {
        ctx->pc = 0x25EB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB4Cu;
        // 0x25eb50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EB54u;
        goto label_25eb54;
    }
    ctx->pc = 0x25EB4Cu;
    SET_GPR_U32(ctx, 31, 0x25EB54u);
    ctx->pc = 0x25EB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB4Cu;
    // 0x25eb50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25EB4Cu, 0x25EB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB54u;
label_25eb54:
    // 0x25eb54: 0x0  nop
    ctx->pc = 0x25eb54u;
    // NOP
label_25eb58:
    // 0x25eb58: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x25eb58u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_25eb5c:
    // 0x25eb5c: 0xc04bca2  jal         func_12F288
label_25eb60:
    if (ctx->pc == 0x25EB60u) {
        ctx->pc = 0x25EB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB5Cu;
        // 0x25eb60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EB64u;
        goto label_25eb64;
    }
    ctx->pc = 0x25EB5Cu;
    SET_GPR_U32(ctx, 31, 0x25EB64u);
    ctx->pc = 0x25EB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB5Cu;
    // 0x25eb60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x25EB5Cu, 0x25EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB64u;
label_25eb64:
    // 0x25eb64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25eb64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_25eb68:
    // 0x25eb68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25eb68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25eb6c:
    // 0x25eb6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x25eb6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25eb70:
    // 0x25eb70: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25eb70u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25eb74:
    // 0x25eb74: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25eb74u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25eb78:
    // 0x25eb78: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25eb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25eb7c:
    // 0x25eb7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25eb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25eb80:
    // 0x25eb80: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x25eb80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_25eb84:
    // 0x25eb84: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x25eb84u;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_25eb88:
    // 0x25eb88: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x25eb88u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25eb8c:
    // 0x25eb8c: 0xc056df8  jal         func_15B7E0
label_25eb90:
    if (ctx->pc == 0x25EB90u) {
        ctx->pc = 0x25EB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB8Cu;
        // 0x25eb90: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EB94u;
        goto label_25eb94;
    }
    ctx->pc = 0x25EB8Cu;
    SET_GPR_U32(ctx, 31, 0x25EB94u);
    ctx->pc = 0x25EB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EB8Cu;
    // 0x25eb90: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25EB8Cu, 0x25EB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EB94u;
label_25eb94:
    // 0x25eb94: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25eb94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25eb98:
    // 0x25eb98: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_25eb9c:
    if (ctx->pc == 0x25EB9Cu) {
        ctx->pc = 0x25EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB98u;
        // 0x25eb9c: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EBA0u;
        goto label_25eba0;
    }
    ctx->pc = 0x25EB98u;
    {
        const bool branch_taken_0x25eb98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EB98u;
        // 0x25eb9c: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25eb98) {
            ctx->pc = 0x25ED4Cu;
            goto label_25ed4c;
        }
    }
    ctx->pc = 0x25EBA0u;
label_25eba0:
    // 0x25eba0: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x25eba0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_25eba4:
    // 0x25eba4: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x25eba4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_25eba8:
    // 0x25eba8: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x25eba8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_25ebac:
    // 0x25ebac: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x25ebacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_25ebb0:
    // 0x25ebb0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25ebb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25ebb4:
    // 0x25ebb4: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25ebb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25ebb8:
    // 0x25ebb8: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x25ebb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_25ebbc:
    // 0x25ebbc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25ebbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25ebc0:
    // 0x25ebc0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25ebc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25ebc4:
    // 0x25ebc4: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x25ebc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_25ebc8:
    // 0x25ebc8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25ebc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25ebcc:
    // 0x25ebcc: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25ebccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25ebd0:
    // 0x25ebd0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25ebd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25ebd4:
    // 0x25ebd4: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x25ebd4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_25ebd8:
    // 0x25ebd8: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x25ebd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25ebdc:
    // 0x25ebdc: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_25ebe0:
    if (ctx->pc == 0x25EBE0u) {
        ctx->pc = 0x25EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBDCu;
        // 0x25ebe0: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EBE4u;
        goto label_25ebe4;
    }
    ctx->pc = 0x25EBDCu;
    {
        const bool branch_taken_0x25ebdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EBDCu;
        // 0x25ebe0: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ebdc) {
            ctx->pc = 0x25EC08u;
            goto label_25ec08;
        }
    }
    ctx->pc = 0x25EBE4u;
label_25ebe4:
    // 0x25ebe4: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25ebe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25ebe8:
    // 0x25ebe8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x25ebe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_25ebec:
    // 0x25ebec: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25ebecu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25ebf0:
    // 0x25ebf0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25ebf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25ebf4:
    // 0x25ebf4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25ebf8:
    // 0x25ebf8: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x25ebf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_25ebfc:
    // 0x25ebfc: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25ebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25ec00:
    // 0x25ec00: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25ec00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25ec04:
    // 0x25ec04: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x25ec04u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25ec08:
    // 0x25ec08: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x25ec08u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_25ec0c:
    // 0x25ec0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25ec0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25ec10:
    // 0x25ec10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25ec10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25ec14:
    // 0x25ec14: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x25ec14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25ec18:
    // 0x25ec18: 0x0  nop
    ctx->pc = 0x25ec18u;
    // NOP
label_25ec1c:
    // 0x25ec1c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_25ec20:
    if (ctx->pc == 0x25EC20u) {
        ctx->pc = 0x25EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC1Cu;
        // 0x25ec20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EC24u;
        goto label_25ec24;
    }
    ctx->pc = 0x25EC1Cu;
    {
        const bool branch_taken_0x25ec1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC1Cu;
        // 0x25ec20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ec1c) {
            ctx->pc = 0x25EC70u;
            goto label_25ec70;
        }
    }
    ctx->pc = 0x25EC24u;
label_25ec24:
    // 0x25ec24: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25ec24u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_25ec28:
    // 0x25ec28: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x25ec28u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_25ec2c:
    // 0x25ec2c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25ec2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25ec30:
    // 0x25ec30: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25ec30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25ec34:
    // 0x25ec34: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25ec34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25ec38:
    // 0x25ec38: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25ec38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25ec3c:
    // 0x25ec3c: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x25ec3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_25ec40:
    // 0x25ec40: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x25ec40u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_25ec44:
    // 0x25ec44: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x25ec44u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_25ec48:
    // 0x25ec48: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x25ec48u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_25ec4c:
    // 0x25ec4c: 0xc04bc20  jal         func_12F080
label_25ec50:
    if (ctx->pc == 0x25EC50u) {
        ctx->pc = 0x25EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC4Cu;
        // 0x25ec50: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EC54u;
        goto label_25ec54;
    }
    ctx->pc = 0x25EC4Cu;
    SET_GPR_U32(ctx, 31, 0x25EC54u);
    ctx->pc = 0x25EC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC4Cu;
    // 0x25ec50: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x25EC4Cu, 0x25EC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC54u;
label_25ec54:
    // 0x25ec54: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_25ec58:
    if (ctx->pc == 0x25EC58u) {
        ctx->pc = 0x25EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC54u;
        // 0x25ec58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EC5Cu;
        goto label_25ec5c;
    }
    ctx->pc = 0x25EC54u;
    {
        const bool branch_taken_0x25ec54 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC54u;
        // 0x25ec58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ec54) {
            ctx->pc = 0x25EC70u;
            goto label_25ec70;
        }
    }
    ctx->pc = 0x25EC5Cu;
label_25ec5c:
    // 0x25ec5c: 0xc04bc56  jal         func_12F158
label_25ec60:
    if (ctx->pc == 0x25EC60u) {
        ctx->pc = 0x25EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC5Cu;
        // 0x25ec60: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EC64u;
        goto label_25ec64;
    }
    ctx->pc = 0x25EC5Cu;
    SET_GPR_U32(ctx, 31, 0x25EC64u);
    ctx->pc = 0x25EC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC5Cu;
    // 0x25ec60: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25EC5Cu, 0x25EC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC64u;
label_25ec64:
    // 0x25ec64: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25ec64u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25ec68:
    // 0x25ec68: 0xc08fb60  jal         func_23ED80
label_25ec6c:
    if (ctx->pc == 0x25EC6Cu) {
        ctx->pc = 0x25EC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC68u;
        // 0x25ec6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EC70u;
        goto label_25ec70;
    }
    ctx->pc = 0x25EC68u;
    SET_GPR_U32(ctx, 31, 0x25EC70u);
    ctx->pc = 0x25EC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC68u;
    // 0x25ec6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25EC68u, 0x25EC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC70u;
label_25ec70:
    // 0x25ec70: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_25ec74:
    if (ctx->pc == 0x25EC74u) {
        ctx->pc = 0x25EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC70u;
        // 0x25ec74: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EC78u;
        goto label_25ec78;
    }
    ctx->pc = 0x25EC70u;
    {
        const bool branch_taken_0x25ec70 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC70u;
        // 0x25ec74: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ec70) {
            ctx->pc = 0x25ECA0u;
            goto label_25eca0;
        }
    }
    ctx->pc = 0x25EC78u;
label_25ec78:
    // 0x25ec78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ec78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25ec7c:
    // 0x25ec7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ec7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ec80:
    // 0x25ec80: 0xc04912e  jal         func_1244B8
label_25ec84:
    if (ctx->pc == 0x25EC84u) {
        ctx->pc = 0x25EC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC80u;
        // 0x25ec84: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EC88u;
        goto label_25ec88;
    }
    ctx->pc = 0x25EC80u;
    SET_GPR_U32(ctx, 31, 0x25EC88u);
    ctx->pc = 0x25EC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EC80u;
    // 0x25ec84: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1244B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B8u, 0x25EC80u, 0x25EC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EC88u;
label_25ec88:
    // 0x25ec88: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25ec88u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25ec8c:
    // 0x25ec8c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25ec8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25ec90:
    // 0x25ec90: 0x2c0f809  jalr        $s6
label_25ec94:
    if (ctx->pc == 0x25EC94u) {
        ctx->pc = 0x25EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC90u;
        // 0x25ec94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EC98u;
        goto label_25ec98;
    }
    ctx->pc = 0x25EC90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25EC98u);
        ctx->pc = 0x25EC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC90u;
        // 0x25ec94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EC90u, 0x25EC98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25EC98u;
label_25ec98:
    // 0x25ec98: 0x10000006  b           . + 4 + (0x6 << 2)
label_25ec9c:
    if (ctx->pc == 0x25EC9Cu) {
        ctx->pc = 0x25EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC98u;
        // 0x25ec9c: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ECA0u;
        goto label_25eca0;
    }
    ctx->pc = 0x25EC98u;
    {
        const bool branch_taken_0x25ec98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EC98u;
        // 0x25ec9c: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ec98) {
            ctx->pc = 0x25ECB4u;
            goto label_25ecb4;
        }
    }
    ctx->pc = 0x25ECA0u;
label_25eca0:
    // 0x25eca0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25eca0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25eca4:
    // 0x25eca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25eca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25eca8:
    // 0x25eca8: 0xc04912e  jal         func_1244B8
label_25ecac:
    if (ctx->pc == 0x25ECACu) {
        ctx->pc = 0x25ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ECA8u;
        // 0x25ecac: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ECB0u;
        goto label_25ecb0;
    }
    ctx->pc = 0x25ECA8u;
    SET_GPR_U32(ctx, 31, 0x25ECB0u);
    ctx->pc = 0x25ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ECA8u;
    // 0x25ecac: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1244B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1244B8u, 0x25ECA8u, 0x25ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ECB0u;
label_25ecb0:
    // 0x25ecb0: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x25ecb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_25ecb4:
    // 0x25ecb4: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25ecb4u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25ecb8:
    // 0x25ecb8: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x25ecb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25ecbc:
    // 0x25ecbc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25ecbcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25ecc0:
    // 0x25ecc0: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25ecc0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25ecc4:
    // 0x25ecc4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25ecc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25ecc8:
    // 0x25ecc8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25ecc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25eccc:
    // 0x25eccc: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25ecccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25ecd0:
    // 0x25ecd0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25ecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25ecd4:
    // 0x25ecd4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25ecd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25ecd8:
    // 0x25ecd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25ecd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25ecdc:
    // 0x25ecdc: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25ecdcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25ece0:
    // 0x25ece0: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x25ece0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_25ece4:
    // 0x25ece4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x25ece4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_25ece8:
    // 0x25ece8: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x25ece8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_25ecec:
    // 0x25ecec: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25ececu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25ecf0:
    // 0x25ecf0: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x25ecf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_25ecf4:
    // 0x25ecf4: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25ecf4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25ecf8:
    // 0x25ecf8: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25ecf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25ecfc:
    // 0x25ecfc: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25ecfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25ed00:
    // 0x25ed00: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25ed00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25ed04:
    // 0x25ed04: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x25ed04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_25ed08:
    // 0x25ed08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25ed08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25ed0c:
    // 0x25ed0c: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x25ed0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_25ed10:
    // 0x25ed10: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_25ed14:
    if (ctx->pc == 0x25ED14u) {
        ctx->pc = 0x25ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED10u;
        // 0x25ed14: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ED18u;
        goto label_25ed18;
    }
    ctx->pc = 0x25ED10u;
    {
        const bool branch_taken_0x25ed10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25ED14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED10u;
        // 0x25ed14: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ed10) {
            ctx->pc = 0x25EB94u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25eb94;
        }
    }
    ctx->pc = 0x25ED18u;
label_25ed18:
    // 0x25ed18: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x25ed18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_25ed1c:
    // 0x25ed1c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25ed20:
    if (ctx->pc == 0x25ED20u) {
        ctx->pc = 0x25ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED1Cu;
        // 0x25ed20: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ED24u;
        goto label_25ed24;
    }
    ctx->pc = 0x25ED1Cu;
    {
        const bool branch_taken_0x25ed1c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED1Cu;
        // 0x25ed20: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ed1c) {
            ctx->pc = 0x25ED30u;
            goto label_25ed30;
        }
    }
    ctx->pc = 0x25ED24u;
label_25ed24:
    // 0x25ed24: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25ed24u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25ed28:
    // 0x25ed28: 0xc0a24a5  jal         func_289294
label_25ed2c:
    if (ctx->pc == 0x25ED2Cu) {
        ctx->pc = 0x25ED2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED28u;
        // 0x25ed2c: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ED30u;
        goto label_25ed30;
    }
    ctx->pc = 0x25ED28u;
    SET_GPR_U32(ctx, 31, 0x25ED30u);
    ctx->pc = 0x25ED2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED28u;
    // 0x25ed2c: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25ED28u, 0x25ED30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED30u;
label_25ed30:
    // 0x25ed30: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x25ed30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_25ed34:
    // 0x25ed34: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_25ed38:
    if (ctx->pc == 0x25ED38u) {
        ctx->pc = 0x25ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED34u;
        // 0x25ed38: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ED3Cu;
        goto label_25ed3c;
    }
    ctx->pc = 0x25ED34u;
    {
        const bool branch_taken_0x25ed34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED34u;
        // 0x25ed38: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ed34) {
            ctx->pc = 0x25EB98u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25eb98;
        }
    }
    ctx->pc = 0x25ED3Cu;
label_25ed3c:
    // 0x25ed3c: 0xc056dd2  jal         func_15B748
label_25ed40:
    if (ctx->pc == 0x25ED40u) {
        ctx->pc = 0x25ED40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED3Cu;
        // 0x25ed40: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ED44u;
        goto label_25ed44;
    }
    ctx->pc = 0x25ED3Cu;
    SET_GPR_U32(ctx, 31, 0x25ED44u);
    ctx->pc = 0x25ED40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED3Cu;
    // 0x25ed40: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25ED3Cu, 0x25ED44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED44u;
label_25ed44:
    // 0x25ed44: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_25ed48:
    if (ctx->pc == 0x25ED48u) {
        ctx->pc = 0x25ED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED44u;
        // 0x25ed48: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ED4Cu;
        goto label_25ed4c;
    }
    ctx->pc = 0x25ED44u;
    {
        const bool branch_taken_0x25ed44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED44u;
        // 0x25ed48: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ed44) {
            ctx->pc = 0x25EB98u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25eb98;
        }
    }
    ctx->pc = 0x25ED4Cu;
label_25ed4c:
    // 0x25ed4c: 0xc08fb20  jal         func_23EC80
label_25ed50:
    if (ctx->pc == 0x25ED50u) {
        ctx->pc = 0x25ED50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED4Cu;
        // 0x25ed50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ED54u;
        goto label_25ed54;
    }
    ctx->pc = 0x25ED4Cu;
    SET_GPR_U32(ctx, 31, 0x25ED54u);
    ctx->pc = 0x25ED50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ED4Cu;
    // 0x25ed50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x25ED4Cu, 0x25ED54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ED54u;
label_25ed54:
    // 0x25ed54: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x25ed54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_25ed58:
    // 0x25ed58: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_25ed5c:
    if (ctx->pc == 0x25ED5Cu) {
        ctx->pc = 0x25ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ED58u;
        // 0x25ed5c: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ED60u;
        goto label_25ed60;
    }
    ctx->pc = 0x25ED58u;
    {
        const bool branch_taken_0x25ed58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ed58) {
            ctx->pc = 0x25ED5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25ED58u;
            // 0x25ed5c: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25E738u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25e738;
        }
    }
    ctx->pc = 0x25ED60u;
label_25ed60:
    // 0x25ed60: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x25ed60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_25ed64:
    // 0x25ed64: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x25ed64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_25ed68:
    // 0x25ed68: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x25ed68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_25ed6c:
    // 0x25ed6c: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x25ed6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_25ed70:
    // 0x25ed70: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x25ed70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_25ed74:
    // 0x25ed74: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x25ed74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_25ed78:
    // 0x25ed78: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x25ed78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_25ed7c:
    // 0x25ed7c: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x25ed7cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_25ed80:
    // 0x25ed80: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x25ed80u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_25ed84:
    // 0x25ed84: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x25ed84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_25ed88:
    // 0x25ed88: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25ed88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_25ed8c:
    // 0x25ed8c: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25ed8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_25ed90:
    // 0x25ed90: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25ed90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_25ed94:
    // 0x25ed94: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25ed94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_25ed98:
    // 0x25ed98: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25ed98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_25ed9c:
    // 0x25ed9c: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25ed9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_25eda0:
    // 0x25eda0: 0x3e00008  jr          $ra
label_25eda4:
    if (ctx->pc == 0x25EDA4u) {
        ctx->pc = 0x25EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDA0u;
        // 0x25eda4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25EDA8u;
        goto label_fallthrough_0x25eda0;
    }
    ctx->pc = 0x25EDA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EDA0u;
        // 0x25eda4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EDA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25eda0:
    ctx->pc = 0x25EDA8u;
}
