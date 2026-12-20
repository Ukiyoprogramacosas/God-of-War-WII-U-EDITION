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

// Function: func_0025C6F0
// Address: 0x25c6f0 - 0x25cdb8
void func_0025C6F0_0x25c6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C6F0_0x25c6f0");
#endif

    switch (ctx->pc) {
        case 0x25c6f0u: goto label_25c6f0;
        case 0x25c6f4u: goto label_25c6f4;
        case 0x25c6f8u: goto label_25c6f8;
        case 0x25c6fcu: goto label_25c6fc;
        case 0x25c700u: goto label_25c700;
        case 0x25c704u: goto label_25c704;
        case 0x25c708u: goto label_25c708;
        case 0x25c70cu: goto label_25c70c;
        case 0x25c710u: goto label_25c710;
        case 0x25c714u: goto label_25c714;
        case 0x25c718u: goto label_25c718;
        case 0x25c71cu: goto label_25c71c;
        case 0x25c720u: goto label_25c720;
        case 0x25c724u: goto label_25c724;
        case 0x25c728u: goto label_25c728;
        case 0x25c72cu: goto label_25c72c;
        case 0x25c730u: goto label_25c730;
        case 0x25c734u: goto label_25c734;
        case 0x25c738u: goto label_25c738;
        case 0x25c73cu: goto label_25c73c;
        case 0x25c740u: goto label_25c740;
        case 0x25c744u: goto label_25c744;
        case 0x25c748u: goto label_25c748;
        case 0x25c74cu: goto label_25c74c;
        case 0x25c750u: goto label_25c750;
        case 0x25c754u: goto label_25c754;
        case 0x25c758u: goto label_25c758;
        case 0x25c75cu: goto label_25c75c;
        case 0x25c760u: goto label_25c760;
        case 0x25c764u: goto label_25c764;
        case 0x25c768u: goto label_25c768;
        case 0x25c76cu: goto label_25c76c;
        case 0x25c770u: goto label_25c770;
        case 0x25c774u: goto label_25c774;
        case 0x25c778u: goto label_25c778;
        case 0x25c77cu: goto label_25c77c;
        case 0x25c780u: goto label_25c780;
        case 0x25c784u: goto label_25c784;
        case 0x25c788u: goto label_25c788;
        case 0x25c78cu: goto label_25c78c;
        case 0x25c790u: goto label_25c790;
        case 0x25c794u: goto label_25c794;
        case 0x25c798u: goto label_25c798;
        case 0x25c79cu: goto label_25c79c;
        case 0x25c7a0u: goto label_25c7a0;
        case 0x25c7a4u: goto label_25c7a4;
        case 0x25c7a8u: goto label_25c7a8;
        case 0x25c7acu: goto label_25c7ac;
        case 0x25c7b0u: goto label_25c7b0;
        case 0x25c7b4u: goto label_25c7b4;
        case 0x25c7b8u: goto label_25c7b8;
        case 0x25c7bcu: goto label_25c7bc;
        case 0x25c7c0u: goto label_25c7c0;
        case 0x25c7c4u: goto label_25c7c4;
        case 0x25c7c8u: goto label_25c7c8;
        case 0x25c7ccu: goto label_25c7cc;
        case 0x25c7d0u: goto label_25c7d0;
        case 0x25c7d4u: goto label_25c7d4;
        case 0x25c7d8u: goto label_25c7d8;
        case 0x25c7dcu: goto label_25c7dc;
        case 0x25c7e0u: goto label_25c7e0;
        case 0x25c7e4u: goto label_25c7e4;
        case 0x25c7e8u: goto label_25c7e8;
        case 0x25c7ecu: goto label_25c7ec;
        case 0x25c7f0u: goto label_25c7f0;
        case 0x25c7f4u: goto label_25c7f4;
        case 0x25c7f8u: goto label_25c7f8;
        case 0x25c7fcu: goto label_25c7fc;
        case 0x25c800u: goto label_25c800;
        case 0x25c804u: goto label_25c804;
        case 0x25c808u: goto label_25c808;
        case 0x25c80cu: goto label_25c80c;
        case 0x25c810u: goto label_25c810;
        case 0x25c814u: goto label_25c814;
        case 0x25c818u: goto label_25c818;
        case 0x25c81cu: goto label_25c81c;
        case 0x25c820u: goto label_25c820;
        case 0x25c824u: goto label_25c824;
        case 0x25c828u: goto label_25c828;
        case 0x25c82cu: goto label_25c82c;
        case 0x25c830u: goto label_25c830;
        case 0x25c834u: goto label_25c834;
        case 0x25c838u: goto label_25c838;
        case 0x25c83cu: goto label_25c83c;
        case 0x25c840u: goto label_25c840;
        case 0x25c844u: goto label_25c844;
        case 0x25c848u: goto label_25c848;
        case 0x25c84cu: goto label_25c84c;
        case 0x25c850u: goto label_25c850;
        case 0x25c854u: goto label_25c854;
        case 0x25c858u: goto label_25c858;
        case 0x25c85cu: goto label_25c85c;
        case 0x25c860u: goto label_25c860;
        case 0x25c864u: goto label_25c864;
        case 0x25c868u: goto label_25c868;
        case 0x25c86cu: goto label_25c86c;
        case 0x25c870u: goto label_25c870;
        case 0x25c874u: goto label_25c874;
        case 0x25c878u: goto label_25c878;
        case 0x25c87cu: goto label_25c87c;
        case 0x25c880u: goto label_25c880;
        case 0x25c884u: goto label_25c884;
        case 0x25c888u: goto label_25c888;
        case 0x25c88cu: goto label_25c88c;
        case 0x25c890u: goto label_25c890;
        case 0x25c894u: goto label_25c894;
        case 0x25c898u: goto label_25c898;
        case 0x25c89cu: goto label_25c89c;
        case 0x25c8a0u: goto label_25c8a0;
        case 0x25c8a4u: goto label_25c8a4;
        case 0x25c8a8u: goto label_25c8a8;
        case 0x25c8acu: goto label_25c8ac;
        case 0x25c8b0u: goto label_25c8b0;
        case 0x25c8b4u: goto label_25c8b4;
        case 0x25c8b8u: goto label_25c8b8;
        case 0x25c8bcu: goto label_25c8bc;
        case 0x25c8c0u: goto label_25c8c0;
        case 0x25c8c4u: goto label_25c8c4;
        case 0x25c8c8u: goto label_25c8c8;
        case 0x25c8ccu: goto label_25c8cc;
        case 0x25c8d0u: goto label_25c8d0;
        case 0x25c8d4u: goto label_25c8d4;
        case 0x25c8d8u: goto label_25c8d8;
        case 0x25c8dcu: goto label_25c8dc;
        case 0x25c8e0u: goto label_25c8e0;
        case 0x25c8e4u: goto label_25c8e4;
        case 0x25c8e8u: goto label_25c8e8;
        case 0x25c8ecu: goto label_25c8ec;
        case 0x25c8f0u: goto label_25c8f0;
        case 0x25c8f4u: goto label_25c8f4;
        case 0x25c8f8u: goto label_25c8f8;
        case 0x25c8fcu: goto label_25c8fc;
        case 0x25c900u: goto label_25c900;
        case 0x25c904u: goto label_25c904;
        case 0x25c908u: goto label_25c908;
        case 0x25c90cu: goto label_25c90c;
        case 0x25c910u: goto label_25c910;
        case 0x25c914u: goto label_25c914;
        case 0x25c918u: goto label_25c918;
        case 0x25c91cu: goto label_25c91c;
        case 0x25c920u: goto label_25c920;
        case 0x25c924u: goto label_25c924;
        case 0x25c928u: goto label_25c928;
        case 0x25c92cu: goto label_25c92c;
        case 0x25c930u: goto label_25c930;
        case 0x25c934u: goto label_25c934;
        case 0x25c938u: goto label_25c938;
        case 0x25c93cu: goto label_25c93c;
        case 0x25c940u: goto label_25c940;
        case 0x25c944u: goto label_25c944;
        case 0x25c948u: goto label_25c948;
        case 0x25c94cu: goto label_25c94c;
        case 0x25c950u: goto label_25c950;
        case 0x25c954u: goto label_25c954;
        case 0x25c958u: goto label_25c958;
        case 0x25c95cu: goto label_25c95c;
        case 0x25c960u: goto label_25c960;
        case 0x25c964u: goto label_25c964;
        case 0x25c968u: goto label_25c968;
        case 0x25c96cu: goto label_25c96c;
        case 0x25c970u: goto label_25c970;
        case 0x25c974u: goto label_25c974;
        case 0x25c978u: goto label_25c978;
        case 0x25c97cu: goto label_25c97c;
        case 0x25c980u: goto label_25c980;
        case 0x25c984u: goto label_25c984;
        case 0x25c988u: goto label_25c988;
        case 0x25c98cu: goto label_25c98c;
        case 0x25c990u: goto label_25c990;
        case 0x25c994u: goto label_25c994;
        case 0x25c998u: goto label_25c998;
        case 0x25c99cu: goto label_25c99c;
        case 0x25c9a0u: goto label_25c9a0;
        case 0x25c9a4u: goto label_25c9a4;
        case 0x25c9a8u: goto label_25c9a8;
        case 0x25c9acu: goto label_25c9ac;
        case 0x25c9b0u: goto label_25c9b0;
        case 0x25c9b4u: goto label_25c9b4;
        case 0x25c9b8u: goto label_25c9b8;
        case 0x25c9bcu: goto label_25c9bc;
        case 0x25c9c0u: goto label_25c9c0;
        case 0x25c9c4u: goto label_25c9c4;
        case 0x25c9c8u: goto label_25c9c8;
        case 0x25c9ccu: goto label_25c9cc;
        case 0x25c9d0u: goto label_25c9d0;
        case 0x25c9d4u: goto label_25c9d4;
        case 0x25c9d8u: goto label_25c9d8;
        case 0x25c9dcu: goto label_25c9dc;
        case 0x25c9e0u: goto label_25c9e0;
        case 0x25c9e4u: goto label_25c9e4;
        case 0x25c9e8u: goto label_25c9e8;
        case 0x25c9ecu: goto label_25c9ec;
        case 0x25c9f0u: goto label_25c9f0;
        case 0x25c9f4u: goto label_25c9f4;
        case 0x25c9f8u: goto label_25c9f8;
        case 0x25c9fcu: goto label_25c9fc;
        case 0x25ca00u: goto label_25ca00;
        case 0x25ca04u: goto label_25ca04;
        case 0x25ca08u: goto label_25ca08;
        case 0x25ca0cu: goto label_25ca0c;
        case 0x25ca10u: goto label_25ca10;
        case 0x25ca14u: goto label_25ca14;
        case 0x25ca18u: goto label_25ca18;
        case 0x25ca1cu: goto label_25ca1c;
        case 0x25ca20u: goto label_25ca20;
        case 0x25ca24u: goto label_25ca24;
        case 0x25ca28u: goto label_25ca28;
        case 0x25ca2cu: goto label_25ca2c;
        case 0x25ca30u: goto label_25ca30;
        case 0x25ca34u: goto label_25ca34;
        case 0x25ca38u: goto label_25ca38;
        case 0x25ca3cu: goto label_25ca3c;
        case 0x25ca40u: goto label_25ca40;
        case 0x25ca44u: goto label_25ca44;
        case 0x25ca48u: goto label_25ca48;
        case 0x25ca4cu: goto label_25ca4c;
        case 0x25ca50u: goto label_25ca50;
        case 0x25ca54u: goto label_25ca54;
        case 0x25ca58u: goto label_25ca58;
        case 0x25ca5cu: goto label_25ca5c;
        case 0x25ca60u: goto label_25ca60;
        case 0x25ca64u: goto label_25ca64;
        case 0x25ca68u: goto label_25ca68;
        case 0x25ca6cu: goto label_25ca6c;
        case 0x25ca70u: goto label_25ca70;
        case 0x25ca74u: goto label_25ca74;
        case 0x25ca78u: goto label_25ca78;
        case 0x25ca7cu: goto label_25ca7c;
        case 0x25ca80u: goto label_25ca80;
        case 0x25ca84u: goto label_25ca84;
        case 0x25ca88u: goto label_25ca88;
        case 0x25ca8cu: goto label_25ca8c;
        case 0x25ca90u: goto label_25ca90;
        case 0x25ca94u: goto label_25ca94;
        case 0x25ca98u: goto label_25ca98;
        case 0x25ca9cu: goto label_25ca9c;
        case 0x25caa0u: goto label_25caa0;
        case 0x25caa4u: goto label_25caa4;
        case 0x25caa8u: goto label_25caa8;
        case 0x25caacu: goto label_25caac;
        case 0x25cab0u: goto label_25cab0;
        case 0x25cab4u: goto label_25cab4;
        case 0x25cab8u: goto label_25cab8;
        case 0x25cabcu: goto label_25cabc;
        case 0x25cac0u: goto label_25cac0;
        case 0x25cac4u: goto label_25cac4;
        case 0x25cac8u: goto label_25cac8;
        case 0x25caccu: goto label_25cacc;
        case 0x25cad0u: goto label_25cad0;
        case 0x25cad4u: goto label_25cad4;
        case 0x25cad8u: goto label_25cad8;
        case 0x25cadcu: goto label_25cadc;
        case 0x25cae0u: goto label_25cae0;
        case 0x25cae4u: goto label_25cae4;
        case 0x25cae8u: goto label_25cae8;
        case 0x25caecu: goto label_25caec;
        case 0x25caf0u: goto label_25caf0;
        case 0x25caf4u: goto label_25caf4;
        case 0x25caf8u: goto label_25caf8;
        case 0x25cafcu: goto label_25cafc;
        case 0x25cb00u: goto label_25cb00;
        case 0x25cb04u: goto label_25cb04;
        case 0x25cb08u: goto label_25cb08;
        case 0x25cb0cu: goto label_25cb0c;
        case 0x25cb10u: goto label_25cb10;
        case 0x25cb14u: goto label_25cb14;
        case 0x25cb18u: goto label_25cb18;
        case 0x25cb1cu: goto label_25cb1c;
        case 0x25cb20u: goto label_25cb20;
        case 0x25cb24u: goto label_25cb24;
        case 0x25cb28u: goto label_25cb28;
        case 0x25cb2cu: goto label_25cb2c;
        case 0x25cb30u: goto label_25cb30;
        case 0x25cb34u: goto label_25cb34;
        case 0x25cb38u: goto label_25cb38;
        case 0x25cb3cu: goto label_25cb3c;
        case 0x25cb40u: goto label_25cb40;
        case 0x25cb44u: goto label_25cb44;
        case 0x25cb48u: goto label_25cb48;
        case 0x25cb4cu: goto label_25cb4c;
        case 0x25cb50u: goto label_25cb50;
        case 0x25cb54u: goto label_25cb54;
        case 0x25cb58u: goto label_25cb58;
        case 0x25cb5cu: goto label_25cb5c;
        case 0x25cb60u: goto label_25cb60;
        case 0x25cb64u: goto label_25cb64;
        case 0x25cb68u: goto label_25cb68;
        case 0x25cb6cu: goto label_25cb6c;
        case 0x25cb70u: goto label_25cb70;
        case 0x25cb74u: goto label_25cb74;
        case 0x25cb78u: goto label_25cb78;
        case 0x25cb7cu: goto label_25cb7c;
        case 0x25cb80u: goto label_25cb80;
        case 0x25cb84u: goto label_25cb84;
        case 0x25cb88u: goto label_25cb88;
        case 0x25cb8cu: goto label_25cb8c;
        case 0x25cb90u: goto label_25cb90;
        case 0x25cb94u: goto label_25cb94;
        case 0x25cb98u: goto label_25cb98;
        case 0x25cb9cu: goto label_25cb9c;
        case 0x25cba0u: goto label_25cba0;
        case 0x25cba4u: goto label_25cba4;
        case 0x25cba8u: goto label_25cba8;
        case 0x25cbacu: goto label_25cbac;
        case 0x25cbb0u: goto label_25cbb0;
        case 0x25cbb4u: goto label_25cbb4;
        case 0x25cbb8u: goto label_25cbb8;
        case 0x25cbbcu: goto label_25cbbc;
        case 0x25cbc0u: goto label_25cbc0;
        case 0x25cbc4u: goto label_25cbc4;
        case 0x25cbc8u: goto label_25cbc8;
        case 0x25cbccu: goto label_25cbcc;
        case 0x25cbd0u: goto label_25cbd0;
        case 0x25cbd4u: goto label_25cbd4;
        case 0x25cbd8u: goto label_25cbd8;
        case 0x25cbdcu: goto label_25cbdc;
        case 0x25cbe0u: goto label_25cbe0;
        case 0x25cbe4u: goto label_25cbe4;
        case 0x25cbe8u: goto label_25cbe8;
        case 0x25cbecu: goto label_25cbec;
        case 0x25cbf0u: goto label_25cbf0;
        case 0x25cbf4u: goto label_25cbf4;
        case 0x25cbf8u: goto label_25cbf8;
        case 0x25cbfcu: goto label_25cbfc;
        case 0x25cc00u: goto label_25cc00;
        case 0x25cc04u: goto label_25cc04;
        case 0x25cc08u: goto label_25cc08;
        case 0x25cc0cu: goto label_25cc0c;
        case 0x25cc10u: goto label_25cc10;
        case 0x25cc14u: goto label_25cc14;
        case 0x25cc18u: goto label_25cc18;
        case 0x25cc1cu: goto label_25cc1c;
        case 0x25cc20u: goto label_25cc20;
        case 0x25cc24u: goto label_25cc24;
        case 0x25cc28u: goto label_25cc28;
        case 0x25cc2cu: goto label_25cc2c;
        case 0x25cc30u: goto label_25cc30;
        case 0x25cc34u: goto label_25cc34;
        case 0x25cc38u: goto label_25cc38;
        case 0x25cc3cu: goto label_25cc3c;
        case 0x25cc40u: goto label_25cc40;
        case 0x25cc44u: goto label_25cc44;
        case 0x25cc48u: goto label_25cc48;
        case 0x25cc4cu: goto label_25cc4c;
        case 0x25cc50u: goto label_25cc50;
        case 0x25cc54u: goto label_25cc54;
        case 0x25cc58u: goto label_25cc58;
        case 0x25cc5cu: goto label_25cc5c;
        case 0x25cc60u: goto label_25cc60;
        case 0x25cc64u: goto label_25cc64;
        case 0x25cc68u: goto label_25cc68;
        case 0x25cc6cu: goto label_25cc6c;
        case 0x25cc70u: goto label_25cc70;
        case 0x25cc74u: goto label_25cc74;
        case 0x25cc78u: goto label_25cc78;
        case 0x25cc7cu: goto label_25cc7c;
        case 0x25cc80u: goto label_25cc80;
        case 0x25cc84u: goto label_25cc84;
        case 0x25cc88u: goto label_25cc88;
        case 0x25cc8cu: goto label_25cc8c;
        case 0x25cc90u: goto label_25cc90;
        case 0x25cc94u: goto label_25cc94;
        case 0x25cc98u: goto label_25cc98;
        case 0x25cc9cu: goto label_25cc9c;
        case 0x25cca0u: goto label_25cca0;
        case 0x25cca4u: goto label_25cca4;
        case 0x25cca8u: goto label_25cca8;
        case 0x25ccacu: goto label_25ccac;
        case 0x25ccb0u: goto label_25ccb0;
        case 0x25ccb4u: goto label_25ccb4;
        case 0x25ccb8u: goto label_25ccb8;
        case 0x25ccbcu: goto label_25ccbc;
        case 0x25ccc0u: goto label_25ccc0;
        case 0x25ccc4u: goto label_25ccc4;
        case 0x25ccc8u: goto label_25ccc8;
        case 0x25ccccu: goto label_25cccc;
        case 0x25ccd0u: goto label_25ccd0;
        case 0x25ccd4u: goto label_25ccd4;
        case 0x25ccd8u: goto label_25ccd8;
        case 0x25ccdcu: goto label_25ccdc;
        case 0x25cce0u: goto label_25cce0;
        case 0x25cce4u: goto label_25cce4;
        case 0x25cce8u: goto label_25cce8;
        case 0x25ccecu: goto label_25ccec;
        case 0x25ccf0u: goto label_25ccf0;
        case 0x25ccf4u: goto label_25ccf4;
        case 0x25ccf8u: goto label_25ccf8;
        case 0x25ccfcu: goto label_25ccfc;
        case 0x25cd00u: goto label_25cd00;
        case 0x25cd04u: goto label_25cd04;
        case 0x25cd08u: goto label_25cd08;
        case 0x25cd0cu: goto label_25cd0c;
        case 0x25cd10u: goto label_25cd10;
        case 0x25cd14u: goto label_25cd14;
        case 0x25cd18u: goto label_25cd18;
        case 0x25cd1cu: goto label_25cd1c;
        case 0x25cd20u: goto label_25cd20;
        case 0x25cd24u: goto label_25cd24;
        case 0x25cd28u: goto label_25cd28;
        case 0x25cd2cu: goto label_25cd2c;
        case 0x25cd30u: goto label_25cd30;
        case 0x25cd34u: goto label_25cd34;
        case 0x25cd38u: goto label_25cd38;
        case 0x25cd3cu: goto label_25cd3c;
        case 0x25cd40u: goto label_25cd40;
        case 0x25cd44u: goto label_25cd44;
        case 0x25cd48u: goto label_25cd48;
        case 0x25cd4cu: goto label_25cd4c;
        case 0x25cd50u: goto label_25cd50;
        case 0x25cd54u: goto label_25cd54;
        case 0x25cd58u: goto label_25cd58;
        case 0x25cd5cu: goto label_25cd5c;
        case 0x25cd60u: goto label_25cd60;
        case 0x25cd64u: goto label_25cd64;
        case 0x25cd68u: goto label_25cd68;
        case 0x25cd6cu: goto label_25cd6c;
        case 0x25cd70u: goto label_25cd70;
        case 0x25cd74u: goto label_25cd74;
        case 0x25cd78u: goto label_25cd78;
        case 0x25cd7cu: goto label_25cd7c;
        case 0x25cd80u: goto label_25cd80;
        case 0x25cd84u: goto label_25cd84;
        case 0x25cd88u: goto label_25cd88;
        case 0x25cd8cu: goto label_25cd8c;
        case 0x25cd90u: goto label_25cd90;
        case 0x25cd94u: goto label_25cd94;
        case 0x25cd98u: goto label_25cd98;
        case 0x25cd9cu: goto label_25cd9c;
        case 0x25cda0u: goto label_25cda0;
        case 0x25cda4u: goto label_25cda4;
        case 0x25cda8u: goto label_25cda8;
        case 0x25cdacu: goto label_25cdac;
        case 0x25cdb0u: goto label_25cdb0;
        case 0x25cdb4u: goto label_25cdb4;
        default: break;
    }

    ctx->pc = 0x25c6f0u;

