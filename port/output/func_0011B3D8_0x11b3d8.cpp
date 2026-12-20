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

// Function: func_0011B3D8
// Address: 0x11b3d8 - 0x11b988
void func_0011B3D8_0x11b3d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011B3D8_0x11b3d8");
#endif

    switch (ctx->pc) {
        case 0x11b3d8u: goto label_11b3d8;
        case 0x11b3dcu: goto label_11b3dc;
        case 0x11b3e0u: goto label_11b3e0;
        case 0x11b3e4u: goto label_11b3e4;
        case 0x11b3e8u: goto label_11b3e8;
        case 0x11b3ecu: goto label_11b3ec;
        case 0x11b3f0u: goto label_11b3f0;
        case 0x11b3f4u: goto label_11b3f4;
        case 0x11b3f8u: goto label_11b3f8;
        case 0x11b3fcu: goto label_11b3fc;
        case 0x11b400u: goto label_11b400;
        case 0x11b404u: goto label_11b404;
        case 0x11b408u: goto label_11b408;
        case 0x11b40cu: goto label_11b40c;
        case 0x11b410u: goto label_11b410;
        case 0x11b414u: goto label_11b414;
        case 0x11b418u: goto label_11b418;
        case 0x11b41cu: goto label_11b41c;
        case 0x11b420u: goto label_11b420;
        case 0x11b424u: goto label_11b424;
        case 0x11b428u: goto label_11b428;
        case 0x11b42cu: goto label_11b42c;
        case 0x11b430u: goto label_11b430;
        case 0x11b434u: goto label_11b434;
        case 0x11b438u: goto label_11b438;
        case 0x11b43cu: goto label_11b43c;
        case 0x11b440u: goto label_11b440;
        case 0x11b444u: goto label_11b444;
        case 0x11b448u: goto label_11b448;
        case 0x11b44cu: goto label_11b44c;
        case 0x11b450u: goto label_11b450;
        case 0x11b454u: goto label_11b454;
        case 0x11b458u: goto label_11b458;
        case 0x11b45cu: goto label_11b45c;
        case 0x11b460u: goto label_11b460;
        case 0x11b464u: goto label_11b464;
        case 0x11b468u: goto label_11b468;
        case 0x11b46cu: goto label_11b46c;
        case 0x11b470u: goto label_11b470;
        case 0x11b474u: goto label_11b474;
        case 0x11b478u: goto label_11b478;
        case 0x11b47cu: goto label_11b47c;
        case 0x11b480u: goto label_11b480;
        case 0x11b484u: goto label_11b484;
        case 0x11b488u: goto label_11b488;
        case 0x11b48cu: goto label_11b48c;
        case 0x11b490u: goto label_11b490;
        case 0x11b494u: goto label_11b494;
        case 0x11b498u: goto label_11b498;
        case 0x11b49cu: goto label_11b49c;
        case 0x11b4a0u: goto label_11b4a0;
        case 0x11b4a4u: goto label_11b4a4;
        case 0x11b4a8u: goto label_11b4a8;
        case 0x11b4acu: goto label_11b4ac;
        case 0x11b4b0u: goto label_11b4b0;
        case 0x11b4b4u: goto label_11b4b4;
        case 0x11b4b8u: goto label_11b4b8;
        case 0x11b4bcu: goto label_11b4bc;
        case 0x11b4c0u: goto label_11b4c0;
        case 0x11b4c4u: goto label_11b4c4;
        case 0x11b4c8u: goto label_11b4c8;
        case 0x11b4ccu: goto label_11b4cc;
        case 0x11b4d0u: goto label_11b4d0;
        case 0x11b4d4u: goto label_11b4d4;
        case 0x11b4d8u: goto label_11b4d8;
        case 0x11b4dcu: goto label_11b4dc;
        case 0x11b4e0u: goto label_11b4e0;
        case 0x11b4e4u: goto label_11b4e4;
        case 0x11b4e8u: goto label_11b4e8;
        case 0x11b4ecu: goto label_11b4ec;
        case 0x11b4f0u: goto label_11b4f0;
        case 0x11b4f4u: goto label_11b4f4;
        case 0x11b4f8u: goto label_11b4f8;
        case 0x11b4fcu: goto label_11b4fc;
        case 0x11b500u: goto label_11b500;
        case 0x11b504u: goto label_11b504;
        case 0x11b508u: goto label_11b508;
        case 0x11b50cu: goto label_11b50c;
        case 0x11b510u: goto label_11b510;
        case 0x11b514u: goto label_11b514;
        case 0x11b518u: goto label_11b518;
        case 0x11b51cu: goto label_11b51c;
        case 0x11b520u: goto label_11b520;
        case 0x11b524u: goto label_11b524;
        case 0x11b528u: goto label_11b528;
        case 0x11b52cu: goto label_11b52c;
        case 0x11b530u: goto label_11b530;
        case 0x11b534u: goto label_11b534;
        case 0x11b538u: goto label_11b538;
        case 0x11b53cu: goto label_11b53c;
        case 0x11b540u: goto label_11b540;
        case 0x11b544u: goto label_11b544;
        case 0x11b548u: goto label_11b548;
        case 0x11b54cu: goto label_11b54c;
        case 0x11b550u: goto label_11b550;
        case 0x11b554u: goto label_11b554;
        case 0x11b558u: goto label_11b558;
        case 0x11b55cu: goto label_11b55c;
        case 0x11b560u: goto label_11b560;
        case 0x11b564u: goto label_11b564;
        case 0x11b568u: goto label_11b568;
        case 0x11b56cu: goto label_11b56c;
        case 0x11b570u: goto label_11b570;
        case 0x11b574u: goto label_11b574;
        case 0x11b578u: goto label_11b578;
        case 0x11b57cu: goto label_11b57c;
        case 0x11b580u: goto label_11b580;
        case 0x11b584u: goto label_11b584;
        case 0x11b588u: goto label_11b588;
        case 0x11b58cu: goto label_11b58c;
        case 0x11b590u: goto label_11b590;
        case 0x11b594u: goto label_11b594;
        case 0x11b598u: goto label_11b598;
        case 0x11b59cu: goto label_11b59c;
        case 0x11b5a0u: goto label_11b5a0;
        case 0x11b5a4u: goto label_11b5a4;
        case 0x11b5a8u: goto label_11b5a8;
        case 0x11b5acu: goto label_11b5ac;
        case 0x11b5b0u: goto label_11b5b0;
        case 0x11b5b4u: goto label_11b5b4;
        case 0x11b5b8u: goto label_11b5b8;
        case 0x11b5bcu: goto label_11b5bc;
        case 0x11b5c0u: goto label_11b5c0;
        case 0x11b5c4u: goto label_11b5c4;
        case 0x11b5c8u: goto label_11b5c8;
        case 0x11b5ccu: goto label_11b5cc;
        case 0x11b5d0u: goto label_11b5d0;
        case 0x11b5d4u: goto label_11b5d4;
        case 0x11b5d8u: goto label_11b5d8;
        case 0x11b5dcu: goto label_11b5dc;
        case 0x11b5e0u: goto label_11b5e0;
        case 0x11b5e4u: goto label_11b5e4;
        case 0x11b5e8u: goto label_11b5e8;
        case 0x11b5ecu: goto label_11b5ec;
        case 0x11b5f0u: goto label_11b5f0;
        case 0x11b5f4u: goto label_11b5f4;
        case 0x11b5f8u: goto label_11b5f8;
        case 0x11b5fcu: goto label_11b5fc;
        case 0x11b600u: goto label_11b600;
        case 0x11b604u: goto label_11b604;
        case 0x11b608u: goto label_11b608;
        case 0x11b60cu: goto label_11b60c;
        case 0x11b610u: goto label_11b610;
        case 0x11b614u: goto label_11b614;
        case 0x11b618u: goto label_11b618;
        case 0x11b61cu: goto label_11b61c;
        case 0x11b620u: goto label_11b620;
        case 0x11b624u: goto label_11b624;
        case 0x11b628u: goto label_11b628;
        case 0x11b62cu: goto label_11b62c;
        case 0x11b630u: goto label_11b630;
        case 0x11b634u: goto label_11b634;
        case 0x11b638u: goto label_11b638;
        case 0x11b63cu: goto label_11b63c;
        case 0x11b640u: goto label_11b640;
        case 0x11b644u: goto label_11b644;
        case 0x11b648u: goto label_11b648;
        case 0x11b64cu: goto label_11b64c;
        case 0x11b650u: goto label_11b650;
        case 0x11b654u: goto label_11b654;
        case 0x11b658u: goto label_11b658;
        case 0x11b65cu: goto label_11b65c;
        case 0x11b660u: goto label_11b660;
        case 0x11b664u: goto label_11b664;
        case 0x11b668u: goto label_11b668;
        case 0x11b66cu: goto label_11b66c;
        case 0x11b670u: goto label_11b670;
        case 0x11b674u: goto label_11b674;
        case 0x11b678u: goto label_11b678;
        case 0x11b67cu: goto label_11b67c;
        case 0x11b680u: goto label_11b680;
        case 0x11b684u: goto label_11b684;
        case 0x11b688u: goto label_11b688;
        case 0x11b68cu: goto label_11b68c;
        case 0x11b690u: goto label_11b690;
        case 0x11b694u: goto label_11b694;
        case 0x11b698u: goto label_11b698;
        case 0x11b69cu: goto label_11b69c;
        case 0x11b6a0u: goto label_11b6a0;
        case 0x11b6a4u: goto label_11b6a4;
        case 0x11b6a8u: goto label_11b6a8;
        case 0x11b6acu: goto label_11b6ac;
        case 0x11b6b0u: goto label_11b6b0;
        case 0x11b6b4u: goto label_11b6b4;
        case 0x11b6b8u: goto label_11b6b8;
        case 0x11b6bcu: goto label_11b6bc;
        case 0x11b6c0u: goto label_11b6c0;
        case 0x11b6c4u: goto label_11b6c4;
        case 0x11b6c8u: goto label_11b6c8;
        case 0x11b6ccu: goto label_11b6cc;
        case 0x11b6d0u: goto label_11b6d0;
        case 0x11b6d4u: goto label_11b6d4;
        case 0x11b6d8u: goto label_11b6d8;
        case 0x11b6dcu: goto label_11b6dc;
        case 0x11b6e0u: goto label_11b6e0;
        case 0x11b6e4u: goto label_11b6e4;
        case 0x11b6e8u: goto label_11b6e8;
        case 0x11b6ecu: goto label_11b6ec;
        case 0x11b6f0u: goto label_11b6f0;
        case 0x11b6f4u: goto label_11b6f4;
        case 0x11b6f8u: goto label_11b6f8;
        case 0x11b6fcu: goto label_11b6fc;
        case 0x11b700u: goto label_11b700;
        case 0x11b704u: goto label_11b704;
        case 0x11b708u: goto label_11b708;
        case 0x11b70cu: goto label_11b70c;
        case 0x11b710u: goto label_11b710;
        case 0x11b714u: goto label_11b714;
        case 0x11b718u: goto label_11b718;
        case 0x11b71cu: goto label_11b71c;
        case 0x11b720u: goto label_11b720;
        case 0x11b724u: goto label_11b724;
        case 0x11b728u: goto label_11b728;
        case 0x11b72cu: goto label_11b72c;
        case 0x11b730u: goto label_11b730;
        case 0x11b734u: goto label_11b734;
        case 0x11b738u: goto label_11b738;
        case 0x11b73cu: goto label_11b73c;
        case 0x11b740u: goto label_11b740;
        case 0x11b744u: goto label_11b744;
        case 0x11b748u: goto label_11b748;
        case 0x11b74cu: goto label_11b74c;
        case 0x11b750u: goto label_11b750;
        case 0x11b754u: goto label_11b754;
        case 0x11b758u: goto label_11b758;
        case 0x11b75cu: goto label_11b75c;
        case 0x11b760u: goto label_11b760;
        case 0x11b764u: goto label_11b764;
        case 0x11b768u: goto label_11b768;
        case 0x11b76cu: goto label_11b76c;
        case 0x11b770u: goto label_11b770;
        case 0x11b774u: goto label_11b774;
        case 0x11b778u: goto label_11b778;
        case 0x11b77cu: goto label_11b77c;
        case 0x11b780u: goto label_11b780;
        case 0x11b784u: goto label_11b784;
        case 0x11b788u: goto label_11b788;
        case 0x11b78cu: goto label_11b78c;
        case 0x11b790u: goto label_11b790;
        case 0x11b794u: goto label_11b794;
        case 0x11b798u: goto label_11b798;
        case 0x11b79cu: goto label_11b79c;
        case 0x11b7a0u: goto label_11b7a0;
        case 0x11b7a4u: goto label_11b7a4;
        case 0x11b7a8u: goto label_11b7a8;
        case 0x11b7acu: goto label_11b7ac;
        case 0x11b7b0u: goto label_11b7b0;
        case 0x11b7b4u: goto label_11b7b4;
        case 0x11b7b8u: goto label_11b7b8;
        case 0x11b7bcu: goto label_11b7bc;
        case 0x11b7c0u: goto label_11b7c0;
        case 0x11b7c4u: goto label_11b7c4;
        case 0x11b7c8u: goto label_11b7c8;
        case 0x11b7ccu: goto label_11b7cc;
        case 0x11b7d0u: goto label_11b7d0;
        case 0x11b7d4u: goto label_11b7d4;
        case 0x11b7d8u: goto label_11b7d8;
        case 0x11b7dcu: goto label_11b7dc;
        case 0x11b7e0u: goto label_11b7e0;
        case 0x11b7e4u: goto label_11b7e4;
        case 0x11b7e8u: goto label_11b7e8;
        case 0x11b7ecu: goto label_11b7ec;
        case 0x11b7f0u: goto label_11b7f0;
        case 0x11b7f4u: goto label_11b7f4;
        case 0x11b7f8u: goto label_11b7f8;
        case 0x11b7fcu: goto label_11b7fc;
        case 0x11b800u: goto label_11b800;
        case 0x11b804u: goto label_11b804;
        case 0x11b808u: goto label_11b808;
        case 0x11b80cu: goto label_11b80c;
        case 0x11b810u: goto label_11b810;
        case 0x11b814u: goto label_11b814;
        case 0x11b818u: goto label_11b818;
        case 0x11b81cu: goto label_11b81c;
        case 0x11b820u: goto label_11b820;
        case 0x11b824u: goto label_11b824;
        case 0x11b828u: goto label_11b828;
        case 0x11b82cu: goto label_11b82c;
        case 0x11b830u: goto label_11b830;
        case 0x11b834u: goto label_11b834;
        case 0x11b838u: goto label_11b838;
        case 0x11b83cu: goto label_11b83c;
        case 0x11b840u: goto label_11b840;
        case 0x11b844u: goto label_11b844;
        case 0x11b848u: goto label_11b848;
        case 0x11b84cu: goto label_11b84c;
        case 0x11b850u: goto label_11b850;
        case 0x11b854u: goto label_11b854;
        case 0x11b858u: goto label_11b858;
        case 0x11b85cu: goto label_11b85c;
        case 0x11b860u: goto label_11b860;
        case 0x11b864u: goto label_11b864;
        case 0x11b868u: goto label_11b868;
        case 0x11b86cu: goto label_11b86c;
        case 0x11b870u: goto label_11b870;
        case 0x11b874u: goto label_11b874;
        case 0x11b878u: goto label_11b878;
        case 0x11b87cu: goto label_11b87c;
        case 0x11b880u: goto label_11b880;
        case 0x11b884u: goto label_11b884;
        case 0x11b888u: goto label_11b888;
        case 0x11b88cu: goto label_11b88c;
        case 0x11b890u: goto label_11b890;
        case 0x11b894u: goto label_11b894;
        case 0x11b898u: goto label_11b898;
        case 0x11b89cu: goto label_11b89c;
        case 0x11b8a0u: goto label_11b8a0;
        case 0x11b8a4u: goto label_11b8a4;
        case 0x11b8a8u: goto label_11b8a8;
        case 0x11b8acu: goto label_11b8ac;
        case 0x11b8b0u: goto label_11b8b0;
        case 0x11b8b4u: goto label_11b8b4;
        case 0x11b8b8u: goto label_11b8b8;
        case 0x11b8bcu: goto label_11b8bc;
        case 0x11b8c0u: goto label_11b8c0;
        case 0x11b8c4u: goto label_11b8c4;
        case 0x11b8c8u: goto label_11b8c8;
        case 0x11b8ccu: goto label_11b8cc;
        case 0x11b8d0u: goto label_11b8d0;
        case 0x11b8d4u: goto label_11b8d4;
        case 0x11b8d8u: goto label_11b8d8;
        case 0x11b8dcu: goto label_11b8dc;
        case 0x11b8e0u: goto label_11b8e0;
        case 0x11b8e4u: goto label_11b8e4;
        case 0x11b8e8u: goto label_11b8e8;
        case 0x11b8ecu: goto label_11b8ec;
        case 0x11b8f0u: goto label_11b8f0;
        case 0x11b8f4u: goto label_11b8f4;
        case 0x11b8f8u: goto label_11b8f8;
        case 0x11b8fcu: goto label_11b8fc;
        case 0x11b900u: goto label_11b900;
        case 0x11b904u: goto label_11b904;
        case 0x11b908u: goto label_11b908;
        case 0x11b90cu: goto label_11b90c;
        case 0x11b910u: goto label_11b910;
        case 0x11b914u: goto label_11b914;
        case 0x11b918u: goto label_11b918;
        case 0x11b91cu: goto label_11b91c;
        case 0x11b920u: goto label_11b920;
        case 0x11b924u: goto label_11b924;
        case 0x11b928u: goto label_11b928;
        case 0x11b92cu: goto label_11b92c;
        case 0x11b930u: goto label_11b930;
        case 0x11b934u: goto label_11b934;
        case 0x11b938u: goto label_11b938;
        case 0x11b93cu: goto label_11b93c;
        case 0x11b940u: goto label_11b940;
        case 0x11b944u: goto label_11b944;
        case 0x11b948u: goto label_11b948;
        case 0x11b94cu: goto label_11b94c;
        case 0x11b950u: goto label_11b950;
        case 0x11b954u: goto label_11b954;
        case 0x11b958u: goto label_11b958;
        case 0x11b95cu: goto label_11b95c;
        case 0x11b960u: goto label_11b960;
        case 0x11b964u: goto label_11b964;
        case 0x11b968u: goto label_11b968;
        case 0x11b96cu: goto label_11b96c;
        case 0x11b970u: goto label_11b970;
        case 0x11b974u: goto label_11b974;
        case 0x11b978u: goto label_11b978;
        case 0x11b97cu: goto label_11b97c;
        case 0x11b980u: goto label_11b980;
        case 0x11b984u: goto label_11b984;
        default: break;
    }

    ctx->pc = 0x11b3d8u;

