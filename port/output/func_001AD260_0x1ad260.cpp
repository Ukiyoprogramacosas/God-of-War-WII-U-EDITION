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

// Function: func_001AD260
// Address: 0x1ad260 - 0x1ad7c8
void func_001AD260_0x1ad260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AD260_0x1ad260");
#endif

    switch (ctx->pc) {
        case 0x1ad260u: goto label_1ad260;
        case 0x1ad264u: goto label_1ad264;
        case 0x1ad268u: goto label_1ad268;
        case 0x1ad26cu: goto label_1ad26c;
        case 0x1ad270u: goto label_1ad270;
        case 0x1ad274u: goto label_1ad274;
        case 0x1ad278u: goto label_1ad278;
        case 0x1ad27cu: goto label_1ad27c;
        case 0x1ad280u: goto label_1ad280;
        case 0x1ad284u: goto label_1ad284;
        case 0x1ad288u: goto label_1ad288;
        case 0x1ad28cu: goto label_1ad28c;
        case 0x1ad290u: goto label_1ad290;
        case 0x1ad294u: goto label_1ad294;
        case 0x1ad298u: goto label_1ad298;
        case 0x1ad29cu: goto label_1ad29c;
        case 0x1ad2a0u: goto label_1ad2a0;
        case 0x1ad2a4u: goto label_1ad2a4;
        case 0x1ad2a8u: goto label_1ad2a8;
        case 0x1ad2acu: goto label_1ad2ac;
        case 0x1ad2b0u: goto label_1ad2b0;
        case 0x1ad2b4u: goto label_1ad2b4;
        case 0x1ad2b8u: goto label_1ad2b8;
        case 0x1ad2bcu: goto label_1ad2bc;
        case 0x1ad2c0u: goto label_1ad2c0;
        case 0x1ad2c4u: goto label_1ad2c4;
        case 0x1ad2c8u: goto label_1ad2c8;
        case 0x1ad2ccu: goto label_1ad2cc;
        case 0x1ad2d0u: goto label_1ad2d0;
        case 0x1ad2d4u: goto label_1ad2d4;
        case 0x1ad2d8u: goto label_1ad2d8;
        case 0x1ad2dcu: goto label_1ad2dc;
        case 0x1ad2e0u: goto label_1ad2e0;
        case 0x1ad2e4u: goto label_1ad2e4;
        case 0x1ad2e8u: goto label_1ad2e8;
        case 0x1ad2ecu: goto label_1ad2ec;
        case 0x1ad2f0u: goto label_1ad2f0;
        case 0x1ad2f4u: goto label_1ad2f4;
        case 0x1ad2f8u: goto label_1ad2f8;
        case 0x1ad2fcu: goto label_1ad2fc;
        case 0x1ad300u: goto label_1ad300;
        case 0x1ad304u: goto label_1ad304;
        case 0x1ad308u: goto label_1ad308;
        case 0x1ad30cu: goto label_1ad30c;
        case 0x1ad310u: goto label_1ad310;
        case 0x1ad314u: goto label_1ad314;
        case 0x1ad318u: goto label_1ad318;
        case 0x1ad31cu: goto label_1ad31c;
        case 0x1ad320u: goto label_1ad320;
        case 0x1ad324u: goto label_1ad324;
        case 0x1ad328u: goto label_1ad328;
        case 0x1ad32cu: goto label_1ad32c;
        case 0x1ad330u: goto label_1ad330;
        case 0x1ad334u: goto label_1ad334;
        case 0x1ad338u: goto label_1ad338;
        case 0x1ad33cu: goto label_1ad33c;
        case 0x1ad340u: goto label_1ad340;
        case 0x1ad344u: goto label_1ad344;
        case 0x1ad348u: goto label_1ad348;
        case 0x1ad34cu: goto label_1ad34c;
        case 0x1ad350u: goto label_1ad350;
        case 0x1ad354u: goto label_1ad354;
        case 0x1ad358u: goto label_1ad358;
        case 0x1ad35cu: goto label_1ad35c;
        case 0x1ad360u: goto label_1ad360;
        case 0x1ad364u: goto label_1ad364;
        case 0x1ad368u: goto label_1ad368;
        case 0x1ad36cu: goto label_1ad36c;
        case 0x1ad370u: goto label_1ad370;
        case 0x1ad374u: goto label_1ad374;
        case 0x1ad378u: goto label_1ad378;
        case 0x1ad37cu: goto label_1ad37c;
        case 0x1ad380u: goto label_1ad380;
        case 0x1ad384u: goto label_1ad384;
        case 0x1ad388u: goto label_1ad388;
        case 0x1ad38cu: goto label_1ad38c;
        case 0x1ad390u: goto label_1ad390;
        case 0x1ad394u: goto label_1ad394;
        case 0x1ad398u: goto label_1ad398;
        case 0x1ad39cu: goto label_1ad39c;
        case 0x1ad3a0u: goto label_1ad3a0;
        case 0x1ad3a4u: goto label_1ad3a4;
        case 0x1ad3a8u: goto label_1ad3a8;
        case 0x1ad3acu: goto label_1ad3ac;
        case 0x1ad3b0u: goto label_1ad3b0;
        case 0x1ad3b4u: goto label_1ad3b4;
        case 0x1ad3b8u: goto label_1ad3b8;
        case 0x1ad3bcu: goto label_1ad3bc;
        case 0x1ad3c0u: goto label_1ad3c0;
        case 0x1ad3c4u: goto label_1ad3c4;
        case 0x1ad3c8u: goto label_1ad3c8;
        case 0x1ad3ccu: goto label_1ad3cc;
        case 0x1ad3d0u: goto label_1ad3d0;
        case 0x1ad3d4u: goto label_1ad3d4;
        case 0x1ad3d8u: goto label_1ad3d8;
        case 0x1ad3dcu: goto label_1ad3dc;
        case 0x1ad3e0u: goto label_1ad3e0;
        case 0x1ad3e4u: goto label_1ad3e4;
        case 0x1ad3e8u: goto label_1ad3e8;
        case 0x1ad3ecu: goto label_1ad3ec;
        case 0x1ad3f0u: goto label_1ad3f0;
        case 0x1ad3f4u: goto label_1ad3f4;
        case 0x1ad3f8u: goto label_1ad3f8;
        case 0x1ad3fcu: goto label_1ad3fc;
        case 0x1ad400u: goto label_1ad400;
        case 0x1ad404u: goto label_1ad404;
        case 0x1ad408u: goto label_1ad408;
        case 0x1ad40cu: goto label_1ad40c;
        case 0x1ad410u: goto label_1ad410;
        case 0x1ad414u: goto label_1ad414;
        case 0x1ad418u: goto label_1ad418;
        case 0x1ad41cu: goto label_1ad41c;
        case 0x1ad420u: goto label_1ad420;
        case 0x1ad424u: goto label_1ad424;
        case 0x1ad428u: goto label_1ad428;
        case 0x1ad42cu: goto label_1ad42c;
        case 0x1ad430u: goto label_1ad430;
        case 0x1ad434u: goto label_1ad434;
        case 0x1ad438u: goto label_1ad438;
        case 0x1ad43cu: goto label_1ad43c;
        case 0x1ad440u: goto label_1ad440;
        case 0x1ad444u: goto label_1ad444;
        case 0x1ad448u: goto label_1ad448;
        case 0x1ad44cu: goto label_1ad44c;
        case 0x1ad450u: goto label_1ad450;
        case 0x1ad454u: goto label_1ad454;
        case 0x1ad458u: goto label_1ad458;
        case 0x1ad45cu: goto label_1ad45c;
        case 0x1ad460u: goto label_1ad460;
        case 0x1ad464u: goto label_1ad464;
        case 0x1ad468u: goto label_1ad468;
        case 0x1ad46cu: goto label_1ad46c;
        case 0x1ad470u: goto label_1ad470;
        case 0x1ad474u: goto label_1ad474;
        case 0x1ad478u: goto label_1ad478;
        case 0x1ad47cu: goto label_1ad47c;
        case 0x1ad480u: goto label_1ad480;
        case 0x1ad484u: goto label_1ad484;
        case 0x1ad488u: goto label_1ad488;
        case 0x1ad48cu: goto label_1ad48c;
        case 0x1ad490u: goto label_1ad490;
        case 0x1ad494u: goto label_1ad494;
        case 0x1ad498u: goto label_1ad498;
        case 0x1ad49cu: goto label_1ad49c;
        case 0x1ad4a0u: goto label_1ad4a0;
        case 0x1ad4a4u: goto label_1ad4a4;
        case 0x1ad4a8u: goto label_1ad4a8;
        case 0x1ad4acu: goto label_1ad4ac;
        case 0x1ad4b0u: goto label_1ad4b0;
        case 0x1ad4b4u: goto label_1ad4b4;
        case 0x1ad4b8u: goto label_1ad4b8;
        case 0x1ad4bcu: goto label_1ad4bc;
        case 0x1ad4c0u: goto label_1ad4c0;
        case 0x1ad4c4u: goto label_1ad4c4;
        case 0x1ad4c8u: goto label_1ad4c8;
        case 0x1ad4ccu: goto label_1ad4cc;
        case 0x1ad4d0u: goto label_1ad4d0;
        case 0x1ad4d4u: goto label_1ad4d4;
        case 0x1ad4d8u: goto label_1ad4d8;
        case 0x1ad4dcu: goto label_1ad4dc;
        case 0x1ad4e0u: goto label_1ad4e0;
        case 0x1ad4e4u: goto label_1ad4e4;
        case 0x1ad4e8u: goto label_1ad4e8;
        case 0x1ad4ecu: goto label_1ad4ec;
        case 0x1ad4f0u: goto label_1ad4f0;
        case 0x1ad4f4u: goto label_1ad4f4;
        case 0x1ad4f8u: goto label_1ad4f8;
        case 0x1ad4fcu: goto label_1ad4fc;
        case 0x1ad500u: goto label_1ad500;
        case 0x1ad504u: goto label_1ad504;
        case 0x1ad508u: goto label_1ad508;
        case 0x1ad50cu: goto label_1ad50c;
        case 0x1ad510u: goto label_1ad510;
        case 0x1ad514u: goto label_1ad514;
        case 0x1ad518u: goto label_1ad518;
        case 0x1ad51cu: goto label_1ad51c;
        case 0x1ad520u: goto label_1ad520;
        case 0x1ad524u: goto label_1ad524;
        case 0x1ad528u: goto label_1ad528;
        case 0x1ad52cu: goto label_1ad52c;
        case 0x1ad530u: goto label_1ad530;
        case 0x1ad534u: goto label_1ad534;
        case 0x1ad538u: goto label_1ad538;
        case 0x1ad53cu: goto label_1ad53c;
        case 0x1ad540u: goto label_1ad540;
        case 0x1ad544u: goto label_1ad544;
        case 0x1ad548u: goto label_1ad548;
        case 0x1ad54cu: goto label_1ad54c;
        case 0x1ad550u: goto label_1ad550;
        case 0x1ad554u: goto label_1ad554;
        case 0x1ad558u: goto label_1ad558;
        case 0x1ad55cu: goto label_1ad55c;
        case 0x1ad560u: goto label_1ad560;
        case 0x1ad564u: goto label_1ad564;
        case 0x1ad568u: goto label_1ad568;
        case 0x1ad56cu: goto label_1ad56c;
        case 0x1ad570u: goto label_1ad570;
        case 0x1ad574u: goto label_1ad574;
        case 0x1ad578u: goto label_1ad578;
        case 0x1ad57cu: goto label_1ad57c;
        case 0x1ad580u: goto label_1ad580;
        case 0x1ad584u: goto label_1ad584;
        case 0x1ad588u: goto label_1ad588;
        case 0x1ad58cu: goto label_1ad58c;
        case 0x1ad590u: goto label_1ad590;
        case 0x1ad594u: goto label_1ad594;
        case 0x1ad598u: goto label_1ad598;
        case 0x1ad59cu: goto label_1ad59c;
        case 0x1ad5a0u: goto label_1ad5a0;
        case 0x1ad5a4u: goto label_1ad5a4;
        case 0x1ad5a8u: goto label_1ad5a8;
        case 0x1ad5acu: goto label_1ad5ac;
        case 0x1ad5b0u: goto label_1ad5b0;
        case 0x1ad5b4u: goto label_1ad5b4;
        case 0x1ad5b8u: goto label_1ad5b8;
        case 0x1ad5bcu: goto label_1ad5bc;
        case 0x1ad5c0u: goto label_1ad5c0;
        case 0x1ad5c4u: goto label_1ad5c4;
        case 0x1ad5c8u: goto label_1ad5c8;
        case 0x1ad5ccu: goto label_1ad5cc;
        case 0x1ad5d0u: goto label_1ad5d0;
        case 0x1ad5d4u: goto label_1ad5d4;
        case 0x1ad5d8u: goto label_1ad5d8;
        case 0x1ad5dcu: goto label_1ad5dc;
        case 0x1ad5e0u: goto label_1ad5e0;
        case 0x1ad5e4u: goto label_1ad5e4;
        case 0x1ad5e8u: goto label_1ad5e8;
        case 0x1ad5ecu: goto label_1ad5ec;
        case 0x1ad5f0u: goto label_1ad5f0;
        case 0x1ad5f4u: goto label_1ad5f4;
        case 0x1ad5f8u: goto label_1ad5f8;
        case 0x1ad5fcu: goto label_1ad5fc;
        case 0x1ad600u: goto label_1ad600;
        case 0x1ad604u: goto label_1ad604;
        case 0x1ad608u: goto label_1ad608;
        case 0x1ad60cu: goto label_1ad60c;
        case 0x1ad610u: goto label_1ad610;
        case 0x1ad614u: goto label_1ad614;
        case 0x1ad618u: goto label_1ad618;
        case 0x1ad61cu: goto label_1ad61c;
        case 0x1ad620u: goto label_1ad620;
        case 0x1ad624u: goto label_1ad624;
        case 0x1ad628u: goto label_1ad628;
        case 0x1ad62cu: goto label_1ad62c;
        case 0x1ad630u: goto label_1ad630;
        case 0x1ad634u: goto label_1ad634;
        case 0x1ad638u: goto label_1ad638;
        case 0x1ad63cu: goto label_1ad63c;
        case 0x1ad640u: goto label_1ad640;
        case 0x1ad644u: goto label_1ad644;
        case 0x1ad648u: goto label_1ad648;
        case 0x1ad64cu: goto label_1ad64c;
        case 0x1ad650u: goto label_1ad650;
        case 0x1ad654u: goto label_1ad654;
        case 0x1ad658u: goto label_1ad658;
        case 0x1ad65cu: goto label_1ad65c;
        case 0x1ad660u: goto label_1ad660;
        case 0x1ad664u: goto label_1ad664;
        case 0x1ad668u: goto label_1ad668;
        case 0x1ad66cu: goto label_1ad66c;
        case 0x1ad670u: goto label_1ad670;
        case 0x1ad674u: goto label_1ad674;
        case 0x1ad678u: goto label_1ad678;
        case 0x1ad67cu: goto label_1ad67c;
        case 0x1ad680u: goto label_1ad680;
        case 0x1ad684u: goto label_1ad684;
        case 0x1ad688u: goto label_1ad688;
        case 0x1ad68cu: goto label_1ad68c;
        case 0x1ad690u: goto label_1ad690;
        case 0x1ad694u: goto label_1ad694;
        case 0x1ad698u: goto label_1ad698;
        case 0x1ad69cu: goto label_1ad69c;
        case 0x1ad6a0u: goto label_1ad6a0;
        case 0x1ad6a4u: goto label_1ad6a4;
        case 0x1ad6a8u: goto label_1ad6a8;
        case 0x1ad6acu: goto label_1ad6ac;
        case 0x1ad6b0u: goto label_1ad6b0;
        case 0x1ad6b4u: goto label_1ad6b4;
        case 0x1ad6b8u: goto label_1ad6b8;
        case 0x1ad6bcu: goto label_1ad6bc;
        case 0x1ad6c0u: goto label_1ad6c0;
        case 0x1ad6c4u: goto label_1ad6c4;
        case 0x1ad6c8u: goto label_1ad6c8;
        case 0x1ad6ccu: goto label_1ad6cc;
        case 0x1ad6d0u: goto label_1ad6d0;
        case 0x1ad6d4u: goto label_1ad6d4;
        case 0x1ad6d8u: goto label_1ad6d8;
        case 0x1ad6dcu: goto label_1ad6dc;
        case 0x1ad6e0u: goto label_1ad6e0;
        case 0x1ad6e4u: goto label_1ad6e4;
        case 0x1ad6e8u: goto label_1ad6e8;
        case 0x1ad6ecu: goto label_1ad6ec;
        case 0x1ad6f0u: goto label_1ad6f0;
        case 0x1ad6f4u: goto label_1ad6f4;
        case 0x1ad6f8u: goto label_1ad6f8;
        case 0x1ad6fcu: goto label_1ad6fc;
        case 0x1ad700u: goto label_1ad700;
        case 0x1ad704u: goto label_1ad704;
        case 0x1ad708u: goto label_1ad708;
        case 0x1ad70cu: goto label_1ad70c;
        case 0x1ad710u: goto label_1ad710;
        case 0x1ad714u: goto label_1ad714;
        case 0x1ad718u: goto label_1ad718;
        case 0x1ad71cu: goto label_1ad71c;
        case 0x1ad720u: goto label_1ad720;
        case 0x1ad724u: goto label_1ad724;
        case 0x1ad728u: goto label_1ad728;
        case 0x1ad72cu: goto label_1ad72c;
        case 0x1ad730u: goto label_1ad730;
        case 0x1ad734u: goto label_1ad734;
        case 0x1ad738u: goto label_1ad738;
        case 0x1ad73cu: goto label_1ad73c;
        case 0x1ad740u: goto label_1ad740;
        case 0x1ad744u: goto label_1ad744;
        case 0x1ad748u: goto label_1ad748;
        case 0x1ad74cu: goto label_1ad74c;
        case 0x1ad750u: goto label_1ad750;
        case 0x1ad754u: goto label_1ad754;
        case 0x1ad758u: goto label_1ad758;
        case 0x1ad75cu: goto label_1ad75c;
        case 0x1ad760u: goto label_1ad760;
        case 0x1ad764u: goto label_1ad764;
        case 0x1ad768u: goto label_1ad768;
        case 0x1ad76cu: goto label_1ad76c;
        case 0x1ad770u: goto label_1ad770;
        case 0x1ad774u: goto label_1ad774;
        case 0x1ad778u: goto label_1ad778;
        case 0x1ad77cu: goto label_1ad77c;
        case 0x1ad780u: goto label_1ad780;
        case 0x1ad784u: goto label_1ad784;
        case 0x1ad788u: goto label_1ad788;
        case 0x1ad78cu: goto label_1ad78c;
        case 0x1ad790u: goto label_1ad790;
        case 0x1ad794u: goto label_1ad794;
        case 0x1ad798u: goto label_1ad798;
        case 0x1ad79cu: goto label_1ad79c;
        case 0x1ad7a0u: goto label_1ad7a0;
        case 0x1ad7a4u: goto label_1ad7a4;
        case 0x1ad7a8u: goto label_1ad7a8;
        case 0x1ad7acu: goto label_1ad7ac;
        case 0x1ad7b0u: goto label_1ad7b0;
        case 0x1ad7b4u: goto label_1ad7b4;
        case 0x1ad7b8u: goto label_1ad7b8;
        case 0x1ad7bcu: goto label_1ad7bc;
        case 0x1ad7c0u: goto label_1ad7c0;
        case 0x1ad7c4u: goto label_1ad7c4;
        default: break;
    }

    ctx->pc = 0x1ad260u;