label_25c6f0:
    // 0x25c6f0: 0x27bdfe00  addiu       $sp, $sp, -0x200
    ctx->pc = 0x25c6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966784));
label_25c6f4:
    // 0x25c6f4: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x25c6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
label_25c6f8:
    // 0x25c6f8: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x25c6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
label_25c6fc:
    // 0x25c6fc: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x25c6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
label_25c700:
    // 0x25c700: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x25c700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
label_25c704:
    // 0x25c704: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x25c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
label_25c708:
    // 0x25c708: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x25c708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
label_25c70c:
    // 0x25c70c: 0x7fb60160  sq          $s6, 0x160($sp)
    ctx->pc = 0x25c70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 22));
label_25c710:
    // 0x25c710: 0x7fbe0140  sq          $fp, 0x140($sp)
    ctx->pc = 0x25c710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 30));
label_25c714:
    // 0x25c714: 0xffbf0130  sd          $ra, 0x130($sp)
    ctx->pc = 0x25c714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 31));
label_25c718:
    // 0x25c718: 0xe7b901f8  swc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25c718u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
label_25c71c:
    // 0x25c71c: 0xe7b801f0  swc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25c71cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
label_25c720:
    // 0x25c720: 0xe7b701e8  swc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25c720u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 488), bits); }
