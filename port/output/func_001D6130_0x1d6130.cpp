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

// Function: func_001D6130
// Address: 0x1d6130 - 0x1d6588
void func_001D6130_0x1d6130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D6130_0x1d6130");
#endif

    switch (ctx->pc) {
        case 0x1d6130u: goto label_1d6130;
        case 0x1d6134u: goto label_1d6134;
        case 0x1d6138u: goto label_1d6138;
        case 0x1d613cu: goto label_1d613c;
        case 0x1d6140u: goto label_1d6140;
        case 0x1d6144u: goto label_1d6144;
        case 0x1d6148u: goto label_1d6148;
        case 0x1d614cu: goto label_1d614c;
        case 0x1d6150u: goto label_1d6150;
        case 0x1d6154u: goto label_1d6154;
        case 0x1d6158u: goto label_1d6158;
        case 0x1d615cu: goto label_1d615c;
        case 0x1d6160u: goto label_1d6160;
        case 0x1d6164u: goto label_1d6164;
        case 0x1d6168u: goto label_1d6168;
        case 0x1d616cu: goto label_1d616c;
        case 0x1d6170u: goto label_1d6170;
        case 0x1d6174u: goto label_1d6174;
        case 0x1d6178u: goto label_1d6178;
        case 0x1d617cu: goto label_1d617c;
        case 0x1d6180u: goto label_1d6180;
        case 0x1d6184u: goto label_1d6184;
        case 0x1d6188u: goto label_1d6188;
        case 0x1d618cu: goto label_1d618c;
        case 0x1d6190u: goto label_1d6190;
        case 0x1d6194u: goto label_1d6194;
        case 0x1d6198u: goto label_1d6198;
        case 0x1d619cu: goto label_1d619c;
        case 0x1d61a0u: goto label_1d61a0;
        case 0x1d61a4u: goto label_1d61a4;
        case 0x1d61a8u: goto label_1d61a8;
        case 0x1d61acu: goto label_1d61ac;
        case 0x1d61b0u: goto label_1d61b0;
        case 0x1d61b4u: goto label_1d61b4;
        case 0x1d61b8u: goto label_1d61b8;
        case 0x1d61bcu: goto label_1d61bc;
        case 0x1d61c0u: goto label_1d61c0;
        case 0x1d61c4u: goto label_1d61c4;
        case 0x1d61c8u: goto label_1d61c8;
        case 0x1d61ccu: goto label_1d61cc;
        case 0x1d61d0u: goto label_1d61d0;
        case 0x1d61d4u: goto label_1d61d4;
        case 0x1d61d8u: goto label_1d61d8;
        case 0x1d61dcu: goto label_1d61dc;
        case 0x1d61e0u: goto label_1d61e0;
        case 0x1d61e4u: goto label_1d61e4;
        case 0x1d61e8u: goto label_1d61e8;
        case 0x1d61ecu: goto label_1d61ec;
        case 0x1d61f0u: goto label_1d61f0;
        case 0x1d61f4u: goto label_1d61f4;
        case 0x1d61f8u: goto label_1d61f8;
        case 0x1d61fcu: goto label_1d61fc;
        case 0x1d6200u: goto label_1d6200;
        case 0x1d6204u: goto label_1d6204;
        case 0x1d6208u: goto label_1d6208;
        case 0x1d620cu: goto label_1d620c;
        case 0x1d6210u: goto label_1d6210;
        case 0x1d6214u: goto label_1d6214;
        case 0x1d6218u: goto label_1d6218;
        case 0x1d621cu: goto label_1d621c;
        case 0x1d6220u: goto label_1d6220;
        case 0x1d6224u: goto label_1d6224;
        case 0x1d6228u: goto label_1d6228;
        case 0x1d622cu: goto label_1d622c;
        case 0x1d6230u: goto label_1d6230;
        case 0x1d6234u: goto label_1d6234;
        case 0x1d6238u: goto label_1d6238;
        case 0x1d623cu: goto label_1d623c;
        case 0x1d6240u: goto label_1d6240;
        case 0x1d6244u: goto label_1d6244;
        case 0x1d6248u: goto label_1d6248;
        case 0x1d624cu: goto label_1d624c;
        case 0x1d6250u: goto label_1d6250;
        case 0x1d6254u: goto label_1d6254;
        case 0x1d6258u: goto label_1d6258;
        case 0x1d625cu: goto label_1d625c;
        case 0x1d6260u: goto label_1d6260;
        case 0x1d6264u: goto label_1d6264;
        case 0x1d6268u: goto label_1d6268;
        case 0x1d626cu: goto label_1d626c;
        case 0x1d6270u: goto label_1d6270;
        case 0x1d6274u: goto label_1d6274;
        case 0x1d6278u: goto label_1d6278;
        case 0x1d627cu: goto label_1d627c;
        case 0x1d6280u: goto label_1d6280;
        case 0x1d6284u: goto label_1d6284;
        case 0x1d6288u: goto label_1d6288;
        case 0x1d628cu: goto label_1d628c;
        case 0x1d6290u: goto label_1d6290;
        case 0x1d6294u: goto label_1d6294;
        case 0x1d6298u: goto label_1d6298;
        case 0x1d629cu: goto label_1d629c;
        case 0x1d62a0u: goto label_1d62a0;
        case 0x1d62a4u: goto label_1d62a4;
        case 0x1d62a8u: goto label_1d62a8;
        case 0x1d62acu: goto label_1d62ac;
        case 0x1d62b0u: goto label_1d62b0;
        case 0x1d62b4u: goto label_1d62b4;
        case 0x1d62b8u: goto label_1d62b8;
        case 0x1d62bcu: goto label_1d62bc;
        case 0x1d62c0u: goto label_1d62c0;
        case 0x1d62c4u: goto label_1d62c4;
        case 0x1d62c8u: goto label_1d62c8;
        case 0x1d62ccu: goto label_1d62cc;
        case 0x1d62d0u: goto label_1d62d0;
        case 0x1d62d4u: goto label_1d62d4;
        case 0x1d62d8u: goto label_1d62d8;
        case 0x1d62dcu: goto label_1d62dc;
        case 0x1d62e0u: goto label_1d62e0;
        case 0x1d62e4u: goto label_1d62e4;
        case 0x1d62e8u: goto label_1d62e8;
        case 0x1d62ecu: goto label_1d62ec;
        case 0x1d62f0u: goto label_1d62f0;
        case 0x1d62f4u: goto label_1d62f4;
        case 0x1d62f8u: goto label_1d62f8;
        case 0x1d62fcu: goto label_1d62fc;
        case 0x1d6300u: goto label_1d6300;
        case 0x1d6304u: goto label_1d6304;
        case 0x1d6308u: goto label_1d6308;
        case 0x1d630cu: goto label_1d630c;
        case 0x1d6310u: goto label_1d6310;
        case 0x1d6314u: goto label_1d6314;
        case 0x1d6318u: goto label_1d6318;
        case 0x1d631cu: goto label_1d631c;
        case 0x1d6320u: goto label_1d6320;
        case 0x1d6324u: goto label_1d6324;
        case 0x1d6328u: goto label_1d6328;
        case 0x1d632cu: goto label_1d632c;
        case 0x1d6330u: goto label_1d6330;
        case 0x1d6334u: goto label_1d6334;
        case 0x1d6338u: goto label_1d6338;
        case 0x1d633cu: goto label_1d633c;
        case 0x1d6340u: goto label_1d6340;
        case 0x1d6344u: goto label_1d6344;
        case 0x1d6348u: goto label_1d6348;
        case 0x1d634cu: goto label_1d634c;
        case 0x1d6350u: goto label_1d6350;
        case 0x1d6354u: goto label_1d6354;
        case 0x1d6358u: goto label_1d6358;
        case 0x1d635cu: goto label_1d635c;
        case 0x1d6360u: goto label_1d6360;
        case 0x1d6364u: goto label_1d6364;
        case 0x1d6368u: goto label_1d6368;
        case 0x1d636cu: goto label_1d636c;
        case 0x1d6370u: goto label_1d6370;
        case 0x1d6374u: goto label_1d6374;
        case 0x1d6378u: goto label_1d6378;
        case 0x1d637cu: goto label_1d637c;
        case 0x1d6380u: goto label_1d6380;
        case 0x1d6384u: goto label_1d6384;
        case 0x1d6388u: goto label_1d6388;
        case 0x1d638cu: goto label_1d638c;
        case 0x1d6390u: goto label_1d6390;
        case 0x1d6394u: goto label_1d6394;
        case 0x1d6398u: goto label_1d6398;
        case 0x1d639cu: goto label_1d639c;
        case 0x1d63a0u: goto label_1d63a0;
        case 0x1d63a4u: goto label_1d63a4;
        case 0x1d63a8u: goto label_1d63a8;
        case 0x1d63acu: goto label_1d63ac;
        case 0x1d63b0u: goto label_1d63b0;
        case 0x1d63b4u: goto label_1d63b4;
        case 0x1d63b8u: goto label_1d63b8;
        case 0x1d63bcu: goto label_1d63bc;
        case 0x1d63c0u: goto label_1d63c0;
        case 0x1d63c4u: goto label_1d63c4;
        case 0x1d63c8u: goto label_1d63c8;
        case 0x1d63ccu: goto label_1d63cc;
        case 0x1d63d0u: goto label_1d63d0;
        case 0x1d63d4u: goto label_1d63d4;
        case 0x1d63d8u: goto label_1d63d8;
        case 0x1d63dcu: goto label_1d63dc;
        case 0x1d63e0u: goto label_1d63e0;
        case 0x1d63e4u: goto label_1d63e4;
        case 0x1d63e8u: goto label_1d63e8;
        case 0x1d63ecu: goto label_1d63ec;
        case 0x1d63f0u: goto label_1d63f0;
        case 0x1d63f4u: goto label_1d63f4;
        case 0x1d63f8u: goto label_1d63f8;
        case 0x1d63fcu: goto label_1d63fc;
        case 0x1d6400u: goto label_1d6400;
        case 0x1d6404u: goto label_1d6404;
        case 0x1d6408u: goto label_1d6408;
        case 0x1d640cu: goto label_1d640c;
        case 0x1d6410u: goto label_1d6410;
        case 0x1d6414u: goto label_1d6414;
        case 0x1d6418u: goto label_1d6418;
        case 0x1d641cu: goto label_1d641c;
        case 0x1d6420u: goto label_1d6420;
        case 0x1d6424u: goto label_1d6424;
        case 0x1d6428u: goto label_1d6428;
        case 0x1d642cu: goto label_1d642c;
        case 0x1d6430u: goto label_1d6430;
        case 0x1d6434u: goto label_1d6434;
        case 0x1d6438u: goto label_1d6438;
        case 0x1d643cu: goto label_1d643c;
        case 0x1d6440u: goto label_1d6440;
        case 0x1d6444u: goto label_1d6444;
        case 0x1d6448u: goto label_1d6448;
        case 0x1d644cu: goto label_1d644c;
        case 0x1d6450u: goto label_1d6450;
        case 0x1d6454u: goto label_1d6454;
        case 0x1d6458u: goto label_1d6458;
        case 0x1d645cu: goto label_1d645c;
        case 0x1d6460u: goto label_1d6460;
        case 0x1d6464u: goto label_1d6464;
        case 0x1d6468u: goto label_1d6468;
        case 0x1d646cu: goto label_1d646c;
        case 0x1d6470u: goto label_1d6470;
        case 0x1d6474u: goto label_1d6474;
        case 0x1d6478u: goto label_1d6478;
        case 0x1d647cu: goto label_1d647c;
        case 0x1d6480u: goto label_1d6480;
        case 0x1d6484u: goto label_1d6484;
        case 0x1d6488u: goto label_1d6488;
        case 0x1d648cu: goto label_1d648c;
        case 0x1d6490u: goto label_1d6490;
        case 0x1d6494u: goto label_1d6494;
        case 0x1d6498u: goto label_1d6498;
        case 0x1d649cu: goto label_1d649c;
        case 0x1d64a0u: goto label_1d64a0;
        case 0x1d64a4u: goto label_1d64a4;
        case 0x1d64a8u: goto label_1d64a8;
        case 0x1d64acu: goto label_1d64ac;
        case 0x1d64b0u: goto label_1d64b0;
        case 0x1d64b4u: goto label_1d64b4;
        case 0x1d64b8u: goto label_1d64b8;
        case 0x1d64bcu: goto label_1d64bc;
        case 0x1d64c0u: goto label_1d64c0;
        case 0x1d64c4u: goto label_1d64c4;
        case 0x1d64c8u: goto label_1d64c8;
        case 0x1d64ccu: goto label_1d64cc;
        case 0x1d64d0u: goto label_1d64d0;
        case 0x1d64d4u: goto label_1d64d4;
        case 0x1d64d8u: goto label_1d64d8;
        case 0x1d64dcu: goto label_1d64dc;
        case 0x1d64e0u: goto label_1d64e0;
        case 0x1d64e4u: goto label_1d64e4;
        case 0x1d64e8u: goto label_1d64e8;
        case 0x1d64ecu: goto label_1d64ec;
        case 0x1d64f0u: goto label_1d64f0;
        case 0x1d64f4u: goto label_1d64f4;
        case 0x1d64f8u: goto label_1d64f8;
        case 0x1d64fcu: goto label_1d64fc;
        case 0x1d6500u: goto label_1d6500;
        case 0x1d6504u: goto label_1d6504;
        case 0x1d6508u: goto label_1d6508;
        case 0x1d650cu: goto label_1d650c;
        case 0x1d6510u: goto label_1d6510;
        case 0x1d6514u: goto label_1d6514;
        case 0x1d6518u: goto label_1d6518;
        case 0x1d651cu: goto label_1d651c;
        case 0x1d6520u: goto label_1d6520;
        case 0x1d6524u: goto label_1d6524;
        case 0x1d6528u: goto label_1d6528;
        case 0x1d652cu: goto label_1d652c;
        case 0x1d6530u: goto label_1d6530;
        case 0x1d6534u: goto label_1d6534;
        case 0x1d6538u: goto label_1d6538;
        case 0x1d653cu: goto label_1d653c;
        case 0x1d6540u: goto label_1d6540;
        case 0x1d6544u: goto label_1d6544;
        case 0x1d6548u: goto label_1d6548;
        case 0x1d654cu: goto label_1d654c;
        case 0x1d6550u: goto label_1d6550;
        case 0x1d6554u: goto label_1d6554;
        case 0x1d6558u: goto label_1d6558;
        case 0x1d655cu: goto label_1d655c;
        case 0x1d6560u: goto label_1d6560;
        case 0x1d6564u: goto label_1d6564;
        case 0x1d6568u: goto label_1d6568;
        case 0x1d656cu: goto label_1d656c;
        case 0x1d6570u: goto label_1d6570;
        case 0x1d6574u: goto label_1d6574;
        case 0x1d6578u: goto label_1d6578;
        case 0x1d657cu: goto label_1d657c;
        case 0x1d6580u: goto label_1d6580;
        case 0x1d6584u: goto label_1d6584;
        default: break;
    }

    ctx->pc = 0x1d6130u;