label_11b3d8:
    // 0x11b3d8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x11b3d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_11b3dc:
    // 0x11b3dc: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x11b3dcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11b3e0:
    // 0x11b3e0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x11b3e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_11b3e4:
    // 0x11b3e4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x11b3e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_11b3e8:
    // 0x11b3e8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x11b3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_11b3ec:
    // 0x11b3ec: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x11b3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_11b3f0:
    // 0x11b3f0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x11b3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_11b3f4:
    // 0x11b3f4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x11b3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_11b3f8:
    // 0x11b3f8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x11b3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_11b3fc:
    // 0x11b3fc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x11b3fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_11b400:
    // 0x11b400: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x11b400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_11b404:
    // 0x11b404: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11b404u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_11b408:
    // 0x11b408: 0x8da20110  lw          $v0, 0x110($t5)
    ctx->pc = 0x11b408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 272)));
label_11b40c:
    // 0x11b40c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_11b410:
    if (ctx->pc == 0x11B410u) {
        ctx->pc = 0x11B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B40Cu;
        // 0x11b410: 0x8da30064  lw          $v1, 0x64($t5) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 100)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B414u;
        goto label_11b414;
    }
    ctx->pc = 0x11B40Cu;
    {
        const bool branch_taken_0x11b40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b40c) {
            ctx->pc = 0x11B410u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B40Cu;
            // 0x11b410: 0x8da30064  lw          $v1, 0x64($t5) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 100)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B424u;
            goto label_11b424;
        }
    }
    ctx->pc = 0x11B414u;
