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

// Function: func_0018F098
// Address: 0x18f098 - 0x18f580
void func_0018F098_0x18f098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018F098_0x18f098");
#endif

    switch (ctx->pc) {
        case 0x18f098u: goto label_18f098;
        case 0x18f09cu: goto label_18f09c;
        case 0x18f0a0u: goto label_18f0a0;
        case 0x18f0a4u: goto label_18f0a4;
        case 0x18f0a8u: goto label_18f0a8;
        case 0x18f0acu: goto label_18f0ac;
        case 0x18f0b0u: goto label_18f0b0;
        case 0x18f0b4u: goto label_18f0b4;
        case 0x18f0b8u: goto label_18f0b8;
        case 0x18f0bcu: goto label_18f0bc;
        case 0x18f0c0u: goto label_18f0c0;
        case 0x18f0c4u: goto label_18f0c4;
        case 0x18f0c8u: goto label_18f0c8;
        case 0x18f0ccu: goto label_18f0cc;
        case 0x18f0d0u: goto label_18f0d0;
        case 0x18f0d4u: goto label_18f0d4;
        case 0x18f0d8u: goto label_18f0d8;
        case 0x18f0dcu: goto label_18f0dc;
        case 0x18f0e0u: goto label_18f0e0;
        case 0x18f0e4u: goto label_18f0e4;
        case 0x18f0e8u: goto label_18f0e8;
        case 0x18f0ecu: goto label_18f0ec;
        case 0x18f0f0u: goto label_18f0f0;
        case 0x18f0f4u: goto label_18f0f4;
        case 0x18f0f8u: goto label_18f0f8;
        case 0x18f0fcu: goto label_18f0fc;
        case 0x18f100u: goto label_18f100;
        case 0x18f104u: goto label_18f104;
        case 0x18f108u: goto label_18f108;
        case 0x18f10cu: goto label_18f10c;
        case 0x18f110u: goto label_18f110;
        case 0x18f114u: goto label_18f114;
        case 0x18f118u: goto label_18f118;
        case 0x18f11cu: goto label_18f11c;
        case 0x18f120u: goto label_18f120;
        case 0x18f124u: goto label_18f124;
        case 0x18f128u: goto label_18f128;
        case 0x18f12cu: goto label_18f12c;
        case 0x18f130u: goto label_18f130;
        case 0x18f134u: goto label_18f134;
        case 0x18f138u: goto label_18f138;
        case 0x18f13cu: goto label_18f13c;
        case 0x18f140u: goto label_18f140;
        case 0x18f144u: goto label_18f144;
        case 0x18f148u: goto label_18f148;
        case 0x18f14cu: goto label_18f14c;
        case 0x18f150u: goto label_18f150;
        case 0x18f154u: goto label_18f154;
        case 0x18f158u: goto label_18f158;
        case 0x18f15cu: goto label_18f15c;
        case 0x18f160u: goto label_18f160;
        case 0x18f164u: goto label_18f164;
        case 0x18f168u: goto label_18f168;
        case 0x18f16cu: goto label_18f16c;
        case 0x18f170u: goto label_18f170;
        case 0x18f174u: goto label_18f174;
        case 0x18f178u: goto label_18f178;
        case 0x18f17cu: goto label_18f17c;
        case 0x18f180u: goto label_18f180;
        case 0x18f184u: goto label_18f184;
        case 0x18f188u: goto label_18f188;
        case 0x18f18cu: goto label_18f18c;
        case 0x18f190u: goto label_18f190;
        case 0x18f194u: goto label_18f194;
        case 0x18f198u: goto label_18f198;
        case 0x18f19cu: goto label_18f19c;
        case 0x18f1a0u: goto label_18f1a0;
        case 0x18f1a4u: goto label_18f1a4;
        case 0x18f1a8u: goto label_18f1a8;
        case 0x18f1acu: goto label_18f1ac;
        case 0x18f1b0u: goto label_18f1b0;
        case 0x18f1b4u: goto label_18f1b4;
        case 0x18f1b8u: goto label_18f1b8;
        case 0x18f1bcu: goto label_18f1bc;
        case 0x18f1c0u: goto label_18f1c0;
        case 0x18f1c4u: goto label_18f1c4;
        case 0x18f1c8u: goto label_18f1c8;
        case 0x18f1ccu: goto label_18f1cc;
        case 0x18f1d0u: goto label_18f1d0;
        case 0x18f1d4u: goto label_18f1d4;
        case 0x18f1d8u: goto label_18f1d8;
        case 0x18f1dcu: goto label_18f1dc;
        case 0x18f1e0u: goto label_18f1e0;
        case 0x18f1e4u: goto label_18f1e4;
        case 0x18f1e8u: goto label_18f1e8;
        case 0x18f1ecu: goto label_18f1ec;
        case 0x18f1f0u: goto label_18f1f0;
        case 0x18f1f4u: goto label_18f1f4;
        case 0x18f1f8u: goto label_18f1f8;
        case 0x18f1fcu: goto label_18f1fc;
        case 0x18f200u: goto label_18f200;
        case 0x18f204u: goto label_18f204;
        case 0x18f208u: goto label_18f208;
        case 0x18f20cu: goto label_18f20c;
        case 0x18f210u: goto label_18f210;
        case 0x18f214u: goto label_18f214;
        case 0x18f218u: goto label_18f218;
        case 0x18f21cu: goto label_18f21c;
        case 0x18f220u: goto label_18f220;
        case 0x18f224u: goto label_18f224;
        case 0x18f228u: goto label_18f228;
        case 0x18f22cu: goto label_18f22c;
        case 0x18f230u: goto label_18f230;
        case 0x18f234u: goto label_18f234;
        case 0x18f238u: goto label_18f238;
        case 0x18f23cu: goto label_18f23c;
        case 0x18f240u: goto label_18f240;
        case 0x18f244u: goto label_18f244;
        case 0x18f248u: goto label_18f248;
        case 0x18f24cu: goto label_18f24c;
        case 0x18f250u: goto label_18f250;
        case 0x18f254u: goto label_18f254;
        case 0x18f258u: goto label_18f258;
        case 0x18f25cu: goto label_18f25c;
        case 0x18f260u: goto label_18f260;
        case 0x18f264u: goto label_18f264;
        case 0x18f268u: goto label_18f268;
        case 0x18f26cu: goto label_18f26c;
        case 0x18f270u: goto label_18f270;
        case 0x18f274u: goto label_18f274;
        case 0x18f278u: goto label_18f278;
        case 0x18f27cu: goto label_18f27c;
        case 0x18f280u: goto label_18f280;
        case 0x18f284u: goto label_18f284;
        case 0x18f288u: goto label_18f288;
        case 0x18f28cu: goto label_18f28c;
        case 0x18f290u: goto label_18f290;
        case 0x18f294u: goto label_18f294;
        case 0x18f298u: goto label_18f298;
        case 0x18f29cu: goto label_18f29c;
        case 0x18f2a0u: goto label_18f2a0;
        case 0x18f2a4u: goto label_18f2a4;
        case 0x18f2a8u: goto label_18f2a8;
        case 0x18f2acu: goto label_18f2ac;
        case 0x18f2b0u: goto label_18f2b0;
        case 0x18f2b4u: goto label_18f2b4;
        case 0x18f2b8u: goto label_18f2b8;
        case 0x18f2bcu: goto label_18f2bc;
        case 0x18f2c0u: goto label_18f2c0;
        case 0x18f2c4u: goto label_18f2c4;
        case 0x18f2c8u: goto label_18f2c8;
        case 0x18f2ccu: goto label_18f2cc;
        case 0x18f2d0u: goto label_18f2d0;
        case 0x18f2d4u: goto label_18f2d4;
        case 0x18f2d8u: goto label_18f2d8;
        case 0x18f2dcu: goto label_18f2dc;
        case 0x18f2e0u: goto label_18f2e0;
        case 0x18f2e4u: goto label_18f2e4;
        case 0x18f2e8u: goto label_18f2e8;
        case 0x18f2ecu: goto label_18f2ec;
        case 0x18f2f0u: goto label_18f2f0;
        case 0x18f2f4u: goto label_18f2f4;
        case 0x18f2f8u: goto label_18f2f8;
        case 0x18f2fcu: goto label_18f2fc;
        case 0x18f300u: goto label_18f300;
        case 0x18f304u: goto label_18f304;
        case 0x18f308u: goto label_18f308;
        case 0x18f30cu: goto label_18f30c;
        case 0x18f310u: goto label_18f310;
        case 0x18f314u: goto label_18f314;
        case 0x18f318u: goto label_18f318;
        case 0x18f31cu: goto label_18f31c;
        case 0x18f320u: goto label_18f320;
        case 0x18f324u: goto label_18f324;
        case 0x18f328u: goto label_18f328;
        case 0x18f32cu: goto label_18f32c;
        case 0x18f330u: goto label_18f330;
        case 0x18f334u: goto label_18f334;
        case 0x18f338u: goto label_18f338;
        case 0x18f33cu: goto label_18f33c;
        case 0x18f340u: goto label_18f340;
        case 0x18f344u: goto label_18f344;
        case 0x18f348u: goto label_18f348;
        case 0x18f34cu: goto label_18f34c;
        case 0x18f350u: goto label_18f350;
        case 0x18f354u: goto label_18f354;
        case 0x18f358u: goto label_18f358;
        case 0x18f35cu: goto label_18f35c;
        case 0x18f360u: goto label_18f360;
        case 0x18f364u: goto label_18f364;
        case 0x18f368u: goto label_18f368;
        case 0x18f36cu: goto label_18f36c;
        case 0x18f370u: goto label_18f370;
        case 0x18f374u: goto label_18f374;
        case 0x18f378u: goto label_18f378;
        case 0x18f37cu: goto label_18f37c;
        case 0x18f380u: goto label_18f380;
        case 0x18f384u: goto label_18f384;
        case 0x18f388u: goto label_18f388;
        case 0x18f38cu: goto label_18f38c;
        case 0x18f390u: goto label_18f390;
        case 0x18f394u: goto label_18f394;
        case 0x18f398u: goto label_18f398;
        case 0x18f39cu: goto label_18f39c;
        case 0x18f3a0u: goto label_18f3a0;
        case 0x18f3a4u: goto label_18f3a4;
        case 0x18f3a8u: goto label_18f3a8;
        case 0x18f3acu: goto label_18f3ac;
        case 0x18f3b0u: goto label_18f3b0;
        case 0x18f3b4u: goto label_18f3b4;
        case 0x18f3b8u: goto label_18f3b8;
        case 0x18f3bcu: goto label_18f3bc;
        case 0x18f3c0u: goto label_18f3c0;
        case 0x18f3c4u: goto label_18f3c4;
        case 0x18f3c8u: goto label_18f3c8;
        case 0x18f3ccu: goto label_18f3cc;
        case 0x18f3d0u: goto label_18f3d0;
        case 0x18f3d4u: goto label_18f3d4;
        case 0x18f3d8u: goto label_18f3d8;
        case 0x18f3dcu: goto label_18f3dc;
        case 0x18f3e0u: goto label_18f3e0;
        case 0x18f3e4u: goto label_18f3e4;
        case 0x18f3e8u: goto label_18f3e8;
        case 0x18f3ecu: goto label_18f3ec;
        case 0x18f3f0u: goto label_18f3f0;
        case 0x18f3f4u: goto label_18f3f4;
        case 0x18f3f8u: goto label_18f3f8;
        case 0x18f3fcu: goto label_18f3fc;
        case 0x18f400u: goto label_18f400;
        case 0x18f404u: goto label_18f404;
        case 0x18f408u: goto label_18f408;
        case 0x18f40cu: goto label_18f40c;
        case 0x18f410u: goto label_18f410;
        case 0x18f414u: goto label_18f414;
        case 0x18f418u: goto label_18f418;
        case 0x18f41cu: goto label_18f41c;
        case 0x18f420u: goto label_18f420;
        case 0x18f424u: goto label_18f424;
        case 0x18f428u: goto label_18f428;
        case 0x18f42cu: goto label_18f42c;
        case 0x18f430u: goto label_18f430;
        case 0x18f434u: goto label_18f434;
        case 0x18f438u: goto label_18f438;
        case 0x18f43cu: goto label_18f43c;
        case 0x18f440u: goto label_18f440;
        case 0x18f444u: goto label_18f444;
        case 0x18f448u: goto label_18f448;
        case 0x18f44cu: goto label_18f44c;
        case 0x18f450u: goto label_18f450;
        case 0x18f454u: goto label_18f454;
        case 0x18f458u: goto label_18f458;
        case 0x18f45cu: goto label_18f45c;
        case 0x18f460u: goto label_18f460;
        case 0x18f464u: goto label_18f464;
        case 0x18f468u: goto label_18f468;
        case 0x18f46cu: goto label_18f46c;
        case 0x18f470u: goto label_18f470;
        case 0x18f474u: goto label_18f474;
        case 0x18f478u: goto label_18f478;
        case 0x18f47cu: goto label_18f47c;
        case 0x18f480u: goto label_18f480;
        case 0x18f484u: goto label_18f484;
        case 0x18f488u: goto label_18f488;
        case 0x18f48cu: goto label_18f48c;
        case 0x18f490u: goto label_18f490;
        case 0x18f494u: goto label_18f494;
        case 0x18f498u: goto label_18f498;
        case 0x18f49cu: goto label_18f49c;
        case 0x18f4a0u: goto label_18f4a0;
        case 0x18f4a4u: goto label_18f4a4;
        case 0x18f4a8u: goto label_18f4a8;
        case 0x18f4acu: goto label_18f4ac;
        case 0x18f4b0u: goto label_18f4b0;
        case 0x18f4b4u: goto label_18f4b4;
        case 0x18f4b8u: goto label_18f4b8;
        case 0x18f4bcu: goto label_18f4bc;
        case 0x18f4c0u: goto label_18f4c0;
        case 0x18f4c4u: goto label_18f4c4;
        case 0x18f4c8u: goto label_18f4c8;
        case 0x18f4ccu: goto label_18f4cc;
        case 0x18f4d0u: goto label_18f4d0;
        case 0x18f4d4u: goto label_18f4d4;
        case 0x18f4d8u: goto label_18f4d8;
        case 0x18f4dcu: goto label_18f4dc;
        case 0x18f4e0u: goto label_18f4e0;
        case 0x18f4e4u: goto label_18f4e4;
        case 0x18f4e8u: goto label_18f4e8;
        case 0x18f4ecu: goto label_18f4ec;
        case 0x18f4f0u: goto label_18f4f0;
        case 0x18f4f4u: goto label_18f4f4;
        case 0x18f4f8u: goto label_18f4f8;
        case 0x18f4fcu: goto label_18f4fc;
        case 0x18f500u: goto label_18f500;
        case 0x18f504u: goto label_18f504;
        case 0x18f508u: goto label_18f508;
        case 0x18f50cu: goto label_18f50c;
        case 0x18f510u: goto label_18f510;
        case 0x18f514u: goto label_18f514;
        case 0x18f518u: goto label_18f518;
        case 0x18f51cu: goto label_18f51c;
        case 0x18f520u: goto label_18f520;
        case 0x18f524u: goto label_18f524;
        case 0x18f528u: goto label_18f528;
        case 0x18f52cu: goto label_18f52c;
        case 0x18f530u: goto label_18f530;
        case 0x18f534u: goto label_18f534;
        case 0x18f538u: goto label_18f538;
        case 0x18f53cu: goto label_18f53c;
        case 0x18f540u: goto label_18f540;
        case 0x18f544u: goto label_18f544;
        case 0x18f548u: goto label_18f548;
        case 0x18f54cu: goto label_18f54c;
        case 0x18f550u: goto label_18f550;
        case 0x18f554u: goto label_18f554;
        case 0x18f558u: goto label_18f558;
        case 0x18f55cu: goto label_18f55c;
        case 0x18f560u: goto label_18f560;
        case 0x18f564u: goto label_18f564;
        case 0x18f568u: goto label_18f568;
        case 0x18f56cu: goto label_18f56c;
        case 0x18f570u: goto label_18f570;
        case 0x18f574u: goto label_18f574;
        case 0x18f578u: goto label_18f578;
        case 0x18f57cu: goto label_18f57c;
        default: break;
    }

    ctx->pc = 0x18f098u;