label_1d6130:
    // 0x1d6130: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x1d6130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
label_1d6134:
    // 0x1d6134: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d6134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d6138:
    // 0x1d6138: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1d6138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_1d613c:
    // 0x1d613c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d613cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_1d6140:
    // 0x1d6140: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1d6140u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1d6144:
    // 0x1d6144: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1d6144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_1d6148:
    // 0x1d6148: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1d6148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_1d614c:
    // 0x1d614c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1d614cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_1d6150:
    // 0x1d6150: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1d6150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_1d6154:
    // 0x1d6154: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d6154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1d6158:
    // 0x1d6158: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x1d6158u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
label_1d615c:
    // 0x1d615c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x1d615cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
label_1d6160:
    // 0x1d6160: 0x8c42cd5c  lw          $v0, -0x32A4($v0)
    ctx->pc = 0x1d6160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954332)));
label_1d6164:
    // 0x1d6164: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1d6164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_1d6168:
    // 0x1d6168: 0x8c54004c  lw          $s4, 0x4C($v0)
    ctx->pc = 0x1d6168u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_1d616c:
    // 0x1d616c: 0x128000fa  beqz        $s4, . + 4 + (0xFA << 2)
label_1d6170:
    if (ctx->pc == 0x1D6170u) {
        ctx->pc = 0x1D6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D616Cu;
        // 0x1d6170: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6174u;
        goto label_1d6174;
    }
    ctx->pc = 0x1D616Cu;
    {
        const bool branch_taken_0x1d616c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D616Cu;
        // 0x1d6170: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d616c) {
            ctx->pc = 0x1D6558u;
            goto label_1d6558;
        }
    }
    ctx->pc = 0x1D6174u;