label_11b414:
    // 0x11b414: 0x40f809  jalr        $v0
label_11b418:
    if (ctx->pc == 0x11B418u) {
        ctx->pc = 0x11B41Cu;
        goto label_11b41c;
    }
    ctx->pc = 0x11B414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11B41Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B414u, 0x11B41Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11B41Cu;
label_11b41c:
    // 0x11b41c: 0x1000014e  b           . + 4 + (0x14E << 2)
label_11b420:
    if (ctx->pc == 0x11B420u) {
        ctx->pc = 0x11B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B41Cu;
        // 0x11b420: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B424u;
        goto label_11b424;
    }
    ctx->pc = 0x11B41Cu;
    {
        const bool branch_taken_0x11b41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B41Cu;
        // 0x11b420: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b41c) {
            ctx->pc = 0x11B958u;
            goto label_11b958;
        }
    }
    ctx->pc = 0x11B424u;
label_11b424:
    // 0x11b424: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x11b424u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b428:
    // 0x11b428: 0x8da20020  lw          $v0, 0x20($t5)
    ctx->pc = 0x11b428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_11b42c:
    // 0x11b42c: 0x8db70078  lw          $s7, 0x78($t5)
    ctx->pc = 0x11b42cu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 120)));
label_11b430:
    // 0x11b430: 0x10400076  beqz        $v0, . + 4 + (0x76 << 2)
label_11b434:
    if (ctx->pc == 0x11B434u) {
        ctx->pc = 0x11B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B430u;
        // 0x11b434: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B438u;
        goto label_11b438;
    }
    ctx->pc = 0x11B430u;
    {
        const bool branch_taken_0x11b430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B430u;
        // 0x11b434: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b430) {
            ctx->pc = 0x11B60Cu;
            goto label_11b60c;
        }
    }
    ctx->pc = 0x11B438u;
label_11b438:
    // 0x11b438: 0x60702d  daddu       $t6, $v1, $zero
    ctx->pc = 0x11b438u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_11b43c:
    // 0x11b43c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x11b43cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b440:
    // 0x11b440: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x11b440u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_11b444:
    // 0x11b444: 0x25a90070  addiu       $t1, $t5, 0x70
    ctx->pc = 0x11b444u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 112));
label_11b448:
    // 0x11b448: 0x8e22c7dc  lw          $v0, -0x3824($s1)
    ctx->pc = 0x11b448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294952924)));
label_11b44c:
    // 0x11b44c: 0x25a5012c  addiu       $a1, $t5, 0x12C
    ctx->pc = 0x11b44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 300));
label_11b450:
    // 0x11b450: 0x8da3006c  lw          $v1, 0x6C($t5)
    ctx->pc = 0x11b450u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 108)));
label_11b454:
    // 0x11b454: 0xab2021  addu        $a0, $a1, $t3
    ctx->pc = 0x11b454u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
label_11b458:
    // 0x11b458: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11b458u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11b45c:
    // 0x11b45c: 0x8c8a0000  lw          $t2, 0x0($a0)
    ctx->pc = 0x11b45cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_11b460:
    // 0x11b460: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x11b460u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_11b464:
    // 0x11b464: 0x1631821  addu        $v1, $t3, $v1
    ctx->pc = 0x11b464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
label_11b468:
    // 0x11b468: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11b468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b46c:
    // 0x11b46c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x11b46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b470:
    // 0x11b470: 0x8c6f0000  lw          $t7, 0x0($v1)
    ctx->pc = 0x11b470u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11b474:
    // 0x11b474: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11b474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b478:
    // 0x11b478: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x11b478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
label_11b47c:
    // 0x11b47c: 0x5410005  bgez        $t2, . + 4 + (0x5 << 2)
label_11b480:
    if (ctx->pc == 0x11B480u) {
        ctx->pc = 0x11B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B47Cu;
        // 0x11b480: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B484u;
        goto label_11b484;
    }
    ctx->pc = 0x11B47Cu;
    {
        const bool branch_taken_0x11b47c = (GPR_S64(ctx, 10) >= 0);
        ctx->pc = 0x11B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B47Cu;
        // 0x11b480: 0x8c480000  lw          $t0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b47c) {
            ctx->pc = 0x11B494u;
            goto label_11b494;
        }
    }
    ctx->pc = 0x11B484u;
label_11b484:
    // 0x11b484: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x11b484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11b488:
    // 0x11b488: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x11b488u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_11b48c:
    // 0x11b48c: 0x10000002  b           . + 4 + (0x2 << 2)
label_11b490:
    if (ctx->pc == 0x11B490u) {
        ctx->pc = 0x11B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B48Cu;
        // 0x11b490: 0x244a0001  addiu       $t2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B494u;
        goto label_11b494;
    }
    ctx->pc = 0x11B48Cu;
    {
        const bool branch_taken_0x11b48c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B48Cu;
        // 0x11b490: 0x244a0001  addiu       $t2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b48c) {
            ctx->pc = 0x11B498u;
            goto label_11b498;
        }
    }
    ctx->pc = 0x11B494u;
label_11b494:
    // 0x11b494: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x11b494u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11b498:
    // 0x11b498: 0x1140001f  beqz        $t2, . + 4 + (0x1F << 2)
label_11b49c:
    if (ctx->pc == 0x11B49Cu) {
        ctx->pc = 0x11B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B498u;
        // 0x11b49c: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B4A0u;
        goto label_11b4a0;
    }
    ctx->pc = 0x11B498u;
    {
        const bool branch_taken_0x11b498 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B498u;
        // 0x11b49c: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b498) {
            ctx->pc = 0x11B518u;
            goto label_11b518;
        }
    }
    ctx->pc = 0x11B4A0u;
label_11b4a0:
    // 0x11b4a0: 0x1821818  mult        $v1, $t4, $v0
    ctx->pc = 0x11b4a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_11b4a4:
    // 0x11b4a4: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x11b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_11b4a8:
    // 0x11b4a8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_11b4ac:
    // 0x11b4ac: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x11b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_11b4b0:
    // 0x11b4b0: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x11b4b0u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_11b4b4:
    // 0x11b4b4: 0x10c00014  beqz        $a2, . + 4 + (0x14 << 2)
label_11b4b8:
    if (ctx->pc == 0x11B4B8u) {
        ctx->pc = 0x11B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B4B4u;
        // 0x11b4b8: 0x43900  sll         $a3, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B4BCu;
        goto label_11b4bc;
    }
    ctx->pc = 0x11B4B4u;
    {
        const bool branch_taken_0x11b4b4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B4B4u;
        // 0x11b4b8: 0x43900  sll         $a3, $a0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b4b4) {
            ctx->pc = 0x11B508u;
            goto label_11b508;
        }
    }
    ctx->pc = 0x11B4BCu;
label_11b4bc:
    // 0x11b4bc: 0x0  nop
    ctx->pc = 0x11b4bcu;
    // NOP
label_11b4c0:
    // 0x11b4c0: 0x61023  negu        $v0, $a2
    ctx->pc = 0x11b4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
label_11b4c4:
    // 0x11b4c4: 0xc21824  and         $v1, $a2, $v0
    ctx->pc = 0x11b4c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_11b4c8:
    // 0x11b4c8: 0xc31026  xor         $v0, $a2, $v1
    ctx->pc = 0x11b4c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
label_11b4cc:
    // 0x11b4cc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x11b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_11b4d0:
    // 0x11b4d0: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