label_1ad260:
    // 0x1ad260: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1ad260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1ad264:
    // 0x1ad264: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x1ad264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
label_1ad268:
    // 0x1ad268: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x1ad268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
label_1ad26c:
    // 0x1ad26c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1ad26cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ad270:
    // 0x1ad270: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x1ad270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
label_1ad274:
    // 0x1ad274: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1ad274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ad278:
    // 0x1ad278: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x1ad278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
label_1ad27c:
    // 0x1ad27c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1ad27cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad280:
    // 0x1ad280: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x1ad280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
label_1ad284:
    // 0x1ad284: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1ad284u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_1ad288:
    // 0x1ad288: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x1ad288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
label_1ad28c:
    // 0x1ad28c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ad28cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad290:
    // 0x1ad290: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x1ad290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
label_1ad294:
    // 0x1ad294: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x1ad294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
label_1ad298:
    // 0x1ad298: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x1ad298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
label_1ad29c:
    // 0x1ad29c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1ad29cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1ad2a0:
    // 0x1ad2a0: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1ad2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
label_1ad2a4:
    // 0x1ad2a4: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x1ad2a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
label_1ad2a8:
    // 0x1ad2a8: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x1ad2a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
label_1ad2ac:
    // 0x1ad2ac: 0xafaa000c  sw          $t2, 0xC($sp)
    ctx->pc = 0x1ad2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