label_25c724:
    // 0x25c724: 0xe7b601e0  swc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25c724u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 480), bits); }
label_25c728:
    // 0x25c728: 0xe7b501d8  swc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25c728u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 472), bits); }
label_25c72c:
    // 0x25c72c: 0xe7b401d0  swc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25c72cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 464), bits); }
label_25c730:
    // 0x25c730: 0x7fb70150  sq          $s7, 0x150($sp)
    ctx->pc = 0x25c730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 23));
label_25c734:
    // 0x25c734: 0x8c970000  lw          $s7, 0x0($a0)
    ctx->pc = 0x25c734u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25c738:
    // 0x25c738: 0x12e0018d  beqz        $s7, . + 4 + (0x18D << 2)
label_25c73c:
    if (ctx->pc == 0x25C73Cu) {
        ctx->pc = 0x25C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C738u;
        // 0x25c73c: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C740u;
        goto label_25c740;
    }
    ctx->pc = 0x25C738u;
    {
        const bool branch_taken_0x25c738 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C738u;
        // 0x25c73c: 0xafa50120  sw          $a1, 0x120($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c738) {
            ctx->pc = 0x25CD70u;
            goto label_25cd70;
        }
    }
    ctx->pc = 0x25C740u;
label_25c740:
    // 0x25c740: 0x8ee30000  lw          $v1, 0x0($s7)
    ctx->pc = 0x25c740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
label_25c744:
    // 0x25c744: 0x0  nop
    ctx->pc = 0x25c744u;
    // NOP
label_25c748:
    // 0x25c748: 0x26e2fff8  addiu       $v0, $s7, -0x8
    ctx->pc = 0x25c748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967288));
label_25c74c:
    // 0x25c74c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x25c74cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25c750:
    // 0x25c750: 0x57880b  movn        $s1, $v0, $s7
    ctx->pc = 0x25c750u;
    if (GPR_U64(ctx, 23) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_25c754:
    // 0x25c754: 0xafa30124  sw          $v1, 0x124($sp)
    ctx->pc = 0x25c754u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 292), GPR_U32(ctx, 3));
label_25c758:
    // 0x25c758: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x25c758u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_25c75c:
    // 0x25c75c: 0xc08e210  jal         func_238840
label_25c760:
    if (ctx->pc == 0x25C760u) {
        ctx->pc = 0x25C760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C75Cu;
        // 0x25c760: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C764u;
        goto label_25c764;
    }
    ctx->pc = 0x25C75Cu;
    SET_GPR_U32(ctx, 31, 0x25C764u);
    ctx->pc = 0x25C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C75Cu;
    // 0x25c760: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238840u, 0x25C75Cu, 0x25C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C764u;
label_25c764:
    // 0x25c764: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25c764u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25c768:
    // 0x25c768: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x25c768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_25c76c:
    // 0x25c76c: 0x1440017e  bnez        $v0, . + 4 + (0x17E << 2)
label_25c770:
    if (ctx->pc == 0x25C770u) {
        ctx->pc = 0x25C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C76Cu;
        // 0x25c770: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C774u;
        goto label_25c774;
    }
    ctx->pc = 0x25C76Cu;
    {
        const bool branch_taken_0x25c76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C76Cu;
        // 0x25c770: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c76c) {
            ctx->pc = 0x25CD68u;
            goto label_25cd68;
        }
    }
    ctx->pc = 0x25C774u;
label_25c774:
    // 0x25c774: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25c774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25c778:
    // 0x25c778: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_25c77c:
    if (ctx->pc == 0x25C77Cu) {
        ctx->pc = 0x25C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C778u;
        // 0x25c77c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C780u;
        goto label_25c780;
    }
    ctx->pc = 0x25C778u;
    {
        const bool branch_taken_0x25c778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C778u;
        // 0x25c77c: 0x8fa30120  lw          $v1, 0x120($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c778) {
            ctx->pc = 0x25C7A0u;
            goto label_25c7a0;
        }
    }
    ctx->pc = 0x25C780u;
label_25c780:
    // 0x25c780: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25c780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25c784:
    // 0x25c784: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x25c784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25c788:
    // 0x25c788: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25c788u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_25c78c:
    // 0x25c78c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x25c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_25c790:
    // 0x25c790: 0x40f809  jalr        $v0
label_25c794:
    if (ctx->pc == 0x25C794u) {
        ctx->pc = 0x25C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C790u;
        // 0x25c794: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C798u;
        goto label_25c798;
    }
    ctx->pc = 0x25C790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25C798u);
        ctx->pc = 0x25C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C790u;
        // 0x25c794: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C790u, 0x25C798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25C798u;
label_25c798:
    // 0x25c798: 0x10000173  b           . + 4 + (0x173 << 2)
label_25c79c:
    if (ctx->pc == 0x25C79Cu) {
        ctx->pc = 0x25C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C798u;
        // 0x25c79c: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C7A0u;
        goto label_25c7a0;
    }
    ctx->pc = 0x25C798u;
    {
        const bool branch_taken_0x25c798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C798u;
        // 0x25c79c: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c798) {
            ctx->pc = 0x25CD68u;
            goto label_25cd68;
        }
    }
    ctx->pc = 0x25C7A0u;
label_25c7a0:
    // 0x25c7a0: 0xc08fb18  jal         func_23EC60
label_25c7a4:
    if (ctx->pc == 0x25C7A4u) {
        ctx->pc = 0x25C7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7A0u;
        // 0x25c7a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C7A8u;
        goto label_25c7a8;
    }
    ctx->pc = 0x25C7A0u;
    SET_GPR_U32(ctx, 31, 0x25C7A8u);
    ctx->pc = 0x25C7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7A0u;
    // 0x25c7a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC60u, 0x25C7A0u, 0x25C7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7A8u;
label_25c7a8:
    // 0x25c7a8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x25c7a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25c7ac:
    // 0x25c7ac: 0x1260016e  beqz        $s3, . + 4 + (0x16E << 2)
label_25c7b0:
    if (ctx->pc == 0x25C7B0u) {
        ctx->pc = 0x25C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7ACu;
        // 0x25c7b0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C7B4u;
        goto label_25c7b4;
    }
    ctx->pc = 0x25C7ACu;
    {
        const bool branch_taken_0x25c7ac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7ACu;
        // 0x25c7b0: 0x8fa20124  lw          $v0, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c7ac) {
            ctx->pc = 0x25CD68u;
            goto label_25cd68;
        }
    }
    ctx->pc = 0x25C7B4u;
label_25c7b4:
    // 0x25c7b4: 0xc08fb1c  jal         func_23EC70
label_25c7b8:
    if (ctx->pc == 0x25C7B8u) {
        ctx->pc = 0x25C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7B4u;
        // 0x25c7b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C7BCu;
        goto label_25c7bc;
    }
    ctx->pc = 0x25C7B4u;
    SET_GPR_U32(ctx, 31, 0x25C7BCu);
    ctx->pc = 0x25C7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7B4u;
    // 0x25c7b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC70u, 0x25C7B4u, 0x25C7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7BCu;
label_25c7bc:
    // 0x25c7bc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x25c7bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25c7c0:
    // 0x25c7c0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x25c7c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25c7c4:
    // 0x25c7c4: 0x0  nop
    ctx->pc = 0x25c7c4u;
    // NOP
label_25c7c8:
    // 0x25c7c8: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
label_25c7cc:
    if (ctx->pc == 0x25C7CCu) {
        ctx->pc = 0x25C7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7C8u;
        // 0x25c7cc: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C7D0u;
        goto label_25c7d0;
    }
    ctx->pc = 0x25C7C8u;
    {
        const bool branch_taken_0x25c7c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x25c7c8) {
            ctx->pc = 0x25C7CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C7C8u;
            // 0x25c7cc: 0x8e2200bc  lw          $v0, 0xBC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C7E4u;
            goto label_25c7e4;
        }
    }
    ctx->pc = 0x25C7D0u;
label_25c7d0:
    // 0x25c7d0: 0xc04c0ae  jal         func_1302B8
label_25c7d4:
    if (ctx->pc == 0x25C7D4u) {
        ctx->pc = 0x25C7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7D0u;
        // 0x25c7d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C7D8u;
        goto label_25c7d8;
    }
    ctx->pc = 0x25C7D0u;
    SET_GPR_U32(ctx, 31, 0x25C7D8u);
    ctx->pc = 0x25C7D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7D0u;
    // 0x25c7d4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1302B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1302B8u, 0x25C7D0u, 0x25C7D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7D8u;
label_25c7d8:
    // 0x25c7d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25c7dc:
    if (ctx->pc == 0x25C7DCu) {
        ctx->pc = 0x25C7E0u;
        goto label_25c7e0;
    }
    ctx->pc = 0x25C7D8u;
    {
        const bool branch_taken_0x25c7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25c7d8) {
            ctx->pc = 0x25C7F0u;
            goto label_25c7f0;
        }
    }
    ctx->pc = 0x25C7E0u;
label_25c7e0:
    // 0x25c7e0: 0x8e2200bc  lw          $v0, 0xBC($s1)
    ctx->pc = 0x25c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 188)));
label_25c7e4:
    // 0x25c7e4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x25c7e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_25c7e8:
    // 0x25c7e8: 0x1000015e  b           . + 4 + (0x15E << 2)
label_25c7ec:
    if (ctx->pc == 0x25C7ECu) {
        ctx->pc = 0x25C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7E8u;
        // 0x25c7ec: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C7F0u;
        goto label_25c7f0;
    }
    ctx->pc = 0x25C7E8u;
    {
        const bool branch_taken_0x25c7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7E8u;
        // 0x25c7ec: 0xae2200bc  sw          $v0, 0xBC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 188), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c7e8) {
            ctx->pc = 0x25CD64u;
            goto label_25cd64;
        }
    }
    ctx->pc = 0x25C7F0u;
label_25c7f0:
    // 0x25c7f0: 0xc048ac0  jal         func_122B00