label_18f098:
    // 0x18f098: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x18f098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
label_18f09c:
    // 0x18f09c: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x18f09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
label_18f0a0:
    // 0x18f0a0: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x18f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
label_18f0a4:
    // 0x18f0a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x18f0a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18f0a8:
    // 0x18f0a8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x18f0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
label_18f0ac:
    // 0x18f0ac: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x18f0acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
label_18f0b0:
    // 0x18f0b0: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x18f0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
label_18f0b4:
    // 0x18f0b4: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x18f0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
label_18f0b8:
    // 0x18f0b8: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x18f0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
label_18f0bc:
    // 0x18f0bc: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x18f0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
label_18f0c0:
    // 0x18f0c0: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x18f0c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
label_18f0c4:
    // 0x18f0c4: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x18f0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
label_18f0c8:
    // 0x18f0c8: 0x8e860060  lw          $a2, 0x60($s4)
    ctx->pc = 0x18f0c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 96)));
label_18f0cc:
    // 0x18f0cc: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x18f0ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_18f0d0:
    // 0x18f0d0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_18f0d4:
    if (ctx->pc == 0x18F0D4u) {
        ctx->pc = 0x18F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0D0u;
        // 0x18f0d4: 0x8e91004c  lw          $s1, 0x4C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F0D8u;
        goto label_18f0d8;
    }
    ctx->pc = 0x18F0D0u;
    {
        const bool branch_taken_0x18f0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0D0u;
        // 0x18f0d4: 0x8e91004c  lw          $s1, 0x4C($s4) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f0d0) {
            ctx->pc = 0x18F110u;
            goto label_18f110;
        }
    }
    ctx->pc = 0x18F0D8u;