label_11b4d4:
    if (ctx->pc == 0x11B4D4u) {
        ctx->pc = 0x11B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B4D0u;
        // 0x11b4d4: 0x23403  sra         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B4D8u;
        goto label_11b4d8;
    }
    ctx->pc = 0x11B4D0u;
    {
        const bool branch_taken_0x11b4d0 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x11B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B4D0u;
        // 0x11b4d4: 0x23403  sra         $a2, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b4d0) {
            ctx->pc = 0x11B4E8u;
            goto label_11b4e8;
        }
    }
    ctx->pc = 0x11B4D8u;
label_11b4d8:
    // 0x11b4d8: 0x70601804  plzcw       $v1, $v1
    ctx->pc = 0x11b4d8u;
    { uint64_t v = GPR_U64(ctx, 3); uint32_t lo = (uint32_t)(v & 0xFFFFFFFFu); uint32_t hi = (uint32_t)(v >> 32); uint64_t out = ((uint64_t)ps2_plzcw32(hi) << 32) | (uint64_t)ps2_plzcw32(lo); SET_GPR_U64(ctx, 3, out); }
label_11b4dc:
    // 0x11b4dc: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x11b4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_11b4e0:
    // 0x11b4e0: 0x10000002  b           . + 4 + (0x2 << 2)
label_11b4e4:
    if (ctx->pc == 0x11B4E4u) {
        ctx->pc = 0x11B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B4E0u;
        // 0x11b4e4: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B4E8u;
        goto label_11b4e8;
    }
    ctx->pc = 0x11B4E0u;
    {
        const bool branch_taken_0x11b4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B4E0u;
        // 0x11b4e4: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b4e0) {
            ctx->pc = 0x11B4ECu;
            goto label_11b4ec;
        }
    }
    ctx->pc = 0x11B4E8u;
label_11b4e8:
    // 0x11b4e8: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x11b4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_11b4ec:
    // 0x11b4ec: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x11b4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_11b4f0:
    // 0x11b4f0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11b4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_11b4f4:
    // 0x11b4f4: 0x4f1821  addu        $v1, $v0, $t7
    ctx->pc = 0x11b4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
label_11b4f8:
    // 0x11b4f8: 0x94630000  lhu         $v1, 0x0($v1)
    ctx->pc = 0x11b4f8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_11b4fc:
    // 0x11b4fc: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x11b4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_11b500:
    // 0x11b500: 0x14c0ffef  bnez        $a2, . + 4 + (-0x11 << 2)
label_11b504:
    if (ctx->pc == 0x11B504u) {
        ctx->pc = 0x11B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B500u;
        // 0x11b504: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B508u;
        goto label_11b508;
    }
    ctx->pc = 0x11B500u;
    {
        const bool branch_taken_0x11b500 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B500u;
        // 0x11b504: 0xa4430000  sh          $v1, 0x0($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b500) {
            ctx->pc = 0x11B4C0u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_11b4c0;
        }
    }
    ctx->pc = 0x11B508u;
label_11b508:
    // 0x11b508: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x11b508u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_11b50c:
    // 0x11b50c: 0x8a102b  sltu        $v0, $a0, $t2
    ctx->pc = 0x11b50cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_11b510:
    // 0x11b510: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
label_11b514:
    if (ctx->pc == 0x11B514u) {
        ctx->pc = 0x11B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B510u;
        // 0x11b514: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B518u;
        goto label_11b518;
    }
    ctx->pc = 0x11B510u;
    {
        const bool branch_taken_0x11b510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B510u;
        // 0x11b514: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b510) {
            ctx->pc = 0x11B4A0u;
            if (runtime->eeCheckpointDue(30u)) {
                return;
            }
            goto label_11b4a0;
        }
    }
    ctx->pc = 0x11B518u;
label_11b518:
    // 0x11b518: 0x52000037  beql        $s0, $zero, . + 4 + (0x37 << 2)
label_11b51c:
    if (ctx->pc == 0x11B51Cu) {
        ctx->pc = 0x11B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B518u;
        // 0x11b51c: 0x8da20020  lw          $v0, 0x20($t5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B520u;
        goto label_11b520;
    }
    ctx->pc = 0x11B518u;
    {
        const bool branch_taken_0x11b518 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b518) {
            ctx->pc = 0x11B51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B518u;
            // 0x11b51c: 0x8da20020  lw          $v0, 0x20($t5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B5F8u;
            goto label_11b5f8;
        }
    }
    ctx->pc = 0x11B520u;
label_11b520:
    // 0x11b520: 0x8e22c7dc  lw          $v0, -0x3824($s1)
    ctx->pc = 0x11b520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294952924)));
label_11b524:
    // 0x11b524: 0xab2821  addu        $a1, $a1, $t3
    ctx->pc = 0x11b524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 11)));
label_11b528:
    // 0x11b528: 0x8da4006c  lw          $a0, 0x6C($t5)
    ctx->pc = 0x11b528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 108)));
label_11b52c:
    // 0x11b52c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x11b52cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b530:
    // 0x11b530: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11b530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11b534:
    // 0x11b534: 0x8dc30000  lw          $v1, 0x0($t6)
    ctx->pc = 0x11b534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11b538:
    // 0x11b538: 0x1221021  addu        $v0, $t1, $v0
    ctx->pc = 0x11b538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_11b53c:
    // 0x11b53c: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x11b53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
label_11b540:
    // 0x11b540: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11b540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b544:
    // 0x11b544: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x11b544u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
label_11b548:
    // 0x11b548: 0x8ca90000  lw          $t1, 0x0($a1)
    ctx->pc = 0x11b548u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_11b54c:
    // 0x11b54c: 0x246a0001  addiu       $t2, $v1, 0x1
    ctx->pc = 0x11b54cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_11b550:
    // 0x11b550: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x11b550u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_11b554:
    // 0x11b554: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x11b554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
label_11b558:
    // 0x11b558: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11b558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b55c:
    // 0x11b55c: 0x12a182b  sltu        $v1, $t1, $t2
    ctx->pc = 0x11b55cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_11b560:
    // 0x11b560: 0x91140  sll         $v0, $t1, 5
    ctx->pc = 0x11b560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 5));
label_11b564:
    // 0x11b564: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x11b564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_11b568:
    // 0x11b568: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
label_11b56c:
    if (ctx->pc == 0x11B56Cu) {
        ctx->pc = 0x11B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B568u;
        // 0x11b56c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B570u;
        goto label_11b570;
    }
    ctx->pc = 0x11B568u;
    {
        const bool branch_taken_0x11b568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B568u;
        // 0x11b56c: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b568) {
            ctx->pc = 0x11B5F4u;
            goto label_11b5f4;
        }
    }
    ctx->pc = 0x11B570u;
label_11b570:
    // 0x11b570: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x11b570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_11b574:
    // 0x11b574: 0x1821818  mult        $v1, $t4, $v0
    ctx->pc = 0x11b574u;
    { int64_t result = (int64_t)GPR_S32(ctx, 12) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_11b578:
    // 0x11b578: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x11b578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
label_11b57c:
    // 0x11b57c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11b57cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_11b580:
    // 0x11b580: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x11b580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_11b584:
    // 0x11b584: 0x84460000  lh          $a2, 0x0($v0)
    ctx->pc = 0x11b584u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_11b588:
    // 0x11b588: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
label_11b58c:
    if (ctx->pc == 0x11B58Cu) {
        ctx->pc = 0x11B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B588u;
        // 0x11b58c: 0xf1400  sll         $v0, $t7, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B590u;
        goto label_11b590;
    }
    ctx->pc = 0x11B588u;
    {
        const bool branch_taken_0x11b588 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B588u;
        // 0x11b58c: 0xf1400  sll         $v0, $t7, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 15), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b588) {
            ctx->pc = 0x11B5E4u;
            goto label_11b5e4;
        }
    }
    ctx->pc = 0x11B590u;
label_11b590:
    // 0x11b590: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x11b590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_11b594:
    // 0x11b594: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x11b594u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
label_11b598:
    // 0x11b598: 0x454021  addu        $t0, $v0, $a1
    ctx->pc = 0x11b598u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_11b59c:
    // 0x11b59c: 0x443821  addu        $a3, $v0, $a0
    ctx->pc = 0x11b59cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_11b5a0:
    // 0x11b5a0: 0xc31024  and         $v0, $a2, $v1
    ctx->pc = 0x11b5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 3));
label_11b5a4:
    // 0x11b5a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_11b5a8:
    if (ctx->pc == 0x11B5A8u) {
        ctx->pc = 0x11B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B5A4u;
        // 0x11b5a8: 0x3062ffff  andi        $v0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B5ACu;
        goto label_11b5ac;
    }
    ctx->pc = 0x11B5A4u;
    {
        const bool branch_taken_0x11b5a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B5A4u;
        // 0x11b5a8: 0x3062ffff  andi        $v0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b5a4) {
            ctx->pc = 0x11B5C0u;
            goto label_11b5c0;
        }
    }
    ctx->pc = 0x11B5ACu;
label_11b5ac:
    // 0x11b5ac: 0x69100007  ldl         $s0, 0x7($t0)
    ctx->pc = 0x11b5acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem << shift)); }
label_11b5b0:
    // 0x11b5b0: 0x6d100000  ldr         $s0, 0x0($t0)
    ctx->pc = 0x11b5b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 16, (GPR_U64(ctx, 16) & keepMask) | (mem >> shift)); }