label_1ad2b0:
    // 0x1ad2b0: 0xafab0010  sw          $t3, 0x10($sp)
    ctx->pc = 0x1ad2b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
label_1ad2b4:
    // 0x1ad2b4: 0x17c00002  bnez        $fp, . + 4 + (0x2 << 2)
label_1ad2b8:
    if (ctx->pc == 0x1AD2B8u) {
        ctx->pc = 0x1AD2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2B4u;
        // 0x1ad2b8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD2BCu;
        goto label_1ad2bc;
    }
    ctx->pc = 0x1AD2B4u;
    {
        const bool branch_taken_0x1ad2b4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2B4u;
        // 0x1ad2b8: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2b4) {
            ctx->pc = 0x1AD2C0u;
            goto label_1ad2c0;
        }
    }
    ctx->pc = 0x1AD2BCu;
label_1ad2bc:
    // 0x1ad2bc: 0x8c850054  lw          $a1, 0x54($a0)
    ctx->pc = 0x1ad2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 84)));
label_1ad2c0:
    // 0x1ad2c0: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_1ad2c4:
    if (ctx->pc == 0x1AD2C4u) {
        ctx->pc = 0x1AD2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2C0u;
        // 0x1ad2c4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD2C8u;
        goto label_1ad2c8;
    }
    ctx->pc = 0x1AD2C0u;
    {
        const bool branch_taken_0x1ad2c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2C0u;
        // 0x1ad2c4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2c0) {
            ctx->pc = 0x1AD2E8u;
            goto label_1ad2e8;
        }
    }
    ctx->pc = 0x1AD2C8u;
label_1ad2c8:
    // 0x1ad2c8: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1ad2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1ad2cc:
    // 0x1ad2cc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ad2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ad2d0:
    // 0x1ad2d0: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1ad2d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1ad2d4:
    // 0x1ad2d4: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1ad2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1ad2d8:
    // 0x1ad2d8: 0x40f809  jalr        $v0
label_1ad2dc:
    if (ctx->pc == 0x1AD2DCu) {
        ctx->pc = 0x1AD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2D8u;
        // 0x1ad2dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD2E0u;
        goto label_1ad2e0;
    }
    ctx->pc = 0x1AD2D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD2E0u);
        ctx->pc = 0x1AD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2D8u;
        // 0x1ad2dc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD2D8u, 0x1AD2E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD2E0u;
label_1ad2e0:
    // 0x1ad2e0: 0x10000002  b           . + 4 + (0x2 << 2)
label_1ad2e4:
    if (ctx->pc == 0x1AD2E4u) {
        ctx->pc = 0x1AD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2E0u;
        // 0x1ad2e4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD2E8u;
        goto label_1ad2e8;
    }
    ctx->pc = 0x1AD2E0u;
    {
        const bool branch_taken_0x1ad2e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2E0u;
        // 0x1ad2e4: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2e0) {
            ctx->pc = 0x1AD2ECu;
            goto label_1ad2ec;
        }
    }
    ctx->pc = 0x1AD2E8u;
label_1ad2e8:
    // 0x1ad2e8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1ad2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
label_1ad2ec:
    // 0x1ad2ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ad2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ad2f0:
    // 0x1ad2f0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1ad2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1ad2f4:
    // 0x1ad2f4: 0x17c0000e  bnez        $fp, . + 4 + (0xE << 2)
label_1ad2f8:
    if (ctx->pc == 0x1AD2F8u) {
        ctx->pc = 0x1AD2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2F4u;
        // 0x1ad2f8: 0xac62cb08  sw          $v0, -0x34F8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD2FCu;
        goto label_1ad2fc;
    }
    ctx->pc = 0x1AD2F4u;
    {
        const bool branch_taken_0x1ad2f4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2F4u;
        // 0x1ad2f8: 0xac62cb08  sw          $v0, -0x34F8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953736), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2f4) {
            ctx->pc = 0x1AD330u;
            goto label_1ad330;
        }
    }
    ctx->pc = 0x1AD2FCu;
label_1ad2fc:
    // 0x1ad2fc: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x1ad2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1ad300:
    // 0x1ad300: 0x8c850088  lw          $a1, 0x88($a0)
    ctx->pc = 0x1ad300u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 136)));
label_1ad304:
    // 0x1ad304: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1ad304u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1ad308:
    // 0x1ad308: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ad308u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ad30c:
    // 0x1ad30c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1ad30cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1ad310:
    // 0x1ad310: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ad310u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ad314:
    // 0x1ad314: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ad314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ad318:
    // 0x1ad318: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ad318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ad31c:
    // 0x1ad31c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ad31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ad320:
    // 0x1ad320: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1ad320u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1ad324:
    // 0x1ad324: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ad324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1ad328:
    // 0x1ad328: 0x40f809  jalr        $v0
label_1ad32c:
    if (ctx->pc == 0x1AD32Cu) {
        ctx->pc = 0x1AD32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD328u;
        // 0x1ad32c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD330u;
        goto label_1ad330;
    }
    ctx->pc = 0x1AD328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD330u);
        ctx->pc = 0x1AD32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD328u;
        // 0x1ad32c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD328u, 0x1AD330u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD330u;
label_1ad330:
    // 0x1ad330: 0xc05e9c0  jal         func_17A700
label_1ad334:
    if (ctx->pc == 0x1AD334u) {
        ctx->pc = 0x1AD334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD330u;
        // 0x1ad334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD338u;
        goto label_1ad338;
    }
    ctx->pc = 0x1AD330u;
    SET_GPR_U32(ctx, 31, 0x1AD338u);
    ctx->pc = 0x1AD334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD330u;
    // 0x1ad334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17A700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17A700u, 0x1AD330u, 0x1AD338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD338u;
label_1ad338:
    // 0x1ad338: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ad338u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad33c:
    // 0x1ad33c: 0x12000109  beqz        $s0, . + 4 + (0x109 << 2)
label_1ad340:
    if (ctx->pc == 0x1AD340u) {
        ctx->pc = 0x1AD344u;
        goto label_1ad344;
    }
    ctx->pc = 0x1AD33Cu;
    {
        const bool branch_taken_0x1ad33c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad33c) {
            ctx->pc = 0x1AD764u;
            goto label_1ad764;
        }
    }
    ctx->pc = 0x1AD344u;
label_1ad344:
    // 0x1ad344: 0x17c0000c  bnez        $fp, . + 4 + (0xC << 2)
label_1ad348:
    if (ctx->pc == 0x1AD348u) {
        ctx->pc = 0x1AD348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD344u;
        // 0x1ad348: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD34Cu;
        goto label_1ad34c;
    }
    ctx->pc = 0x1AD344u;
    {
        const bool branch_taken_0x1ad344 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD344u;
        // 0x1ad348: 0x8fa50018  lw          $a1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad344) {
            ctx->pc = 0x1AD378u;
            goto label_1ad378;
        }
    }
    ctx->pc = 0x1AD34Cu;