label_18f0d8:
    // 0x18f0d8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18f0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18f0dc:
    // 0x18f0dc: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x18f0dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_18f0e0:
    // 0x18f0e0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18f0e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18f0e4:
    // 0x18f0e4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18f0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18f0e8:
    // 0x18f0e8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18f0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18f0ec:
    // 0x18f0ec: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18f0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18f0f0:
    // 0x18f0f0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18f0f4:
    // 0x18f0f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18f0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f0f8:
    // 0x18f0f8: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_18f0fc:
    if (ctx->pc == 0x18F0FCu) {
        ctx->pc = 0x18F0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0F8u;
        // 0x18f0fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F100u;
        goto label_18f100;
    }
    ctx->pc = 0x18F0F8u;
    {
        const bool branch_taken_0x18f0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x18F0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F0F8u;
        // 0x18f0fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f0f8) {
            ctx->pc = 0x18F108u;
            goto label_18f108;
        }
    }
    ctx->pc = 0x18F100u;
label_18f100:
    // 0x18f100: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x18f100u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18f104:
    // 0x18f104: 0x0  nop
    ctx->pc = 0x18f104u;
    // NOP
label_18f108:
    // 0x18f108: 0x10000002  b           . + 4 + (0x2 << 2)
label_18f10c:
    if (ctx->pc == 0x18F10Cu) {
        ctx->pc = 0x18F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F108u;
        // 0x18f10c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F110u;
        goto label_18f110;
    }
    ctx->pc = 0x18F108u;
    {
        const bool branch_taken_0x18f108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F108u;
        // 0x18f10c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f108) {
            ctx->pc = 0x18F114u;
            goto label_18f114;
        }
    }
    ctx->pc = 0x18F110u;
label_18f110:
    // 0x18f110: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x18f110u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f114:
    // 0x18f114: 0x8e830064  lw          $v1, 0x64($s4)
    ctx->pc = 0x18f114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 100)));
label_18f118:
    // 0x18f118: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x18f118u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18f11c:
    // 0x18f11c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x18f11cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
label_18f120:
    // 0x18f120: 0x315c2  srl         $v0, $v1, 23
    ctx->pc = 0x18f120u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 23));
label_18f124:
    // 0x18f124: 0x8c85d2ac  lw          $a1, -0x2D54($a0)
    ctx->pc = 0x18f124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294955692)));
label_18f128:
    // 0x18f128: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x18f128u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_18f12c:
    // 0x18f12c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x18f12cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_18f130:
    // 0x18f130: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x18f130u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_18f134:
    // 0x18f134: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x18f134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18f138:
    // 0x18f138: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
label_18f13c:
    if (ctx->pc == 0x18F13Cu) {
        ctx->pc = 0x18F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F138u;
        // 0x18f13c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F140u;
        goto label_18f140;
    }
    ctx->pc = 0x18F138u;
    {
        const bool branch_taken_0x18f138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18F13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F138u;
        // 0x18f13c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f138) {
            ctx->pc = 0x18F148u;
            goto label_18f148;
        }
    }
    ctx->pc = 0x18F140u;
label_18f140:
    // 0x18f140: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x18f140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_18f144:
    // 0x18f144: 0x0  nop
    ctx->pc = 0x18f144u;
    // NOP
label_18f148:
    // 0x18f148: 0x14c0003f  bnez        $a2, . + 4 + (0x3F << 2)
label_18f14c:
    if (ctx->pc == 0x18F14Cu) {
        ctx->pc = 0x18F150u;
        goto label_18f150;
    }
    ctx->pc = 0x18F148u;
    {
        const bool branch_taken_0x18f148 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f148) {
            ctx->pc = 0x18F248u;
            goto label_18f248;
        }
    }
    ctx->pc = 0x18F150u;
label_18f150:
    // 0x18f150: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x18f150u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_18f154:
    // 0x18f154: 0x315c2  srl         $v0, $v1, 23
    ctx->pc = 0x18f154u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 23));
label_18f158:
    // 0x18f158: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x18f158u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_18f15c:
    // 0x18f15c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x18f15cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_18f160:
    // 0x18f160: 0xa22021  addu        $a0, $a1, $v0
    ctx->pc = 0x18f160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_18f164:
    // 0x18f164: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x18f164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18f168:
    // 0x18f168: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
label_18f16c:
    if (ctx->pc == 0x18F16Cu) {
        ctx->pc = 0x18F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F168u;
        // 0x18f16c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F170u;
        goto label_18f170;
    }
    ctx->pc = 0x18F168u;
    {
        const bool branch_taken_0x18f168 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18F16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F168u;
        // 0x18f16c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f168) {
            ctx->pc = 0x18F174u;
            goto label_18f174;
        }
    }
    ctx->pc = 0x18F170u;
label_18f170:
    // 0x18f170: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x18f170u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_18f174:
    // 0x18f174: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_18f178:
    if (ctx->pc == 0x18F178u) {
        ctx->pc = 0x18F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F174u;
        // 0x18f178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F17Cu;
        goto label_18f17c;
    }
    ctx->pc = 0x18F174u;
    {
        const bool branch_taken_0x18f174 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F174u;
        // 0x18f178: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f174) {
            ctx->pc = 0x18F1B0u;
            goto label_18f1b0;
        }
    }
    ctx->pc = 0x18F17Cu;