label_11b5b4:
    // 0x11b5b4: 0xb0f00007  sdl         $s0, 0x7($a3)
    ctx->pc = 0x11b5b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_11b5b8:
    // 0x11b5b8: 0xb4f00000  sdr         $s0, 0x0($a3)
    ctx->pc = 0x11b5b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 16); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_11b5bc:
    // 0x11b5bc: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x11b5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_11b5c0:
    // 0x11b5c0: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x11b5c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_11b5c4:
    // 0x11b5c4: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x11b5c4u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_11b5c8:
    // 0x11b5c8: 0x31d00  sll         $v1, $v1, 20
    ctx->pc = 0x11b5c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 20));
label_11b5cc:
    // 0x11b5cc: 0xc21024  and         $v0, $a2, $v0
    ctx->pc = 0x11b5ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & GPR_U64(ctx, 2));
label_11b5d0:
    // 0x11b5d0: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x11b5d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_11b5d4:
    // 0x11b5d4: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x11b5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_11b5d8:
    // 0x11b5d8: 0x23403  sra         $a2, $v0, 16
    ctx->pc = 0x11b5d8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 16));
label_11b5dc:
    // 0x11b5dc: 0x14c0fff0  bnez        $a2, . + 4 + (-0x10 << 2)
label_11b5e0:
    if (ctx->pc == 0x11B5E0u) {
        ctx->pc = 0x11B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B5DCu;
        // 0x11b5e0: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B5E4u;
        goto label_11b5e4;
    }
    ctx->pc = 0x11B5DCu;
    {
        const bool branch_taken_0x11b5dc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B5DCu;
        // 0x11b5e0: 0x25080008  addiu       $t0, $t0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b5dc) {
            ctx->pc = 0x11B5A0u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_11b5a0;
        }
    }
    ctx->pc = 0x11B5E4u;
label_11b5e4:
    // 0x11b5e4: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x11b5e4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_11b5e8:
    // 0x11b5e8: 0x12a102b  sltu        $v0, $t1, $t2
    ctx->pc = 0x11b5e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
label_11b5ec:
    // 0x11b5ec: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
label_11b5f0:
    if (ctx->pc == 0x11B5F0u) {
        ctx->pc = 0x11B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B5ECu;
        // 0x11b5f0: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B5F4u;
        goto label_11b5f4;
    }
    ctx->pc = 0x11B5ECu;
    {
        const bool branch_taken_0x11b5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B5ECu;
        // 0x11b5f0: 0x25ef0004  addiu       $t7, $t7, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b5ec) {
            ctx->pc = 0x11B570u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b570;
        }
    }
    ctx->pc = 0x11B5F4u;
label_11b5f4:
    // 0x11b5f4: 0x8da20020  lw          $v0, 0x20($t5)
    ctx->pc = 0x11b5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_11b5f8:
    // 0x11b5f8: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x11b5f8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_11b5fc:
    // 0x11b5fc: 0x25ce0004  addiu       $t6, $t6, 0x4
    ctx->pc = 0x11b5fcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 4));
label_11b600:
    // 0x11b600: 0x182102b  sltu        $v0, $t4, $v0
    ctx->pc = 0x11b600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_11b604:
    // 0x11b604: 0x1440ff8e  bnez        $v0, . + 4 + (-0x72 << 2)
label_11b608:
    if (ctx->pc == 0x11B608u) {
        ctx->pc = 0x11B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B604u;
        // 0x11b608: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B60Cu;
        goto label_11b60c;
    }
    ctx->pc = 0x11B604u;
    {
        const bool branch_taken_0x11b604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B604u;
        // 0x11b608: 0x256b0004  addiu       $t3, $t3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b604) {
            ctx->pc = 0x11B440u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b440;
        }
    }
    ctx->pc = 0x11B60Cu;
label_11b60c:
    // 0x11b60c: 0x8da20014  lw          $v0, 0x14($t5)
    ctx->pc = 0x11b60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 20)));
label_11b610:
    // 0x11b610: 0x25a30014  addiu       $v1, $t5, 0x14
    ctx->pc = 0x11b610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), 20));
label_11b614:
    // 0x11b614: 0x104300cf  beq         $v0, $v1, . + 4 + (0xCF << 2)
label_11b618:
    if (ctx->pc == 0x11B618u) {
        ctx->pc = 0x11B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B614u;
        // 0x11b618: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B61Cu;
        goto label_11b61c;
    }
    ctx->pc = 0x11B614u;
    {
        const bool branch_taken_0x11b614 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x11B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B614u;
        // 0x11b618: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b614) {
            ctx->pc = 0x11B954u;
            goto label_11b954;
        }
    }
    ctx->pc = 0x11B61Cu;
label_11b61c:
    // 0x11b61c: 0x24530008  addiu       $s3, $v0, 0x8
    ctx->pc = 0x11b61cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_11b620:
    // 0x11b620: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11b620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b624:
    // 0x11b624: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x11b624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_11b628:
    // 0x11b628: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x11b628u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_11b62c:
    // 0x11b62c: 0x505300c6  beql        $v0, $s3, . + 4 + (0xC6 << 2)
label_11b630:
    if (ctx->pc == 0x11B630u) {
        ctx->pc = 0x11B630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B62Cu;
        // 0x11b630: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B634u;
        goto label_11b634;
    }
    ctx->pc = 0x11B62Cu;
    {
        const bool branch_taken_0x11b62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x11b62c) {
            ctx->pc = 0x11B630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B62Cu;
            // 0x11b630: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B948u;
            goto label_11b948;
        }
    }
    ctx->pc = 0x11B634u;
label_11b634:
    // 0x11b634: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x11b634u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_11b638:
    // 0x11b638: 0xc4400018  lwc1        $f0, 0x18($v0)
    ctx->pc = 0x11b638u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_11b63c:
    // 0x11b63c: 0xc4420024  lwc1        $f2, 0x24($v0)
    ctx->pc = 0x11b63cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_11b640:
    // 0x11b640: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11b640u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_11b644:
    // 0x11b644: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x11b644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_11b648:
    // 0x11b648: 0x3c014480  lui         $at, 0x4480
    ctx->pc = 0x11b648u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17536 << 16));
label_11b64c:
    // 0x11b64c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11b64cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_11b650:
    // 0x11b650: 0xafa4000c  sw          $a0, 0xC($sp)
    ctx->pc = 0x11b650u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
label_11b654:
    // 0x11b654: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x11b654u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_11b658:
    // 0x11b658: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11b658u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_11b65c:
    // 0x11b65c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11b65cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_11b660:
    // 0x11b660: 0x44100800  mfc1        $s0, $f1
    ctx->pc = 0x11b660u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_11b664:
    // 0x11b664: 0x0  nop
    ctx->pc = 0x11b664u;
    // NOP
label_11b668:
    // 0x11b668: 0x120000b3  beqz        $s0, . + 4 + (0xB3 << 2)
label_11b66c:
    if (ctx->pc == 0x11B66Cu) {
        ctx->pc = 0x11B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B668u;
        // 0x11b66c: 0x8c46005c  lw          $a2, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B670u;
        goto label_11b670;
    }
    ctx->pc = 0x11B668u;
    {
        const bool branch_taken_0x11b668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B668u;
        // 0x11b66c: 0x8c46005c  lw          $a2, 0x5C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b668) {
            ctx->pc = 0x11B938u;
            goto label_11b938;
        }
    }
    ctx->pc = 0x11B670u;
label_11b670:
    // 0x11b670: 0x8da20020  lw          $v0, 0x20($t5)
    ctx->pc = 0x11b670u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_11b674:
    // 0x11b674: 0x104000b0  beqz        $v0, . + 4 + (0xB0 << 2)
label_11b678:
    if (ctx->pc == 0x11B678u) {
        ctx->pc = 0x11B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B674u;
        // 0x11b678: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B67Cu;
        goto label_11b67c;
    }
    ctx->pc = 0x11B674u;
    {
        const bool branch_taken_0x11b674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B674u;
        // 0x11b678: 0xc82d  daddu       $t9, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b674) {
            ctx->pc = 0x11B938u;
            goto label_11b938;
        }
    }
    ctx->pc = 0x11B67Cu;
label_11b67c:
    // 0x11b67c: 0x8fb10000  lw          $s1, 0x0($sp)
    ctx->pc = 0x11b67cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_11b680:
    // 0x11b680: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x11b680u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_11b684:
    // 0x11b684: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x11b684u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b688:
    // 0x11b688: 0x3c0f002a  lui         $t7, 0x2A
    ctx->pc = 0x11b688u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)42 << 16));
label_11b68c:
    // 0x11b68c: 0x25aa0070  addiu       $t2, $t5, 0x70
    ctx->pc = 0x11b68cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 13), 112));
label_11b690:
    // 0x11b690: 0x8de2c7dc  lw          $v0, -0x3824($t7)
    ctx->pc = 0x11b690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294952924)));
label_11b694:
    // 0x11b694: 0x25a9012c  addiu       $t1, $t5, 0x12C
    ctx->pc = 0x11b694u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 13), 300));
label_11b698:
    // 0x11b698: 0x1341821  addu        $v1, $t1, $s4
    ctx->pc = 0x11b698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 20)));