label_1ad34c:
    // 0x1ad34c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x1ad34cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_1ad350:
    // 0x1ad350: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ad350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ad354:
    // 0x1ad354: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1ad354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1ad358:
    // 0x1ad358: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ad358u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ad35c:
    // 0x1ad35c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ad35cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ad360:
    // 0x1ad360: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ad360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ad364:
    // 0x1ad364: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ad364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ad368:
    // 0x1ad368: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x1ad368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_1ad36c:
    // 0x1ad36c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1ad36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1ad370:
    // 0x1ad370: 0x40f809  jalr        $v0
label_1ad374:
    if (ctx->pc == 0x1AD374u) {
        ctx->pc = 0x1AD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD370u;
        // 0x1ad374: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD378u;
        goto label_1ad378;
    }
    ctx->pc = 0x1AD370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD378u);
        ctx->pc = 0x1AD374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD370u;
        // 0x1ad374: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD370u, 0x1AD378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD378u;
label_1ad378:
    // 0x1ad378: 0xc04c94c  jal         func_132530
label_1ad37c:
    if (ctx->pc == 0x1AD37Cu) {
        ctx->pc = 0x1AD37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD378u;
        // 0x1ad37c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD380u;
        goto label_1ad380;
    }
    ctx->pc = 0x1AD378u;
    SET_GPR_U32(ctx, 31, 0x1AD380u);
    ctx->pc = 0x1AD37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD378u;
    // 0x1ad37c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132530u, 0x1AD378u, 0x1AD380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD380u;
label_1ad380:
    // 0x1ad380: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x1ad380u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad384:
    // 0x1ad384: 0x12e0009e  beqz        $s7, . + 4 + (0x9E << 2)
label_1ad388:
    if (ctx->pc == 0x1AD388u) {
        ctx->pc = 0x1AD38Cu;
        goto label_1ad38c;
    }
    ctx->pc = 0x1AD384u;
    {
        const bool branch_taken_0x1ad384 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad384) {
            ctx->pc = 0x1AD600u;
            goto label_1ad600;
        }
    }
    ctx->pc = 0x1AD38Cu;
label_1ad38c:
    // 0x1ad38c: 0x96e20004  lhu         $v0, 0x4($s7)
    ctx->pc = 0x1ad38cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 4)));
label_1ad390:
    // 0x1ad390: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1ad390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1ad394:
    // 0x1ad394: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1ad398:
    if (ctx->pc == 0x1AD398u) {
        ctx->pc = 0x1AD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD394u;
        // 0x1ad398: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD39Cu;
        goto label_1ad39c;
    }
    ctx->pc = 0x1AD394u;
    {
        const bool branch_taken_0x1ad394 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD394u;
        // 0x1ad398: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad394) {
            ctx->pc = 0x1AD3C8u;
            goto label_1ad3c8;
        }
    }
    ctx->pc = 0x1AD39Cu;
label_1ad39c:
    // 0x1ad39c: 0x96e30000  lhu         $v1, 0x0($s7)
    ctx->pc = 0x1ad39cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
label_1ad3a0:
    // 0x1ad3a0: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1ad3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1ad3a4:
    // 0x1ad3a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ad3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ad3a8:
    // 0x1ad3a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ad3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ad3ac:
    // 0x1ad3ac: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1ad3acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ad3b0:
    // 0x1ad3b0: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ad3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ad3b4:
    // 0x1ad3b4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ad3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ad3b8:
    // 0x1ad3b8: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1ad3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1ad3bc:
    // 0x1ad3bc: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1ad3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1ad3c0:
    // 0x1ad3c0: 0x40f809  jalr        $v0
label_1ad3c4:
    if (ctx->pc == 0x1AD3C4u) {
        ctx->pc = 0x1AD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3C0u;
        // 0x1ad3c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD3C8u;
        goto label_1ad3c8;
    }
    ctx->pc = 0x1AD3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD3C8u);
        ctx->pc = 0x1AD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD3C0u;
        // 0x1ad3c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD3C0u, 0x1AD3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD3C8u;
label_1ad3c8:
    // 0x1ad3c8: 0x7a220000  lq          $v0, 0x0($s1)
    ctx->pc = 0x1ad3c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 0)));
label_1ad3cc:
    // 0x1ad3cc: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1ad3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_1ad3d0:
    // 0x1ad3d0: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x1ad3d0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_1ad3d4:
    // 0x1ad3d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad3d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad3d8:
    // 0x1ad3d8: 0x7ee20020  sq          $v0, 0x20($s7)
    ctx->pc = 0x1ad3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 23), 32), GPR_VEC(ctx, 2));
label_1ad3dc:
    // 0x1ad3dc: 0x86e30060  lh          $v1, 0x60($s7)
    ctx->pc = 0x1ad3dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 23), 96)));
label_1ad3e0:
    // 0x1ad3e0: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x1ad3e0u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_1ad3e4:
    // 0x1ad3e4: 0x7a220010  lq          $v0, 0x10($s1)
    ctx->pc = 0x1ad3e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 16)));
label_1ad3e8:
    // 0x1ad3e8: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x1ad3e8u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_1ad3ec:
    // 0x1ad3ec: 0x7ee20030  sq          $v0, 0x30($s7)
    ctx->pc = 0x1ad3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 23), 48), GPR_VEC(ctx, 2));
label_1ad3f0:
    // 0x1ad3f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ad3f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad3f4:
    // 0x1ad3f4: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x1ad3f4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
label_1ad3f8:
    // 0x1ad3f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ad3f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad3fc:
    // 0x1ad3fc: 0x7a220020  lq          $v0, 0x20($s1)
    ctx->pc = 0x1ad3fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 32)));
label_1ad400:
    // 0x1ad400: 0x7ee20040  sq          $v0, 0x40($s7)
    ctx->pc = 0x1ad400u;
    WRITE128(ADD32(GPR_U32(ctx, 23), 64), GPR_VEC(ctx, 2));
label_1ad404:
    // 0x1ad404: 0x7a220030  lq          $v0, 0x30($s1)
    ctx->pc = 0x1ad404u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 48)));
label_1ad408:
    // 0x1ad408: 0x7ee20050  sq          $v0, 0x50($s7)
    ctx->pc = 0x1ad408u;
    WRITE128(ADD32(GPR_U32(ctx, 23), 80), GPR_VEC(ctx, 2));
label_1ad40c:
    // 0x1ad40c: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x1ad40cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_1ad410:
    // 0x1ad410: 0xfee30068  sd          $v1, 0x68($s7)
    ctx->pc = 0x1ad410u;
    WRITE64(ADD32(GPR_U32(ctx, 23), 104), GPR_U64(ctx, 3));
label_1ad414:
    // 0x1ad414: 0x0  nop
    ctx->pc = 0x1ad414u;
    // NOP
label_1ad418:
    // 0x1ad418: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x1ad418u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_1ad41c:
    // 0x1ad41c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x1ad41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
label_1ad420:
    // 0x1ad420: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1ad420u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_1ad424:
    // 0x1ad424: 0x0  nop
    ctx->pc = 0x1ad424u;
    // NOP
label_1ad428:
    // 0x1ad428: 0x0  nop
    ctx->pc = 0x1ad428u;
    // NOP
label_1ad42c:
    // 0x1ad42c: 0x10c0fffa  beqz        $a2, . + 4 + (-0x6 << 2)
label_1ad430:
    if (ctx->pc == 0x1AD430u) {
        ctx->pc = 0x1AD430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD42Cu;
        // 0x1ad430: 0xac400100  sw          $zero, 0x100($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD434u;
        goto label_1ad434;
    }
    ctx->pc = 0x1AD42Cu;
    {
        const bool branch_taken_0x1ad42c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD42Cu;
        // 0x1ad430: 0xac400100  sw          $zero, 0x100($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad42c) {
            ctx->pc = 0x1AD418u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1ad418;
        }
    }
    ctx->pc = 0x1AD434u;
label_1ad434:
    // 0x1ad434: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1ad434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1ad438:
    // 0x1ad438: 0x2462e848  addiu       $v0, $v1, -0x17B8
    ctx->pc = 0x1ad438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_1ad43c:
    // 0x1ad43c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x1ad43cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_1ad440:
    // 0x1ad440: 0xac5700d8  sw          $s7, 0xD8($v0)
    ctx->pc = 0x1ad440u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 23));
label_1ad444:
    // 0x1ad444: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ad444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ad448:
    // 0x1ad448: 0x8c42ecb4  lw          $v0, -0x134C($v0)
    ctx->pc = 0x1ad448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962356)));
label_1ad44c:
    // 0x1ad44c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1ad44cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad450:
    // 0x1ad450: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x1ad450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1ad454:
    // 0x1ad454: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ad454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ad458:
    // 0x1ad458: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x1ad458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_1ad45c:
    // 0x1ad45c: 0x18800064  blez        $a0, . + 4 + (0x64 << 2)
label_1ad460:
    if (ctx->pc == 0x1AD460u) {
        ctx->pc = 0x1AD460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD45Cu;
        // 0x1ad460: 0x8c5400c0  lw          $s4, 0xC0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD464u;
        goto label_1ad464;
    }
    ctx->pc = 0x1AD45Cu;
    {
        const bool branch_taken_0x1ad45c = (GPR_S64(ctx, 4) <= 0);
        ctx->pc = 0x1AD460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD45Cu;
        // 0x1ad460: 0x8c5400c0  lw          $s4, 0xC0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad45c) {
            ctx->pc = 0x1AD5F0u;
            goto label_1ad5f0;
        }
    }
    ctx->pc = 0x1AD464u;