label_1d6174:
    // 0x1d6174: 0x3c16002a  lui         $s6, 0x2A
    ctx->pc = 0x1d6174u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)42 << 16));
label_1d6178:
    // 0x1d6178: 0x8ec3e560  lw          $v1, -0x1AA0($s6)
    ctx->pc = 0x1d6178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294960480)));
label_1d617c:
    // 0x1d617c: 0x3862000b  xori        $v0, $v1, 0xB
    ctx->pc = 0x1d617cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)11);
label_1d6180:
    // 0x1d6180: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1d6184:
    if (ctx->pc == 0x1D6184u) {
        ctx->pc = 0x1D6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6180u;
        // 0x1d6184: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6188u;
        goto label_1d6188;
    }
    ctx->pc = 0x1D6180u;
    {
        const bool branch_taken_0x1d6180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6180u;
        // 0x1d6184: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6180) {
            ctx->pc = 0x1D61A4u;
            goto label_1d61a4;
        }
    }
    ctx->pc = 0x1D6188u;
label_1d6188:
    // 0x1d6188: 0x8c42e578  lw          $v0, -0x1A88($v0)
    ctx->pc = 0x1d6188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294960504)));
label_1d618c:
    // 0x1d618c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1d6190:
    if (ctx->pc == 0x1D6190u) {
        ctx->pc = 0x1D6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D618Cu;
        // 0x1d6190: 0x3862000e  xori        $v0, $v1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6194u;
        goto label_1d6194;
    }
    ctx->pc = 0x1D618Cu;
    {
        const bool branch_taken_0x1d618c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D618Cu;
        // 0x1d6190: 0x3862000e  xori        $v0, $v1, 0xE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)14);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d618c) {
            ctx->pc = 0x1D61C8u;
            goto label_1d61c8;
        }
    }
    ctx->pc = 0x1D6194u;
label_1d6194:
    // 0x1d6194: 0x144000f1  bnez        $v0, . + 4 + (0xF1 << 2)
label_1d6198:
    if (ctx->pc == 0x1D6198u) {
        ctx->pc = 0x1D6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6194u;
        // 0x1d6198: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D619Cu;
        goto label_1d619c;
    }
    ctx->pc = 0x1D6194u;
    {
        const bool branch_taken_0x1d6194 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D6198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6194u;
        // 0x1d6198: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6194) {
            ctx->pc = 0x1D655Cu;
            goto label_1d655c;
        }
    }
    ctx->pc = 0x1D619Cu;
label_1d619c:
    // 0x1d619c: 0x1000000a  b           . + 4 + (0xA << 2)
label_1d61a0:
    if (ctx->pc == 0x1D61A0u) {
        ctx->pc = 0x1D61A4u;
        goto label_1d61a4;
    }
    ctx->pc = 0x1D619Cu;
    {
        const bool branch_taken_0x1d619c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d619c) {
            ctx->pc = 0x1D61C8u;
            goto label_1d61c8;
        }
    }
    ctx->pc = 0x1D61A4u;
label_1d61a4:
    // 0x1d61a4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1d61a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1d61a8:
    // 0x1d61a8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_1d61ac:
    if (ctx->pc == 0x1D61ACu) {
        ctx->pc = 0x1D61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D61A8u;
        // 0x1d61ac: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D61B0u;
        goto label_1d61b0;
    }
    ctx->pc = 0x1D61A8u;
    {
        const bool branch_taken_0x1d61a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D61ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D61A8u;
        // 0x1d61ac: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d61a8) {
            ctx->pc = 0x1D61C8u;
            goto label_1d61c8;
        }
    }
    ctx->pc = 0x1D61B0u;
label_1d61b0:
    // 0x1d61b0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1d61b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1d61b4:
    // 0x1d61b4: 0x24422cc0  addiu       $v0, $v0, 0x2CC0
    ctx->pc = 0x1d61b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11456));
label_1d61b8:
    // 0x1d61b8: 0xc461c64c  lwc1        $f1, -0x39B4($v1)
    ctx->pc = 0x1d61b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294952524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d61bc:
    // 0x1d61bc: 0xc440004c  lwc1        $f0, 0x4C($v0)
    ctx->pc = 0x1d61bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d61c0:
    // 0x1d61c0: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x1d61c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_1d61c4:
    // 0x1d61c4: 0xe440004c  swc1        $f0, 0x4C($v0)
    ctx->pc = 0x1d61c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
label_1d61c8:
    // 0x1d61c8: 0xc07559a  jal         func_1D5668
label_1d61cc:
    if (ctx->pc == 0x1D61CCu) {
        ctx->pc = 0x1D61CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D61C8u;
        // 0x1d61cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D61D0u;
        goto label_1d61d0;
    }
    ctx->pc = 0x1D61C8u;
    SET_GPR_U32(ctx, 31, 0x1D61D0u);
    ctx->pc = 0x1D61CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61C8u;
    // 0x1d61cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5668u, 0x1D61C8u, 0x1D61D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D61D0u;
label_1d61d0:
    // 0x1d61d0: 0x8e720000  lw          $s2, 0x0($s3)
    ctx->pc = 0x1d61d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1d61d4:
    // 0x1d61d4: 0xc075f8e  jal         func_1D7E38
label_1d61d8:
    if (ctx->pc == 0x1D61D8u) {
        ctx->pc = 0x1D61D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D61D4u;
        // 0x1d61d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D61DCu;
        goto label_1d61dc;
    }
    ctx->pc = 0x1D61D4u;
    SET_GPR_U32(ctx, 31, 0x1D61DCu);
    ctx->pc = 0x1D61D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61D4u;
    // 0x1d61d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7E38u, 0x1D61D4u, 0x1D61DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D61DCu;
label_1d61dc:
    // 0x1d61dc: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1d61dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1d61e0:
    // 0x1d61e0: 0x8e710008  lw          $s1, 0x8($s3)
    ctx->pc = 0x1d61e0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1d61e4:
    // 0x1d61e4: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x1d61e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_1d61e8:
    // 0x1d61e8: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x1d61e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1d61ec:
    // 0x1d61ec: 0x40f809  jalr        $v0
label_1d61f0:
    if (ctx->pc == 0x1D61F0u) {
        ctx->pc = 0x1D61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D61ECu;
        // 0x1d61f0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D61F4u;
        goto label_1d61f4;
    }
    ctx->pc = 0x1D61ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D61F4u);
        ctx->pc = 0x1D61F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D61ECu;
        // 0x1d61f0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D61ECu, 0x1D61F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D61F4u;
label_1d61f4:
    // 0x1d61f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1d61f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1d61f8:
    // 0x1d61f8: 0xc0909c4  jal         func_242710