label_11b69c:
    // 0x11b69c: 0x8e4c0000  lw          $t4, 0x0($s2)
    ctx->pc = 0x11b69cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_11b6a0:
    // 0x11b6a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11b6a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11b6a4:
    // 0x11b6a4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x11b6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_11b6a8:
    // 0x11b6a8: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x11b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
label_11b6ac:
    // 0x11b6ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x11b6acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b6b0:
    // 0x11b6b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11b6b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b6b4:
    // 0x11b6b4: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x11b6b4u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b6b8:
    // 0x11b6b8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x11b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_11b6bc:
    // 0x11b6bc: 0x4c10005  bgez        $a2, . + 4 + (0x5 << 2)
label_11b6c0:
    if (ctx->pc == 0x11B6C0u) {
        ctx->pc = 0x11B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6BCu;
        // 0x11b6c0: 0x8c4b0000  lw          $t3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B6C4u;
        goto label_11b6c4;
    }
    ctx->pc = 0x11B6BCu;
    {
        const bool branch_taken_0x11b6bc = (GPR_S64(ctx, 6) >= 0);
        ctx->pc = 0x11B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6BCu;
        // 0x11b6c0: 0x8c4b0000  lw          $t3, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6bc) {
            ctx->pc = 0x11B6D4u;
            goto label_11b6d4;
        }
    }
    ctx->pc = 0x11B6C4u;
label_11b6c4:
    // 0x11b6c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x11b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_11b6c8:
    // 0x11b6c8: 0x21102  srl         $v0, $v0, 4
    ctx->pc = 0x11b6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 4));
label_11b6cc:
    // 0x11b6cc: 0x10000002  b           . + 4 + (0x2 << 2)
label_11b6d0:
    if (ctx->pc == 0x11B6D0u) {
        ctx->pc = 0x11B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6CCu;
        // 0x11b6d0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B6D4u;
        goto label_11b6d4;
    }
    ctx->pc = 0x11B6CCu;
    {
        const bool branch_taken_0x11b6cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6CCu;
        // 0x11b6d0: 0x24460001  addiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6cc) {
            ctx->pc = 0x11B6D8u;
            goto label_11b6d8;
        }
    }
    ctx->pc = 0x11B6D4u;
label_11b6d4:
    // 0x11b6d4: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x11b6d4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11b6d8:
    // 0x11b6d8: 0x10c00025  beqz        $a2, . + 4 + (0x25 << 2)
label_11b6dc:
    if (ctx->pc == 0x11B6DCu) {
        ctx->pc = 0x11B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6D8u;
        // 0x11b6dc: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B6E0u;
        goto label_11b6e0;
    }
    ctx->pc = 0x11B6D8u;
    {
        const bool branch_taken_0x11b6d8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6D8u;
        // 0x11b6dc: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6d8) {
            ctx->pc = 0x11B770u;
            goto label_11b770;
        }
    }
    ctx->pc = 0x11B6E0u;
label_11b6e0:
    // 0x11b6e0: 0x3221818  mult        $v1, $t9, $v0
    ctx->pc = 0x11b6e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_11b6e4:
    // 0x11b6e4: 0x671021  addu        $v0, $v1, $a3
    ctx->pc = 0x11b6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_11b6e8:
    // 0x11b6e8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11b6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_11b6ec:
    // 0x11b6ec: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x11b6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_11b6f0:
    // 0x11b6f0: 0x84450000  lh          $a1, 0x0($v0)
    ctx->pc = 0x11b6f0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_11b6f4:
    // 0x11b6f4: 0x10a0001a  beqz        $a1, . + 4 + (0x1A << 2)
label_11b6f8:
    if (ctx->pc == 0x11B6F8u) {
        ctx->pc = 0x11B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6F4u;
        // 0x11b6f8: 0x74100  sll         $t0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B6FCu;
        goto label_11b6fc;
    }
    ctx->pc = 0x11B6F4u;
    {
        const bool branch_taken_0x11b6f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B6F4u;
        // 0x11b6f8: 0x74100  sll         $t0, $a3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b6f4) {
            ctx->pc = 0x11B760u;
            goto label_11b760;
        }
    }
    ctx->pc = 0x11B6FCu;
label_11b6fc:
    // 0x11b6fc: 0x0  nop
    ctx->pc = 0x11b6fcu;
    // NOP
label_11b700:
    // 0x11b700: 0x51023  negu        $v0, $a1
    ctx->pc = 0x11b700u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
label_11b704:
    // 0x11b704: 0xa21824  and         $v1, $a1, $v0
    ctx->pc = 0x11b704u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
label_11b708:
    // 0x11b708: 0xa31026  xor         $v0, $a1, $v1
    ctx->pc = 0x11b708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
label_11b70c:
    // 0x11b70c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x11b70cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_11b710:
    // 0x11b710: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
label_11b714:
    if (ctx->pc == 0x11B714u) {
        ctx->pc = 0x11B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B710u;
        // 0x11b714: 0x22c03  sra         $a1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B718u;
        goto label_11b718;
    }
    ctx->pc = 0x11B710u;
    {
        const bool branch_taken_0x11b710 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x11B714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B710u;
        // 0x11b714: 0x22c03  sra         $a1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b710) {
            ctx->pc = 0x11B728u;
            goto label_11b728;
        }
    }
    ctx->pc = 0x11B718u;
label_11b718:
    // 0x11b718: 0x70601804  plzcw       $v1, $v1
    ctx->pc = 0x11b718u;
    { uint64_t v = GPR_U64(ctx, 3); uint32_t lo = (uint32_t)(v & 0xFFFFFFFFu); uint32_t hi = (uint32_t)(v >> 32); uint64_t out = ((uint64_t)ps2_plzcw32(hi) << 32) | (uint64_t)ps2_plzcw32(lo); SET_GPR_U64(ctx, 3, out); }
label_11b71c:
    // 0x11b71c: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x11b71cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_11b720:
    // 0x11b720: 0x10000002  b           . + 4 + (0x2 << 2)
label_11b724:
    if (ctx->pc == 0x11B724u) {
        ctx->pc = 0x11B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B720u;
        // 0x11b724: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B728u;
        goto label_11b728;
    }
    ctx->pc = 0x11B720u;
    {
        const bool branch_taken_0x11b720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B720u;
        // 0x11b724: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b720) {
            ctx->pc = 0x11B72Cu;
            goto label_11b72c;
        }
    }
    ctx->pc = 0x11B728u;
label_11b728:
    // 0x11b728: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x11b728u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_11b72c:
    // 0x11b72c: 0x481821  addu        $v1, $v0, $t0
    ctx->pc = 0x11b72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
label_11b730:
    // 0x11b730: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x11b730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_11b734:
    // 0x11b734: 0x4c1021  addu        $v0, $v0, $t4
    ctx->pc = 0x11b734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 12)));
label_11b738:
    // 0x11b738: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x11b738u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
label_11b73c:
    // 0x11b73c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11b73cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b740:
    // 0x11b740: 0x6b1821  addu        $v1, $v1, $t3
    ctx->pc = 0x11b740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
label_11b744:
    // 0x11b744: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x11b744u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_11b748:
    // 0x11b748: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x11b748u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_11b74c:
    // 0x11b74c: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x11b74cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_11b750:
    // 0x11b750: 0x21303  sra         $v0, $v0, 12
    ctx->pc = 0x11b750u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 12));
label_11b754:
    // 0x11b754: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x11b754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_11b758:
    // 0x11b758: 0x14a0ffe9  bnez        $a1, . + 4 + (-0x17 << 2)
label_11b75c:
    if (ctx->pc == 0x11B75Cu) {
        ctx->pc = 0x11B75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B758u;
        // 0x11b75c: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B760u;
        goto label_11b760;
    }
    ctx->pc = 0x11B758u;
    {
        const bool branch_taken_0x11b758 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B758u;
        // 0x11b75c: 0xa4640000  sh          $a0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b758) {
            ctx->pc = 0x11B700u;
            if (runtime->eeCheckpointDue(24u)) {
                return;
            }
            goto label_11b700;
        }
    }
    ctx->pc = 0x11B760u;
label_11b760:
    // 0x11b760: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x11b760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_11b764:
    // 0x11b764: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x11b764u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_11b768:
    // 0x11b768: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
label_11b76c:
    if (ctx->pc == 0x11B76Cu) {
        ctx->pc = 0x11B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B768u;
        // 0x11b76c: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B770u;
        goto label_11b770;
    }
    ctx->pc = 0x11B768u;
    {
        const bool branch_taken_0x11b768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B768u;
        // 0x11b76c: 0x2402003e  addiu       $v0, $zero, 0x3E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b768) {
            ctx->pc = 0x11B6E0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b6e0;
        }
    }
    ctx->pc = 0x11B770u;
label_11b770:
    // 0x11b770: 0x51c0006b  beql        $t6, $zero, . + 4 + (0x6B << 2)
label_11b774:
    if (ctx->pc == 0x11B774u) {
        ctx->pc = 0x11B774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B770u;
        // 0x11b774: 0x8da20020  lw          $v0, 0x20($t5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B778u;
        goto label_11b778;
    }
    ctx->pc = 0x11B770u;
    {
        const bool branch_taken_0x11b770 = (GPR_U64(ctx, 14) == GPR_U64(ctx, 0));
        if (branch_taken_0x11b770) {
            ctx->pc = 0x11B774u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B770u;
            // 0x11b774: 0x8da20020  lw          $v0, 0x20($t5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B920u;
            goto label_11b920;
        }
    }
    ctx->pc = 0x11B778u;