label_1ad464:
    // 0x1ad464: 0x1280002f  beqz        $s4, . + 4 + (0x2F << 2)
label_1ad468:
    if (ctx->pc == 0x1AD468u) {
        ctx->pc = 0x1AD468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD464u;
        // 0x1ad468: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD46Cu;
        goto label_1ad46c;
    }
    ctx->pc = 0x1AD464u;
    {
        const bool branch_taken_0x1ad464 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD464u;
        // 0x1ad468: 0x8fa3000c  lw          $v1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad464) {
            ctx->pc = 0x1AD524u;
            goto label_1ad524;
        }
    }
    ctx->pc = 0x1AD46Cu;
label_1ad46c:
    // 0x1ad46c: 0x8fb30010  lw          $s3, 0x10($sp)
    ctx->pc = 0x1ad46cu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ad470:
    // 0x1ad470: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1ad470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1ad474:
    // 0x1ad474: 0x0  nop
    ctx->pc = 0x1ad474u;
    // NOP
label_1ad478:
    // 0x1ad478: 0x2682ffec  addiu       $v0, $s4, -0x14
    ctx->pc = 0x1ad478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967276));
label_1ad47c:
    // 0x1ad47c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1ad47cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad480:
    // 0x1ad480: 0xc04e1f0  jal         func_1387C0
label_1ad484:
    if (ctx->pc == 0x1AD484u) {
        ctx->pc = 0x1AD484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD480u;
        // 0x1ad484: 0x54b00b  movn        $s6, $v0, $s4 (Delay Slot)
        if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD488u;
        goto label_1ad488;
    }
    ctx->pc = 0x1AD480u;
    SET_GPR_U32(ctx, 31, 0x1AD488u);
    ctx->pc = 0x1AD484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD480u;
    // 0x1ad484: 0x54b00b  movn        $s6, $v0, $s4 (Delay Slot)
    if (GPR_U64(ctx, 20) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1387C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1387C0u, 0x1AD480u, 0x1AD488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD488u;
label_1ad488:
    // 0x1ad488: 0xc04e21c  jal         func_138870
label_1ad48c:
    if (ctx->pc == 0x1AD48Cu) {
        ctx->pc = 0x1AD48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD488u;
        // 0x1ad48c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD490u;
        goto label_1ad490;
    }
    ctx->pc = 0x1AD488u;
    SET_GPR_U32(ctx, 31, 0x1AD490u);
    ctx->pc = 0x1AD48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD488u;
    // 0x1ad48c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138870u, 0x1AD488u, 0x1AD490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD490u;
label_1ad490:
    // 0x1ad490: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ad490u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad494:
    // 0x1ad494: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ad494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ad498:
    // 0x1ad498: 0x8c44ca20  lw          $a0, -0x35E0($v0)
    ctx->pc = 0x1ad498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953504)));
label_1ad49c:
    // 0x1ad49c: 0xc04f684  jal         func_13DA10
label_1ad4a0:
    if (ctx->pc == 0x1AD4A0u) {
        ctx->pc = 0x1AD4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD49Cu;
        // 0x1ad4a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD4A4u;
        goto label_1ad4a4;
    }
    ctx->pc = 0x1AD49Cu;
    SET_GPR_U32(ctx, 31, 0x1AD4A4u);
    ctx->pc = 0x1AD4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD49Cu;
    // 0x1ad4a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1AD49Cu, 0x1AD4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD4A4u;
label_1ad4a4:
    // 0x1ad4a4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1ad4a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad4a8:
    // 0x1ad4a8: 0x26a20010  addiu       $v0, $s5, 0x10
    ctx->pc = 0x1ad4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 16));
label_1ad4ac:
    // 0x1ad4ac: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x1ad4acu;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_1ad4b0:
    // 0x1ad4b0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_1ad4b4:
    if (ctx->pc == 0x1AD4B4u) {
        ctx->pc = 0x1AD4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD4B0u;
        // 0x1ad4b4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD4B8u;
        goto label_1ad4b8;
    }
    ctx->pc = 0x1AD4B0u;
    {
        const bool branch_taken_0x1ad4b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD4B0u;
        // 0x1ad4b4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad4b0) {
            ctx->pc = 0x1AD4C8u;
            goto label_1ad4c8;
        }
    }
    ctx->pc = 0x1AD4B8u;
label_1ad4b8:
    // 0x1ad4b8: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x1ad4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1ad4bc:
    // 0x1ad4bc: 0xc0a24a5  jal         func_289294
label_1ad4c0:
    if (ctx->pc == 0x1AD4C0u) {
        ctx->pc = 0x1AD4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD4BCu;
        // 0x1ad4c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD4C4u;
        goto label_1ad4c4;
    }
    ctx->pc = 0x1AD4BCu;
    SET_GPR_U32(ctx, 31, 0x1AD4C4u);
    ctx->pc = 0x1AD4C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD4BCu;
    // 0x1ad4c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x1AD4BCu, 0x1AD4C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD4C4u;
label_1ad4c4:
    // 0x1ad4c4: 0x0  nop
    ctx->pc = 0x1ad4c4u;
    // NOP
label_1ad4c8:
    // 0x1ad4c8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1ad4c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1ad4cc:
    // 0x1ad4cc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1ad4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_1ad4d0:
    // 0x1ad4d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad4d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad4d4:
    // 0x1ad4d4: 0xc046f98  jal         func_11BE60
label_1ad4d8:
    if (ctx->pc == 0x1AD4D8u) {
        ctx->pc = 0x1AD4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD4D4u;
        // 0x1ad4d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD4DCu;
        goto label_1ad4dc;
    }
    ctx->pc = 0x1AD4D4u;
    SET_GPR_U32(ctx, 31, 0x1AD4DCu);
    ctx->pc = 0x1AD4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD4D4u;
    // 0x1ad4d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BE60u, 0x1AD4D4u, 0x1AD4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD4DCu;
label_1ad4dc:
    // 0x1ad4dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1ad4dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1ad4e0:
    // 0x1ad4e0: 0x8ec3002c  lw          $v1, 0x2C($s6)
    ctx->pc = 0x1ad4e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 44)));
label_1ad4e4:
    // 0x1ad4e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ad4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ad4e8:
    // 0x1ad4e8: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x1ad4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_1ad4ec:
    // 0x1ad4ec: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ad4ecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_1ad4f0:
    // 0x1ad4f0: 0xaec2001c  sw          $v0, 0x1C($s6)
    ctx->pc = 0x1ad4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 28), GPR_U32(ctx, 2));
label_1ad4f4:
    // 0x1ad4f4: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x1ad4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_1ad4f8:
    // 0x1ad4f8: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x1ad4f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_1ad4fc:
    // 0x1ad4fc: 0x40f809  jalr        $v0
label_1ad500:
    if (ctx->pc == 0x1AD500u) {
        ctx->pc = 0x1AD500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD4FCu;
        // 0x1ad500: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD504u;
        goto label_1ad504;
    }
    ctx->pc = 0x1AD4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD504u);
        ctx->pc = 0x1AD500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD4FCu;
        // 0x1ad500: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD4FCu, 0x1AD504u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD504u;
label_1ad504:
    // 0x1ad504: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x1ad504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_1ad508:
    // 0x1ad508: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x1ad508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1ad50c:
    // 0x1ad50c: 0x225102a  slt         $v0, $s1, $a1
    ctx->pc = 0x1ad50cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
label_1ad510:
    // 0x1ad510: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
label_1ad514:
    if (ctx->pc == 0x1AD514u) {
        ctx->pc = 0x1AD514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD510u;
        // 0x1ad514: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD518u;
        goto label_1ad518;
    }
    ctx->pc = 0x1AD510u;
    {
        const bool branch_taken_0x1ad510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD510u;
        // 0x1ad514: 0x60a02d  daddu       $s4, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad510) {
            ctx->pc = 0x1AD5F0u;
            goto label_1ad5f0;
        }
    }
    ctx->pc = 0x1AD518u;
label_1ad518:
    // 0x1ad518: 0x5460ffd7  bnel        $v1, $zero, . + 4 + (-0x29 << 2)
label_1ad51c:
    if (ctx->pc == 0x1AD51Cu) {
        ctx->pc = 0x1AD51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD518u;
        // 0x1ad51c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD520u;
        goto label_1ad520;
    }
    ctx->pc = 0x1AD518u;
    {
        const bool branch_taken_0x1ad518 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad518) {
            ctx->pc = 0x1AD51Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD518u;
            // 0x1ad51c: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD478u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1ad478;
        }
    }
    ctx->pc = 0x1AD520u;
label_1ad520:
    // 0x1ad520: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1ad520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_1ad524:
    // 0x1ad524: 0x223102a  slt         $v0, $s1, $v1
    ctx->pc = 0x1ad524u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_1ad528:
    // 0x1ad528: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
label_1ad52c:
    if (ctx->pc == 0x1AD52Cu) {
        ctx->pc = 0x1AD52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD528u;
        // 0x1ad52c: 0x1110c0  sll         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD530u;
        goto label_1ad530;
    }
    ctx->pc = 0x1AD528u;
    {
        const bool branch_taken_0x1ad528 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD528u;
        // 0x1ad52c: 0x1110c0  sll         $v0, $s1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad528) {
            ctx->pc = 0x1AD5F0u;
            goto label_1ad5f0;
        }
    }
    ctx->pc = 0x1AD530u;