label_18f17c:
    // 0x18f17c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x18f17cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_18f180:
    // 0x18f180: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18f180u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18f184:
    // 0x18f184: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x18f184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_18f188:
    // 0x18f188: 0xc089c6e  jal         func_2271B8
label_18f18c:
    if (ctx->pc == 0x18F18Cu) {
        ctx->pc = 0x18F18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F188u;
        // 0x18f18c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F190u;
        goto label_18f190;
    }
    ctx->pc = 0x18F188u;
    SET_GPR_U32(ctx, 31, 0x18F190u);
    ctx->pc = 0x18F18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F188u;
    // 0x18f18c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x18F188u, 0x18F190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F190u;
label_18f190:
    // 0x18f190: 0xc089d2e  jal         func_2274B8
label_18f194:
    if (ctx->pc == 0x18F194u) {
        ctx->pc = 0x18F194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F190u;
        // 0x18f194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F198u;
        goto label_18f198;
    }
    ctx->pc = 0x18F190u;
    SET_GPR_U32(ctx, 31, 0x18F198u);
    ctx->pc = 0x18F194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F190u;
    // 0x18f194: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2274B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2274B8u, 0x18F190u, 0x18F198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F198u;
label_18f198:
    // 0x18f198: 0xc04f59a  jal         func_13D668
label_18f19c:
    if (ctx->pc == 0x18F19Cu) {
        ctx->pc = 0x18F19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F198u;
        // 0x18f19c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F1A0u;
        goto label_18f1a0;
    }
    ctx->pc = 0x18F198u;
    SET_GPR_U32(ctx, 31, 0x18F1A0u);
    ctx->pc = 0x18F19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F198u;
    // 0x18f19c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x18F198u, 0x18F1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1A0u;
label_18f1a0:
    // 0x18f1a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18f1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18f1a4:
    // 0x18f1a4: 0xc089d48  jal         func_227520
label_18f1a8:
    if (ctx->pc == 0x18F1A8u) {
        ctx->pc = 0x18F1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1A4u;
        // 0x18f1a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F1ACu;
        goto label_18f1ac;
    }
    ctx->pc = 0x18F1A4u;
    SET_GPR_U32(ctx, 31, 0x18F1ACu);
    ctx->pc = 0x18F1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F1A4u;
    // 0x18f1a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227520u, 0x18F1A4u, 0x18F1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1ACu;
label_18f1ac:
    // 0x18f1ac: 0x0  nop
    ctx->pc = 0x18f1acu;
    // NOP
label_18f1b0:
    // 0x18f1b0: 0x52200021  beql        $s1, $zero, . + 4 + (0x21 << 2)
label_18f1b4:
    if (ctx->pc == 0x18F1B4u) {
        ctx->pc = 0x18F1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1B0u;
        // 0x18f1b4: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F1B8u;
        goto label_18f1b8;
    }
    ctx->pc = 0x18F1B0u;
    {
        const bool branch_taken_0x18f1b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f1b0) {
            ctx->pc = 0x18F1B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F1B0u;
            // 0x18f1b4: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F238u;
            goto label_18f238;
        }
    }
    ctx->pc = 0x18F1B8u;
label_18f1b8:
    // 0x18f1b8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x18f1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_18f1bc:
    // 0x18f1bc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_18f1c0:
    if (ctx->pc == 0x18F1C0u) {
        ctx->pc = 0x18F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1BCu;
        // 0x18f1c0: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F1C4u;
        goto label_18f1c4;
    }
    ctx->pc = 0x18F1BCu;
    {
        const bool branch_taken_0x18f1bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1BCu;
        // 0x18f1c0: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f1bc) {
            ctx->pc = 0x18F22Cu;
            goto label_18f22c;
        }
    }
    ctx->pc = 0x18F1C4u;
label_18f1c4:
    // 0x18f1c4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18f1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18f1c8:
    // 0x18f1c8: 0xc04cb8e  jal         func_132E38
label_18f1cc:
    if (ctx->pc == 0x18F1CCu) {
        ctx->pc = 0x18F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1C8u;
        // 0x18f1cc: 0x8c44be04  lw          $a0, -0x41FC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F1D0u;
        goto label_18f1d0;
    }
    ctx->pc = 0x18F1C8u;
    SET_GPR_U32(ctx, 31, 0x18F1D0u);
    ctx->pc = 0x18F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F1C8u;
    // 0x18f1cc: 0x8c44be04  lw          $a0, -0x41FC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950404)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132E38u, 0x18F1C8u, 0x18F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F1D0u;
label_18f1d0:
    // 0x18f1d0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x18f1d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_18f1d4:
    // 0x18f1d4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x18f1d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_18f1d8:
    // 0x18f1d8: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_18f1dc:
    if (ctx->pc == 0x18F1DCu) {
        ctx->pc = 0x18F1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1D8u;
        // 0x18f1dc: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F1E0u;
        goto label_18f1e0;
    }
    ctx->pc = 0x18F1D8u;
    {
        const bool branch_taken_0x18f1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f1d8) {
            ctx->pc = 0x18F1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F1D8u;
            // 0x18f1dc: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F22Cu;
            goto label_18f22c;
        }
    }
    ctx->pc = 0x18F1E0u;
label_18f1e0:
    // 0x18f1e0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x18f1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_18f1e4:
    // 0x18f1e4: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x18f1e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_18f1e8:
    // 0x18f1e8: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x18f1e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_18f1ec:
    // 0x18f1ec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_18f1f0:
    if (ctx->pc == 0x18F1F0u) {
        ctx->pc = 0x18F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1ECu;
        // 0x18f1f0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F1F4u;
        goto label_18f1f4;
    }
    ctx->pc = 0x18F1ECu;
    {
        const bool branch_taken_0x18f1ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F1ECu;
        // 0x18f1f0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f1ec) {
            ctx->pc = 0x18F220u;
            goto label_18f220;
        }
    }
    ctx->pc = 0x18F1F4u;
label_18f1f4:
    // 0x18f1f4: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x18f1f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_18f1f8:
    // 0x18f1f8: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x18f1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18f1fc:
    // 0x18f1fc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18f1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18f200:
    // 0x18f200: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18f200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18f204:
    // 0x18f204: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x18f204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f208:
    // 0x18f208: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18f208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18f20c:
    // 0x18f20c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x18f20cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_18f210:
    // 0x18f210: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x18f210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_18f214:
    // 0x18f214: 0x40f809  jalr        $v0
label_18f218:
    if (ctx->pc == 0x18F218u) {
        ctx->pc = 0x18F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F214u;
        // 0x18f218: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F21Cu;
        goto label_18f21c;
    }
    ctx->pc = 0x18F214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F21Cu);
        ctx->pc = 0x18F218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F214u;
        // 0x18f218: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F214u, 0x18F21Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F21Cu;
label_18f21c:
    // 0x18f21c: 0x0  nop
    ctx->pc = 0x18f21cu;
    // NOP
label_18f220:
    // 0x18f220: 0xc04c9da  jal         func_132768
label_18f224:
    if (ctx->pc == 0x18F224u) {
        ctx->pc = 0x18F224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F220u;
        // 0x18f224: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F228u;
        goto label_18f228;
    }
    ctx->pc = 0x18F220u;
    SET_GPR_U32(ctx, 31, 0x18F228u);
    ctx->pc = 0x18F224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F220u;
    // 0x18f224: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x18F220u, 0x18F228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F228u;
label_18f228:
    // 0x18f228: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x18f228u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_18f22c:
    // 0x18f22c: 0xc063ab0  jal         func_18EAC0
label_18f230:
    if (ctx->pc == 0x18F230u) {
        ctx->pc = 0x18F230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F22Cu;
        // 0x18f230: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F234u;
        goto label_18f234;
    }
    ctx->pc = 0x18F22Cu;
    SET_GPR_U32(ctx, 31, 0x18F234u);
    ctx->pc = 0x18F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F22Cu;
    // 0x18f230: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EAC0u, 0x18F22Cu, 0x18F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F234u;