label_25c7f4:
    if (ctx->pc == 0x25C7F4u) {
        ctx->pc = 0x25C7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C7F0u;
        // 0x25c7f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C7F8u;
        goto label_25c7f8;
    }
    ctx->pc = 0x25C7F0u;
    SET_GPR_U32(ctx, 31, 0x25C7F8u);
    ctx->pc = 0x25C7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C7F0u;
    // 0x25c7f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x122B00u, 0x25C7F0u, 0x25C7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C7F8u;
label_25c7f8:
    // 0x25c7f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25c7f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25c7fc:
    // 0x25c7fc: 0x12000157  beqz        $s0, . + 4 + (0x157 << 2)
label_25c800:
    if (ctx->pc == 0x25C800u) {
        ctx->pc = 0x25C804u;
        goto label_25c804;
    }
    ctx->pc = 0x25C7FCu;
    {
        const bool branch_taken_0x25c7fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c7fc) {
            ctx->pc = 0x25CD5Cu;
            goto label_25cd5c;
        }
    }
    ctx->pc = 0x25C804u;
label_25c804:
    // 0x25c804: 0xc0489f2  jal         func_1227C8
label_25c808:
    if (ctx->pc == 0x25C808u) {
        ctx->pc = 0x25C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C804u;
        // 0x25c808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C80Cu;
        goto label_25c80c;
    }
    ctx->pc = 0x25C804u;
    SET_GPR_U32(ctx, 31, 0x25C80Cu);
    ctx->pc = 0x25C808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C804u;
    // 0x25c808: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1227C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1227C8u, 0x25C804u, 0x25C80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C80Cu;
label_25c80c:
    // 0x25c80c: 0xc08fb1a  jal         func_23EC68
label_25c810:
    if (ctx->pc == 0x25C810u) {
        ctx->pc = 0x25C810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C80Cu;
        // 0x25c810: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C814u;
        goto label_25c814;
    }
    ctx->pc = 0x25C80Cu;
    SET_GPR_U32(ctx, 31, 0x25C814u);
    ctx->pc = 0x25C810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C80Cu;
    // 0x25c810: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC68u, 0x25C80Cu, 0x25C814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C814u;
label_25c814:
    // 0x25c814: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25c814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25c818:
    // 0x25c818: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
label_25c81c:
    if (ctx->pc == 0x25C81Cu) {
        ctx->pc = 0x25C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C818u;
        // 0x25c81c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C820u;
        goto label_25c820;
    }
    ctx->pc = 0x25C818u;
    {
        const bool branch_taken_0x25c818 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C818u;
        // 0x25c81c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c818) {
            ctx->pc = 0x25C830u;
            goto label_25c830;
        }
    }
    ctx->pc = 0x25C820u;
label_25c820:
    // 0x25c820: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25c820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25c824:
    // 0x25c824: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25c824u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25c828:
    // 0x25c828: 0xc04bb6a  jal         func_12EDA8
label_25c82c:
    if (ctx->pc == 0x25C82Cu) {
        ctx->pc = 0x25C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C828u;
        // 0x25c82c: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C830u;
        goto label_25c830;
    }
    ctx->pc = 0x25C828u;
    SET_GPR_U32(ctx, 31, 0x25C830u);
    ctx->pc = 0x25C82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C828u;
    // 0x25c82c: 0x24a500c0  addiu       $a1, $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EDA8u, 0x25C828u, 0x25C830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C830u;
label_25c830:
    // 0x25c830: 0x12400007  beqz        $s2, . + 4 + (0x7 << 2)
label_25c834:
    if (ctx->pc == 0x25C834u) {
        ctx->pc = 0x25C834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C830u;
        // 0x25c834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C838u;
        goto label_25c838;
    }
    ctx->pc = 0x25C830u;
    {
        const bool branch_taken_0x25c830 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C830u;
        // 0x25c834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c830) {
            ctx->pc = 0x25C850u;
            goto label_25c850;
        }
    }
    ctx->pc = 0x25C838u;
label_25c838:
    // 0x25c838: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x25c838u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_25c83c:
    // 0x25c83c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_25c840:
    if (ctx->pc == 0x25C840u) {
        ctx->pc = 0x25C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C83Cu;
        // 0x25c840: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C844u;
        goto label_25c844;
    }
    ctx->pc = 0x25C83Cu;
    {
        const bool branch_taken_0x25c83c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C83Cu;
        // 0x25c840: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c83c) {
            ctx->pc = 0x25C854u;
            goto label_25c854;
        }
    }
    ctx->pc = 0x25C844u;
label_25c844:
    // 0x25c844: 0xc04bc76  jal         func_12F1D8
label_25c848:
    if (ctx->pc == 0x25C848u) {
        ctx->pc = 0x25C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C844u;
        // 0x25c848: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C84Cu;
        goto label_25c84c;
    }
    ctx->pc = 0x25C844u;
    SET_GPR_U32(ctx, 31, 0x25C84Cu);
    ctx->pc = 0x25C848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C844u;
    // 0x25c848: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F1D8u, 0x25C844u, 0x25C84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C84Cu;
label_25c84c:
    // 0x25c84c: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x25c84cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_25c850:
    // 0x25c850: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25c850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25c854:
    // 0x25c854: 0x4490a000  mtc1        $s0, $f20
    ctx->pc = 0x25c854u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_25c858:
    // 0x25c858: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25c858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
label_25c85c:
    // 0x25c85c: 0xc440c658  lwc1        $f0, -0x39A8($v0)
    ctx->pc = 0x25c85cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25c860:
    // 0x25c860: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x25c860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25c864:
    // 0x25c864: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25c864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25c868:
    // 0x25c868: 0x46140603  div.s       $f24, $f0, $f20
    ctx->pc = 0x25c868u;
    ctx->f[24] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25c86c:
    // 0x25c86c: 0x8e3600c4  lw          $s6, 0xC4($s1)
    ctx->pc = 0x25c86cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 196)));
label_25c870:
    // 0x25c870: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x25c870u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_25c874:
    // 0x25c874: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x25c874u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
label_25c878:
    // 0x25c878: 0x217c2  srl         $v0, $v0, 31
    ctx->pc = 0x25c878u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
label_25c87c:
    // 0x25c87c: 0xafa20128  sw          $v0, 0x128($sp)
    ctx->pc = 0x25c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 2));
label_25c880:
    // 0x25c880: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x25c880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_25c884:
    // 0x25c884: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25c884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_25c888:
    // 0x25c888: 0x0  nop
    ctx->pc = 0x25c888u;
    // NOP
label_25c88c:
    // 0x25c88c: 0x0  nop
    ctx->pc = 0x25c88cu;
    // NOP
label_25c890:
    // 0x25c890: 0x0  nop
    ctx->pc = 0x25c890u;
    // NOP
label_25c894:
    // 0x25c894: 0x0  nop
    ctx->pc = 0x25c894u;
    // NOP
label_25c898:
    // 0x25c898: 0x0  nop
    ctx->pc = 0x25c898u;
    // NOP
label_25c89c:
    // 0x25c89c: 0x5462fffa  bnel        $v1, $v0, . + 4 + (-0x6 << 2)
label_25c8a0:
    if (ctx->pc == 0x25C8A0u) {
        ctx->pc = 0x25C8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C89Cu;
        // 0x25c8a0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C8A4u;
        goto label_25c8a4;
    }
    ctx->pc = 0x25C89Cu;
    {
        const bool branch_taken_0x25c89c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25c89c) {
            ctx->pc = 0x25C8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25C89Cu;
            // 0x25c8a0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C888u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_25c888;
        }
    }
    ctx->pc = 0x25C8A4u;
label_25c8a4:
    // 0x25c8a4: 0x148000a0  bnez        $a0, . + 4 + (0xA0 << 2)
label_25c8a8:
    if (ctx->pc == 0x25C8A8u) {
        ctx->pc = 0x25C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8A4u;
        // 0x25c8a8: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C8ACu;
        goto label_25c8ac;
    }
    ctx->pc = 0x25C8A4u;
    {
        const bool branch_taken_0x25c8a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8A4u;
        // 0x25c8a8: 0x3a0a02d  daddu       $s4, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c8a4) {
            ctx->pc = 0x25CB28u;
            goto label_25cb28;
        }
    }
    ctx->pc = 0x25C8ACu;
label_25c8ac:
    // 0x25c8ac: 0x8fa20128  lw          $v0, 0x128($sp)
    ctx->pc = 0x25c8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25c8b0:
    // 0x25c8b0: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
label_25c8b4:
    if (ctx->pc == 0x25C8B4u) {
        ctx->pc = 0x25C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8B0u;
        // 0x25c8b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C8B8u;
        goto label_25c8b8;
    }
    ctx->pc = 0x25C8B0u;
    {
        const bool branch_taken_0x25c8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8B0u;
        // 0x25c8b4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c8b0) {
            ctx->pc = 0x25C9C0u;
            goto label_25c9c0;
        }
    }
    ctx->pc = 0x25C8B8u;
label_25c8b8:
    // 0x25c8b8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25c8b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25c8bc:
    // 0x25c8bc: 0xc056df8  jal         func_15B7E0
label_25c8c0:
    if (ctx->pc == 0x25C8C0u) {
        ctx->pc = 0x25C8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8BCu;
        // 0x25c8c0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C8C4u;
        goto label_25c8c4;
    }
    ctx->pc = 0x25C8BCu;
    SET_GPR_U32(ctx, 31, 0x25C8C4u);
    ctx->pc = 0x25C8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C8BCu;
    // 0x25c8c0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25C8BCu, 0x25C8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C8C4u;
label_25c8c4:
    // 0x25c8c4: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25c8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25c8c8:
    // 0x25c8c8: 0x10400124  beqz        $v0, . + 4 + (0x124 << 2)
label_25c8cc:
    if (ctx->pc == 0x25C8CCu) {
        ctx->pc = 0x25C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8C8u;
        // 0x25c8cc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C8D0u;
        goto label_25c8d0;
    }
    ctx->pc = 0x25C8C8u;
    {
        const bool branch_taken_0x25c8c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C8C8u;
        // 0x25c8cc: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c8c8) {
            ctx->pc = 0x25CD5Cu;
            goto label_25cd5c;
        }
    }
    ctx->pc = 0x25C8D0u;
label_25c8d0:
    // 0x25c8d0: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x25c8d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_25c8d4:
    // 0x25c8d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25c8d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25c8d8:
    // 0x25c8d8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25c8d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25c8dc:
    // 0x25c8dc: 0x90460002  lbu         $a2, 0x2($v0)
    ctx->pc = 0x25c8dcu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
label_25c8e0:
    // 0x25c8e0: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25c8e0u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25c8e4:
    // 0x25c8e4: 0x90450001  lbu         $a1, 0x1($v0)
    ctx->pc = 0x25c8e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_25c8e8:
    // 0x25c8e8: 0x30c30003  andi        $v1, $a2, 0x3
    ctx->pc = 0x25c8e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25c8ec:
    // 0x25c8ec: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25c8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25c8f0:
    // 0x25c8f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25c8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25c8f4:
    // 0x25c8f4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25c8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25c8f8:
    // 0x25c8f8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x25c8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_25c8fc:
    // 0x25c8fc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x25c8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25c900:
    // 0x25c900: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25c900u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25c904:
    // 0x25c904: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25c904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25c908:
    // 0x25c908: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25c908u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25c90c:
    // 0x25c90c: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25c90cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25c910:
    // 0x25c910: 0x663021  addu        $a2, $v1, $a2
    ctx->pc = 0x25c910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