label_1ad530:
    // 0x1ad530: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1ad530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ad534:
    // 0x1ad534: 0x718823  subu        $s1, $v1, $s1
    ctx->pc = 0x1ad534u;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
label_1ad538:
    // 0x1ad538: 0x449821  addu        $s3, $v0, $a0
    ctx->pc = 0x1ad538u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1ad53c:
    // 0x1ad53c: 0x0  nop
    ctx->pc = 0x1ad53cu;
    // NOP
label_1ad540:
    // 0x1ad540: 0xc04e1f0  jal         func_1387C0
label_1ad544:
    if (ctx->pc == 0x1AD544u) {
        ctx->pc = 0x1AD544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD540u;
        // 0x1ad544: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD548u;
        goto label_1ad548;
    }
    ctx->pc = 0x1AD540u;
    SET_GPR_U32(ctx, 31, 0x1AD548u);
    ctx->pc = 0x1AD544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD540u;
    // 0x1ad544: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1387C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1387C0u, 0x1AD540u, 0x1AD548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD548u;
label_1ad548:
    // 0x1ad548: 0xc04e21c  jal         func_138870
label_1ad54c:
    if (ctx->pc == 0x1AD54Cu) {
        ctx->pc = 0x1AD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD548u;
        // 0x1ad54c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD550u;
        goto label_1ad550;
    }
    ctx->pc = 0x1AD548u;
    SET_GPR_U32(ctx, 31, 0x1AD550u);
    ctx->pc = 0x1AD54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD548u;
    // 0x1ad54c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138870u, 0x1AD548u, 0x1AD550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD550u;
label_1ad550:
    // 0x1ad550: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1ad550u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad554:
    // 0x1ad554: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ad554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ad558:
    // 0x1ad558: 0x8c44ca20  lw          $a0, -0x35E0($v0)
    ctx->pc = 0x1ad558u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294953504)));
label_1ad55c:
    // 0x1ad55c: 0xc04f684  jal         func_13DA10
label_1ad560:
    if (ctx->pc == 0x1AD560u) {
        ctx->pc = 0x1AD560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD55Cu;
        // 0x1ad560: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD564u;
        goto label_1ad564;
    }
    ctx->pc = 0x1AD55Cu;
    SET_GPR_U32(ctx, 31, 0x1AD564u);
    ctx->pc = 0x1AD560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD55Cu;
    // 0x1ad560: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1AD55Cu, 0x1AD564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD564u;
label_1ad564:
    // 0x1ad564: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1ad564u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad568:
    // 0x1ad568: 0x26820010  addiu       $v0, $s4, 0x10
    ctx->pc = 0x1ad568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 16));
label_1ad56c:
    // 0x1ad56c: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x1ad56cu;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_1ad570:
    // 0x1ad570: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_1ad574:
    if (ctx->pc == 0x1AD574u) {
        ctx->pc = 0x1AD574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD570u;
        // 0x1ad574: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD578u;
        goto label_1ad578;
    }
    ctx->pc = 0x1AD570u;
    {
        const bool branch_taken_0x1ad570 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD570u;
        // 0x1ad574: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad570) {
            ctx->pc = 0x1AD588u;
            goto label_1ad588;
        }
    }
    ctx->pc = 0x1AD578u;
label_1ad578:
    // 0x1ad578: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x1ad578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_1ad57c:
    // 0x1ad57c: 0xc0a24a5  jal         func_289294
label_1ad580:
    if (ctx->pc == 0x1AD580u) {
        ctx->pc = 0x1AD580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD57Cu;
        // 0x1ad580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD584u;
        goto label_1ad584;
    }
    ctx->pc = 0x1AD57Cu;
    SET_GPR_U32(ctx, 31, 0x1AD584u);
    ctx->pc = 0x1AD580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD57Cu;
    // 0x1ad580: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x1AD57Cu, 0x1AD584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD584u;
label_1ad584:
    // 0x1ad584: 0x0  nop
    ctx->pc = 0x1ad584u;
    // NOP
label_1ad588:
    // 0x1ad588: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x1ad588u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1ad58c:
    // 0x1ad58c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1ad58cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1ad590:
    // 0x1ad590: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad594:
    // 0x1ad594: 0xc046f98  jal         func_11BE60
label_1ad598:
    if (ctx->pc == 0x1AD598u) {
        ctx->pc = 0x1AD598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD594u;
        // 0x1ad598: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD59Cu;
        goto label_1ad59c;
    }
    ctx->pc = 0x1AD594u;
    SET_GPR_U32(ctx, 31, 0x1AD59Cu);
    ctx->pc = 0x1AD598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD594u;
    // 0x1ad598: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11BE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11BE60u, 0x1AD594u, 0x1AD59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD59Cu;
label_1ad59c:
    // 0x1ad59c: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1ad59cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_1ad5a0:
    // 0x1ad5a0: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x1ad5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
label_1ad5a4:
    // 0x1ad5a4: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x1ad5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_1ad5a8:
    // 0x1ad5a8: 0x24a4e848  addiu       $a0, $a1, -0x17B8
    ctx->pc = 0x1ad5a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961224));
label_1ad5ac:
    // 0x1ad5ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ad5acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ad5b0:
    // 0x1ad5b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ad5b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad5b4:
    // 0x1ad5b4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ad5b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_1ad5b8:
    // 0x1ad5b8: 0x26730008  addiu       $s3, $s3, 0x8
    ctx->pc = 0x1ad5b8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_1ad5bc:
    // 0x1ad5bc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ad5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ad5c0:
    // 0x1ad5c0: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x1ad5c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_1ad5c4:
    // 0x1ad5c4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ad5c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ad5c8:
    // 0x1ad5c8: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1ad5c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_1ad5cc:
    // 0x1ad5cc: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1ad5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1ad5d0:
    // 0x1ad5d0: 0x40f809  jalr        $v0
label_1ad5d4:
    if (ctx->pc == 0x1AD5D4u) {
        ctx->pc = 0x1AD5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5D0u;
        // 0x1ad5d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD5D8u;
        goto label_1ad5d8;
    }
    ctx->pc = 0x1AD5D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD5D8u);
        ctx->pc = 0x1AD5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5D0u;
        // 0x1ad5d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD5D0u, 0x1AD5D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD5D8u;
label_1ad5d8:
    // 0x1ad5d8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1ad5d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad5dc:
    // 0x1ad5dc: 0xc04c492  jal         func_131248
label_1ad5e0:
    if (ctx->pc == 0x1AD5E0u) {
        ctx->pc = 0x1AD5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD5DCu;
        // 0x1ad5e0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD5E4u;
        goto label_1ad5e4;
    }
    ctx->pc = 0x1AD5DCu;
    SET_GPR_U32(ctx, 31, 0x1AD5E4u);
    ctx->pc = 0x1AD5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD5DCu;
    // 0x1ad5e0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131248u, 0x1AD5DCu, 0x1AD5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD5E4u;
label_1ad5e4:
    // 0x1ad5e4: 0x1620ffd6  bnez        $s1, . + 4 + (-0x2A << 2)
label_1ad5e8:
    if (ctx->pc == 0x1AD5E8u) {
        ctx->pc = 0x1AD5ECu;
        goto label_1ad5ec;
    }
    ctx->pc = 0x1AD5E4u;
    {
        const bool branch_taken_0x1ad5e4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad5e4) {
            ctx->pc = 0x1AD540u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1ad540;
        }
    }
    ctx->pc = 0x1AD5ECu;
label_1ad5ec:
    // 0x1ad5ec: 0x0  nop
    ctx->pc = 0x1ad5ecu;
    // NOP
label_1ad5f0:
    // 0x1ad5f0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ad5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ad5f4:
    // 0x1ad5f4: 0x8c42e84c  lw          $v0, -0x17B4($v0)
    ctx->pc = 0x1ad5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1ad5f8:
    // 0x1ad5f8: 0xac4000d8  sw          $zero, 0xD8($v0)
    ctx->pc = 0x1ad5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 216), GPR_U32(ctx, 0));
label_1ad5fc:
    // 0x1ad5fc: 0x0  nop
    ctx->pc = 0x1ad5fcu;
    // NOP
label_1ad600:
    // 0x1ad600: 0x17c00007  bnez        $fp, . + 4 + (0x7 << 2)
label_1ad604:
    if (ctx->pc == 0x1AD604u) {
        ctx->pc = 0x1AD604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD600u;
        // 0x1ad604: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD608u;
        goto label_1ad608;
    }
    ctx->pc = 0x1AD600u;
    {
        const bool branch_taken_0x1ad600 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD600u;
        // 0x1ad604: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad600) {
            ctx->pc = 0x1AD620u;
            goto label_1ad620;
        }
    }
    ctx->pc = 0x1AD608u;
label_1ad608:
    // 0x1ad608: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1ad608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1ad60c:
    // 0x1ad60c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ad60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ad610:
    // 0x1ad610: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1ad610u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1ad614:
    // 0x1ad614: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1ad614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1ad618:
    // 0x1ad618: 0x40f809  jalr        $v0
label_1ad61c:
    if (ctx->pc == 0x1AD61Cu) {
        ctx->pc = 0x1AD61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD618u;
        // 0x1ad61c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD620u;
        goto label_1ad620;
    }
    ctx->pc = 0x1AD618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD620u);
        ctx->pc = 0x1AD61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD618u;
        // 0x1ad61c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD618u, 0x1AD620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD620u;