label_18f234:
    // 0x18f234: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x18f234u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_18f238:
    // 0x18f238: 0xae80004c  sw          $zero, 0x4C($s4)
    ctx->pc = 0x18f238u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 0));
label_18f23c:
    // 0x18f23c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x18f23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_18f240:
    // 0x18f240: 0x100000c3  b           . + 4 + (0xC3 << 2)
label_18f244:
    if (ctx->pc == 0x18F244u) {
        ctx->pc = 0x18F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F240u;
        // 0x18f244: 0xa6820004  sh          $v0, 0x4($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F248u;
        goto label_18f248;
    }
    ctx->pc = 0x18F240u;
    {
        const bool branch_taken_0x18f240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F240u;
        // 0x18f244: 0xa6820004  sh          $v0, 0x4($s4) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f240) {
            ctx->pc = 0x18F550u;
            goto label_18f550;
        }
    }
    ctx->pc = 0x18F248u;
label_18f248:
    // 0x18f248: 0x126000c2  beqz        $s3, . + 4 + (0xC2 << 2)
label_18f24c:
    if (ctx->pc == 0x18F24Cu) {
        ctx->pc = 0x18F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F248u;
        // 0x18f24c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F250u;
        goto label_18f250;
    }
    ctx->pc = 0x18F248u;
    {
        const bool branch_taken_0x18f248 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F248u;
        // 0x18f24c: 0x7bb00170  lq          $s0, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f248) {
            ctx->pc = 0x18F554u;
            goto label_18f554;
        }
    }
    ctx->pc = 0x18F250u;
label_18f250:
    // 0x18f250: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x18f250u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_18f254:
    // 0x18f254: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x18f254u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18f258:
    // 0x18f258: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18f258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_18f25c:
    // 0x18f25c: 0x40f809  jalr        $v0
label_18f260:
    if (ctx->pc == 0x18F260u) {
        ctx->pc = 0x18F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F25Cu;
        // 0x18f260: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F264u;
        goto label_18f264;
    }
    ctx->pc = 0x18F25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F264u);
        ctx->pc = 0x18F260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F25Cu;
        // 0x18f260: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F25Cu, 0x18F264u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F264u;
label_18f264:
    // 0x18f264: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x18f264u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18f268:
    // 0x18f268: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x18f268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_18f26c:
    // 0x18f26c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_18f270:
    if (ctx->pc == 0x18F270u) {
        ctx->pc = 0x18F274u;
        goto label_18f274;
    }
    ctx->pc = 0x18F26Cu;
    {
        const bool branch_taken_0x18f26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f26c) {
            ctx->pc = 0x18F2B0u;
            goto label_18f2b0;
        }
    }
    ctx->pc = 0x18F274u;
label_18f274:
    // 0x18f274: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x18f274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_18f278:
    // 0x18f278: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x18f278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_18f27c:
    // 0x18f27c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18f27cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18f280:
    // 0x18f280: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_18f284:
    if (ctx->pc == 0x18F284u) {
        ctx->pc = 0x18F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F280u;
        // 0x18f284: 0xc4410008  lwc1        $f1, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F288u;
        goto label_18f288;
    }
    ctx->pc = 0x18F280u;
    {
        const bool branch_taken_0x18f280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F280u;
        // 0x18f284: 0xc4410008  lwc1        $f1, 0x8($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f280) {
            ctx->pc = 0x18F290u;
            goto label_18f290;
        }
    }
    ctx->pc = 0x18F288u;
label_18f288:
    // 0x18f288: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x18f288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18f28c:
    // 0x18f28c: 0x0  nop
    ctx->pc = 0x18f28cu;
    // NOP
label_18f290:
    // 0x18f290: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x18f290u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
label_18f294:
    // 0x18f294: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18f294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18f298:
    // 0x18f298: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x18f298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_18f29c:
    // 0x18f29c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x18f29cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18f2a0:
    // 0x18f2a0: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x18f2a0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
label_18f2a4:
    // 0x18f2a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_18f2a8:
    if (ctx->pc == 0x18F2A8u) {
        ctx->pc = 0x18F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F2A4u;
        // 0x18f2a8: 0x460200a9  min.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = std::min(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F2ACu;
        goto label_18f2ac;
    }
    ctx->pc = 0x18F2A4u;
    {
        const bool branch_taken_0x18f2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F2A4u;
        // 0x18f2a8: 0x460200a9  min.s       $f2, $f0, $f2 (Delay Slot)
        ctx->f[2] = std::min(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f2a4) {
            ctx->pc = 0x18F2B8u;
            goto label_18f2b8;
        }
    }
    ctx->pc = 0x18F2ACu;
label_18f2ac:
    // 0x18f2ac: 0x0  nop
    ctx->pc = 0x18f2acu;
    // NOP
label_18f2b0:
    // 0x18f2b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18f2b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18f2b4:
    // 0x18f2b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x18f2b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_18f2b8:
    // 0x18f2b8: 0x8e750000  lw          $s5, 0x0($s3)
    ctx->pc = 0x18f2b8u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_18f2bc:
    // 0x18f2bc: 0x3c013f73  lui         $at, 0x3F73
    ctx->pc = 0x18f2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16243 << 16));
label_18f2c0:
    // 0x18f2c0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x18f2c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
label_18f2c4:
    // 0x18f2c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x18f2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18f2c8:
    // 0x18f2c8: 0x7aa20020  lq          $v0, 0x20($s5)
    ctx->pc = 0x18f2c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 21), 32)));
label_18f2cc:
    // 0x18f2cc: 0x26a30020  addiu       $v1, $s5, 0x20
    ctx->pc = 0x18f2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
label_18f2d0:
    // 0x18f2d0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x18f2d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18f2d4:
    // 0x18f2d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x18f2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_18f2d8:
    // 0x18f2d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x18f2d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_18f2dc:
    // 0x18f2dc: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x18f2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_18f2e0:
    // 0x18f2e0: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x18f2e0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
label_18f2e4:
    // 0x18f2e4: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x18f2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_18f2e8:
    // 0x18f2e8: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x18f2e8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
label_18f2ec:
    // 0x18f2ec: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x18f2ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_18f2f0:
    // 0x18f2f0: 0x78620030  lq          $v0, 0x30($v1)
    ctx->pc = 0x18f2f0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 48)));
label_18f2f4:
    // 0x18f2f4: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x18f2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_18f2f8:
    // 0x18f2f8: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x18f2f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_18f2fc:
    // 0x18f2fc: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x18f2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_18f300:
    // 0x18f300: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x18f300u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_18f304:
    // 0x18f304: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x18f304u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_18f308:
    // 0x18f308: 0x44120000  mfc1        $s2, $f0
    ctx->pc = 0x18f308u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
label_18f30c:
    // 0x18f30c: 0x4500006b  bc1f        . + 4 + (0x6B << 2)
label_18f310:
    if (ctx->pc == 0x18F310u) {
        ctx->pc = 0x18F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F30Cu;
        // 0x18f310: 0x2610002d  addiu       $s0, $s0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F314u;
        goto label_18f314;
    }
    ctx->pc = 0x18F30Cu;
    {
        const bool branch_taken_0x18f30c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x18F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F30Cu;
        // 0x18f310: 0x2610002d  addiu       $s0, $s0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f30c) {
            ctx->pc = 0x18F4BCu;
            goto label_18f4bc;
        }
    }
    ctx->pc = 0x18F314u;
label_18f314:
    // 0x18f314: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x18f314u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_18f318:
    // 0x18f318: 0x245ee848  addiu       $fp, $v0, -0x17B8
    ctx->pc = 0x18f318u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18f31c:
    // 0x18f31c: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x18f31cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_18f320:
    // 0x18f320: 0x8fc30004  lw          $v1, 0x4($fp)
    ctx->pc = 0x18f320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 4)));