label_11b778:
    // 0x11b778: 0x8de2c7dc  lw          $v0, -0x3824($t7)
    ctx->pc = 0x11b778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294952924)));
label_11b77c:
    // 0x11b77c: 0x1342021  addu        $a0, $t1, $s4
    ctx->pc = 0x11b77cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 20)));
label_11b780:
    // 0x11b780: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x11b780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_11b784:
    // 0x11b784: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x11b784u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11b788:
    // 0x11b788: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x11b788u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_11b78c:
    // 0x11b78c: 0x8c8c0000  lw          $t4, 0x0($a0)
    ctx->pc = 0x11b78cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_11b790:
    // 0x11b790: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x11b790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
label_11b794:
    // 0x11b794: 0x31902  srl         $v1, $v1, 4
    ctx->pc = 0x11b794u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
label_11b798:
    // 0x11b798: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x11b798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b79c:
    // 0x11b79c: 0x24760001  addiu       $s6, $v1, 0x1
    ctx->pc = 0x11b79cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_11b7a0:
    // 0x11b7a0: 0x8e460000  lw          $a2, 0x0($s2)
    ctx->pc = 0x11b7a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_11b7a4:
    // 0x11b7a4: 0xc2180  sll         $a0, $t4, 6
    ctx->pc = 0x11b7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 12), 6));
label_11b7a8:
    // 0x11b7a8: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x11b7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_11b7ac:
    // 0x11b7ac: 0xc2940  sll         $a1, $t4, 5
    ctx->pc = 0x11b7acu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 12), 5));
label_11b7b0:
    // 0x11b7b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x11b7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11b7b4:
    // 0x11b7b4: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x11b7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_11b7b8:
    // 0x11b7b8: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x11b7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
label_11b7bc:
    // 0x11b7bc: 0x196102b  sltu        $v0, $t4, $s6
    ctx->pc = 0x11b7bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_11b7c0:
    // 0x11b7c0: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
label_11b7c4:
    if (ctx->pc == 0x11B7C4u) {
        ctx->pc = 0x11B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7C0u;
        // 0x11b7c4: 0x65f021  addu        $fp, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B7C8u;
        goto label_11b7c8;
    }
    ctx->pc = 0x11B7C0u;
    {
        const bool branch_taken_0x11b7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7C0u;
        // 0x11b7c4: 0x65f021  addu        $fp, $v1, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7c0) {
            ctx->pc = 0x11B91Cu;
            goto label_11b91c;
        }
    }
    ctx->pc = 0x11B7C8u;
label_11b7c8:
    // 0x11b7c8: 0x2402003e  addiu       $v0, $zero, 0x3E
    ctx->pc = 0x11b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_11b7cc:
    // 0x11b7cc: 0x3221818  mult        $v1, $t9, $v0
    ctx->pc = 0x11b7ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 25) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_11b7d0:
    // 0x11b7d0: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x11b7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
label_11b7d4:
    // 0x11b7d4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x11b7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
label_11b7d8:
    // 0x11b7d8: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x11b7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_11b7dc:
    // 0x11b7dc: 0x844f0000  lh          $t7, 0x0($v0)
    ctx->pc = 0x11b7dcu;
    SET_GPR_S32(ctx, 15, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_11b7e0:
    // 0x11b7e0: 0x11e0004a  beqz        $t7, . + 4 + (0x4A << 2)
label_11b7e4:
    if (ctx->pc == 0x11B7E4u) {
        ctx->pc = 0x11B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7E0u;
        // 0x11b7e4: 0x151400  sll         $v0, $s5, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B7E8u;
        goto label_11b7e8;
    }
    ctx->pc = 0x11B7E0u;
    {
        const bool branch_taken_0x11b7e0 = (GPR_U64(ctx, 15) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B7E0u;
        // 0x11b7e4: 0x151400  sll         $v0, $s5, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b7e0) {
            ctx->pc = 0x11B90Cu;
            goto label_11b90c;
        }
    }
    ctx->pc = 0x11B7E8u;
label_11b7e8:
    // 0x11b7e8: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x11b7e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_11b7ec:
    // 0x11b7ec: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x11b7ecu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
label_11b7f0:
    // 0x11b7f0: 0x2418000f  addiu       $t8, $zero, 0xF
    ctx->pc = 0x11b7f0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_11b7f4:
    // 0x11b7f4: 0x218c0  sll         $v1, $v0, 3
    ctx->pc = 0x11b7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_11b7f8:
    // 0x11b7f8: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x11b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
label_11b7fc:
    // 0x11b7fc: 0x7e5821  addu        $t3, $v1, $fp
    ctx->pc = 0x11b7fcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
label_11b800:
    // 0x11b800: 0x447021  addu        $t6, $v0, $a0
    ctx->pc = 0x11b800u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_11b804:
    // 0x11b804: 0x0  nop
    ctx->pc = 0x11b804u;
    // NOP
label_11b808:
    // 0x11b808: 0x1f81024  and         $v0, $t7, $t8
    ctx->pc = 0x11b808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & GPR_U64(ctx, 24));
label_11b80c:
    // 0x11b80c: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
label_11b810:
    if (ctx->pc == 0x11B810u) {
        ctx->pc = 0x11B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B80Cu;
        // 0x11b810: 0x3302ffff  andi        $v0, $t8, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B814u;
        goto label_11b814;
    }
    ctx->pc = 0x11B80Cu;
    {
        const bool branch_taken_0x11b80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11B810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B80Cu;
        // 0x11b810: 0x3302ffff  andi        $v0, $t8, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b80c) {
            ctx->pc = 0x11B8E8u;
            goto label_11b8e8;
        }
    }
    ctx->pc = 0x11B814u;
label_11b814:
    // 0x11b814: 0x8dc20000  lw          $v0, 0x0($t6)
    ctx->pc = 0x11b814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
label_11b818:
    // 0x11b818: 0x8dc30004  lw          $v1, 0x4($t6)
    ctx->pc = 0x11b818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 4)));
label_11b81c:
    // 0x11b81c: 0x8dc40008  lw          $a0, 0x8($t6)
    ctx->pc = 0x11b81cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 8)));
label_11b820:
    // 0x11b820: 0x21383  sra         $v0, $v0, 14
    ctx->pc = 0x11b820u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 14));
label_11b824:
    // 0x11b824: 0x31b83  sra         $v1, $v1, 14
    ctx->pc = 0x11b824u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 14));
label_11b828:
    // 0x11b828: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x11b828u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_11b82c:
    // 0x11b82c: 0x42383  sra         $a0, $a0, 14
    ctx->pc = 0x11b82cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 14));
label_11b830:
    // 0x11b830: 0x701818  mult        $v1, $v1, $s0
    ctx->pc = 0x11b830u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_11b834:
    // 0x11b834: 0x902018  mult        $a0, $a0, $s0
    ctx->pc = 0x11b834u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_11b838:
    // 0x11b838: 0x95660000  lhu         $a2, 0x0($t3)
    ctx->pc = 0x11b838u;
    SET_GPR_ZE32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 0)));
label_11b83c:
    // 0x11b83c: 0x95680002  lhu         $t0, 0x2($t3)
    ctx->pc = 0x11b83cu;
    SET_GPR_ZE32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 2)));
label_11b840:
    // 0x11b840: 0x95670004  lhu         $a3, 0x4($t3)
    ctx->pc = 0x11b840u;
    SET_GPR_ZE32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 11), 4)));
label_11b844:
    // 0x11b844: 0x21343  sra         $v0, $v0, 13
    ctx->pc = 0x11b844u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 13));
label_11b848:
    // 0x11b848: 0x31b43  sra         $v1, $v1, 13
    ctx->pc = 0x11b848u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 13));
label_11b84c:
    // 0x11b84c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x11b84cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_11b850:
    // 0x11b850: 0x42343  sra         $a0, $a0, 13
    ctx->pc = 0x11b850u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 13));
label_11b854:
    // 0x11b854: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x11b854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
label_11b858:
    // 0x11b858: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x11b858u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_11b85c:
    // 0x11b85c: 0x82c00  sll         $a1, $t0, 16
    ctx->pc = 0x11b85cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
label_11b860:
    // 0x11b860: 0x62400  sll         $a0, $a2, 16
    ctx->pc = 0x11b860u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
label_11b864:
    // 0x11b864: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x11b864u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
label_11b868:
    // 0x11b868: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x11b868u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
label_11b86c:
    // 0x11b86c: 0x71c00  sll         $v1, $a3, 16
    ctx->pc = 0x11b86cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_11b870:
    // 0x11b870: 0x841018  mult        $v0, $a0, $a0
    ctx->pc = 0x11b870u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_11b874:
    // 0x11b874: 0xa54818  mult        $t1, $a1, $a1
    ctx->pc = 0x11b874u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
label_11b878:
    // 0x11b878: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x11b878u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
label_11b87c:
    // 0x11b87c: 0x3c0142fe  lui         $at, 0x42FE
    ctx->pc = 0x11b87cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17150 << 16));
label_11b880:
    // 0x11b880: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11b880u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_11b884:
    // 0x11b884: 0x635018  mult        $t2, $v1, $v1
    ctx->pc = 0x11b884u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
label_11b888:
    // 0x11b888: 0x3c014680  lui         $at, 0x4680
    ctx->pc = 0x11b888u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18048 << 16));