label_1ad620:
    // 0x1ad620: 0x12e00050  beqz        $s7, . + 4 + (0x50 << 2)
label_1ad624:
    if (ctx->pc == 0x1AD624u) {
        ctx->pc = 0x1AD624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD620u;
        // 0x1ad624: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD628u;
        goto label_1ad628;
    }
    ctx->pc = 0x1AD620u;
    {
        const bool branch_taken_0x1ad620 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD620u;
        // 0x1ad624: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad620) {
            ctx->pc = 0x1AD764u;
            goto label_1ad764;
        }
    }
    ctx->pc = 0x1AD628u;
label_1ad628:
    // 0x1ad628: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_1ad62c:
    if (ctx->pc == 0x1AD62Cu) {
        ctx->pc = 0x1AD62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD628u;
        // 0x1ad62c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD630u;
        goto label_1ad630;
    }
    ctx->pc = 0x1AD628u;
    {
        const bool branch_taken_0x1ad628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD628u;
        // 0x1ad62c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad628) {
            ctx->pc = 0x1AD6C0u;
            goto label_1ad6c0;
        }
    }
    ctx->pc = 0x1AD630u;
label_1ad630:
    // 0x1ad630: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x1ad630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962324)));
label_1ad634:
    // 0x1ad634: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1ad634u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1ad638:
    // 0x1ad638: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x1ad638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
label_1ad63c:
    // 0x1ad63c: 0x8c4300c0  lw          $v1, 0xC0($v0)
    ctx->pc = 0x1ad63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1ad640:
    // 0x1ad640: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1ad644:
    if (ctx->pc == 0x1AD644u) {
        ctx->pc = 0x1AD644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD640u;
        // 0x1ad644: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD648u;
        goto label_1ad648;
    }
    ctx->pc = 0x1AD640u;
    {
        const bool branch_taken_0x1ad640 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD640u;
        // 0x1ad644: 0x2462ffec  addiu       $v0, $v1, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad640) {
            ctx->pc = 0x1AD650u;
            goto label_1ad650;
        }
    }
    ctx->pc = 0x1AD648u;
label_1ad648:
    // 0x1ad648: 0x10000002  b           . + 4 + (0x2 << 2)
label_1ad64c:
    if (ctx->pc == 0x1AD64Cu) {
        ctx->pc = 0x1AD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD648u;
        // 0x1ad64c: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD650u;
        goto label_1ad650;
    }
    ctx->pc = 0x1AD648u;
    {
        const bool branch_taken_0x1ad648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD648u;
        // 0x1ad64c: 0x3100a  movz        $v0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad648) {
            ctx->pc = 0x1AD654u;
            goto label_1ad654;
        }
    }
    ctx->pc = 0x1AD650u;
label_1ad650:
    // 0x1ad650: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1ad650u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ad654:
    // 0x1ad654: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_1ad658:
    if (ctx->pc == 0x1AD658u) {
        ctx->pc = 0x1AD658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD654u;
        // 0x1ad658: 0x8ee20104  lw          $v0, 0x104($s7) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD65Cu;
        goto label_1ad65c;
    }
    ctx->pc = 0x1AD654u;
    {
        const bool branch_taken_0x1ad654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad654) {
            ctx->pc = 0x1AD658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD654u;
            // 0x1ad658: 0x8ee20104  lw          $v0, 0x104($s7) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 260)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD670u;
            goto label_1ad670;
        }
    }
    ctx->pc = 0x1AD65Cu;
label_1ad65c:
    // 0x1ad65c: 0x8c4200e4  lw          $v0, 0xE4($v0)
    ctx->pc = 0x1ad65cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 228)));
label_1ad660:
    // 0x1ad660: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1ad660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1ad664:
    // 0x1ad664: 0x10000003  b           . + 4 + (0x3 << 2)
label_1ad668:
    if (ctx->pc == 0x1AD668u) {
        ctx->pc = 0x1AD668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD664u;
        // 0x1ad668: 0x94500034  lhu         $s0, 0x34($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD66Cu;
        goto label_1ad66c;
    }
    ctx->pc = 0x1AD664u;
    {
        const bool branch_taken_0x1ad664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD664u;
        // 0x1ad668: 0x94500034  lhu         $s0, 0x34($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad664) {
            ctx->pc = 0x1AD674u;
            goto label_1ad674;
        }
    }
    ctx->pc = 0x1AD66Cu;
label_1ad66c:
    // 0x1ad66c: 0x0  nop
    ctx->pc = 0x1ad66cu;
    // NOP
label_1ad670:
    // 0x1ad670: 0x94500086  lhu         $s0, 0x86($v0)
    ctx->pc = 0x1ad670u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 134)));
label_1ad674:
    // 0x1ad674: 0xc069780  jal         func_1A5E00
label_1ad678:
    if (ctx->pc == 0x1AD678u) {
        ctx->pc = 0x1AD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD674u;
        // 0x1ad678: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD67Cu;
        goto label_1ad67c;
    }
    ctx->pc = 0x1AD674u;
    SET_GPR_U32(ctx, 31, 0x1AD67Cu);
    ctx->pc = 0x1AD678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD674u;
    // 0x1ad678: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E00u, 0x1AD674u, 0x1AD67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD67Cu;
label_1ad67c:
    // 0x1ad67c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ad67cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad680:
    // 0x1ad680: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1ad680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_1ad684:
    // 0x1ad684: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x1ad684u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
label_1ad688:
    // 0x1ad688: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x1ad688u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ad68c:
    // 0x1ad68c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1ad68cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ad690:
    // 0x1ad690: 0x3068ffff  andi        $t0, $v1, 0xFFFF
    ctx->pc = 0x1ad690u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_1ad694:
    // 0x1ad694: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1ad694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ad698:
    // 0x1ad698: 0x1e480b  movn        $t1, $zero, $fp
    ctx->pc = 0x1ad698u;
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 0));
label_1ad69c:
    // 0x1ad69c: 0xc0695c8  jal         func_1A5720
label_1ad6a0:
    if (ctx->pc == 0x1AD6A0u) {
        ctx->pc = 0x1AD6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD69Cu;
        // 0x1ad6a0: 0x48260800  qmfc2.ni    $a2, $vf1 (Delay Slot)
        SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD6A4u;
        goto label_1ad6a4;
    }
    ctx->pc = 0x1AD69Cu;
    SET_GPR_U32(ctx, 31, 0x1AD6A4u);
    ctx->pc = 0x1AD6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD69Cu;
    // 0x1ad6a0: 0x48260800  qmfc2.ni    $a2, $vf1 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5720u, 0x1AD69Cu, 0x1AD6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD6A4u;
label_1ad6a4:
    // 0x1ad6a4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ad6a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1ad6a8:
    // 0x1ad6a8: 0xc0697ac  jal         func_1A5EB0
label_1ad6ac:
    if (ctx->pc == 0x1AD6ACu) {
        ctx->pc = 0x1AD6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6A8u;
        // 0x1ad6ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD6B0u;
        goto label_1ad6b0;
    }
    ctx->pc = 0x1AD6A8u;
    SET_GPR_U32(ctx, 31, 0x1AD6B0u);
    ctx->pc = 0x1AD6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD6A8u;
    // 0x1ad6ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5EB0u, 0x1AD6A8u, 0x1AD6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD6B0u;
label_1ad6b0:
    // 0x1ad6b0: 0xc06b666  jal         func_1AD998
label_1ad6b4:
    if (ctx->pc == 0x1AD6B4u) {
        ctx->pc = 0x1AD6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6B0u;
        // 0x1ad6b4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD6B8u;
        goto label_1ad6b8;
    }
    ctx->pc = 0x1AD6B0u;
    SET_GPR_U32(ctx, 31, 0x1AD6B8u);
    ctx->pc = 0x1AD6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD6B0u;
    // 0x1ad6b4: 0x8fa40014  lw          $a0, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AD998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AD998u, 0x1AD6B0u, 0x1AD6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD6B8u;
label_1ad6b8:
    // 0x1ad6b8: 0x1000000f  b           . + 4 + (0xF << 2)
label_1ad6bc:
    if (ctx->pc == 0x1AD6BCu) {
        ctx->pc = 0x1AD6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6B8u;
        // 0x1ad6bc: 0x3c05001b  lui         $a1, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD6C0u;
        goto label_1ad6c0;
    }
    ctx->pc = 0x1AD6B8u;
    {
        const bool branch_taken_0x1ad6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6B8u;
        // 0x1ad6bc: 0x3c05001b  lui         $a1, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad6b8) {
            ctx->pc = 0x1AD6F8u;
            goto label_1ad6f8;
        }
    }
    ctx->pc = 0x1AD6C0u;
label_1ad6c0:
    // 0x1ad6c0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ad6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1ad6c4:
    // 0x1ad6c4: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_1ad6c8:
    if (ctx->pc == 0x1AD6C8u) {
        ctx->pc = 0x1AD6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6C4u;
        // 0x1ad6c8: 0x3c05001b  lui         $a1, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD6CCu;
        goto label_1ad6cc;
    }
    ctx->pc = 0x1AD6C4u;
    {
        const bool branch_taken_0x1ad6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6C4u;
        // 0x1ad6c8: 0x3c05001b  lui         $a1, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad6c4) {
            ctx->pc = 0x1AD6F8u;
            goto label_1ad6f8;
        }
    }
    ctx->pc = 0x1AD6CCu;