label_18f324:
    // 0x18f324: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18f324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18f328:
    // 0x18f328: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x18f328u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_18f32c:
    // 0x18f32c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x18f32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_18f330:
    // 0x18f330: 0x40f809  jalr        $v0
label_18f334:
    if (ctx->pc == 0x18F334u) {
        ctx->pc = 0x18F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F330u;
        // 0x18f334: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F338u;
        goto label_18f338;
    }
    ctx->pc = 0x18F330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F338u);
        ctx->pc = 0x18F334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F330u;
        // 0x18f334: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F330u, 0x18F338u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F338u;
label_18f338:
    // 0x18f338: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x18f338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_18f33c:
    // 0x18f33c: 0xc069cb8  jal         func_1A72E0
label_18f340:
    if (ctx->pc == 0x18F340u) {
        ctx->pc = 0x18F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F33Cu;
        // 0x18f340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F344u;
        goto label_18f344;
    }
    ctx->pc = 0x18F33Cu;
    SET_GPR_U32(ctx, 31, 0x18F344u);
    ctx->pc = 0x18F340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F33Cu;
    // 0x18f340: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A72E0u, 0x18F33Cu, 0x18F344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F344u;
label_18f344:
    // 0x18f344: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x18f344u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18f348:
    // 0x18f348: 0x12c00059  beqz        $s6, . + 4 + (0x59 << 2)
label_18f34c:
    if (ctx->pc == 0x18F34Cu) {
        ctx->pc = 0x18F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F348u;
        // 0x18f34c: 0x27b70040  addiu       $s7, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F350u;
        goto label_18f350;
    }
    ctx->pc = 0x18F348u;
    {
        const bool branch_taken_0x18f348 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F348u;
        // 0x18f34c: 0x27b70040  addiu       $s7, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f348) {
            ctx->pc = 0x18F4B0u;
            goto label_18f4b0;
        }
    }
    ctx->pc = 0x18F350u;
label_18f350:
    // 0x18f350: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18f350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_18f354:
    // 0x18f354: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x18f354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_18f358:
    // 0x18f358: 0xc06a276  jal         func_1A89D8
label_18f35c:
    if (ctx->pc == 0x18F35Cu) {
        ctx->pc = 0x18F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F358u;
        // 0x18f35c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F360u;
        goto label_18f360;
    }
    ctx->pc = 0x18F358u;
    SET_GPR_U32(ctx, 31, 0x18F360u);
    ctx->pc = 0x18F35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F358u;
    // 0x18f35c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A89D8u, 0x18F358u, 0x18F360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F360u;
label_18f360:
    // 0x18f360: 0x8e6201b0  lw          $v0, 0x1B0($s3)
    ctx->pc = 0x18f360u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 432)));
label_18f364:
    // 0x18f364: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x18f364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18f368:
    // 0x18f368: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x18f368u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
label_18f36c:
    // 0x18f36c: 0x94420080  lhu         $v0, 0x80($v0)
    ctx->pc = 0x18f36cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_18f370:
    // 0x18f370: 0x8cc5d2ac  lw          $a1, -0x2D54($a2)
    ctx->pc = 0x18f370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294955692)));
label_18f374:
    // 0x18f374: 0xa7a20042  sh          $v0, 0x42($sp)
    ctx->pc = 0x18f374u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 66), (uint16_t)GPR_U32(ctx, 2));
label_18f378:
    // 0x18f378: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x18f378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_18f37c:
    // 0x18f37c: 0x315c2  srl         $v0, $v1, 23
    ctx->pc = 0x18f37cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 23));
label_18f380:
    // 0x18f380: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x18f380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_18f384:
    // 0x18f384: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x18f384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_18f388:
    // 0x18f388: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x18f388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_18f38c:
    // 0x18f38c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x18f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_18f390:
    // 0x18f390: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
label_18f394:
    if (ctx->pc == 0x18F394u) {
        ctx->pc = 0x18F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F390u;
        // 0x18f394: 0x8cb00008  lw          $s0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F398u;
        goto label_18f398;
    }
    ctx->pc = 0x18F390u;
    {
        const bool branch_taken_0x18f390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x18f390) {
            ctx->pc = 0x18F394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F390u;
            // 0x18f394: 0x8cb00008  lw          $s0, 0x8($a1) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F398u;
            goto label_18f398;
        }
    }
    ctx->pc = 0x18F398u;
label_18f398:
    // 0x18f398: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_18f39c:
    if (ctx->pc == 0x18F39Cu) {
        ctx->pc = 0x18F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F398u;
        // 0x18f39c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F3A0u;
        goto label_18f3a0;
    }
    ctx->pc = 0x18F398u;
    {
        const bool branch_taken_0x18f398 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F398u;
        // 0x18f39c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f398) {
            ctx->pc = 0x18F3D0u;
            goto label_18f3d0;
        }
    }
    ctx->pc = 0x18F3A0u;
label_18f3a0:
    // 0x18f3a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x18f3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_18f3a4:
    // 0x18f3a4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18f3a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18f3a8:
    // 0x18f3a8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x18f3a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_18f3ac:
    // 0x18f3ac: 0xc089c6e  jal         func_2271B8
label_18f3b0:
    if (ctx->pc == 0x18F3B0u) {
        ctx->pc = 0x18F3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3ACu;
        // 0x18f3b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F3B4u;
        goto label_18f3b4;
    }
    ctx->pc = 0x18F3ACu;
    SET_GPR_U32(ctx, 31, 0x18F3B4u);
    ctx->pc = 0x18F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F3ACu;
    // 0x18f3b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x18F3ACu, 0x18F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3B4u;
label_18f3b4:
    // 0x18f3b4: 0xc089d2e  jal         func_2274B8
label_18f3b8:
    if (ctx->pc == 0x18F3B8u) {
        ctx->pc = 0x18F3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3B4u;
        // 0x18f3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F3BCu;
        goto label_18f3bc;
    }
    ctx->pc = 0x18F3B4u;
    SET_GPR_U32(ctx, 31, 0x18F3BCu);
    ctx->pc = 0x18F3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F3B4u;
    // 0x18f3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2274B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2274B8u, 0x18F3B4u, 0x18F3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3BCu;
label_18f3bc:
    // 0x18f3bc: 0xc04f59a  jal         func_13D668
label_18f3c0:
    if (ctx->pc == 0x18F3C0u) {
        ctx->pc = 0x18F3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3BCu;
        // 0x18f3c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F3C4u;
        goto label_18f3c4;
    }
    ctx->pc = 0x18F3BCu;
    SET_GPR_U32(ctx, 31, 0x18F3C4u);
    ctx->pc = 0x18F3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F3BCu;
    // 0x18f3c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x18F3BCu, 0x18F3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3C4u;
label_18f3c4:
    // 0x18f3c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18f3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18f3c8:
    // 0x18f3c8: 0xc089d48  jal         func_227520
label_18f3cc:
    if (ctx->pc == 0x18F3CCu) {
        ctx->pc = 0x18F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3C8u;
        // 0x18f3cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F3D0u;
        goto label_18f3d0;
    }
    ctx->pc = 0x18F3C8u;
    SET_GPR_U32(ctx, 31, 0x18F3D0u);
    ctx->pc = 0x18F3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F3C8u;
    // 0x18f3cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227520u, 0x18F3C8u, 0x18F3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3D0u;
label_18f3d0:
    // 0x18f3d0: 0xc077cfa  jal         func_1DF3E8
label_18f3d4:
    if (ctx->pc == 0x18F3D4u) {
        ctx->pc = 0x18F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3D0u;
        // 0x18f3d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F3D8u;
        goto label_18f3d8;
    }
    ctx->pc = 0x18F3D0u;
    SET_GPR_U32(ctx, 31, 0x18F3D8u);
    ctx->pc = 0x18F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F3D0u;
    // 0x18f3d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3E8u, 0x18F3D0u, 0x18F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3D8u;