label_11b88c:
    // 0x11b88c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x11b88cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_11b890:
    // 0x11b890: 0xa5660000  sh          $a2, 0x0($t3)
    ctx->pc = 0x11b890u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 6));
label_11b894:
    // 0x11b894: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x11b894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
label_11b898:
    // 0x11b898: 0xa5680002  sh          $t0, 0x2($t3)
    ctx->pc = 0x11b898u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 8));
label_11b89c:
    // 0x11b89c: 0xa5670004  sh          $a3, 0x4($t3)
    ctx->pc = 0x11b89cu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 4), (uint16_t)GPR_U32(ctx, 7));
label_11b8a0:
    // 0x11b8a0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x11b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
label_11b8a4:
    // 0x11b8a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x11b8a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_11b8a8:
    // 0x11b8a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x11b8a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_11b8ac:
    // 0x11b8ac: 0x46000004  c1          0x4
    ctx->pc = 0x11b8acu;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_11b8b0:
    // 0x11b8b0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x11b8b0u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_11b8b4:
    // 0x11b8b4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x11b8b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
label_11b8b8:
    // 0x11b8b8: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x11b8b8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
label_11b8bc:
    // 0x11b8bc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x11b8bcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_11b8c0:
    // 0x11b8c0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x11b8c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_11b8c4:
    // 0x11b8c4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x11b8c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_11b8c8:
    // 0x11b8c8: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x11b8c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_11b8cc:
    // 0x11b8cc: 0x42383  sra         $a0, $a0, 14
    ctx->pc = 0x11b8ccu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 14));
label_11b8d0:
    // 0x11b8d0: 0x31b83  sra         $v1, $v1, 14
    ctx->pc = 0x11b8d0u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 14));
label_11b8d4:
    // 0x11b8d4: 0xa5640000  sh          $a0, 0x0($t3)
    ctx->pc = 0x11b8d4u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 0), (uint16_t)GPR_U32(ctx, 4));
label_11b8d8:
    // 0x11b8d8: 0x52b83  sra         $a1, $a1, 14
    ctx->pc = 0x11b8d8u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 14));
label_11b8dc:
    // 0x11b8dc: 0xa5630004  sh          $v1, 0x4($t3)
    ctx->pc = 0x11b8dcu;
    WRITE16(ADD32(GPR_U32(ctx, 11), 4), (uint16_t)GPR_U32(ctx, 3));
label_11b8e0:
    // 0x11b8e0: 0xa5650002  sh          $a1, 0x2($t3)
    ctx->pc = 0x11b8e0u;
    WRITE16(ADD32(GPR_U32(ctx, 11), 2), (uint16_t)GPR_U32(ctx, 5));
label_11b8e4:
    // 0x11b8e4: 0x3302ffff  andi        $v0, $t8, 0xFFFF
    ctx->pc = 0x11b8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 24) & (uint64_t)(uint16_t)65535);
label_11b8e8:
    // 0x11b8e8: 0x181d00  sll         $v1, $t8, 20
    ctx->pc = 0x11b8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 24), 20));
label_11b8ec:
    // 0x11b8ec: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x11b8ecu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_11b8f0:
    // 0x11b8f0: 0x3c403  sra         $t8, $v1, 16
    ctx->pc = 0x11b8f0u;
    SET_GPR_S32(ctx, 24, SRA32(GPR_S32(ctx, 3), 16));
label_11b8f4:
    // 0x11b8f4: 0x1e21024  and         $v0, $t7, $v0
    ctx->pc = 0x11b8f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & GPR_U64(ctx, 2));
label_11b8f8:
    // 0x11b8f8: 0x25ce0010  addiu       $t6, $t6, 0x10
    ctx->pc = 0x11b8f8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 16));
label_11b8fc:
    // 0x11b8fc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x11b8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
label_11b900:
    // 0x11b900: 0x27c03  sra         $t7, $v0, 16
    ctx->pc = 0x11b900u;
    SET_GPR_S32(ctx, 15, SRA32(GPR_S32(ctx, 2), 16));
label_11b904:
    // 0x11b904: 0x15e0ffc0  bnez        $t7, . + 4 + (-0x40 << 2)
label_11b908:
    if (ctx->pc == 0x11B908u) {
        ctx->pc = 0x11B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B904u;
        // 0x11b908: 0x256b0008  addiu       $t3, $t3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B90Cu;
        goto label_11b90c;
    }
    ctx->pc = 0x11B904u;
    {
        const bool branch_taken_0x11b904 = (GPR_U64(ctx, 15) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B904u;
        // 0x11b908: 0x256b0008  addiu       $t3, $t3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b904) {
            ctx->pc = 0x11B808u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b808;
        }
    }
    ctx->pc = 0x11B90Cu;
label_11b90c:
    // 0x11b90c: 0x258c0001  addiu       $t4, $t4, 0x1
    ctx->pc = 0x11b90cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
label_11b910:
    // 0x11b910: 0x196102b  sltu        $v0, $t4, $s6
    ctx->pc = 0x11b910u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_11b914:
    // 0x11b914: 0x1440ffac  bnez        $v0, . + 4 + (-0x54 << 2)
label_11b918:
    if (ctx->pc == 0x11B918u) {
        ctx->pc = 0x11B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B914u;
        // 0x11b918: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B91Cu;
        goto label_11b91c;
    }
    ctx->pc = 0x11B914u;
    {
        const bool branch_taken_0x11b914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B914u;
        // 0x11b918: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b914) {
            ctx->pc = 0x11B7C8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b7c8;
        }
    }
    ctx->pc = 0x11B91Cu;
label_11b91c:
    // 0x11b91c: 0x8da20020  lw          $v0, 0x20($t5)
    ctx->pc = 0x11b91cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 32)));
label_11b920:
    // 0x11b920: 0x27390001  addiu       $t9, $t9, 0x1
    ctx->pc = 0x11b920u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 1));
label_11b924:
    // 0x11b924: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x11b924u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
label_11b928:
    // 0x11b928: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x11b928u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_11b92c:
    // 0x11b92c: 0x322102b  sltu        $v0, $t9, $v0
    ctx->pc = 0x11b92cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 25) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_11b930:
    // 0x11b930: 0x1440ff55  bnez        $v0, . + 4 + (-0xAB << 2)
label_11b934:
    if (ctx->pc == 0x11B934u) {
        ctx->pc = 0x11B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B930u;
        // 0x11b934: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B938u;
        goto label_11b938;
    }
    ctx->pc = 0x11B930u;
    {
        const bool branch_taken_0x11b930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B930u;
        // 0x11b934: 0x26940004  addiu       $s4, $s4, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b930) {
            ctx->pc = 0x11B688u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b688;
        }
    }
    ctx->pc = 0x11B938u;
label_11b938:
    // 0x11b938: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x11b938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_11b93c:
    // 0x11b93c: 0x5453ff3e  bnel        $v0, $s3, . + 4 + (-0xC2 << 2)
label_11b940:
    if (ctx->pc == 0x11B940u) {
        ctx->pc = 0x11B940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B93Cu;
        // 0x11b940: 0xc441001c  lwc1        $f1, 0x1C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B944u;
        goto label_11b944;
    }
    ctx->pc = 0x11B93Cu;
    {
        const bool branch_taken_0x11b93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x11b93c) {
            ctx->pc = 0x11B940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11B93Cu;
            // 0x11b940: 0xc441001c  lwc1        $f1, 0x1C($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x11B638u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b638;
        }
    }
    ctx->pc = 0x11B944u;
label_11b944:
    // 0x11b944: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x11b944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_11b948:
    // 0x11b948: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x11b948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_11b94c:
    // 0x11b94c: 0x1443ff34  bne         $v0, $v1, . + 4 + (-0xCC << 2)
label_11b950:
    if (ctx->pc == 0x11B950u) {
        ctx->pc = 0x11B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B94Cu;
        // 0x11b950: 0x24530008  addiu       $s3, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B954u;
        goto label_11b954;
    }
    ctx->pc = 0x11B94Cu;
    {
        const bool branch_taken_0x11b94c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x11B950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B94Cu;
        // 0x11b950: 0x24530008  addiu       $s3, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11b94c) {
            ctx->pc = 0x11B620u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11b620;
        }
    }
    ctx->pc = 0x11B954u;
label_11b954:
    // 0x11b954: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x11b954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_11b958:
    // 0x11b958: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x11b958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_11b95c:
    // 0x11b95c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x11b95cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_11b960:
    // 0x11b960: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x11b960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_11b964:
    // 0x11b964: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x11b964u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_11b968:
    // 0x11b968: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x11b968u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_11b96c:
    // 0x11b96c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x11b96cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11b970:
    // 0x11b970: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x11b970u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11b974:
    // 0x11b974: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x11b974u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11b978:
    // 0x11b978: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11b978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11b97c:
    // 0x11b97c: 0x3e00008  jr          $ra
label_11b980:
    if (ctx->pc == 0x11B980u) {
        ctx->pc = 0x11B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B97Cu;
        // 0x11b980: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11B984u;
        goto label_11b984;
    }
    ctx->pc = 0x11B97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11B980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11B97Cu;
        // 0x11b980: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11B97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11B984u;
label_11b984:
    // 0x11b984: 0x0  nop
    ctx->pc = 0x11b984u;
    // NOP
    ctx->pc = 0x11b988u;
}