label_25c914:
    // 0x25c914: 0xc04b06a  jal         func_12C1A8
label_25c918:
    if (ctx->pc == 0x25C918u) {
        ctx->pc = 0x25C918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C914u;
        // 0x25c918: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C91Cu;
        goto label_25c91c;
    }
    ctx->pc = 0x25C914u;
    SET_GPR_U32(ctx, 31, 0x25C91Cu);
    ctx->pc = 0x25C918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C914u;
    // 0x25c918: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C1A8u, 0x25C914u, 0x25C91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C91Cu;
label_25c91c:
    // 0x25c91c: 0x8fa2005c  lw          $v0, 0x5C($sp)
    ctx->pc = 0x25c91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_25c920:
    // 0x25c920: 0xc7a00058  lwc1        $f0, 0x58($sp)
    ctx->pc = 0x25c920u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25c924:
    // 0x25c924: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25c924u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25c928:
    // 0x25c928: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25c928u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25c92c:
    // 0x25c92c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25c92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25c930:
    // 0x25c930: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25c930u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25c934:
    // 0x25c934: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25c934u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25c938:
    // 0x25c938: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x25c938u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_25c93c:
    // 0x25c93c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x25c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25c940:
    // 0x25c940: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25c940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25c944:
    // 0x25c944: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25c944u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25c948:
    // 0x25c948: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x25c948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
label_25c94c:
    // 0x25c94c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x25c94cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_25c950:
    // 0x25c950: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x25c950u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
label_25c954:
    // 0x25c954: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25c954u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25c958:
    // 0x25c958: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x25c958u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_25c95c:
    // 0x25c95c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25c95cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25c960:
    // 0x25c960: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25c960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25c964:
    // 0x25c964: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25c964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25c968:
    // 0x25c968: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25c968u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25c96c:
    // 0x25c96c: 0xafa50040  sw          $a1, 0x40($sp)
    ctx->pc = 0x25c96cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 5));
label_25c970:
    // 0x25c970: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25c970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25c974:
    // 0x25c974: 0xafa60044  sw          $a2, 0x44($sp)
    ctx->pc = 0x25c974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 6));
label_25c978:
    // 0x25c978: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_25c97c:
    if (ctx->pc == 0x25C97Cu) {
        ctx->pc = 0x25C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C978u;
        // 0x25c97c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C980u;
        goto label_25c980;
    }
    ctx->pc = 0x25C978u;
    {
        const bool branch_taken_0x25c978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C978u;
        // 0x25c97c: 0xafa20054  sw          $v0, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c978) {
            ctx->pc = 0x25C9ACu;
            goto label_25c9ac;
        }
    }
    ctx->pc = 0x25C980u;
label_25c980:
    // 0x25c980: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x25c980u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_25c984:
    // 0x25c984: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25c988:
    if (ctx->pc == 0x25C988u) {
        ctx->pc = 0x25C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C984u;
        // 0x25c988: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C98Cu;
        goto label_25c98c;
    }
    ctx->pc = 0x25C984u;
    {
        const bool branch_taken_0x25c984 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C984u;
        // 0x25c988: 0x8fa40070  lw          $a0, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c984) {
            ctx->pc = 0x25C998u;
            goto label_25c998;
        }
    }
    ctx->pc = 0x25C98Cu;
label_25c98c:
    // 0x25c98c: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25c98cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25c990:
    // 0x25c990: 0xc0a24a5  jal         func_289294
label_25c994:
    if (ctx->pc == 0x25C994u) {
        ctx->pc = 0x25C994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C990u;
        // 0x25c994: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C998u;
        goto label_25c998;
    }
    ctx->pc = 0x25C990u;
    SET_GPR_U32(ctx, 31, 0x25C998u);
    ctx->pc = 0x25C994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C990u;
    // 0x25c994: 0x8fa5006c  lw          $a1, 0x6C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25C990u, 0x25C998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C998u;
label_25c998:
    // 0x25c998: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x25c998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
label_25c99c:
    // 0x25c99c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25c9a0:
    if (ctx->pc == 0x25C9A0u) {
        ctx->pc = 0x25C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C99Cu;
        // 0x25c9a0: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C9A4u;
        goto label_25c9a4;
    }
    ctx->pc = 0x25C99Cu;
    {
        const bool branch_taken_0x25c99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C99Cu;
        // 0x25c9a0: 0x8fa20054  lw          $v0, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c99c) {
            ctx->pc = 0x25C9B0u;
            goto label_25c9b0;
        }
    }
    ctx->pc = 0x25C9A4u;
label_25c9a4:
    // 0x25c9a4: 0xc056dd2  jal         func_15B748
label_25c9a8:
    if (ctx->pc == 0x25C9A8u) {
        ctx->pc = 0x25C9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C9A4u;
        // 0x25c9a8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C9ACu;
        goto label_25c9ac;
    }
    ctx->pc = 0x25C9A4u;
    SET_GPR_U32(ctx, 31, 0x25C9ACu);
    ctx->pc = 0x25C9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9A4u;
    // 0x25c9a8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25C9A4u, 0x25C9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9ACu;
label_25c9ac:
    // 0x25c9ac: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x25c9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_25c9b0:
    // 0x25c9b0: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
label_25c9b4:
    if (ctx->pc == 0x25C9B4u) {
        ctx->pc = 0x25C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C9B0u;
        // 0x25c9b4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C9B8u;
        goto label_25c9b8;
    }
    ctx->pc = 0x25C9B0u;
    {
        const bool branch_taken_0x25c9b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25C9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C9B0u;
        // 0x25c9b4: 0x8fa2005c  lw          $v0, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c9b0) {
            ctx->pc = 0x25C8D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25c8d0;
        }
    }
    ctx->pc = 0x25C9B8u;
label_25c9b8:
    // 0x25c9b8: 0x100000e8  b           . + 4 + (0xE8 << 2)
label_25c9bc:
    if (ctx->pc == 0x25C9BCu) {
        ctx->pc = 0x25C9C0u;
        goto label_25c9c0;
    }
    ctx->pc = 0x25C9B8u;
    {
        const bool branch_taken_0x25c9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25c9b8) {
            ctx->pc = 0x25CD5Cu;
            goto label_25cd5c;
        }
    }
    ctx->pc = 0x25C9C0u;
label_25c9c0:
    // 0x25c9c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25c9c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25c9c4:
    // 0x25c9c4: 0xc056df8  jal         func_15B7E0
label_25c9c8:
    if (ctx->pc == 0x25C9C8u) {
        ctx->pc = 0x25C9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C9C4u;
        // 0x25c9c8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C9CCu;
        goto label_25c9cc;
    }
    ctx->pc = 0x25C9C4u;
    SET_GPR_U32(ctx, 31, 0x25C9CCu);
    ctx->pc = 0x25C9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C9C4u;
    // 0x25c9c8: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25C9C4u, 0x25C9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C9CCu;
label_25c9cc:
    // 0x25c9cc: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25c9d0:
    // 0x25c9d0: 0x104000e2  beqz        $v0, . + 4 + (0xE2 << 2)
label_25c9d4:
    if (ctx->pc == 0x25C9D4u) {
        ctx->pc = 0x25C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C9D0u;
        // 0x25c9d4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25C9D8u;
        goto label_25c9d8;
    }
    ctx->pc = 0x25C9D0u;
    {
        const bool branch_taken_0x25c9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C9D0u;
        // 0x25c9d4: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c9d0) {
            ctx->pc = 0x25CD5Cu;
            goto label_25cd5c;
        }
    }
    ctx->pc = 0x25C9D8u;
label_25c9d8:
    // 0x25c9d8: 0x27b20090  addiu       $s2, $sp, 0x90
    ctx->pc = 0x25c9d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
label_25c9dc:
    // 0x25c9dc: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25c9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25c9e0:
    // 0x25c9e0: 0x90660001  lbu         $a2, 0x1($v1)
    ctx->pc = 0x25c9e0u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
label_25c9e4:
    // 0x25c9e4: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x25c9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_25c9e8:
    // 0x25c9e8: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x25c9e8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
label_25c9ec:
    // 0x25c9ec: 0x90470000  lbu         $a3, 0x0($v0)
    ctx->pc = 0x25c9ecu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25c9f0:
    // 0x25c9f0: 0x30c20003  andi        $v0, $a2, 0x3
    ctx->pc = 0x25c9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)3);
label_25c9f4:
    // 0x25c9f4: 0x30a30003  andi        $v1, $a1, 0x3
    ctx->pc = 0x25c9f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25c9f8:
    // 0x25c9f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25c9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25c9fc:
    // 0x25c9fc: 0x30e40003  andi        $a0, $a3, 0x3
    ctx->pc = 0x25c9fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)3);
label_25ca00:
    // 0x25ca00: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25ca00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25ca04:
    // 0x25ca04: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25ca04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25ca08:
    // 0x25ca08: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x25ca08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_25ca0c:
    // 0x25ca0c: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x25ca0cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25ca10:
    // 0x25ca10: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25ca10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_25ca14:
    // 0x25ca14: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x25ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25ca18:
    // 0x25ca18: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x25ca18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_25ca1c:
    // 0x25ca1c: 0x30c600f0  andi        $a2, $a2, 0xF0
    ctx->pc = 0x25ca1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)240);
label_25ca20:
    // 0x25ca20: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x25ca20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_25ca24:
    // 0x25ca24: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25ca24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25ca28:
    // 0x25ca28: 0x30e700f0  andi        $a3, $a3, 0xF0
    ctx->pc = 0x25ca28u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)240);
label_25ca2c:
    // 0x25ca2c: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x25ca2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_25ca30:
    // 0x25ca30: 0x458021  addu        $s0, $v0, $a1
    ctx->pc = 0x25ca30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_25ca34:
    // 0x25ca34: 0x12c0000c  beqz        $s6, . + 4 + (0xC << 2)
label_25ca38:
    if (ctx->pc == 0x25CA38u) {
        ctx->pc = 0x25CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA34u;
        // 0x25ca38: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CA3Cu;
        goto label_25ca3c;
    }
    ctx->pc = 0x25CA34u;
    {
        const bool branch_taken_0x25ca34 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA34u;
        // 0x25ca38: 0x67a021  addu        $s4, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ca34) {
            ctx->pc = 0x25CA68u;
            goto label_25ca68;
        }
    }
    ctx->pc = 0x25CA3Cu;
label_25ca3c:
    // 0x25ca3c: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25ca3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25ca40:
    // 0x25ca40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ca40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25ca44:
    // 0x25ca44: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ca44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ca48:
    // 0x25ca48: 0xc04b06a  jal         func_12C1A8
label_25ca4c:
    if (ctx->pc == 0x25CA4Cu) {
        ctx->pc = 0x25CA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA48u;
        // 0x25ca4c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CA50u;
        goto label_25ca50;
    }
    ctx->pc = 0x25CA48u;
    SET_GPR_U32(ctx, 31, 0x25CA50u);
    ctx->pc = 0x25CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CA48u;
    // 0x25ca4c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C1A8u, 0x25CA48u, 0x25CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CA50u;
label_25ca50:
    // 0x25ca50: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25ca50u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25ca54:
    // 0x25ca54: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x25ca54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25ca58:
    // 0x25ca58: 0x2c0f809  jalr        $s6