label_18f3d8:
    // 0x18f3d8: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
label_18f3dc:
    if (ctx->pc == 0x18F3DCu) {
        ctx->pc = 0x18F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3D8u;
        // 0x18f3dc: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F3E0u;
        goto label_18f3e0;
    }
    ctx->pc = 0x18F3D8u;
    {
        const bool branch_taken_0x18f3d8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3D8u;
        // 0x18f3dc: 0x27b00050  addiu       $s0, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f3d8) {
            ctx->pc = 0x18F458u;
            goto label_18f458;
        }
    }
    ctx->pc = 0x18F3E0u;
label_18f3e0:
    // 0x18f3e0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x18f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_18f3e4:
    // 0x18f3e4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_18f3e8:
    if (ctx->pc == 0x18F3E8u) {
        ctx->pc = 0x18F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3E4u;
        // 0x18f3e8: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F3ECu;
        goto label_18f3ec;
    }
    ctx->pc = 0x18F3E4u;
    {
        const bool branch_taken_0x18f3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3E4u;
        // 0x18f3e8: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f3e4) {
            ctx->pc = 0x18F44Cu;
            goto label_18f44c;
        }
    }
    ctx->pc = 0x18F3ECu;
label_18f3ec:
    // 0x18f3ec: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18f3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18f3f0:
    // 0x18f3f0: 0xc04cb8e  jal         func_132E38
label_18f3f4:
    if (ctx->pc == 0x18F3F4u) {
        ctx->pc = 0x18F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F3F0u;
        // 0x18f3f4: 0x8c44be04  lw          $a0, -0x41FC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F3F8u;
        goto label_18f3f8;
    }
    ctx->pc = 0x18F3F0u;
    SET_GPR_U32(ctx, 31, 0x18F3F8u);
    ctx->pc = 0x18F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F3F0u;
    // 0x18f3f4: 0x8c44be04  lw          $a0, -0x41FC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950404)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132E38u, 0x18F3F0u, 0x18F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F3F8u;
label_18f3f8:
    // 0x18f3f8: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x18f3f8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_18f3fc:
    // 0x18f3fc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x18f3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_18f400:
    // 0x18f400: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_18f404:
    if (ctx->pc == 0x18F404u) {
        ctx->pc = 0x18F404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F400u;
        // 0x18f404: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F408u;
        goto label_18f408;
    }
    ctx->pc = 0x18F400u;
    {
        const bool branch_taken_0x18f400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f400) {
            ctx->pc = 0x18F404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F400u;
            // 0x18f404: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F44Cu;
            goto label_18f44c;
        }
    }
    ctx->pc = 0x18F408u;
label_18f408:
    // 0x18f408: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x18f408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_18f40c:
    // 0x18f40c: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x18f40cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_18f410:
    // 0x18f410: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x18f410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_18f414:
    // 0x18f414: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_18f418:
    if (ctx->pc == 0x18F418u) {
        ctx->pc = 0x18F41Cu;
        goto label_18f41c;
    }
    ctx->pc = 0x18F414u;
    {
        const bool branch_taken_0x18f414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f414) {
            ctx->pc = 0x18F440u;
            goto label_18f440;
        }
    }
    ctx->pc = 0x18F41Cu;
label_18f41c:
    // 0x18f41c: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x18f41cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_18f420:
    // 0x18f420: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x18f420u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_18f424:
    // 0x18f424: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x18f424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
label_18f428:
    // 0x18f428: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18f428u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18f42c:
    // 0x18f42c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18f42cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18f430:
    // 0x18f430: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x18f430u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_18f434:
    // 0x18f434: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x18f434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_18f438:
    // 0x18f438: 0x40f809  jalr        $v0
label_18f43c:
    if (ctx->pc == 0x18F43Cu) {
        ctx->pc = 0x18F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F438u;
        // 0x18f43c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F440u;
        goto label_18f440;
    }
    ctx->pc = 0x18F438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F440u);
        ctx->pc = 0x18F43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F438u;
        // 0x18f43c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F438u, 0x18F440u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F440u;
label_18f440:
    // 0x18f440: 0xc04c9da  jal         func_132768
label_18f444:
    if (ctx->pc == 0x18F444u) {
        ctx->pc = 0x18F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F440u;
        // 0x18f444: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F448u;
        goto label_18f448;
    }
    ctx->pc = 0x18F440u;
    SET_GPR_U32(ctx, 31, 0x18F448u);
    ctx->pc = 0x18F444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F440u;
    // 0x18f444: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x18F440u, 0x18F448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F448u;
label_18f448:
    // 0x18f448: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x18f448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_18f44c:
    // 0x18f44c: 0xc063ab0  jal         func_18EAC0
label_18f450:
    if (ctx->pc == 0x18F450u) {
        ctx->pc = 0x18F450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F44Cu;
        // 0x18f450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F454u;
        goto label_18f454;
    }
    ctx->pc = 0x18F44Cu;
    SET_GPR_U32(ctx, 31, 0x18F454u);
    ctx->pc = 0x18F450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F44Cu;
    // 0x18f450: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EAC0u, 0x18F44Cu, 0x18F454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F454u;
label_18f454:
    // 0x18f454: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x18f454u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
label_18f458:
    // 0x18f458: 0xae80004c  sw          $zero, 0x4C($s4)
    ctx->pc = 0x18f458u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 76), GPR_U32(ctx, 0));
label_18f45c:
    // 0x18f45c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x18f45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_18f460:
    // 0x18f460: 0xc06149c  jal         func_185270
label_18f464:
    if (ctx->pc == 0x18F464u) {
        ctx->pc = 0x18F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F460u;
        // 0x18f464: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F468u;
        goto label_18f468;
    }
    ctx->pc = 0x18F460u;
    SET_GPR_U32(ctx, 31, 0x18F468u);
    ctx->pc = 0x18F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F460u;
    // 0x18f464: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x185270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x185270u, 0x18F460u, 0x18F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F468u;
label_18f468:
    // 0x18f468: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x18f468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_18f46c:
    // 0x18f46c: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x18f46cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_18f470:
    // 0x18f470: 0xc06a2e8  jal         func_1A8BA0
label_18f474:
    if (ctx->pc == 0x18F474u) {
        ctx->pc = 0x18F474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F470u;
        // 0x18f474: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F478u;
        goto label_18f478;
    }
    ctx->pc = 0x18F470u;
    SET_GPR_U32(ctx, 31, 0x18F478u);
    ctx->pc = 0x18F474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F470u;
    // 0x18f474: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8BA0u, 0x18F470u, 0x18F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F478u;
label_18f478:
    // 0x18f478: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
label_18f47c:
    if (ctx->pc == 0x18F47Cu) {
        ctx->pc = 0x18F47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F478u;
        // 0x18f47c: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F480u;
        goto label_18f480;
    }
    ctx->pc = 0x18F478u;
    {
        const bool branch_taken_0x18f478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f478) {
            ctx->pc = 0x18F47Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F478u;
            // 0x18f47c: 0x96820004  lhu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F4B4u;
            goto label_18f4b4;
        }
    }
    ctx->pc = 0x18F480u;
label_18f480:
    // 0x18f480: 0x8c4200fc  lw          $v0, 0xFC($v0)
    ctx->pc = 0x18f480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
label_18f484:
    // 0x18f484: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_18f488:
    if (ctx->pc == 0x18F488u) {
        ctx->pc = 0x18F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F484u;
        // 0x18f488: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F48Cu;
        goto label_18f48c;
    }
    ctx->pc = 0x18F484u;
    {
        const bool branch_taken_0x18f484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F484u;
        // 0x18f488: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f484) {
            ctx->pc = 0x18F49Cu;
            goto label_18f49c;
        }
    }
    ctx->pc = 0x18F48Cu;