label_1d61fc:
    if (ctx->pc == 0x1D61FCu) {
        ctx->pc = 0x1D61FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D61F8u;
        // 0x1d61fc: 0x700284a9  por         $s0, $zero, $v0 (Delay Slot)
        SET_GPR_VEC(ctx, 16, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6200u;
        goto label_1d6200;
    }
    ctx->pc = 0x1D61F8u;
    SET_GPR_U32(ctx, 31, 0x1D6200u);
    ctx->pc = 0x1D61FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D61F8u;
    // 0x1d61fc: 0x700284a9  por         $s0, $zero, $v0 (Delay Slot)
    SET_GPR_VEC(ctx, 16, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x1D61F8u, 0x1D6200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6200u;
label_1d6200:
    // 0x1d6200: 0x78420030  lq          $v0, 0x30($v0)
    ctx->pc = 0x1d6200u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 48)));
label_1d6204:
    // 0x1d6204: 0x7e3000a0  sq          $s0, 0xA0($s1)
    ctx->pc = 0x1d6204u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 160), GPR_VEC(ctx, 16));
label_1d6208:
    // 0x1d6208: 0x7e2200b0  sq          $v0, 0xB0($s1)
    ctx->pc = 0x1d6208u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 176), GPR_VEC(ctx, 2));
label_1d620c:
    // 0x1d620c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1d620cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1d6210:
    // 0x1d6210: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x1d6210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_1d6214:
    // 0x1d6214: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x1d6214u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_1d6218:
    // 0x1d6218: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x1d6218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_1d621c:
    // 0x1d621c: 0x40f809  jalr        $v0
label_1d6220:
    if (ctx->pc == 0x1D6220u) {
        ctx->pc = 0x1D6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D621Cu;
        // 0x1d6220: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6224u;
        goto label_1d6224;
    }
    ctx->pc = 0x1D621Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D6224u);
        ctx->pc = 0x1D6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D621Cu;
        // 0x1d6220: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D621Cu, 0x1D6224u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D6224u;
label_1d6224:
    // 0x1d6224: 0xda410070  lqc2        $vf1, 0x70($s2)
    ctx->pc = 0x1d6224u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 112)));
label_1d6228:
    // 0x1d6228: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x1d6228u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1d622c:
    // 0x1d622c: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1d622cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
label_1d6230:
    // 0x1d6230: 0x4be110ec  vsub.xyzw   $vf3, $vf2, $vf1
    ctx->pc = 0x1d6230u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1d6234:
    // 0x1d6234: 0x4a2318ec  vsub.w      $vf3, $vf3, $vf3
    ctx->pc = 0x1d6234u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1d6238:
    // 0x1d6238: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1d6238u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d623c:
    // 0x1d623c: 0xfba30010  sqc2        $vf3, 0x10($sp)
    ctx->pc = 0x1d623cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[3]));
label_1d6240:
    // 0x1d6240: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x1d6240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_1d6244:
    // 0x1d6244: 0x786200c0  lq          $v0, 0xC0($v1)
    ctx->pc = 0x1d6244u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 192)));
label_1d6248:
    // 0x1d6248: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1d6248u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1d624c:
    // 0x1d624c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x1d624cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_1d6250:
    // 0x1d6250: 0x4b020043  vaddw.x     $vf1, $vf0, $vf2w
    ctx->pc = 0x1d6250u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d6254:
    // 0x1d6254: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1d6254u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_1d6258:
    // 0x1d6258: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1d6258u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d625c:
    // 0x1d625c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d625cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d6260:
    // 0x1d6260: 0x45000003  bc1f        . + 4 + (0x3 << 2)
label_1d6264:
    if (ctx->pc == 0x1D6264u) {
        ctx->pc = 0x1D6268u;
        goto label_1d6268;
    }
    ctx->pc = 0x1D6260u;
    {
        const bool branch_taken_0x1d6260 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6260) {
            ctx->pc = 0x1D6270u;
            goto label_1d6270;
        }
    }
    ctx->pc = 0x1D6268u;
label_1d6268:
    // 0x1d6268: 0x786300d0  lq          $v1, 0xD0($v1)
    ctx->pc = 0x1d6268u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 3), 208)));
label_1d626c:
    // 0x1d626c: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x1d626cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
label_1d6270:
    // 0x1d6270: 0xc075c94  jal         func_1D7250
label_1d6274:
    if (ctx->pc == 0x1D6274u) {
        ctx->pc = 0x1D6274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6270u;
        // 0x1d6274: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6278u;
        goto label_1d6278;
    }
    ctx->pc = 0x1D6270u;
    SET_GPR_U32(ctx, 31, 0x1D6278u);
    ctx->pc = 0x1D6274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6270u;
    // 0x1d6274: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7250u, 0x1D6270u, 0x1D6278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6278u;
label_1d6278:
    // 0x1d6278: 0xc075e0c  jal         func_1D7830
label_1d627c:
    if (ctx->pc == 0x1D627Cu) {
        ctx->pc = 0x1D627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6278u;
        // 0x1d627c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6280u;
        goto label_1d6280;
    }
    ctx->pc = 0x1D6278u;
    SET_GPR_U32(ctx, 31, 0x1D6280u);
    ctx->pc = 0x1D627Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6278u;
    // 0x1d627c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7830u, 0x1D6278u, 0x1D6280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6280u;
label_1d6280:
    // 0x1d6280: 0xc075e2c  jal         func_1D78B0
label_1d6284:
    if (ctx->pc == 0x1D6284u) {
        ctx->pc = 0x1D6284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6280u;
        // 0x1d6284: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6288u;
        goto label_1d6288;
    }
    ctx->pc = 0x1D6280u;
    SET_GPR_U32(ctx, 31, 0x1D6288u);
    ctx->pc = 0x1D6284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6280u;
    // 0x1d6284: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D78B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D78B0u, 0x1D6280u, 0x1D6288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6288u;
label_1d6288:
    // 0x1d6288: 0xc075d04  jal         func_1D7410
label_1d628c:
    if (ctx->pc == 0x1D628Cu) {
        ctx->pc = 0x1D628Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6288u;
        // 0x1d628c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6290u;
        goto label_1d6290;
    }
    ctx->pc = 0x1D6288u;
    SET_GPR_U32(ctx, 31, 0x1D6290u);
    ctx->pc = 0x1D628Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6288u;
    // 0x1d628c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7410u, 0x1D6288u, 0x1D6290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6290u;
label_1d6290:
    // 0x1d6290: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1d6290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1d6294:
    // 0x1d6294: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x1d6294u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_1d6298:
    // 0x1d6298: 0x8c420054  lw          $v0, 0x54($v0)
    ctx->pc = 0x1d6298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_1d629c:
    // 0x1d629c: 0x40f809  jalr        $v0
label_1d62a0:
    if (ctx->pc == 0x1D62A0u) {
        ctx->pc = 0x1D62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D629Cu;
        // 0x1d62a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D62A4u;
        goto label_1d62a4;
    }
    ctx->pc = 0x1D629Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D62A4u);
        ctx->pc = 0x1D62A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D629Cu;
        // 0x1d62a0: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D629Cu, 0x1D62A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D62A4u;
label_1d62a4:
    // 0x1d62a4: 0xc06f9e8  jal         func_1BE7A0
label_1d62a8:
    if (ctx->pc == 0x1D62A8u) {
        ctx->pc = 0x1D62A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62A4u;
        // 0x1d62a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D62ACu;
        goto label_1d62ac;
    }
    ctx->pc = 0x1D62A4u;
    SET_GPR_U32(ctx, 31, 0x1D62ACu);
    ctx->pc = 0x1D62A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D62A4u;
    // 0x1d62a8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1D62A4u, 0x1D62ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D62ACu;
label_1d62ac:
    // 0x1d62ac: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