label_25ca5c:
    if (ctx->pc == 0x25CA5Cu) {
        ctx->pc = 0x25CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA58u;
        // 0x25ca5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CA60u;
        goto label_25ca60;
    }
    ctx->pc = 0x25CA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25CA60u);
        ctx->pc = 0x25CA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA58u;
        // 0x25ca5c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CA58u, 0x25CA60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25CA60u;
label_25ca60:
    // 0x25ca60: 0x10000007  b           . + 4 + (0x7 << 2)
label_25ca64:
    if (ctx->pc == 0x25CA64u) {
        ctx->pc = 0x25CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA60u;
        // 0x25ca64: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CA68u;
        goto label_25ca68;
    }
    ctx->pc = 0x25CA60u;
    {
        const bool branch_taken_0x25ca60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA60u;
        // 0x25ca64: 0x8fa200ac  lw          $v0, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ca60) {
            ctx->pc = 0x25CA80u;
            goto label_25ca80;
        }
    }
    ctx->pc = 0x25CA68u;
label_25ca68:
    // 0x25ca68: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x25ca68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_25ca6c:
    // 0x25ca6c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ca6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ca70:
    // 0x25ca70: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x25ca70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_25ca74:
    // 0x25ca74: 0xc04b06a  jal         func_12C1A8
label_25ca78:
    if (ctx->pc == 0x25CA78u) {
        ctx->pc = 0x25CA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CA74u;
        // 0x25ca78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CA7Cu;
        goto label_25ca7c;
    }
    ctx->pc = 0x25CA74u;
    SET_GPR_U32(ctx, 31, 0x25CA7Cu);
    ctx->pc = 0x25CA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CA74u;
    // 0x25ca78: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C1A8u, 0x25CA74u, 0x25CA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CA7Cu;
label_25ca7c:
    // 0x25ca7c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x25ca7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
label_25ca80:
    // 0x25ca80: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25ca80u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25ca84:
    // 0x25ca84: 0xc7a000a8  lwc1        $f0, 0xA8($sp)
    ctx->pc = 0x25ca84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25ca88:
    // 0x25ca88: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25ca88u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25ca8c:
    // 0x25ca8c: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25ca8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25ca90:
    // 0x25ca90: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25ca90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25ca94:
    // 0x25ca94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25ca94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25ca98:
    // 0x25ca98: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25ca98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25ca9c:
    // 0x25ca9c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x25ca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_25caa0:
    // 0x25caa0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25caa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25caa4:
    // 0x25caa4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25caa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25caa8:
    // 0x25caa8: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25caa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25caac:
    // 0x25caac: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x25caacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
label_25cab0:
    // 0x25cab0: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x25cab0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
label_25cab4:
    // 0x25cab4: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x25cab4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_25cab8:
    // 0x25cab8: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25cab8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25cabc:
    // 0x25cabc: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x25cabcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
label_25cac0:
    // 0x25cac0: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25cac0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25cac4:
    // 0x25cac4: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25cac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25cac8:
    // 0x25cac8: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25cac8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25cacc:
    // 0x25cacc: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25caccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25cad0:
    // 0x25cad0: 0xafa50090  sw          $a1, 0x90($sp)
    ctx->pc = 0x25cad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 5));
label_25cad4:
    // 0x25cad4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25cad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25cad8:
    // 0x25cad8: 0xafa60094  sw          $a2, 0x94($sp)
    ctx->pc = 0x25cad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 6));
label_25cadc:
    // 0x25cadc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_25cae0:
    if (ctx->pc == 0x25CAE0u) {
        ctx->pc = 0x25CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CADCu;
        // 0x25cae0: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CAE4u;
        goto label_25cae4;
    }
    ctx->pc = 0x25CADCu;
    {
        const bool branch_taken_0x25cadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CADCu;
        // 0x25cae0: 0xafa200a4  sw          $v0, 0xA4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cadc) {
            ctx->pc = 0x25CB14u;
            goto label_25cb14;
        }
    }
    ctx->pc = 0x25CAE4u;
label_25cae4:
    // 0x25cae4: 0x8fa600c4  lw          $a2, 0xC4($sp)
    ctx->pc = 0x25cae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
label_25cae8:
    // 0x25cae8: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_25caec:
    if (ctx->pc == 0x25CAECu) {
        ctx->pc = 0x25CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CAE8u;
        // 0x25caec: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CAF0u;
        goto label_25caf0;
    }
    ctx->pc = 0x25CAE8u;
    {
        const bool branch_taken_0x25cae8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CAE8u;
        // 0x25caec: 0x8fa400c0  lw          $a0, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cae8) {
            ctx->pc = 0x25CB00u;
            goto label_25cb00;
        }
    }
    ctx->pc = 0x25CAF0u;
label_25caf0:
    // 0x25caf0: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25caf0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25caf4:
    // 0x25caf4: 0xc0a24a5  jal         func_289294
label_25caf8:
    if (ctx->pc == 0x25CAF8u) {
        ctx->pc = 0x25CAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CAF4u;
        // 0x25caf8: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CAFCu;
        goto label_25cafc;
    }
    ctx->pc = 0x25CAF4u;
    SET_GPR_U32(ctx, 31, 0x25CAFCu);
    ctx->pc = 0x25CAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CAF4u;
    // 0x25caf8: 0x8fa500bc  lw          $a1, 0xBC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25CAF4u, 0x25CAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CAFCu;
label_25cafc:
    // 0x25cafc: 0x0  nop
    ctx->pc = 0x25cafcu;
    // NOP
label_25cb00:
    // 0x25cb00: 0x8fa200b8  lw          $v0, 0xB8($sp)
    ctx->pc = 0x25cb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
label_25cb04:
    // 0x25cb04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_25cb08:
    if (ctx->pc == 0x25CB08u) {
        ctx->pc = 0x25CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB04u;
        // 0x25cb08: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CB0Cu;
        goto label_25cb0c;
    }
    ctx->pc = 0x25CB04u;
    {
        const bool branch_taken_0x25cb04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB04u;
        // 0x25cb08: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cb04) {
            ctx->pc = 0x25CB18u;
            goto label_25cb18;
        }
    }
    ctx->pc = 0x25CB0Cu;
label_25cb0c:
    // 0x25cb0c: 0xc056dd2  jal         func_15B748
label_25cb10:
    if (ctx->pc == 0x25CB10u) {
        ctx->pc = 0x25CB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB0Cu;
        // 0x25cb10: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CB14u;
        goto label_25cb14;
    }
    ctx->pc = 0x25CB0Cu;
    SET_GPR_U32(ctx, 31, 0x25CB14u);
    ctx->pc = 0x25CB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB0Cu;
    // 0x25cb10: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25CB0Cu, 0x25CB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB14u;
label_25cb14:
    // 0x25cb14: 0x8fa200a4  lw          $v0, 0xA4($sp)
    ctx->pc = 0x25cb14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
label_25cb18:
    // 0x25cb18: 0x1440ffaf  bnez        $v0, . + 4 + (-0x51 << 2)
label_25cb1c:
    if (ctx->pc == 0x25CB1Cu) {
        ctx->pc = 0x25CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB18u;
        // 0x25cb1c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CB20u;
        goto label_25cb20;
    }
    ctx->pc = 0x25CB18u;
    {
        const bool branch_taken_0x25cb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB18u;
        // 0x25cb1c: 0x8fa300ac  lw          $v1, 0xAC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cb18) {
            ctx->pc = 0x25C9D8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25c9d8;
        }
    }
    ctx->pc = 0x25CB20u;
label_25cb20:
    // 0x25cb20: 0x1000008e  b           . + 4 + (0x8E << 2)
label_25cb24:
    if (ctx->pc == 0x25CB24u) {
        ctx->pc = 0x25CB28u;
        goto label_25cb28;
    }
    ctx->pc = 0x25CB20u;
    {
        const bool branch_taken_0x25cb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cb20) {
            ctx->pc = 0x25CD5Cu;
            goto label_25cd5c;
        }
    }
    ctx->pc = 0x25CB28u;
label_25cb28:
    // 0x25cb28: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x25cb28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_25cb2c:
    // 0x25cb2c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x25cb2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_25cb30:
    // 0x25cb30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25cb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25cb34:
    // 0x25cb34: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x25cb34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_25cb38:
    // 0x25cb38: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x25cb38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_25cb3c:
    // 0x25cb3c: 0xc04bbb0  jal         func_12EEC0
label_25cb40:
    if (ctx->pc == 0x25CB40u) {
        ctx->pc = 0x25CB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB3Cu;
        // 0x25cb40: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CB44u;
        goto label_25cb44;
    }
    ctx->pc = 0x25CB3Cu;
    SET_GPR_U32(ctx, 31, 0x25CB44u);
    ctx->pc = 0x25CB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB3Cu;
    // 0x25cb40: 0x2f02b  sltu        $fp, $zero, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 30, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12EEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12EEC0u, 0x25CB3Cu, 0x25CB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB44u;
label_25cb44:
    // 0x25cb44: 0x13c00008  beqz        $fp, . + 4 + (0x8 << 2)
label_25cb48:
    if (ctx->pc == 0x25CB48u) {
        ctx->pc = 0x25CB4Cu;
        goto label_25cb4c;
    }
    ctx->pc = 0x25CB44u;
    {
        const bool branch_taken_0x25cb44 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x25cb44) {
            ctx->pc = 0x25CB68u;
            goto label_25cb68;
        }
    }
    ctx->pc = 0x25CB4Cu;
label_25cb4c:
    // 0x25cb4c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x25cb4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_25cb50:
    // 0x25cb50: 0xc04bc56  jal         func_12F158
label_25cb54:
    if (ctx->pc == 0x25CB54u) {
        ctx->pc = 0x25CB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB50u;
        // 0x25cb54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CB58u;
        goto label_25cb58;
    }
    ctx->pc = 0x25CB50u;
    SET_GPR_U32(ctx, 31, 0x25CB58u);
    ctx->pc = 0x25CB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB50u;
    // 0x25cb54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25CB50u, 0x25CB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB58u;
label_25cb58:
    // 0x25cb58: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25cb58u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25cb5c:
    // 0x25cb5c: 0xc08fb60  jal         func_23ED80
label_25cb60:
    if (ctx->pc == 0x25CB60u) {
        ctx->pc = 0x25CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB5Cu;
        // 0x25cb60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CB64u;
        goto label_25cb64;
    }
    ctx->pc = 0x25CB5Cu;
    SET_GPR_U32(ctx, 31, 0x25CB64u);
    ctx->pc = 0x25CB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB5Cu;
    // 0x25cb60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25CB5Cu, 0x25CB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB64u;
label_25cb64:
    // 0x25cb64: 0x0  nop
    ctx->pc = 0x25cb64u;
    // NOP
label_25cb68:
    // 0x25cb68: 0x4480b800  mtc1        $zero, $f23
    ctx->pc = 0x25cb68u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
label_25cb6c:
    // 0x25cb6c: 0xc04bca2  jal         func_12F288
label_25cb70:
    if (ctx->pc == 0x25CB70u) {
        ctx->pc = 0x25CB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB6Cu;
        // 0x25cb70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CB74u;
        goto label_25cb74;
    }
    ctx->pc = 0x25CB6Cu;
    SET_GPR_U32(ctx, 31, 0x25CB74u);
    ctx->pc = 0x25CB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB6Cu;
    // 0x25cb70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F288u, 0x25CB6Cu, 0x25CB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CB74u;