label_18f48c:
    // 0x18f48c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x18f48cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_18f490:
    // 0x18f490: 0x50620002  beql        $v1, $v0, . + 4 + (0x2 << 2)
label_18f494:
    if (ctx->pc == 0x18F494u) {
        ctx->pc = 0x18F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F490u;
        // 0x18f494: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F498u;
        goto label_18f498;
    }
    ctx->pc = 0x18F490u;
    {
        const bool branch_taken_0x18f490 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x18f490) {
            ctx->pc = 0x18F494u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F490u;
            // 0x18f494: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F49Cu;
            goto label_18f49c;
        }
    }
    ctx->pc = 0x18F498u;
label_18f498:
    // 0x18f498: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x18f498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18f49c:
    // 0x18f49c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x18f49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_18f4a0:
    // 0x18f4a0: 0xae830064  sw          $v1, 0x64($s4)
    ctx->pc = 0x18f4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 100), GPR_U32(ctx, 3));
label_18f4a4:
    // 0x18f4a4: 0x2442efd0  addiu       $v0, $v0, -0x1030
    ctx->pc = 0x18f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963152));
label_18f4a8:
    // 0x18f4a8: 0x10000004  b           . + 4 + (0x4 << 2)
label_18f4ac:
    if (ctx->pc == 0x18F4ACu) {
        ctx->pc = 0x18F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4A8u;
        // 0x18f4ac: 0xae82002c  sw          $v0, 0x2C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F4B0u;
        goto label_18f4b0;
    }
    ctx->pc = 0x18F4A8u;
    {
        const bool branch_taken_0x18f4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F4A8u;
        // 0x18f4ac: 0xae82002c  sw          $v0, 0x2C($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f4a8) {
            ctx->pc = 0x18F4BCu;
            goto label_18f4bc;
        }
    }
    ctx->pc = 0x18F4B0u;
label_18f4b0:
    // 0x18f4b0: 0x96820004  lhu         $v0, 0x4($s4)
    ctx->pc = 0x18f4b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 4)));
label_18f4b4:
    // 0x18f4b4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x18f4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_18f4b8:
    // 0x18f4b8: 0xa6820004  sh          $v0, 0x4($s4)
    ctx->pc = 0x18f4b8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 4), (uint16_t)GPR_U32(ctx, 2));
label_18f4bc:
    // 0x18f4bc: 0x72521b89  pcpyld      $v1, $s2, $s2
    ctx->pc = 0x18f4bcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 18), GPR_VEC(ctx, 18)));
label_18f4c0:
    // 0x18f4c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18f4c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f4c4:
    // 0x18f4c4: 0x70d21389  pcpyld      $v0, $a2, $s2
    ctx->pc = 0x18f4c4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 18)));
label_18f4c8:
    // 0x18f4c8: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->pc = 0x18f4c8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_18f4cc:
    // 0x18f4cc: 0x704324c8  ppacw       $a0, $v0, $v1
    ctx->pc = 0x18f4ccu;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
label_18f4d0:
    // 0x18f4d0: 0xdba30010  lqc2        $vf3, 0x10($sp)
    ctx->pc = 0x18f4d0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18f4d4:
    // 0x18f4d4: 0xdba20020  lqc2        $vf2, 0x20($sp)
    ctx->pc = 0x18f4d4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18f4d8:
    // 0x18f4d8: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x18f4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
label_18f4dc:
    // 0x18f4dc: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x18f4dcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_18f4e0:
    // 0x18f4e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x18f4e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f4e4:
    // 0x18f4e4: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x18f4e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
label_18f4e8:
    // 0x18f4e8: 0x4be1109a  vmulz.xyzw  $vf2, $vf2, $vf1z
    ctx->pc = 0x18f4e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_18f4ec:
    // 0x18f4ec: 0x4be118d9  vmuly.xyzw  $vf3, $vf3, $vf1y
    ctx->pc = 0x18f4ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_18f4f0:
    // 0x18f4f0: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x18f4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
label_18f4f4:
    // 0x18f4f4: 0xfba30010  sqc2        $vf3, 0x10($sp)
    ctx->pc = 0x18f4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[3]));
label_18f4f8:
    // 0x18f4f8: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x18f4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
label_18f4fc:
    // 0x18f4fc: 0xfba100d0  sqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x18f4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[1]));
label_18f500:
    // 0x18f500: 0xfba400a0  sqc2        $vf4, 0xA0($sp)
    ctx->pc = 0x18f500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[4]));
label_18f504:
    // 0x18f504: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x18f504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
label_18f508:
    // 0x18f508: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x18f508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
label_18f50c:
    // 0x18f50c: 0xfba200c0  sqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x18f50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[2]));
label_18f510:
    // 0x18f510: 0xfaa40020  sqc2        $vf4, 0x20($s5)
    ctx->pc = 0x18f510u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 32), _mm_castps_si128(ctx->vu0_vf[4]));
label_18f514:
    // 0x18f514: 0xdca4bdf8  ld          $a0, -0x4208($a1)
    ctx->pc = 0x18f514u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 4294950392)));
label_18f518:
    // 0x18f518: 0x86a30060  lh          $v1, 0x60($s5)
    ctx->pc = 0x18f518u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 96)));
label_18f51c:
    // 0x18f51c: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x18f51cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18f520:
    // 0x18f520: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x18f520u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
label_18f524:
    // 0x18f524: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x18f524u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
label_18f528:
    // 0x18f528: 0x7ea20030  sq          $v0, 0x30($s5)
    ctx->pc = 0x18f528u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 48), GPR_VEC(ctx, 2));
label_18f52c:
    // 0x18f52c: 0x83300a  movz        $a2, $a0, $v1
    ctx->pc = 0x18f52cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 4));
label_18f530:
    // 0x18f530: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x18f530u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_18f534:
    // 0x18f534: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x18f534u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18f538:
    // 0x18f538: 0x7ea20040  sq          $v0, 0x40($s5)
    ctx->pc = 0x18f538u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 64), GPR_VEC(ctx, 2));
label_18f53c:
    // 0x18f53c: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x18f53cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18f540:
    // 0x18f540: 0x7ea20050  sq          $v0, 0x50($s5)
    ctx->pc = 0x18f540u;
    WRITE128(ADD32(GPR_U32(ctx, 21), 80), GPR_VEC(ctx, 2));
label_18f544:
    // 0x18f544: 0xfca4bdf8  sd          $a0, -0x4208($a1)
    ctx->pc = 0x18f544u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 4294950392), GPR_U64(ctx, 4));
label_18f548:
    // 0x18f548: 0xfea30068  sd          $v1, 0x68($s5)
    ctx->pc = 0x18f548u;
    WRITE64(ADD32(GPR_U32(ctx, 21), 104), GPR_U64(ctx, 3));
label_18f54c:
    // 0x18f54c: 0x0  nop
    ctx->pc = 0x18f54cu;
    // NOP
label_18f550:
    // 0x18f550: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x18f550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_18f554:
    // 0x18f554: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x18f554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_18f558:
    // 0x18f558: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x18f558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_18f55c:
    // 0x18f55c: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x18f55cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_18f560:
    // 0x18f560: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x18f560u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_18f564:
    // 0x18f564: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x18f564u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_18f568:
    // 0x18f568: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x18f568u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_18f56c:
    // 0x18f56c: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x18f56cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_18f570:
    // 0x18f570: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x18f570u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
label_18f574:
    // 0x18f574: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x18f574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
label_18f578:
    // 0x18f578: 0x3e00008  jr          $ra
label_18f57c:
    if (ctx->pc == 0x18F57Cu) {
        ctx->pc = 0x18F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F578u;
        // 0x18f57c: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F580u;
        goto label_fallthrough_0x18f578;
    }
    ctx->pc = 0x18F578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F578u;
        // 0x18f57c: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x18f578:
    ctx->pc = 0x18F580u;
}