label_1d62b0:
    if (ctx->pc == 0x1D62B0u) {
        ctx->pc = 0x1D62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62ACu;
        // 0x1d62b0: 0x8e420174  lw          $v0, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D62B4u;
        goto label_1d62b4;
    }
    ctx->pc = 0x1D62ACu;
    {
        const bool branch_taken_0x1d62ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d62ac) {
            ctx->pc = 0x1D62B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D62ACu;
            // 0x1d62b0: 0x8e420174  lw          $v0, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D62D4u;
            goto label_1d62d4;
        }
    }
    ctx->pc = 0x1D62B4u;
label_1d62b4:
    // 0x1d62b4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1d62b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1d62b8:
    // 0x1d62b8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_1d62bc:
    if (ctx->pc == 0x1D62BCu) {
        ctx->pc = 0x1D62BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62B8u;
        // 0x1d62bc: 0x8e420174  lw          $v0, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D62C0u;
        goto label_1d62c0;
    }
    ctx->pc = 0x1D62B8u;
    {
        const bool branch_taken_0x1d62b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d62b8) {
            ctx->pc = 0x1D62BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D62B8u;
            // 0x1d62bc: 0x8e420174  lw          $v0, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D62D4u;
            goto label_1d62d4;
        }
    }
    ctx->pc = 0x1D62C0u;
label_1d62c0:
    // 0x1d62c0: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x1d62c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d62c4:
    // 0x1d62c4: 0x7e020010  sq          $v0, 0x10($s0)
    ctx->pc = 0x1d62c4u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 2));
label_1d62c8:
    // 0x1d62c8: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x1d62c8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d62cc:
    // 0x1d62cc: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1d62ccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
label_1d62d0:
    // 0x1d62d0: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x1d62d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1d62d4:
    // 0x1d62d4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1d62d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
label_1d62d8:
    // 0x1d62d8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d62d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1d62dc:
    // 0x1d62dc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_1d62e0:
    if (ctx->pc == 0x1D62E0u) {
        ctx->pc = 0x1D62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62DCu;
        // 0x1d62e0: 0x8ec2e560  lw          $v0, -0x1AA0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294960480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D62E4u;
        goto label_1d62e4;
    }
    ctx->pc = 0x1D62DCu;
    {
        const bool branch_taken_0x1d62dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D62E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62DCu;
        // 0x1d62e0: 0x8ec2e560  lw          $v0, -0x1AA0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294960480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62dc) {
            ctx->pc = 0x1D6314u;
            goto label_1d6314;
        }
    }
    ctx->pc = 0x1D62E4u;
label_1d62e4:
    // 0x1d62e4: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1d62e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1d62e8:
    // 0x1d62e8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_1d62ec:
    if (ctx->pc == 0x1D62ECu) {
        ctx->pc = 0x1D62ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62E8u;
        // 0x1d62ec: 0x8ec2e560  lw          $v0, -0x1AA0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294960480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D62F0u;
        goto label_1d62f0;
    }
    ctx->pc = 0x1D62E8u;
    {
        const bool branch_taken_0x1d62e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D62ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D62E8u;
        // 0x1d62ec: 0x8ec2e560  lw          $v0, -0x1AA0($s6) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294960480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d62e8) {
            ctx->pc = 0x1D6314u;
            goto label_1d6314;
        }
    }
    ctx->pc = 0x1D62F0u;
label_1d62f0:
    // 0x1d62f0: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1d62f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1d62f4:
    // 0x1d62f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d62f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d62f8:
    // 0x1d62f8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1d62f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_1d62fc:
    // 0x1d62fc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x1d62fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_1d6300:
    // 0x1d6300: 0x55280a  movz        $a1, $v0, $s5
    ctx->pc = 0x1d6300u;
    if (GPR_U64(ctx, 21) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_1d6304:
    // 0x1d6304: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x1d6304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_1d6308:
    // 0x1d6308: 0x40f809  jalr        $v0
label_1d630c:
    if (ctx->pc == 0x1D630Cu) {
        ctx->pc = 0x1D630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6308u;
        // 0x1d630c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6310u;
        goto label_1d6310;
    }
    ctx->pc = 0x1D6308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D6310u);
        ctx->pc = 0x1D630Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6308u;
        // 0x1d630c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6308u, 0x1D6310u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D6310u;
label_1d6310:
    // 0x1d6310: 0x8ec2e560  lw          $v0, -0x1AA0($s6)
    ctx->pc = 0x1d6310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4294960480)));
label_1d6314:
    // 0x1d6314: 0x3842000b  xori        $v0, $v0, 0xB
    ctx->pc = 0x1d6314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)11);
label_1d6318:
    // 0x1d6318: 0x54400061  bnel        $v0, $zero, . + 4 + (0x61 << 2)
label_1d631c:
    if (ctx->pc == 0x1D631Cu) {
        ctx->pc = 0x1D631Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6318u;
        // 0x1d631c: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6320u;
        goto label_1d6320;
    }
    ctx->pc = 0x1D6318u;
    {
        const bool branch_taken_0x1d6318 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6318) {
            ctx->pc = 0x1D631Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6318u;
            // 0x1d631c: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D64A0u;
            goto label_1d64a0;
        }
    }
    ctx->pc = 0x1D6320u;
label_1d6320:
    // 0x1d6320: 0xc06f9e8  jal         func_1BE7A0
label_1d6324:
    if (ctx->pc == 0x1D6324u) {
        ctx->pc = 0x1D6328u;
        goto label_1d6328;
    }
    ctx->pc = 0x1D6320u;
    SET_GPR_U32(ctx, 31, 0x1D6328u);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1D6320u, 0x1D6328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6328u;
label_1d6328:
    // 0x1d6328: 0x5440005d  bnel        $v0, $zero, . + 4 + (0x5D << 2)
label_1d632c:
    if (ctx->pc == 0x1D632Cu) {
        ctx->pc = 0x1D632Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6328u;
        // 0x1d632c: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6330u;
        goto label_1d6330;
    }
    ctx->pc = 0x1D6328u;
    {
        const bool branch_taken_0x1d6328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6328) {
            ctx->pc = 0x1D632Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6328u;
            // 0x1d632c: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D64A0u;
            goto label_1d64a0;
        }
    }
    ctx->pc = 0x1D6330u;
label_1d6330:
    // 0x1d6330: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x1d6330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
label_1d6334:
    // 0x1d6334: 0x5440005a  bnel        $v0, $zero, . + 4 + (0x5A << 2)
label_1d6338:
    if (ctx->pc == 0x1D6338u) {
        ctx->pc = 0x1D6338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6334u;
        // 0x1d6338: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D633Cu;
        goto label_1d633c;
    }
    ctx->pc = 0x1D6334u;
    {
        const bool branch_taken_0x1d6334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d6334) {
            ctx->pc = 0x1D6338u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6334u;
            // 0x1d6338: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D64A0u;
            goto label_1d64a0;
        }
    }
    ctx->pc = 0x1D633Cu;
label_1d633c:
    // 0x1d633c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1d633cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1d6340:
    // 0x1d6340: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1d6340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1d6344:
    // 0x1d6344: 0x24502cc0  addiu       $s0, $v0, 0x2CC0
    ctx->pc = 0x1d6344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 11456));
label_1d6348:
    // 0x1d6348: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x1d6348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_1d634c:
    // 0x1d634c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d634cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d6350:
    // 0x1d6350: 0x8c6300cc  lw          $v1, 0xCC($v1)
    ctx->pc = 0x1d6350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_1d6354:
    // 0x1d6354: 0xc454c658  lwc1        $f20, -0x39A8($v0)
    ctx->pc = 0x1d6354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1d6358:
    // 0x1d6358: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x1d6358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_1d635c:
    // 0x1d635c: 0x60f809  jalr        $v1