label_25cb74:
    // 0x25cb74: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x25cb74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_25cb78:
    // 0x25cb78: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25cb78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25cb7c:
    // 0x25cb7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x25cb7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_25cb80:
    // 0x25cb80: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25cb80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25cb84:
    // 0x25cb84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25cb84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25cb88:
    // 0x25cb88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x25cb88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_25cb8c:
    // 0x25cb8c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25cb8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25cb90:
    // 0x25cb90: 0x27a400d0  addiu       $a0, $sp, 0xD0
    ctx->pc = 0x25cb90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
label_25cb94:
    // 0x25cb94: 0x46000e43  div.s       $f25, $f1, $f0
    ctx->pc = 0x25cb94u;
    ctx->f[25] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_25cb98:
    // 0x25cb98: 0x46140503  div.s       $f20, $f0, $f20
    ctx->pc = 0x25cb98u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[20]);
label_25cb9c:
    // 0x25cb9c: 0xc056df8  jal         func_15B7E0
label_25cba0:
    if (ctx->pc == 0x25CBA0u) {
        ctx->pc = 0x25CBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CB9Cu;
        // 0x25cba0: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CBA4u;
        goto label_25cba4;
    }
    ctx->pc = 0x25CB9Cu;
    SET_GPR_U32(ctx, 31, 0x25CBA4u);
    ctx->pc = 0x25CBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CB9Cu;
    // 0x25cba0: 0x4600bd46  mov.s       $f21, $f23 (Delay Slot)
    ctx->f[21] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x25CB9Cu, 0x25CBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CBA4u;
label_25cba4:
    // 0x25cba4: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25cba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25cba8:
    // 0x25cba8: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_25cbac:
    if (ctx->pc == 0x25CBACu) {
        ctx->pc = 0x25CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBA8u;
        // 0x25cbac: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CBB0u;
        goto label_25cbb0;
    }
    ctx->pc = 0x25CBA8u;
    {
        const bool branch_taken_0x25cba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBA8u;
        // 0x25cbac: 0x8fa600fc  lw          $a2, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cba8) {
            ctx->pc = 0x25CD5Cu;
            goto label_25cd5c;
        }
    }
    ctx->pc = 0x25CBB0u;
label_25cbb0:
    // 0x25cbb0: 0x27b300e0  addiu       $s3, $sp, 0xE0
    ctx->pc = 0x25cbb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
label_25cbb4:
    // 0x25cbb4: 0x90c40001  lbu         $a0, 0x1($a2)
    ctx->pc = 0x25cbb4u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
label_25cbb8:
    // 0x25cbb8: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x25cbb8u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
label_25cbbc:
    // 0x25cbbc: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x25cbbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
label_25cbc0:
    // 0x25cbc0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25cbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25cbc4:
    // 0x25cbc4: 0x30a20003  andi        $v0, $a1, 0x3
    ctx->pc = 0x25cbc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)3);
label_25cbc8:
    // 0x25cbc8: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x25cbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_25cbcc:
    // 0x25cbcc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25cbccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25cbd0:
    // 0x25cbd0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x25cbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_25cbd4:
    // 0x25cbd4: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x25cbd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
label_25cbd8:
    // 0x25cbd8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25cbd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25cbdc:
    // 0x25cbdc: 0x30a500f0  andi        $a1, $a1, 0xF0
    ctx->pc = 0x25cbdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)240);
label_25cbe0:
    // 0x25cbe0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25cbe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25cbe4:
    // 0x25cbe4: 0x64a821  addu        $s5, $v1, $a0
    ctx->pc = 0x25cbe4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_25cbe8:
    // 0x25cbe8: 0x8fa30128  lw          $v1, 0x128($sp)
    ctx->pc = 0x25cbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
label_25cbec:
    // 0x25cbec: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_25cbf0:
    if (ctx->pc == 0x25CBF0u) {
        ctx->pc = 0x25CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBECu;
        // 0x25cbf0: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CBF4u;
        goto label_25cbf4;
    }
    ctx->pc = 0x25CBECu;
    {
        const bool branch_taken_0x25cbec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CBECu;
        // 0x25cbf0: 0x458021  addu        $s0, $v0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cbec) {
            ctx->pc = 0x25CC18u;
            goto label_25cc18;
        }
    }
    ctx->pc = 0x25CBF4u;
label_25cbf4:
    // 0x25cbf4: 0x8e2200c0  lw          $v0, 0xC0($s1)
    ctx->pc = 0x25cbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_25cbf8:
    // 0x25cbf8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x25cbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_25cbfc:
    // 0x25cbfc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25cbfcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25cc00:
    // 0x25cc00: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25cc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25cc04:
    // 0x25cc04: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25cc04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25cc08:
    // 0x25cc08: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x25cc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
label_25cc0c:
    // 0x25cc0c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25cc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25cc10:
    // 0x25cc10: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25cc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25cc14:
    // 0x25cc14: 0x43a021  addu        $s4, $v0, $v1
    ctx->pc = 0x25cc14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25cc18:
    // 0x25cc18: 0x4614ad40  add.s       $f21, $f21, $f20
    ctx->pc = 0x25cc18u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[20]);
label_25cc1c:
    // 0x25cc1c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25cc1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_25cc20:
    // 0x25cc20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25cc20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25cc24:
    // 0x25cc24: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x25cc24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_25cc28:
    // 0x25cc28: 0x0  nop
    ctx->pc = 0x25cc28u;
    // NOP
label_25cc2c:
    // 0x25cc2c: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_25cc30:
    if (ctx->pc == 0x25CC30u) {
        ctx->pc = 0x25CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC2Cu;
        // 0x25cc30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC34u;
        goto label_25cc34;
    }
    ctx->pc = 0x25CC2Cu;
    {
        const bool branch_taken_0x25cc2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x25CC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC2Cu;
        // 0x25cc30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc2c) {
            ctx->pc = 0x25CC80u;
            goto label_25cc80;
        }
    }
    ctx->pc = 0x25CC34u;
label_25cc34:
    // 0x25cc34: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x25cc34u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_25cc38:
    // 0x25cc38: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x25cc38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_25cc3c:
    // 0x25cc3c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x25cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_25cc40:
    // 0x25cc40: 0x8c45bde8  lw          $a1, -0x4218($v0)
    ctx->pc = 0x25cc40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950376)));
label_25cc44:
    // 0x25cc44: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25cc44u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_25cc48:
    // 0x25cc48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25cc48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_25cc4c:
    // 0x25cc4c: 0x24a500c0  addiu       $a1, $a1, 0xC0
    ctx->pc = 0x25cc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
label_25cc50:
    // 0x25cc50: 0x4600c842  mul.s       $f1, $f25, $f0
    ctx->pc = 0x25cc50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[25], ctx->f[0]);
label_25cc54:
    // 0x25cc54: 0x4600ad41  sub.s       $f21, $f21, $f0
    ctx->pc = 0x25cc54u;
    ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
label_25cc58:
    // 0x25cc58: 0x4601bdc0  add.s       $f23, $f23, $f1
    ctx->pc = 0x25cc58u;
    ctx->f[23] = FPU_ADD_S(ctx->f[23], ctx->f[1]);
label_25cc5c:
    // 0x25cc5c: 0xc04bc20  jal         func_12F080
label_25cc60:
    if (ctx->pc == 0x25CC60u) {
        ctx->pc = 0x25CC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC5Cu;
        // 0x25cc60: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC64u;
        goto label_25cc64;
    }
    ctx->pc = 0x25CC5Cu;
    SET_GPR_U32(ctx, 31, 0x25CC64u);
    ctx->pc = 0x25CC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC5Cu;
    // 0x25cc60: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F080u, 0x25CC5Cu, 0x25CC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC64u;
label_25cc64:
    // 0x25cc64: 0x13c00006  beqz        $fp, . + 4 + (0x6 << 2)
label_25cc68:
    if (ctx->pc == 0x25CC68u) {
        ctx->pc = 0x25CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC64u;
        // 0x25cc68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC6Cu;
        goto label_25cc6c;
    }
    ctx->pc = 0x25CC64u;
    {
        const bool branch_taken_0x25cc64 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC64u;
        // 0x25cc68: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc64) {
            ctx->pc = 0x25CC80u;
            goto label_25cc80;
        }
    }
    ctx->pc = 0x25CC6Cu;
label_25cc6c:
    // 0x25cc6c: 0xc04bc56  jal         func_12F158
label_25cc70:
    if (ctx->pc == 0x25CC70u) {
        ctx->pc = 0x25CC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC6Cu;
        // 0x25cc70: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[23]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC74u;
        goto label_25cc74;
    }
    ctx->pc = 0x25CC6Cu;
    SET_GPR_U32(ctx, 31, 0x25CC74u);
    ctx->pc = 0x25CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC6Cu;
    // 0x25cc70: 0x4600bb06  mov.s       $f12, $f23 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x12F158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12F158u, 0x25CC6Cu, 0x25CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC74u;
label_25cc74:
    // 0x25cc74: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x25cc74u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_25cc78:
    // 0x25cc78: 0xc08fb60  jal         func_23ED80
label_25cc7c:
    if (ctx->pc == 0x25CC7Cu) {
        ctx->pc = 0x25CC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC78u;
        // 0x25cc7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC80u;
        goto label_25cc80;
    }
    ctx->pc = 0x25CC78u;
    SET_GPR_U32(ctx, 31, 0x25CC80u);
    ctx->pc = 0x25CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC78u;
    // 0x25cc7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23ED80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23ED80u, 0x25CC78u, 0x25CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC80u;
label_25cc80:
    // 0x25cc80: 0x12c0000b  beqz        $s6, . + 4 + (0xB << 2)
label_25cc84:
    if (ctx->pc == 0x25CC84u) {
        ctx->pc = 0x25CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC80u;
        // 0x25cc84: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC88u;
        goto label_25cc88;
    }
    ctx->pc = 0x25CC80u;
    {
        const bool branch_taken_0x25cc80 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC80u;
        // 0x25cc84: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cc80) {
            ctx->pc = 0x25CCB0u;
            goto label_25ccb0;
        }
    }
    ctx->pc = 0x25CC88u;
label_25cc88:
    // 0x25cc88: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25cc88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25cc8c:
    // 0x25cc8c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25cc8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25cc90:
    // 0x25cc90: 0xc04b06a  jal         func_12C1A8
label_25cc94:
    if (ctx->pc == 0x25CC94u) {
        ctx->pc = 0x25CC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CC90u;
        // 0x25cc94: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CC98u;
        goto label_25cc98;
    }
    ctx->pc = 0x25CC90u;
    SET_GPR_U32(ctx, 31, 0x25CC98u);
    ctx->pc = 0x25CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CC90u;
    // 0x25cc94: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C1A8u, 0x25CC90u, 0x25CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CC98u;
label_25cc98:
    // 0x25cc98: 0x7a040000  lq          $a0, 0x0($s0)
    ctx->pc = 0x25cc98u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_25cc9c:
    // 0x25cc9c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25cc9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_25cca0:
    // 0x25cca0: 0x2c0f809  jalr        $s6
label_25cca4:
    if (ctx->pc == 0x25CCA4u) {
        ctx->pc = 0x25CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCA0u;
        // 0x25cca4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCA8u;
        goto label_25cca8;
    }
    ctx->pc = 0x25CCA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 22);
        SET_GPR_U32(ctx, 31, 0x25CCA8u);
        ctx->pc = 0x25CCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCA0u;
        // 0x25cca4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CCA0u, 0x25CCA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25CCA8u;