label_1ad6cc:
    // 0x1ad6cc: 0xc069780  jal         func_1A5E00
label_1ad6d0:
    if (ctx->pc == 0x1AD6D0u) {
        ctx->pc = 0x1AD6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6CCu;
        // 0x1ad6d0: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD6D4u;
        goto label_1ad6d4;
    }
    ctx->pc = 0x1AD6CCu;
    SET_GPR_U32(ctx, 31, 0x1AD6D4u);
    ctx->pc = 0x1AD6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD6CCu;
    // 0x1ad6d0: 0x240400b0  addiu       $a0, $zero, 0xB0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5E00u, 0x1AD6CCu, 0x1AD6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD6D4u;
label_1ad6d4:
    // 0x1ad6d4: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1ad6d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_1ad6d8:
    // 0x1ad6d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ad6d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad6dc:
    // 0x1ad6dc: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1ad6dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ad6e0:
    // 0x1ad6e0: 0xc0695e4  jal         func_1A5790
label_1ad6e4:
    if (ctx->pc == 0x1AD6E4u) {
        ctx->pc = 0x1AD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6E0u;
        // 0x1ad6e4: 0x1e300b  movn        $a2, $zero, $fp (Delay Slot)
        if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD6E8u;
        goto label_1ad6e8;
    }
    ctx->pc = 0x1AD6E0u;
    SET_GPR_U32(ctx, 31, 0x1AD6E8u);
    ctx->pc = 0x1AD6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD6E0u;
    // 0x1ad6e4: 0x1e300b  movn        $a2, $zero, $fp (Delay Slot)
    if (GPR_U64(ctx, 30) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5790u, 0x1AD6E0u, 0x1AD6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD6E8u;
label_1ad6e8:
    // 0x1ad6e8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x1ad6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_1ad6ec:
    // 0x1ad6ec: 0xc0697ac  jal         func_1A5EB0
label_1ad6f0:
    if (ctx->pc == 0x1AD6F0u) {
        ctx->pc = 0x1AD6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD6ECu;
        // 0x1ad6f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD6F4u;
        goto label_1ad6f4;
    }
    ctx->pc = 0x1AD6ECu;
    SET_GPR_U32(ctx, 31, 0x1AD6F4u);
    ctx->pc = 0x1AD6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD6ECu;
    // 0x1ad6f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5EB0u, 0x1AD6ECu, 0x1AD6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD6F4u;
label_1ad6f4:
    // 0x1ad6f4: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1ad6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
label_1ad6f8:
    // 0x1ad6f8: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1ad6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1ad6fc:
    // 0x1ad6fc: 0x24a5d7c8  addiu       $a1, $a1, -0x2838
    ctx->pc = 0x1ad6fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957000));
label_1ad700:
    // 0x1ad700: 0xc04c572  jal         func_1315C8
label_1ad704:
    if (ctx->pc == 0x1AD704u) {
        ctx->pc = 0x1AD704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD700u;
        // 0x1ad704: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD708u;
        goto label_1ad708;
    }
    ctx->pc = 0x1AD700u;
    SET_GPR_U32(ctx, 31, 0x1AD708u);
    ctx->pc = 0x1AD704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD700u;
    // 0x1ad704: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315C8u, 0x1AD700u, 0x1AD708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD708u;
label_1ad708:
    // 0x1ad708: 0x13c0000f  beqz        $fp, . + 4 + (0xF << 2)
label_1ad70c:
    if (ctx->pc == 0x1AD70Cu) {
        ctx->pc = 0x1AD70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD708u;
        // 0x1ad70c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD710u;
        goto label_1ad710;
    }
    ctx->pc = 0x1AD708u;
    {
        const bool branch_taken_0x1ad708 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD708u;
        // 0x1ad70c: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad708) {
            ctx->pc = 0x1AD748u;
            goto label_1ad748;
        }
    }
    ctx->pc = 0x1AD710u;
label_1ad710:
    // 0x1ad710: 0x96e30000  lhu         $v1, 0x0($s7)
    ctx->pc = 0x1ad710u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 23), 0)));
label_1ad714:
    // 0x1ad714: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1ad714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1ad718:
    // 0x1ad718: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ad718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1ad71c:
    // 0x1ad71c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ad71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1ad720:
    // 0x1ad720: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1ad720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ad724:
    // 0x1ad724: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1ad724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1ad728:
    // 0x1ad728: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ad728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ad72c:
    // 0x1ad72c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1ad72cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1ad730:
    // 0x1ad730: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1ad730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1ad734:
    // 0x1ad734: 0x40f809  jalr        $v0
label_1ad738:
    if (ctx->pc == 0x1AD738u) {
        ctx->pc = 0x1AD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD734u;
        // 0x1ad738: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD73Cu;
        goto label_1ad73c;
    }
    ctx->pc = 0x1AD734u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD73Cu);
        ctx->pc = 0x1AD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD734u;
        // 0x1ad738: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD734u, 0x1AD73Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD73Cu;
label_1ad73c:
    // 0x1ad73c: 0x10000009  b           . + 4 + (0x9 << 2)
label_1ad740:
    if (ctx->pc == 0x1AD740u) {
        ctx->pc = 0x1AD744u;
        goto label_1ad744;
    }
    ctx->pc = 0x1AD73Cu;
    {
        const bool branch_taken_0x1ad73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad73c) {
            ctx->pc = 0x1AD764u;
            goto label_1ad764;
        }
    }
    ctx->pc = 0x1AD744u;
label_1ad744:
    // 0x1ad744: 0x0  nop
    ctx->pc = 0x1ad744u;
    // NOP
label_1ad748:
    // 0x1ad748: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x1ad748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_1ad74c:
    // 0x1ad74c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1ad74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ad750:
    // 0x1ad750: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ad750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ad754:
    // 0x1ad754: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1ad754u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1ad758:
    // 0x1ad758: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1ad758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1ad75c:
    // 0x1ad75c: 0x40f809  jalr        $v0
label_1ad760:
    if (ctx->pc == 0x1AD760u) {
        ctx->pc = 0x1AD760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD75Cu;
        // 0x1ad760: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD764u;
        goto label_1ad764;
    }
    ctx->pc = 0x1AD75Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD764u);
        ctx->pc = 0x1AD760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD75Cu;
        // 0x1ad760: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD75Cu, 0x1AD764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD764u;
label_1ad764:
    // 0x1ad764: 0x17c0000a  bnez        $fp, . + 4 + (0xA << 2)
label_1ad768:
    if (ctx->pc == 0x1AD768u) {
        ctx->pc = 0x1AD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD764u;
        // 0x1ad768: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD76Cu;
        goto label_1ad76c;
    }
    ctx->pc = 0x1AD764u;
    {
        const bool branch_taken_0x1ad764 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD764u;
        // 0x1ad768: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad764) {
            ctx->pc = 0x1AD790u;
            goto label_1ad790;
        }
    }
    ctx->pc = 0x1AD76Cu;
label_1ad76c:
    // 0x1ad76c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ad76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ad770:
    // 0x1ad770: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x1ad770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_1ad774:
    // 0x1ad774: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ad774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ad778:
    // 0x1ad778: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x1ad778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_1ad77c:
    // 0x1ad77c: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x1ad77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_1ad780:
    // 0x1ad780: 0x40f809  jalr        $v0
label_1ad784:
    if (ctx->pc == 0x1AD784u) {
        ctx->pc = 0x1AD784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD780u;
        // 0x1ad784: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD788u;
        goto label_1ad788;
    }
    ctx->pc = 0x1AD780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AD788u);
        ctx->pc = 0x1AD784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD780u;
        // 0x1ad784: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD780u, 0x1AD788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AD788u;
label_1ad788:
    // 0x1ad788: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x1ad788u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_1ad78c:
    // 0x1ad78c: 0x0  nop
    ctx->pc = 0x1ad78cu;
    // NOP
label_1ad790:
    // 0x1ad790: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1ad790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_1ad794:
    // 0x1ad794: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x1ad794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1ad798:
    // 0x1ad798: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x1ad798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1ad79c:
    // 0x1ad79c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x1ad79cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1ad7a0:
    // 0x1ad7a0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x1ad7a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1ad7a4:
    // 0x1ad7a4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x1ad7a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1ad7a8:
    // 0x1ad7a8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x1ad7a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1ad7ac:
    // 0x1ad7ac: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x1ad7acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ad7b0:
    // 0x1ad7b0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x1ad7b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ad7b4:
    // 0x1ad7b4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x1ad7b4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ad7b8:
    // 0x1ad7b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1ad7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1ad7bc:
    // 0x1ad7bc: 0xac80cb08  sw          $zero, -0x34F8($a0)
    ctx->pc = 0x1ad7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294953736), GPR_U32(ctx, 0));
label_1ad7c0:
    // 0x1ad7c0: 0x3e00008  jr          $ra
label_1ad7c4:
    if (ctx->pc == 0x1AD7C4u) {
        ctx->pc = 0x1AD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD7C0u;
        // 0x1ad7c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AD7C8u;
        goto label_fallthrough_0x1ad7c0;
    }
    ctx->pc = 0x1AD7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD7C0u;
        // 0x1ad7c4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD7C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ad7c0:
    ctx->pc = 0x1AD7C8u;
}