label_1d6360:
    if (ctx->pc == 0x1D6360u) {
        ctx->pc = 0x1D6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D635Cu;
        // 0x1d6360: 0xc6150064  lwc1        $f21, 0x64($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6364u;
        goto label_1d6364;
    }
    ctx->pc = 0x1D635Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1D6364u);
        ctx->pc = 0x1D6360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D635Cu;
        // 0x1d6360: 0xc6150064  lwc1        $f21, 0x64($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D635Cu, 0x1D6364u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D6364u;
label_1d6364:
    // 0x1d6364: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1d6364u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_1d6368:
    // 0x1d6368: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1d6368u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1d636c:
    // 0x1d636c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1d636cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
label_1d6370:
    // 0x1d6370: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1d6370u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1d6374:
    // 0x1d6374: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d6374u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d6378:
    // 0x1d6378: 0xc641016c  lwc1        $f1, 0x16C($s2)
    ctx->pc = 0x1d6378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d637c:
    // 0x1d637c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x1d637cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1d6380:
    // 0x1d6380: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1d6380u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_1d6384:
    // 0x1d6384: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1d6384u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1d6388:
    // 0x1d6388: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x1d6388u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_1d638c:
    // 0x1d638c: 0x4614ad42  mul.s       $f21, $f21, $f20
    ctx->pc = 0x1d638cu;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
label_1d6390:
    // 0x1d6390: 0x4603a832  c.eq.s      $f21, $f3
    ctx->pc = 0x1d6390u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d6394:
    // 0x1d6394: 0x0  nop
    ctx->pc = 0x1d6394u;
    // NOP
label_1d6398:
    // 0x1d6398: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
label_1d639c:
    if (ctx->pc == 0x1D639Cu) {
        ctx->pc = 0x1D639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6398u;
        // 0x1d639c: 0xc6410178  lwc1        $f1, 0x178($s2) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D63A0u;
        goto label_1d63a0;
    }
    ctx->pc = 0x1D6398u;
    {
        const bool branch_taken_0x1d6398 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d6398) {
            ctx->pc = 0x1D639Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6398u;
            // 0x1d639c: 0xc6410178  lwc1        $f1, 0x178($s2) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D63D0u;
            goto label_1d63d0;
        }
    }
    ctx->pc = 0x1D63A0u;
label_1d63a0:
    // 0x1d63a0: 0x92030077  lbu         $v1, 0x77($s0)
    ctx->pc = 0x1d63a0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 119)));
label_1d63a4:
    // 0x1d63a4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1d63a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
label_1d63a8:
    // 0x1d63a8: 0xc600005c  lwc1        $f0, 0x5C($s0)
    ctx->pc = 0x1d63a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d63ac:
    // 0x1d63ac: 0x244228e0  addiu       $v0, $v0, 0x28E0
    ctx->pc = 0x1d63acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10464));
label_1d63b0:
    // 0x1d63b0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d63b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1d63b4:
    // 0x1d63b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1d63b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1d63b8:
    // 0x1d63b8: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x1d63b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
label_1d63bc:
    // 0x1d63bc: 0xc4410014  lwc1        $f1, 0x14($v0)
    ctx->pc = 0x1d63bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d63c0:
    // 0x1d63c0: 0x46030028  max.s       $f0, $f0, $f3
    ctx->pc = 0x1d63c0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[3]);
label_1d63c4:
    // 0x1d63c4: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x1d63c4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
label_1d63c8:
    // 0x1d63c8: 0xe600005c  swc1        $f0, 0x5C($s0)
    ctx->pc = 0x1d63c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 92), bits); }
label_1d63cc:
    // 0x1d63cc: 0xc6410178  lwc1        $f1, 0x178($s2)
    ctx->pc = 0x1d63ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 376)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d63d0:
    // 0x1d63d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1d63d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_1d63d4:
    // 0x1d63d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1d63d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1d63d8:
    // 0x1d63d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1d63d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d63dc:
    // 0x1d63dc: 0x0  nop
    ctx->pc = 0x1d63dcu;
    // NOP
label_1d63e0:
    // 0x1d63e0: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
label_1d63e4:
    if (ctx->pc == 0x1D63E4u) {
        ctx->pc = 0x1D63E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D63E0u;
        // 0x1d63e4: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D63E8u;
        goto label_1d63e8;
    }
    ctx->pc = 0x1D63E0u;
    {
        const bool branch_taken_0x1d63e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D63E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D63E0u;
        // 0x1d63e4: 0x3c020030  lui         $v0, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d63e0) {
            ctx->pc = 0x1D649Cu;
            goto label_1d649c;
        }
    }
    ctx->pc = 0x1D63E8u;
label_1d63e8:
    // 0x1d63e8: 0xc661004c  lwc1        $f1, 0x4C($s3)
    ctx->pc = 0x1d63e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1d63ec:
    // 0x1d63ec: 0xc4402914  lwc1        $f0, 0x2914($v0)
    ctx->pc = 0x1d63ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 10516)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d63f0:
    // 0x1d63f0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1d63f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d63f4:
    // 0x1d63f4: 0x0  nop
    ctx->pc = 0x1d63f4u;
    // NOP
label_1d63f8:
    // 0x1d63f8: 0x45030007  bc1tl       . + 4 + (0x7 << 2)
label_1d63fc:
    if (ctx->pc == 0x1D63FCu) {
        ctx->pc = 0x1D63FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D63F8u;
        // 0x1d63fc: 0x8e020048  lw          $v0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6400u;
        goto label_1d6400;
    }
    ctx->pc = 0x1D63F8u;
    {
        const bool branch_taken_0x1d63f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1d63f8) {
            ctx->pc = 0x1D63FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D63F8u;
            // 0x1d63fc: 0x8e020048  lw          $v0, 0x48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D6418u;
            goto label_1d6418;
        }
    }
    ctx->pc = 0x1D6400u;
label_1d6400:
    // 0x1d6400: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x1d6400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1d6404:
    // 0x1d6404: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x1d6404u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
label_1d6408:
    // 0x1d6408: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d6408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1d640c:
    // 0x1d640c: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1d6410:
    if (ctx->pc == 0x1D6410u) {
        ctx->pc = 0x1D6414u;
        goto label_1d6414;
    }
    ctx->pc = 0x1D640Cu;
    {
        const bool branch_taken_0x1d640c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d640c) {
            ctx->pc = 0x1D6480u;
            goto label_1d6480;
        }
    }
    ctx->pc = 0x1D6414u;
label_1d6414:
    // 0x1d6414: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x1d6414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_1d6418:
    // 0x1d6418: 0xe663004c  swc1        $f3, 0x4C($s3)
    ctx->pc = 0x1d6418u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
label_1d641c:
    // 0x1d641c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d641cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_1d6420:
    // 0x1d6420: 0xc0872ee  jal         func_21CBB8
label_1d6424:
    if (ctx->pc == 0x1D6424u) {
        ctx->pc = 0x1D6424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6420u;
        // 0x1d6424: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6428u;
        goto label_1d6428;
    }
    ctx->pc = 0x1D6420u;
    SET_GPR_U32(ctx, 31, 0x1D6428u);
    ctx->pc = 0x1D6424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6420u;
    // 0x1d6424: 0xae020048  sw          $v0, 0x48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CBB8u, 0x1D6420u, 0x1D6428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6428u;
label_1d6428:
    // 0x1d6428: 0x8e420174  lw          $v0, 0x174($s2)
    ctx->pc = 0x1d6428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1d642c:
    // 0x1d642c: 0x3c030800  lui         $v1, 0x800
    ctx->pc = 0x1d642cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2048 << 16));
label_1d6430:
    // 0x1d6430: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x1d6430u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_1d6434:
    // 0x1d6434: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
label_1d6438:
    if (ctx->pc == 0x1D6438u) {
        ctx->pc = 0x1D6438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6434u;
        // 0x1d6438: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D643Cu;
        goto label_1d643c;
    }
    ctx->pc = 0x1D6434u;
    {
        const bool branch_taken_0x1d6434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d6434) {
            ctx->pc = 0x1D6438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D6434u;
            // 0x1d6438: 0x8e440174  lw          $a0, 0x174($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D64A0u;
            goto label_1d64a0;
        }
    }
    ctx->pc = 0x1D643Cu;