label_25cca8:
    // 0x25cca8: 0x10000006  b           . + 4 + (0x6 << 2)
label_25ccac:
    if (ctx->pc == 0x25CCACu) {
        ctx->pc = 0x25CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCA8u;
        // 0x25ccac: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCB0u;
        goto label_25ccb0;
    }
    ctx->pc = 0x25CCA8u;
    {
        const bool branch_taken_0x25cca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCA8u;
        // 0x25ccac: 0x8fa200fc  lw          $v0, 0xFC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cca8) {
            ctx->pc = 0x25CCC4u;
            goto label_25ccc4;
        }
    }
    ctx->pc = 0x25CCB0u;
label_25ccb0:
    // 0x25ccb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25ccb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_25ccb4:
    // 0x25ccb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x25ccb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_25ccb8:
    // 0x25ccb8: 0xc04b06a  jal         func_12C1A8
label_25ccbc:
    if (ctx->pc == 0x25CCBCu) {
        ctx->pc = 0x25CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCB8u;
        // 0x25ccbc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CCC0u;
        goto label_25ccc0;
    }
    ctx->pc = 0x25CCB8u;
    SET_GPR_U32(ctx, 31, 0x25CCC0u);
    ctx->pc = 0x25CCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CCB8u;
    // 0x25ccbc: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C1A8u, 0x25CCB8u, 0x25CCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CCC0u;
label_25ccc0:
    // 0x25ccc0: 0x8fa200fc  lw          $v0, 0xFC($sp)
    ctx->pc = 0x25ccc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 252)));
label_25ccc4:
    // 0x25ccc4: 0x4618b580  add.s       $f22, $f22, $f24
    ctx->pc = 0x25ccc4u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
label_25ccc8:
    // 0x25ccc8: 0xc7a000f8  lwc1        $f0, 0xF8($sp)
    ctx->pc = 0x25ccc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_25cccc:
    // 0x25cccc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x25ccccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_25ccd0:
    // 0x25ccd0: 0x46160000  add.s       $f0, $f0, $f22
    ctx->pc = 0x25ccd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[22]);
label_25ccd4:
    // 0x25ccd4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x25ccd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_25ccd8:
    // 0x25ccd8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25ccd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_25ccdc:
    // 0x25ccdc: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x25ccdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
label_25cce0:
    // 0x25cce0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x25cce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_25cce4:
    // 0x25cce4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25cce8:
    // 0x25cce8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25cce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25ccec:
    // 0x25ccec: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x25ccecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_25ccf0:
    // 0x25ccf0: 0x8fa300ec  lw          $v1, 0xEC($sp)
    ctx->pc = 0x25ccf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 236)));
label_25ccf4:
    // 0x25ccf4: 0x8fa400f0  lw          $a0, 0xF0($sp)
    ctx->pc = 0x25ccf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_25ccf8:
    // 0x25ccf8: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x25ccf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_25ccfc:
    // 0x25ccfc: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x25ccfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
label_25cd00:
    // 0x25cd00: 0x8fa600e4  lw          $a2, 0xE4($sp)
    ctx->pc = 0x25cd00u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
label_25cd04:
    // 0x25cd04: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x25cd04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
label_25cd08:
    // 0x25cd08: 0x8fa200f4  lw          $v0, 0xF4($sp)
    ctx->pc = 0x25cd08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
label_25cd0c:
    // 0x25cd0c: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x25cd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_25cd10:
    // 0x25cd10: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x25cd10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_25cd14:
    // 0x25cd14: 0xafa500e0  sw          $a1, 0xE0($sp)
    ctx->pc = 0x25cd14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 5));
label_25cd18:
    // 0x25cd18: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25cd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_25cd1c:
    // 0x25cd1c: 0xafa600e4  sw          $a2, 0xE4($sp)
    ctx->pc = 0x25cd1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 6));
label_25cd20:
    // 0x25cd20: 0x1440ffa0  bnez        $v0, . + 4 + (-0x60 << 2)
label_25cd24:
    if (ctx->pc == 0x25CD24u) {
        ctx->pc = 0x25CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD20u;
        // 0x25cd24: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD28u;
        goto label_25cd28;
    }
    ctx->pc = 0x25CD20u;
    {
        const bool branch_taken_0x25cd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD20u;
        // 0x25cd24: 0xafa200f4  sw          $v0, 0xF4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd20) {
            ctx->pc = 0x25CBA4u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25cba4;
        }
    }
    ctx->pc = 0x25CD28u;
label_25cd28:
    // 0x25cd28: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x25cd28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
label_25cd2c:
    // 0x25cd2c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
label_25cd30:
    if (ctx->pc == 0x25CD30u) {
        ctx->pc = 0x25CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD2Cu;
        // 0x25cd30: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD34u;
        goto label_25cd34;
    }
    ctx->pc = 0x25CD2Cu;
    {
        const bool branch_taken_0x25cd2c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD2Cu;
        // 0x25cd30: 0x8fa40110  lw          $a0, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd2c) {
            ctx->pc = 0x25CD40u;
            goto label_25cd40;
        }
    }
    ctx->pc = 0x25CD34u;
label_25cd34:
    // 0x25cd34: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x25cd34u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_25cd38:
    // 0x25cd38: 0xc0a24a5  jal         func_289294
label_25cd3c:
    if (ctx->pc == 0x25CD3Cu) {
        ctx->pc = 0x25CD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD38u;
        // 0x25cd3c: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD40u;
        goto label_25cd40;
    }
    ctx->pc = 0x25CD38u;
    SET_GPR_U32(ctx, 31, 0x25CD40u);
    ctx->pc = 0x25CD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD38u;
    // 0x25cd3c: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x25CD38u, 0x25CD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD40u;
label_25cd40:
    // 0x25cd40: 0x8fa20108  lw          $v0, 0x108($sp)
    ctx->pc = 0x25cd40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
label_25cd44:
    // 0x25cd44: 0x1040ff98  beqz        $v0, . + 4 + (-0x68 << 2)
label_25cd48:
    if (ctx->pc == 0x25CD48u) {
        ctx->pc = 0x25CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD44u;
        // 0x25cd48: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD4Cu;
        goto label_25cd4c;
    }
    ctx->pc = 0x25CD44u;
    {
        const bool branch_taken_0x25cd44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD44u;
        // 0x25cd48: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd44) {
            ctx->pc = 0x25CBA8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25cba8;
        }
    }
    ctx->pc = 0x25CD4Cu;
label_25cd4c:
    // 0x25cd4c: 0xc056dd2  jal         func_15B748
label_25cd50:
    if (ctx->pc == 0x25CD50u) {
        ctx->pc = 0x25CD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD4Cu;
        // 0x25cd50: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD54u;
        goto label_25cd54;
    }
    ctx->pc = 0x25CD4Cu;
    SET_GPR_U32(ctx, 31, 0x25CD54u);
    ctx->pc = 0x25CD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD4Cu;
    // 0x25cd50: 0x27a400d0  addiu       $a0, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x25CD4Cu, 0x25CD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD54u;
label_25cd54:
    // 0x25cd54: 0x1000ff94  b           . + 4 + (-0x6C << 2)
label_25cd58:
    if (ctx->pc == 0x25CD58u) {
        ctx->pc = 0x25CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD54u;
        // 0x25cd58: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD5Cu;
        goto label_25cd5c;
    }
    ctx->pc = 0x25CD54u;
    {
        const bool branch_taken_0x25cd54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD54u;
        // 0x25cd58: 0x8fa200f4  lw          $v0, 0xF4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 244)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd54) {
            ctx->pc = 0x25CBA8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25cba8;
        }
    }
    ctx->pc = 0x25CD5Cu;
label_25cd5c:
    // 0x25cd5c: 0xc08fb20  jal         func_23EC80
label_25cd60:
    if (ctx->pc == 0x25CD60u) {
        ctx->pc = 0x25CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD5Cu;
        // 0x25cd60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD64u;
        goto label_25cd64;
    }
    ctx->pc = 0x25CD5Cu;
    SET_GPR_U32(ctx, 31, 0x25CD64u);
    ctx->pc = 0x25CD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD5Cu;
    // 0x25cd60: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EC80u, 0x25CD5Cu, 0x25CD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD64u;
label_25cd64:
    // 0x25cd64: 0x8fa20124  lw          $v0, 0x124($sp)
    ctx->pc = 0x25cd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
label_25cd68:
    // 0x25cd68: 0x5440fe77  bnel        $v0, $zero, . + 4 + (-0x189 << 2)
label_25cd6c:
    if (ctx->pc == 0x25CD6Cu) {
        ctx->pc = 0x25CD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD68u;
        // 0x25cd6c: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CD70u;
        goto label_25cd70;
    }
    ctx->pc = 0x25CD68u;
    {
        const bool branch_taken_0x25cd68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x25cd68) {
            ctx->pc = 0x25CD6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25CD68u;
            // 0x25cd6c: 0x8ee30000  lw          $v1, 0x0($s7) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25C748u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_25c748;
        }
    }
    ctx->pc = 0x25CD70u;
label_25cd70:
    // 0x25cd70: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x25cd70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
label_25cd74:
    // 0x25cd74: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x25cd74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_25cd78:
    // 0x25cd78: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x25cd78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
label_25cd7c:
    // 0x25cd7c: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x25cd7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
label_25cd80:
    // 0x25cd80: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x25cd80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_25cd84:
    // 0x25cd84: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x25cd84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_25cd88:
    // 0x25cd88: 0x7bb60160  lq          $s6, 0x160($sp)
    ctx->pc = 0x25cd88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_25cd8c:
    // 0x25cd8c: 0x7bb70150  lq          $s7, 0x150($sp)
    ctx->pc = 0x25cd8cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_25cd90:
    // 0x25cd90: 0x7bbe0140  lq          $fp, 0x140($sp)
    ctx->pc = 0x25cd90u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_25cd94:
    // 0x25cd94: 0xdfbf0130  ld          $ra, 0x130($sp)
    ctx->pc = 0x25cd94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 304)));
label_25cd98:
    // 0x25cd98: 0xc7b901f8  lwc1        $f25, 0x1F8($sp)
    ctx->pc = 0x25cd98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
label_25cd9c:
    // 0x25cd9c: 0xc7b801f0  lwc1        $f24, 0x1F0($sp)
    ctx->pc = 0x25cd9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
label_25cda0:
    // 0x25cda0: 0xc7b701e8  lwc1        $f23, 0x1E8($sp)
    ctx->pc = 0x25cda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
label_25cda4:
    // 0x25cda4: 0xc7b601e0  lwc1        $f22, 0x1E0($sp)
    ctx->pc = 0x25cda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 480)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
label_25cda8:
    // 0x25cda8: 0xc7b501d8  lwc1        $f21, 0x1D8($sp)
    ctx->pc = 0x25cda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_25cdac:
    // 0x25cdac: 0xc7b401d0  lwc1        $f20, 0x1D0($sp)
    ctx->pc = 0x25cdacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 464)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_25cdb0:
    // 0x25cdb0: 0x3e00008  jr          $ra
label_25cdb4:
    if (ctx->pc == 0x25CDB4u) {
        ctx->pc = 0x25CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDB0u;
        // 0x25cdb4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25CDB8u;
        goto label_fallthrough_0x25cdb0;
    }
    ctx->pc = 0x25CDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CDB0u;
        // 0x25cdb4: 0x27bd0200  addiu       $sp, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x25cdb0:
    ctx->pc = 0x25CDB8u;
}