label_1d643c:
    // 0x1d643c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1d643cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1d6440:
    // 0x1d6440: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1d6440u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1d6444:
    // 0x1d6444: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1d6444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1d6448:
    // 0x1d6448: 0x40f809  jalr        $v0
label_1d644c:
    if (ctx->pc == 0x1D644Cu) {
        ctx->pc = 0x1D644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6448u;
        // 0x1d644c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6450u;
        goto label_1d6450;
    }
    ctx->pc = 0x1D6448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D6450u);
        ctx->pc = 0x1D644Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6448u;
        // 0x1d644c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6448u, 0x1D6450u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D6450u;
label_1d6450:
    // 0x1d6450: 0xc080944  jal         func_202510
label_1d6454:
    if (ctx->pc == 0x1D6454u) {
        ctx->pc = 0x1D6454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6450u;
        // 0x1d6454: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6458u;
        goto label_1d6458;
    }
    ctx->pc = 0x1D6450u;
    SET_GPR_U32(ctx, 31, 0x1D6458u);
    ctx->pc = 0x1D6454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D6450u;
    // 0x1d6454: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202510u, 0x1D6450u, 0x1D6458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6458u;
label_1d6458:
    // 0x1d6458: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1d6458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1d645c:
    // 0x1d645c: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x1d645cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_1d6460:
    // 0x1d6460: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x1d6460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_1d6464:
    // 0x1d6464: 0x40f809  jalr        $v0
label_1d6468:
    if (ctx->pc == 0x1D6468u) {
        ctx->pc = 0x1D6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6464u;
        // 0x1d6468: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D646Cu;
        goto label_1d646c;
    }
    ctx->pc = 0x1D6464u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D646Cu);
        ctx->pc = 0x1D6468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6464u;
        // 0x1d6468: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6464u, 0x1D646Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D646Cu;
label_1d646c:
    // 0x1d646c: 0xc07dca4  jal         func_1F7290
label_1d6470:
    if (ctx->pc == 0x1D6470u) {
        ctx->pc = 0x1D6470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D646Cu;
        // 0x1d6470: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6474u;
        goto label_1d6474;
    }
    ctx->pc = 0x1D646Cu;
    SET_GPR_U32(ctx, 31, 0x1D6474u);
    ctx->pc = 0x1D6470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D646Cu;
    // 0x1d6470: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7290u, 0x1D646Cu, 0x1D6474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6474u;
label_1d6474:
    // 0x1d6474: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d6474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d6478:
    // 0x1d6478: 0x10000008  b           . + 4 + (0x8 << 2)
label_1d647c:
    if (ctx->pc == 0x1D647Cu) {
        ctx->pc = 0x1D647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6478u;
        // 0x1d647c: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6480u;
        goto label_1d6480;
    }
    ctx->pc = 0x1D6478u;
    {
        const bool branch_taken_0x1d6478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D647Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6478u;
        // 0x1d647c: 0xae620010  sw          $v0, 0x10($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6478) {
            ctx->pc = 0x1D649Cu;
            goto label_1d649c;
        }
    }
    ctx->pc = 0x1D6480u;
label_1d6480:
    // 0x1d6480: 0x46011836  c.le.s      $f3, $f1
    ctx->pc = 0x1d6480u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1d6484:
    // 0x1d6484: 0x0  nop
    ctx->pc = 0x1d6484u;
    // NOP
label_1d6488:
    // 0x1d6488: 0x45000004  bc1f        . + 4 + (0x4 << 2)
label_1d648c:
    if (ctx->pc == 0x1D648Cu) {
        ctx->pc = 0x1D648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6488u;
        // 0x1d648c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6490u;
        goto label_1d6490;
    }
    ctx->pc = 0x1D6488u;
    {
        const bool branch_taken_0x1d6488 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1D648Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6488u;
        // 0x1d648c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6488) {
            ctx->pc = 0x1D649Cu;
            goto label_1d649c;
        }
    }
    ctx->pc = 0x1D6490u;
label_1d6490:
    // 0x1d6490: 0xc440c64c  lwc1        $f0, -0x39B4($v0)
    ctx->pc = 0x1d6490u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952524)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1d6494:
    // 0x1d6494: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x1d6494u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_1d6498:
    // 0x1d6498: 0xe660004c  swc1        $f0, 0x4C($s3)
    ctx->pc = 0x1d6498u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 76), bits); }
label_1d649c:
    // 0x1d649c: 0x8e440174  lw          $a0, 0x174($s2)
    ctx->pc = 0x1d649cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 372)));
label_1d64a0:
    // 0x1d64a0: 0x30820200  andi        $v0, $a0, 0x200
    ctx->pc = 0x1d64a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)512);
label_1d64a4:
    // 0x1d64a4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_1d64a8:
    if (ctx->pc == 0x1D64A8u) {
        ctx->pc = 0x1D64A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64A4u;
        // 0x1d64a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D64ACu;
        goto label_1d64ac;
    }
    ctx->pc = 0x1D64A4u;
    {
        const bool branch_taken_0x1d64a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D64A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64A4u;
        // 0x1d64a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64a4) {
            ctx->pc = 0x1D64B8u;
            goto label_1d64b8;
        }
    }
    ctx->pc = 0x1D64ACu;
label_1d64ac:
    // 0x1d64ac: 0x30820040  andi        $v0, $a0, 0x40
    ctx->pc = 0x1d64acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)64);
label_1d64b0:
    // 0x1d64b0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_1d64b4:
    if (ctx->pc == 0x1D64B4u) {
        ctx->pc = 0x1D64B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64B0u;
        // 0x1d64b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D64B8u;
        goto label_1d64b8;
    }
    ctx->pc = 0x1D64B0u;
    {
        const bool branch_taken_0x1d64b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64B0u;
        // 0x1d64b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64b0) {
            ctx->pc = 0x1D64BCu;
            goto label_1d64bc;
        }
    }
    ctx->pc = 0x1D64B8u;
label_1d64b8:
    // 0x1d64b8: 0xae8208c0  sw          $v0, 0x8C0($s4)
    ctx->pc = 0x1d64b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 2240), GPR_U32(ctx, 2));
label_1d64bc:
    // 0x1d64bc: 0xc075ff6  jal         func_1D7FD8
label_1d64c0:
    if (ctx->pc == 0x1D64C0u) {
        ctx->pc = 0x1D64C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64BCu;
        // 0x1d64c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D64C4u;
        goto label_1d64c4;
    }
    ctx->pc = 0x1D64BCu;
    SET_GPR_U32(ctx, 31, 0x1D64C4u);
    ctx->pc = 0x1D64C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64BCu;
    // 0x1d64c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FD8u, 0x1D64BCu, 0x1D64C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64C4u;
label_1d64c4:
    // 0x1d64c4: 0xc076a92  jal         func_1DAA48
label_1d64c8:
    if (ctx->pc == 0x1D64C8u) {
        ctx->pc = 0x1D64C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64C4u;
        // 0x1d64c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D64CCu;
        goto label_1d64cc;
    }
    ctx->pc = 0x1D64C4u;
    SET_GPR_U32(ctx, 31, 0x1D64CCu);
    ctx->pc = 0x1D64C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64C4u;
    // 0x1d64c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAA48u, 0x1D64C4u, 0x1D64CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64CCu;
label_1d64cc:
    // 0x1d64cc: 0xc076af2  jal         func_1DABC8
label_1d64d0:
    if (ctx->pc == 0x1D64D0u) {
        ctx->pc = 0x1D64D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64CCu;
        // 0x1d64d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D64D4u;
        goto label_1d64d4;
    }
    ctx->pc = 0x1D64CCu;
    SET_GPR_U32(ctx, 31, 0x1D64D4u);
    ctx->pc = 0x1D64D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64CCu;
    // 0x1d64d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DABC8u, 0x1D64CCu, 0x1D64D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64D4u;
label_1d64d4:
    // 0x1d64d4: 0xc076bd4  jal         func_1DAF50
label_1d64d8:
    if (ctx->pc == 0x1D64D8u) {
        ctx->pc = 0x1D64D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64D4u;
        // 0x1d64d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D64DCu;
        goto label_1d64dc;
    }
    ctx->pc = 0x1D64D4u;
    SET_GPR_U32(ctx, 31, 0x1D64DCu);
    ctx->pc = 0x1D64D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64D4u;
    // 0x1d64d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DAF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAF50u, 0x1D64D4u, 0x1D64DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64DCu;
label_1d64dc:
    // 0x1d64dc: 0xc075962  jal         func_1D6588
label_1d64e0:
    if (ctx->pc == 0x1D64E0u) {
        ctx->pc = 0x1D64E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64DCu;
        // 0x1d64e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D64E4u;
        goto label_1d64e4;
    }
    ctx->pc = 0x1D64DCu;
    SET_GPR_U32(ctx, 31, 0x1D64E4u);
    ctx->pc = 0x1D64E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64DCu;
    // 0x1d64e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6588u, 0x1D64DCu, 0x1D64E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64E4u;
label_1d64e4:
    // 0x1d64e4: 0xc076980  jal         func_1DA600
label_1d64e8:
    if (ctx->pc == 0x1D64E8u) {
        ctx->pc = 0x1D64E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64E4u;
        // 0x1d64e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D64ECu;
        goto label_1d64ec;
    }
    ctx->pc = 0x1D64E4u;
    SET_GPR_U32(ctx, 31, 0x1D64ECu);
    ctx->pc = 0x1D64E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64E4u;
    // 0x1d64e8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA600u, 0x1D64E4u, 0x1D64ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64ECu;
label_1d64ec:
    // 0x1d64ec: 0xc076e0e  jal         func_1DB838
label_1d64f0:
    if (ctx->pc == 0x1D64F0u) {
        ctx->pc = 0x1D64F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64ECu;
        // 0x1d64f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D64F4u;
        goto label_1d64f4;
    }
    ctx->pc = 0x1D64ECu;
    SET_GPR_U32(ctx, 31, 0x1D64F4u);
    ctx->pc = 0x1D64F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D64ECu;
    // 0x1d64f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DB838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DB838u, 0x1D64ECu, 0x1D64F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D64F4u;
label_1d64f4:
    // 0x1d64f4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1d64f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1d64f8:
    // 0x1d64f8: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
label_1d64fc:
    if (ctx->pc == 0x1D64FCu) {
        ctx->pc = 0x1D64FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64F8u;
        // 0x1d64fc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6500u;
        goto label_1d6500;
    }
    ctx->pc = 0x1D64F8u;
    {
        const bool branch_taken_0x1d64f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D64FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D64F8u;
        // 0x1d64fc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d64f8) {
            ctx->pc = 0x1D655Cu;
            goto label_1d655c;
        }
    }
    ctx->pc = 0x1D6500u;
label_1d6500:
    // 0x1d6500: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1d6500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1d6504:
    // 0x1d6504: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1d6504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1d6508:
    // 0x1d6508: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1d6508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1d650c:
    // 0x1d650c: 0x40f809  jalr        $v0
label_1d6510:
    if (ctx->pc == 0x1D6510u) {
        ctx->pc = 0x1D6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D650Cu;
        // 0x1d6510: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6514u;
        goto label_1d6514;
    }
    ctx->pc = 0x1D650Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D6514u);
        ctx->pc = 0x1D6510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D650Cu;
        // 0x1d6510: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D650Cu, 0x1D6514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D6514u;
label_1d6514:
    // 0x1d6514: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_1d6518:
    if (ctx->pc == 0x1D6518u) {
        ctx->pc = 0x1D6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6514u;
        // 0x1d6518: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D651Cu;
        goto label_1d651c;
    }
    ctx->pc = 0x1D6514u;
    {
        const bool branch_taken_0x1d6514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6514u;
        // 0x1d6518: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6514) {
            ctx->pc = 0x1D655Cu;
            goto label_1d655c;
        }
    }
    ctx->pc = 0x1D651Cu;
label_1d651c:
    // 0x1d651c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x1d651cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_1d6520:
    // 0x1d6520: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1d6520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1d6524:
    // 0x1d6524: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1d6524u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1d6528:
    // 0x1d6528: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1d6528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1d652c:
    // 0x1d652c: 0x40f809  jalr        $v0
label_1d6530:
    if (ctx->pc == 0x1D6530u) {
        ctx->pc = 0x1D6530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D652Cu;
        // 0x1d6530: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6534u;
        goto label_1d6534;
    }
    ctx->pc = 0x1D652Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D6534u);
        ctx->pc = 0x1D6530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D652Cu;
        // 0x1d6530: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D652Cu, 0x1D6534u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D6534u;
label_1d6534:
    // 0x1d6534: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1d6534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d6538:
    // 0x1d6538: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x1d6538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_1d653c:
    // 0x1d653c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_1d6540:
    if (ctx->pc == 0x1D6540u) {
        ctx->pc = 0x1D6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D653Cu;
        // 0x1d6540: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6544u;
        goto label_1d6544;
    }
    ctx->pc = 0x1D653Cu;
    {
        const bool branch_taken_0x1d653c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D6540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D653Cu;
        // 0x1d6540: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d653c) {
            ctx->pc = 0x1D655Cu;
            goto label_1d655c;
        }
    }
    ctx->pc = 0x1D6544u;
label_1d6544:
    // 0x1d6544: 0x904201a0  lbu         $v0, 0x1A0($v0)
    ctx->pc = 0x1d6544u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 416)));
label_1d6548:
    // 0x1d6548: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_1d654c:
    if (ctx->pc == 0x1D654Cu) {
        ctx->pc = 0x1D654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6548u;
        // 0x1d654c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6550u;
        goto label_1d6550;
    }
    ctx->pc = 0x1D6548u;
    {
        const bool branch_taken_0x1d6548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D654Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6548u;
        // 0x1d654c: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d6548) {
            ctx->pc = 0x1D6560u;
            goto label_1d6560;
        }
    }
    ctx->pc = 0x1D6550u;
label_1d6550:
    // 0x1d6550: 0xc07fd2a  jal         func_1FF4A8
label_1d6554:
    if (ctx->pc == 0x1D6554u) {
        ctx->pc = 0x1D6558u;
        goto label_1d6558;
    }
    ctx->pc = 0x1D6550u;
    SET_GPR_U32(ctx, 31, 0x1D6558u);
    ctx->pc = 0x1FF4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF4A8u, 0x1D6550u, 0x1D6558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D6558u;
label_1d6558:
    // 0x1d6558: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1d6558u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1d655c:
    // 0x1d655c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1d655cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1d6560:
    // 0x1d6560: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1d6560u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1d6564:
    // 0x1d6564: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1d6564u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1d6568:
    // 0x1d6568: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1d6568u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1d656c:
    // 0x1d656c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d656cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1d6570:
    // 0x1d6570: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1d6570u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1d6574:
    // 0x1d6574: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d6574u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d6578:
    // 0x1d6578: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x1d6578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_1d657c:
    // 0x1d657c: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x1d657cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1d6580:
    // 0x1d6580: 0x3e00008  jr          $ra
label_1d6584:
    if (ctx->pc == 0x1D6584u) {
        ctx->pc = 0x1D6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6580u;
        // 0x1d6584: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D6588u;
        goto label_fallthrough_0x1d6580;
    }
    ctx->pc = 0x1D6580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D6580u;
        // 0x1d6584: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D6580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d6580:
    ctx->pc = 0x1D6588u;
}
