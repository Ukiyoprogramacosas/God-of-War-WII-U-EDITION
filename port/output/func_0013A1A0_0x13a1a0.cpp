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

// Function: func_0013A1A0
// Address: 0x13a1a0 - 0x13a570
void func_0013A1A0_0x13a1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0013A1A0_0x13a1a0");
#endif

    switch (ctx->pc) {
        case 0x13a1a0u: goto label_13a1a0;
        case 0x13a1a4u: goto label_13a1a4;
        case 0x13a1a8u: goto label_13a1a8;
        case 0x13a1acu: goto label_13a1ac;
        case 0x13a1b0u: goto label_13a1b0;
        case 0x13a1b4u: goto label_13a1b4;
        case 0x13a1b8u: goto label_13a1b8;
        case 0x13a1bcu: goto label_13a1bc;
        case 0x13a1c0u: goto label_13a1c0;
        case 0x13a1c4u: goto label_13a1c4;
        case 0x13a1c8u: goto label_13a1c8;
        case 0x13a1ccu: goto label_13a1cc;
        case 0x13a1d0u: goto label_13a1d0;
        case 0x13a1d4u: goto label_13a1d4;
        case 0x13a1d8u: goto label_13a1d8;
        case 0x13a1dcu: goto label_13a1dc;
        case 0x13a1e0u: goto label_13a1e0;
        case 0x13a1e4u: goto label_13a1e4;
        case 0x13a1e8u: goto label_13a1e8;
        case 0x13a1ecu: goto label_13a1ec;
        case 0x13a1f0u: goto label_13a1f0;
        case 0x13a1f4u: goto label_13a1f4;
        case 0x13a1f8u: goto label_13a1f8;
        case 0x13a1fcu: goto label_13a1fc;
        case 0x13a200u: goto label_13a200;
        case 0x13a204u: goto label_13a204;
        case 0x13a208u: goto label_13a208;
        case 0x13a20cu: goto label_13a20c;
        case 0x13a210u: goto label_13a210;
        case 0x13a214u: goto label_13a214;
        case 0x13a218u: goto label_13a218;
        case 0x13a21cu: goto label_13a21c;
        case 0x13a220u: goto label_13a220;
        case 0x13a224u: goto label_13a224;
        case 0x13a228u: goto label_13a228;
        case 0x13a22cu: goto label_13a22c;
        case 0x13a230u: goto label_13a230;
        case 0x13a234u: goto label_13a234;
        case 0x13a238u: goto label_13a238;
        case 0x13a23cu: goto label_13a23c;
        case 0x13a240u: goto label_13a240;
        case 0x13a244u: goto label_13a244;
        case 0x13a248u: goto label_13a248;
        case 0x13a24cu: goto label_13a24c;
        case 0x13a250u: goto label_13a250;
        case 0x13a254u: goto label_13a254;
        case 0x13a258u: goto label_13a258;
        case 0x13a25cu: goto label_13a25c;
        case 0x13a260u: goto label_13a260;
        case 0x13a264u: goto label_13a264;
        case 0x13a268u: goto label_13a268;
        case 0x13a26cu: goto label_13a26c;
        case 0x13a270u: goto label_13a270;
        case 0x13a274u: goto label_13a274;
        case 0x13a278u: goto label_13a278;
        case 0x13a27cu: goto label_13a27c;
        case 0x13a280u: goto label_13a280;
        case 0x13a284u: goto label_13a284;
        case 0x13a288u: goto label_13a288;
        case 0x13a28cu: goto label_13a28c;
        case 0x13a290u: goto label_13a290;
        case 0x13a294u: goto label_13a294;
        case 0x13a298u: goto label_13a298;
        case 0x13a29cu: goto label_13a29c;
        case 0x13a2a0u: goto label_13a2a0;
        case 0x13a2a4u: goto label_13a2a4;
        case 0x13a2a8u: goto label_13a2a8;
        case 0x13a2acu: goto label_13a2ac;
        case 0x13a2b0u: goto label_13a2b0;
        case 0x13a2b4u: goto label_13a2b4;
        case 0x13a2b8u: goto label_13a2b8;
        case 0x13a2bcu: goto label_13a2bc;
        case 0x13a2c0u: goto label_13a2c0;
        case 0x13a2c4u: goto label_13a2c4;
        case 0x13a2c8u: goto label_13a2c8;
        case 0x13a2ccu: goto label_13a2cc;
        case 0x13a2d0u: goto label_13a2d0;
        case 0x13a2d4u: goto label_13a2d4;
        case 0x13a2d8u: goto label_13a2d8;
        case 0x13a2dcu: goto label_13a2dc;
        case 0x13a2e0u: goto label_13a2e0;
        case 0x13a2e4u: goto label_13a2e4;
        case 0x13a2e8u: goto label_13a2e8;
        case 0x13a2ecu: goto label_13a2ec;
        case 0x13a2f0u: goto label_13a2f0;
        case 0x13a2f4u: goto label_13a2f4;
        case 0x13a2f8u: goto label_13a2f8;
        case 0x13a2fcu: goto label_13a2fc;
        case 0x13a300u: goto label_13a300;
        case 0x13a304u: goto label_13a304;
        case 0x13a308u: goto label_13a308;
        case 0x13a30cu: goto label_13a30c;
        case 0x13a310u: goto label_13a310;
        case 0x13a314u: goto label_13a314;
        case 0x13a318u: goto label_13a318;
        case 0x13a31cu: goto label_13a31c;
        case 0x13a320u: goto label_13a320;
        case 0x13a324u: goto label_13a324;
        case 0x13a328u: goto label_13a328;
        case 0x13a32cu: goto label_13a32c;
        case 0x13a330u: goto label_13a330;
        case 0x13a334u: goto label_13a334;
        case 0x13a338u: goto label_13a338;
        case 0x13a33cu: goto label_13a33c;
        case 0x13a340u: goto label_13a340;
        case 0x13a344u: goto label_13a344;
        case 0x13a348u: goto label_13a348;
        case 0x13a34cu: goto label_13a34c;
        case 0x13a350u: goto label_13a350;
        case 0x13a354u: goto label_13a354;
        case 0x13a358u: goto label_13a358;
        case 0x13a35cu: goto label_13a35c;
        case 0x13a360u: goto label_13a360;
        case 0x13a364u: goto label_13a364;
        case 0x13a368u: goto label_13a368;
        case 0x13a36cu: goto label_13a36c;
        case 0x13a370u: goto label_13a370;
        case 0x13a374u: goto label_13a374;
        case 0x13a378u: goto label_13a378;
        case 0x13a37cu: goto label_13a37c;
        case 0x13a380u: goto label_13a380;
        case 0x13a384u: goto label_13a384;
        case 0x13a388u: goto label_13a388;
        case 0x13a38cu: goto label_13a38c;
        case 0x13a390u: goto label_13a390;
        case 0x13a394u: goto label_13a394;
        case 0x13a398u: goto label_13a398;
        case 0x13a39cu: goto label_13a39c;
        case 0x13a3a0u: goto label_13a3a0;
        case 0x13a3a4u: goto label_13a3a4;
        case 0x13a3a8u: goto label_13a3a8;
        case 0x13a3acu: goto label_13a3ac;
        case 0x13a3b0u: goto label_13a3b0;
        case 0x13a3b4u: goto label_13a3b4;
        case 0x13a3b8u: goto label_13a3b8;
        case 0x13a3bcu: goto label_13a3bc;
        case 0x13a3c0u: goto label_13a3c0;
        case 0x13a3c4u: goto label_13a3c4;
        case 0x13a3c8u: goto label_13a3c8;
        case 0x13a3ccu: goto label_13a3cc;
        case 0x13a3d0u: goto label_13a3d0;
        case 0x13a3d4u: goto label_13a3d4;
        case 0x13a3d8u: goto label_13a3d8;
        case 0x13a3dcu: goto label_13a3dc;
        case 0x13a3e0u: goto label_13a3e0;
        case 0x13a3e4u: goto label_13a3e4;
        case 0x13a3e8u: goto label_13a3e8;
        case 0x13a3ecu: goto label_13a3ec;
        case 0x13a3f0u: goto label_13a3f0;
        case 0x13a3f4u: goto label_13a3f4;
        case 0x13a3f8u: goto label_13a3f8;
        case 0x13a3fcu: goto label_13a3fc;
        case 0x13a400u: goto label_13a400;
        case 0x13a404u: goto label_13a404;
        case 0x13a408u: goto label_13a408;
        case 0x13a40cu: goto label_13a40c;
        case 0x13a410u: goto label_13a410;
        case 0x13a414u: goto label_13a414;
        case 0x13a418u: goto label_13a418;
        case 0x13a41cu: goto label_13a41c;
        case 0x13a420u: goto label_13a420;
        case 0x13a424u: goto label_13a424;
        case 0x13a428u: goto label_13a428;
        case 0x13a42cu: goto label_13a42c;
        case 0x13a430u: goto label_13a430;
        case 0x13a434u: goto label_13a434;
        case 0x13a438u: goto label_13a438;
        case 0x13a43cu: goto label_13a43c;
        case 0x13a440u: goto label_13a440;
        case 0x13a444u: goto label_13a444;
        case 0x13a448u: goto label_13a448;
        case 0x13a44cu: goto label_13a44c;
        case 0x13a450u: goto label_13a450;
        case 0x13a454u: goto label_13a454;
        case 0x13a458u: goto label_13a458;
        case 0x13a45cu: goto label_13a45c;
        case 0x13a460u: goto label_13a460;
        case 0x13a464u: goto label_13a464;
        case 0x13a468u: goto label_13a468;
        case 0x13a46cu: goto label_13a46c;
        case 0x13a470u: goto label_13a470;
        case 0x13a474u: goto label_13a474;
        case 0x13a478u: goto label_13a478;
        case 0x13a47cu: goto label_13a47c;
        case 0x13a480u: goto label_13a480;
        case 0x13a484u: goto label_13a484;
        case 0x13a488u: goto label_13a488;
        case 0x13a48cu: goto label_13a48c;
        case 0x13a490u: goto label_13a490;
        case 0x13a494u: goto label_13a494;
        case 0x13a498u: goto label_13a498;
        case 0x13a49cu: goto label_13a49c;
        case 0x13a4a0u: goto label_13a4a0;
        case 0x13a4a4u: goto label_13a4a4;
        case 0x13a4a8u: goto label_13a4a8;
        case 0x13a4acu: goto label_13a4ac;
        case 0x13a4b0u: goto label_13a4b0;
        case 0x13a4b4u: goto label_13a4b4;
        case 0x13a4b8u: goto label_13a4b8;
        case 0x13a4bcu: goto label_13a4bc;
        case 0x13a4c0u: goto label_13a4c0;
        case 0x13a4c4u: goto label_13a4c4;
        case 0x13a4c8u: goto label_13a4c8;
        case 0x13a4ccu: goto label_13a4cc;
        case 0x13a4d0u: goto label_13a4d0;
        case 0x13a4d4u: goto label_13a4d4;
        case 0x13a4d8u: goto label_13a4d8;
        case 0x13a4dcu: goto label_13a4dc;
        case 0x13a4e0u: goto label_13a4e0;
        case 0x13a4e4u: goto label_13a4e4;
        case 0x13a4e8u: goto label_13a4e8;
        case 0x13a4ecu: goto label_13a4ec;
        case 0x13a4f0u: goto label_13a4f0;
        case 0x13a4f4u: goto label_13a4f4;
        case 0x13a4f8u: goto label_13a4f8;
        case 0x13a4fcu: goto label_13a4fc;
        case 0x13a500u: goto label_13a500;
        case 0x13a504u: goto label_13a504;
        case 0x13a508u: goto label_13a508;
        case 0x13a50cu: goto label_13a50c;
        case 0x13a510u: goto label_13a510;
        case 0x13a514u: goto label_13a514;
        case 0x13a518u: goto label_13a518;
        case 0x13a51cu: goto label_13a51c;
        case 0x13a520u: goto label_13a520;
        case 0x13a524u: goto label_13a524;
        case 0x13a528u: goto label_13a528;
        case 0x13a52cu: goto label_13a52c;
        case 0x13a530u: goto label_13a530;
        case 0x13a534u: goto label_13a534;
        case 0x13a538u: goto label_13a538;
        case 0x13a53cu: goto label_13a53c;
        case 0x13a540u: goto label_13a540;
        case 0x13a544u: goto label_13a544;
        case 0x13a548u: goto label_13a548;
        case 0x13a54cu: goto label_13a54c;
        case 0x13a550u: goto label_13a550;
        case 0x13a554u: goto label_13a554;
        case 0x13a558u: goto label_13a558;
        case 0x13a55cu: goto label_13a55c;
        case 0x13a560u: goto label_13a560;
        case 0x13a564u: goto label_13a564;
        case 0x13a568u: goto label_13a568;
        case 0x13a56cu: goto label_13a56c;
        default: break;
    }

    ctx->pc = 0x13a1a0u;

label_13a1a0:
    // 0x13a1a0: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x13a1a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
label_13a1a4:
    // 0x13a1a4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x13a1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_13a1a8:
    // 0x13a1a8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x13a1a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
label_13a1ac:
    // 0x13a1ac: 0x2442f170  addiu       $v0, $v0, -0xE90
    ctx->pc = 0x13a1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963568));
label_13a1b0:
    // 0x13a1b0: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x13a1b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
label_13a1b4:
    // 0x13a1b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x13a1b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_13a1b8:
    // 0x13a1b8: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x13a1b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
label_13a1bc:
    // 0x13a1bc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x13a1bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
label_13a1c0:
    // 0x13a1c0: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x13a1c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
label_13a1c4:
    // 0x13a1c4: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x13a1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
label_13a1c8:
    // 0x13a1c8: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x13a1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
label_13a1cc:
    // 0x13a1cc: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x13a1ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
label_13a1d0:
    // 0x13a1d0: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x13a1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
label_13a1d4:
    // 0x13a1d4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x13a1d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_13a1d8:
    // 0x13a1d8: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x13a1d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
label_13a1dc:
    // 0x13a1dc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x13a1dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_13a1e0:
    // 0x13a1e0: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x13a1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_13a1e4:
    // 0x13a1e4: 0xafa40020  sw          $a0, 0x20($sp)
    ctx->pc = 0x13a1e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 4));
label_13a1e8:
    // 0x13a1e8: 0x7fa50030  sq          $a1, 0x30($sp)
    ctx->pc = 0x13a1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 5));
label_13a1ec:
    // 0x13a1ec: 0x3a02b  sltu        $s4, $zero, $v1
    ctx->pc = 0x13a1ecu;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_13a1f0:
    // 0x13a1f0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x13a1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_13a1f4:
    // 0x13a1f4: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x13a1f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
label_13a1f8:
    // 0x13a1f8: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_13a1fc:
    if (ctx->pc == 0x13A1FCu) {
        ctx->pc = 0x13A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1F8u;
        // 0x13a1fc: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A200u;
        goto label_13a200;
    }
    ctx->pc = 0x13A1F8u;
    {
        const bool branch_taken_0x13a1f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A1F8u;
        // 0x13a1fc: 0xafa20024  sw          $v0, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a1f8) {
            ctx->pc = 0x13A208u;
            goto label_13a208;
        }
    }
    ctx->pc = 0x13A200u;
label_13a200:
    // 0x13a200: 0x10000002  b           . + 4 + (0x2 << 2)
label_13a204:
    if (ctx->pc == 0x13A204u) {
        ctx->pc = 0x13A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A200u;
        // 0x13a204: 0x923e0040  lbu         $fp, 0x40($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A208u;
        goto label_13a208;
    }
    ctx->pc = 0x13A200u;
    {
        const bool branch_taken_0x13a200 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A200u;
        // 0x13a204: 0x923e0040  lbu         $fp, 0x40($s1) (Delay Slot)
        SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a200) {
            ctx->pc = 0x13A20Cu;
            goto label_13a20c;
        }
    }
    ctx->pc = 0x13A208u;
label_13a208:
    // 0x13a208: 0x923e003c  lbu         $fp, 0x3C($s1)
    ctx->pc = 0x13a208u;
    SET_GPR_ZE32(ctx, 30, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 60)));
label_13a20c:
    // 0x13a20c: 0x52800002  beql        $s4, $zero, . + 4 + (0x2 << 2)
label_13a210:
    if (ctx->pc == 0x13A210u) {
        ctx->pc = 0x13A210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A20Cu;
        // 0x13a210: 0x8e350088  lw          $s5, 0x88($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A214u;
        goto label_13a214;
    }
    ctx->pc = 0x13A20Cu;
    {
        const bool branch_taken_0x13a20c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x13a20c) {
            ctx->pc = 0x13A210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A20Cu;
            // 0x13a210: 0x8e350088  lw          $s5, 0x88($s1) (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 136)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A218u;
            goto label_13a218;
        }
    }
    ctx->pc = 0x13A214u;
label_13a214:
    // 0x13a214: 0x8e35008c  lw          $s5, 0x8C($s1)
    ctx->pc = 0x13a214u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_13a218:
    // 0x13a218: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x13a218u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_13a21c:
    // 0x13a21c: 0xde230080  ld          $v1, 0x80($s1)
    ctx->pc = 0x13a21cu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 17), 128)));
label_13a220:
    // 0x13a220: 0xdc45bdf8  ld          $a1, -0x4208($v0)
    ctx->pc = 0x13a220u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 4294950392)));
label_13a224:
    // 0x13a224: 0x10a30012  beq         $a1, $v1, . + 4 + (0x12 << 2)
label_13a228:
    if (ctx->pc == 0x13A228u) {
        ctx->pc = 0x13A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A224u;
        // 0x13a228: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A22Cu;
        goto label_13a22c;
    }
    ctx->pc = 0x13A224u;
    {
        const bool branch_taken_0x13a224 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x13A228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A224u;
        // 0x13a228: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a224) {
            ctx->pc = 0x13A270u;
            goto label_13a270;
        }
    }
    ctx->pc = 0x13A22Cu;
label_13a22c:
    // 0x13a22c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x13a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_13a230:
    // 0x13a230: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x13a230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_13a234:
    // 0x13a234: 0x8c500104  lw          $s0, 0x104($v0)
    ctx->pc = 0x13a234u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
label_13a238:
    // 0x13a238: 0xde020040  ld          $v0, 0x40($s0)
    ctx->pc = 0x13a238u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_13a23c:
    // 0x13a23c: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
label_13a240:
    if (ctx->pc == 0x13A240u) {
        ctx->pc = 0x13A240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A23Cu;
        // 0x13a240: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
        SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A244u;
        goto label_13a244;
    }
    ctx->pc = 0x13A23Cu;
    {
        const bool branch_taken_0x13a23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x13a23c) {
            ctx->pc = 0x13A240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A23Cu;
            // 0x13a240: 0xde040040  ld          $a0, 0x40($s0) (Delay Slot)
            SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A250u;
            goto label_13a250;
        }
    }
    ctx->pc = 0x13A244u;
label_13a244:
    // 0x13a244: 0xc04da64  jal         func_136990
label_13a248:
    if (ctx->pc == 0x13A248u) {
        ctx->pc = 0x13A248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A244u;
        // 0x13a248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A24Cu;
        goto label_13a24c;
    }
    ctx->pc = 0x13A244u;
    SET_GPR_U32(ctx, 31, 0x13A24Cu);
    ctx->pc = 0x13A248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A244u;
    // 0x13a248: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x136990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x136990u, 0x13A244u, 0x13A24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A24Cu;
label_13a24c:
    // 0x13a24c: 0xde040040  ld          $a0, 0x40($s0)
    ctx->pc = 0x13a24cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 16), 64)));
label_13a250:
    // 0x13a250: 0xde220080  ld          $v0, 0x80($s1)
    ctx->pc = 0x13a250u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 17), 128)));
label_13a254:
    // 0x13a254: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x13a254u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_13a258:
    // 0x13a258: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_13a25c:
    if (ctx->pc == 0x13A25Cu) {
        ctx->pc = 0x13A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A258u;
        // 0x13a25c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A260u;
        goto label_13a260;
    }
    ctx->pc = 0x13A258u;
    {
        const bool branch_taken_0x13a258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A258u;
        // 0x13a25c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a258) {
            ctx->pc = 0x13A270u;
            goto label_13a270;
        }
    }
    ctx->pc = 0x13A260u;
label_13a260:
    // 0x13a260: 0xfe240080  sd          $a0, 0x80($s1)
    ctx->pc = 0x13a260u;
    WRITE64(ADD32(GPR_U32(ctx, 17), 128), GPR_U64(ctx, 4));
label_13a264:
    // 0x13a264: 0xc04ea9a  jal         func_13AA68
label_13a268:
    if (ctx->pc == 0x13A268u) {
        ctx->pc = 0x13A268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A264u;
        // 0x13a268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A26Cu;
        goto label_13a26c;
    }
    ctx->pc = 0x13A264u;
    SET_GPR_U32(ctx, 31, 0x13A26Cu);
    ctx->pc = 0x13A268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A264u;
    // 0x13a268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13AA68u, 0x13A264u, 0x13A26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A26Cu;
label_13a26c:
    // 0x13a26c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x13a26cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a270:
    // 0x13a270: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x13a270u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a274:
    // 0x13a274: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x13a274u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_13a278:
    // 0x13a278: 0x13c000ae  beqz        $fp, . + 4 + (0xAE << 2)
label_13a27c:
    if (ctx->pc == 0x13A27Cu) {
        ctx->pc = 0x13A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A278u;
        // 0x13a27c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A280u;
        goto label_13a280;
    }
    ctx->pc = 0x13A278u;
    {
        const bool branch_taken_0x13a278 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A278u;
        // 0x13a27c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a278) {
            ctx->pc = 0x13A534u;
            goto label_13a534;
        }
    }
    ctx->pc = 0x13A280u;
label_13a280:
    // 0x13a280: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x13a280u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a284:
    // 0x13a284: 0x48360800  qmfc2.ni    $s6, $vf1
    ctx->pc = 0x13a284u;
    SET_GPR_VEC(ctx, 22, _mm_castps_si128(ctx->vu0_vf[1]));
label_13a288:
    // 0x13a288: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x13a288u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_13a28c:
    // 0x13a28c: 0xb51021  addu        $v0, $a1, $s5
    ctx->pc = 0x13a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
label_13a290:
    // 0x13a290: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x13a290u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_13a294:
    // 0x13a294: 0x705610a8  pceqw       $v0, $v0, $s6
    ctx->pc = 0x13a294u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 22)));
label_13a298:
    // 0x13a298: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x13a298u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_13a29c:
    // 0x13a29c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x13a29cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_13a2a0:
    // 0x13a2a0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x13a2a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_13a2a4:
    // 0x13a2a4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x13a2a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
label_13a2a8:
    // 0x13a2a8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x13a2a8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_13a2ac:
    // 0x13a2ac: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_13a2b0:
    if (ctx->pc == 0x13A2B0u) {
        ctx->pc = 0x13A2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2ACu;
        // 0x13a2b0: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A2B4u;
        goto label_13a2b4;
    }
    ctx->pc = 0x13A2ACu;
    {
        const bool branch_taken_0x13a2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2ACu;
        // 0x13a2b0: 0x8e220060  lw          $v0, 0x60($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a2ac) {
            ctx->pc = 0x13A2C8u;
            goto label_13a2c8;
        }
    }
    ctx->pc = 0x13A2B4u;
label_13a2b4:
    // 0x13a2b4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13a2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_13a2b8:
    // 0x13a2b8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13a2b8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13a2bc:
    // 0x13a2bc: 0x10000096  b           . + 4 + (0x96 << 2)
label_13a2c0:
    if (ctx->pc == 0x13A2C0u) {
        ctx->pc = 0x13A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2BCu;
        // 0x13a2c0: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A2C4u;
        goto label_13a2c4;
    }
    ctx->pc = 0x13A2BCu;
    {
        const bool branch_taken_0x13a2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2BCu;
        // 0x13a2c0: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a2bc) {
            ctx->pc = 0x13A518u;
            goto label_13a518;
        }
    }
    ctx->pc = 0x13A2C4u;
label_13a2c4:
    // 0x13a2c4: 0x0  nop
    ctx->pc = 0x13a2c4u;
    // NOP
label_13a2c8:
    // 0x13a2c8: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x13a2c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_13a2cc:
    // 0x13a2cc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_13a2d0:
    // 0x13a2d0: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_13a2d4:
    if (ctx->pc == 0x13A2D4u) {
        ctx->pc = 0x13A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2D0u;
        // 0x13a2d4: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A2D8u;
        goto label_13a2d8;
    }
    ctx->pc = 0x13A2D0u;
    {
        const bool branch_taken_0x13a2d0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2D0u;
        // 0x13a2d4: 0x90470000  lbu         $a3, 0x0($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a2d0) {
            ctx->pc = 0x13A2ECu;
            goto label_13a2ec;
        }
    }
    ctx->pc = 0x13A2D8u;
label_13a2d8:
    // 0x13a2d8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x13a2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_13a2dc:
    // 0x13a2dc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_13a2e0:
    if (ctx->pc == 0x13A2E0u) {
        ctx->pc = 0x13A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2DCu;
        // 0x13a2e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A2E4u;
        goto label_13a2e4;
    }
    ctx->pc = 0x13A2DCu;
    {
        const bool branch_taken_0x13a2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2DCu;
        // 0x13a2e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a2dc) {
            ctx->pc = 0x13A318u;
            goto label_13a318;
        }
    }
    ctx->pc = 0x13A2E4u;
label_13a2e4:
    // 0x13a2e4: 0x10000006  b           . + 4 + (0x6 << 2)
label_13a2e8:
    if (ctx->pc == 0x13A2E8u) {
        ctx->pc = 0x13A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2E4u;
        // 0x13a2e8: 0x8e220070  lw          $v0, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A2ECu;
        goto label_13a2ec;
    }
    ctx->pc = 0x13A2E4u;
    {
        const bool branch_taken_0x13a2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2E4u;
        // 0x13a2e8: 0x8e220070  lw          $v0, 0x70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a2e4) {
            ctx->pc = 0x13A300u;
            goto label_13a300;
        }
    }
    ctx->pc = 0x13A2ECu;
label_13a2ec:
    // 0x13a2ec: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x13a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_13a2f0:
    // 0x13a2f0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
label_13a2f4:
    if (ctx->pc == 0x13A2F4u) {
        ctx->pc = 0x13A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2F0u;
        // 0x13a2f4: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A2F8u;
        goto label_13a2f8;
    }
    ctx->pc = 0x13A2F0u;
    {
        const bool branch_taken_0x13a2f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a2f0) {
            ctx->pc = 0x13A2F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A2F0u;
            // 0x13a2f4: 0x8e220058  lw          $v0, 0x58($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A300u;
            goto label_13a300;
        }
    }
    ctx->pc = 0x13A2F8u;
label_13a2f8:
    // 0x13a2f8: 0x10000007  b           . + 4 + (0x7 << 2)
label_13a2fc:
    if (ctx->pc == 0x13A2FCu) {
        ctx->pc = 0x13A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2F8u;
        // 0x13a2fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A300u;
        goto label_13a300;
    }
    ctx->pc = 0x13A2F8u;
    {
        const bool branch_taken_0x13a2f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A2F8u;
        // 0x13a2fc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a2f8) {
            ctx->pc = 0x13A318u;
            goto label_13a318;
        }
    }
    ctx->pc = 0x13A300u;
label_13a300:
    // 0x13a300: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x13a300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_13a304:
    // 0x13a304: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x13a304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_13a308:
    // 0x13a308: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x13a308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_13a30c:
    // 0x13a30c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13a30cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13a310:
    // 0x13a310: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x13a310u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_13a314:
    // 0x13a314: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x13a314u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_13a318:
    // 0x13a318: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
label_13a31c:
    if (ctx->pc == 0x13A31Cu) {
        ctx->pc = 0x13A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A318u;
        // 0x13a31c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A320u;
        goto label_13a320;
    }
    ctx->pc = 0x13A318u;
    {
        const bool branch_taken_0x13a318 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A318u;
        // 0x13a31c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a318) {
            ctx->pc = 0x13A340u;
            goto label_13a340;
        }
    }
    ctx->pc = 0x13A320u;
label_13a320:
    // 0x13a320: 0x8c42bcfc  lw          $v0, -0x4304($v0)
    ctx->pc = 0x13a320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950140)));
label_13a324:
    // 0x13a324: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x13a324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_13a328:
    // 0x13a328: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x13a328u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_13a32c:
    // 0x13a32c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x13a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_13a330:
    // 0x13a330: 0x8c63f174  lw          $v1, -0xE8C($v1)
    ctx->pc = 0x13a330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294963572)));
label_13a334:
    // 0x13a334: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x13a334u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_13a338:
    // 0x13a338: 0x14400077  bnez        $v0, . + 4 + (0x77 << 2)
label_13a33c:
    if (ctx->pc == 0x13A33Cu) {
        ctx->pc = 0x13A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A338u;
        // 0x13a33c: 0x2071021  addu        $v0, $s0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A340u;
        goto label_13a340;
    }
    ctx->pc = 0x13A338u;
    {
        const bool branch_taken_0x13a338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A338u;
        // 0x13a33c: 0x2071021  addu        $v0, $s0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a338) {
            ctx->pc = 0x13A518u;
            goto label_13a518;
        }
    }
    ctx->pc = 0x13A340u;
label_13a340:
    // 0x13a340: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_13a344:
    if (ctx->pc == 0x13A344u) {
        ctx->pc = 0x13A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A340u;
        // 0x13a344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A348u;
        goto label_13a348;
    }
    ctx->pc = 0x13A340u;
    {
        const bool branch_taken_0x13a340 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A340u;
        // 0x13a344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a340) {
            ctx->pc = 0x13A350u;
            goto label_13a350;
        }
    }
    ctx->pc = 0x13A348u;
label_13a348:
    // 0x13a348: 0x14e20027  bne         $a3, $v0, . + 4 + (0x27 << 2)
label_13a34c:
    if (ctx->pc == 0x13A34Cu) {
        ctx->pc = 0x13A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A348u;
        // 0x13a34c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A350u;
        goto label_13a350;
    }
    ctx->pc = 0x13A348u;
    {
        const bool branch_taken_0x13a348 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x13A34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A348u;
        // 0x13a34c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a348) {
            ctx->pc = 0x13A3E8u;
            goto label_13a3e8;
        }
    }
    ctx->pc = 0x13A350u;
label_13a350:
    // 0x13a350: 0xb51021  addu        $v0, $a1, $s5
    ctx->pc = 0x13a350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 21)));
label_13a354:
    // 0x13a354: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x13a354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13a358:
    // 0x13a358: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x13a358u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_13a35c:
    // 0x13a35c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x13a35cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_13a360:
    // 0x13a360: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x13a360u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13a364:
    // 0x13a364: 0x4be4106c  vsub.xyzw   $vf1, $vf2, $vf4
    ctx->pc = 0x13a364u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a368:
    // 0x13a368: 0x4be108ea  vmul.xyzw   $vf3, $vf1, $vf1
    ctx->pc = 0x13a368u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_13a36c:
    // 0x13a36c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x13a36cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a370:
    // 0x13a370: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x13a370u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a374:
    // 0x13a374: 0x4a24209b  vmulw.w     $vf2, $vf4, $vf4w
    ctx->pc = 0x13a374u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13a378:
    // 0x13a378: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x13a378u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_13a37c:
    // 0x13a37c: 0x4b020083  vaddw.x     $vf2, $vf0, $vf2w
    ctx->pc = 0x13a37cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13a380:
    // 0x13a380: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x13a380u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_13a384:
    // 0x13a384: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x13a384u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
label_13a388:
    // 0x13a388: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x13a388u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_13a38c:
    // 0x13a38c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x13a38cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_13a390:
    // 0x13a390: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13a390u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_13a394:
    // 0x13a394: 0x0  nop
    ctx->pc = 0x13a394u;
    // NOP
label_13a398:
    // 0x13a398: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
label_13a39c:
    if (ctx->pc == 0x13A39Cu) {
        ctx->pc = 0x13A39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A398u;
        // 0x13a39c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A3A0u;
        goto label_13a3a0;
    }
    ctx->pc = 0x13A398u;
    {
        const bool branch_taken_0x13a398 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x13a398) {
            ctx->pc = 0x13A39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x13A398u;
            // 0x13a39c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x13A3A0u;
            goto label_13a3a0;
        }
    }
    ctx->pc = 0x13A3A0u;
label_13a3a0:
    // 0x13a3a0: 0x1060005e  beqz        $v1, . + 4 + (0x5E << 2)
label_13a3a4:
    if (ctx->pc == 0x13A3A4u) {
        ctx->pc = 0x13A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3A0u;
        // 0x13a3a4: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A3A8u;
        goto label_13a3a8;
    }
    ctx->pc = 0x13A3A0u;
    {
        const bool branch_taken_0x13a3a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3A0u;
        // 0x13a3a4: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a3a0) {
            ctx->pc = 0x13A51Cu;
            goto label_13a51c;
        }
    }
    ctx->pc = 0x13A3A8u;
label_13a3a8:
    // 0x13a3a8: 0x10800032  beqz        $a0, . + 4 + (0x32 << 2)
label_13a3ac:
    if (ctx->pc == 0x13A3ACu) {
        ctx->pc = 0x13A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3A8u;
        // 0x13a3ac: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A3B0u;
        goto label_13a3b0;
    }
    ctx->pc = 0x13A3A8u;
    {
        const bool branch_taken_0x13a3a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3A8u;
        // 0x13a3ac: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a3a8) {
            ctx->pc = 0x13A474u;
            goto label_13a474;
        }
    }
    ctx->pc = 0x13A3B0u;
label_13a3b0:
    // 0x13a3b0: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x13a3b0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a3b4:
    // 0x13a3b4: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x13a3b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a3b8:
    // 0x13a3b8: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x13a3b8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_13a3bc:
    // 0x13a3bc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13a3bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_13a3c0:
    // 0x13a3c0: 0x46000004  c1          0x4
    ctx->pc = 0x13a3c0u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_13a3c4:
    // 0x13a3c4: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x13a3c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
label_13a3c8:
    // 0x13a3c8: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x13a3c8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
label_13a3cc:
    // 0x13a3cc: 0x4a212044  vsubx.w     $vf1, $vf4, $vf1x
    ctx->pc = 0x13a3ccu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a3d0:
    // 0x13a3d0: 0x4b010043  vaddw.x     $vf1, $vf0, $vf1w
    ctx->pc = 0x13a3d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a3d4:
    // 0x13a3d4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x13a3d4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_13a3d8:
    // 0x13a3d8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x13a3d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_13a3dc:
    // 0x13a3dc: 0x10000025  b           . + 4 + (0x25 << 2)
label_13a3e0:
    if (ctx->pc == 0x13A3E0u) {
        ctx->pc = 0x13A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3DCu;
        // 0x13a3e0: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A3E4u;
        goto label_13a3e4;
    }
    ctx->pc = 0x13A3DCu;
    {
        const bool branch_taken_0x13a3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3DCu;
        // 0x13a3e0: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a3dc) {
            ctx->pc = 0x13A474u;
            goto label_13a474;
        }
    }
    ctx->pc = 0x13A3E4u;
label_13a3e4:
    // 0x13a3e4: 0x0  nop
    ctx->pc = 0x13a3e4u;
    // NOP
label_13a3e8:
    // 0x13a3e8: 0x10e00019  beqz        $a3, . + 4 + (0x19 << 2)
label_13a3ec:
    if (ctx->pc == 0x13A3ECu) {
        ctx->pc = 0x13A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3E8u;
        // 0x13a3ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A3F0u;
        goto label_13a3f0;
    }
    ctx->pc = 0x13A3E8u;
    {
        const bool branch_taken_0x13a3e8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A3E8u;
        // 0x13a3ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a3e8) {
            ctx->pc = 0x13A450u;
            goto label_13a450;
        }
    }
    ctx->pc = 0x13A3F0u;
label_13a3f0:
    // 0x13a3f0: 0x101100  sll         $v0, $s0, 4
    ctx->pc = 0x13a3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
label_13a3f4:
    // 0x13a3f4: 0x0  nop
    ctx->pc = 0x13a3f4u;
    // NOP
label_13a3f8:
    // 0x13a3f8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x13a3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_13a3fc:
    // 0x13a3fc: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x13a3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_13a400:
    // 0x13a400: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x13a400u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13a404:
    // 0x13a404: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x13a404u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_13a408:
    // 0x13a408: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x13a408u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
label_13a40c:
    // 0x13a40c: 0x4be1106a  vmul.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x13a40cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a410:
    // 0x13a410: 0x4b0108c1  vaddy.x     $vf3, $vf1, $vf1y
    ctx->pc = 0x13a410u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_13a414:
    // 0x13a414: 0x4a210842  vaddz.w     $vf1, $vf1, $vf1z
    ctx->pc = 0x13a414u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_13a418:
    // 0x13a418: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x13a418u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_13a41c:
    // 0x13a41c: 0x4b011883  vaddw.x     $vf2, $vf3, $vf1w
    ctx->pc = 0x13a41cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_13a420:
    // 0x13a420: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x13a420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
label_13a424:
    // 0x13a424: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x13a424u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
label_13a428:
    // 0x13a428: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x13a428u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_13a42c:
    // 0x13a42c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x13a42cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_13a430:
    // 0x13a430: 0x0  nop
    ctx->pc = 0x13a430u;
    // NOP
label_13a434:
    // 0x13a434: 0x45010037  bc1t        . + 4 + (0x37 << 2)
label_13a438:
    if (ctx->pc == 0x13A438u) {
        ctx->pc = 0x13A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A434u;
        // 0x13a438: 0xfba10010  sqc2        $vf1, 0x10($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A43Cu;
        goto label_13a43c;
    }
    ctx->pc = 0x13A434u;
    {
        const bool branch_taken_0x13a434 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x13A438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A434u;
        // 0x13a438: 0xfba10010  sqc2        $vf1, 0x10($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a434) {
            ctx->pc = 0x13A514u;
            goto label_13a514;
        }
    }
    ctx->pc = 0x13A43Cu;
label_13a43c:
    // 0x13a43c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x13a43cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_13a440:
    // 0x13a440: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x13a440u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_13a444:
    // 0x13a444: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_13a448:
    if (ctx->pc == 0x13A448u) {
        ctx->pc = 0x13A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A444u;
        // 0x13a448: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A44Cu;
        goto label_13a44c;
    }
    ctx->pc = 0x13A444u;
    {
        const bool branch_taken_0x13a444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x13A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A444u;
        // 0x13a448: 0x101100  sll         $v0, $s0, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a444) {
            ctx->pc = 0x13A3F8u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_13a3f8;
        }
    }
    ctx->pc = 0x13A44Cu;
label_13a44c:
    // 0x13a44c: 0x0  nop
    ctx->pc = 0x13a44cu;
    // NOP
label_13a450:
    // 0x13a450: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x13a450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_13a454:
    // 0x13a454: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_13a458:
    if (ctx->pc == 0x13A458u) {
        ctx->pc = 0x13A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A454u;
        // 0x13a458: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A45Cu;
        goto label_13a45c;
    }
    ctx->pc = 0x13A454u;
    {
        const bool branch_taken_0x13a454 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A454u;
        // 0x13a458: 0x63100  sll         $a2, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a454) {
            ctx->pc = 0x13A470u;
            goto label_13a470;
        }
    }
    ctx->pc = 0x13A45Cu;
label_13a45c:
    // 0x13a45c: 0x7ba40030  lq          $a0, 0x30($sp)
    ctx->pc = 0x13a45cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13a460:
    // 0x13a460: 0x2a63021  addu        $a2, $s5, $a2
    ctx->pc = 0x13a460u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 6)));
label_13a464:
    // 0x13a464: 0xc04e95c  jal         func_13A570
label_13a468:
    if (ctx->pc == 0x13A468u) {
        ctx->pc = 0x13A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A464u;
        // 0x13a468: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A46Cu;
        goto label_13a46c;
    }
    ctx->pc = 0x13A464u;
    SET_GPR_U32(ctx, 31, 0x13A46Cu);
    ctx->pc = 0x13A468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13A464u;
    // 0x13a468: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13A570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13A570u, 0x13A464u, 0x13A46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13A46Cu;
label_13a46c:
    // 0x13a46c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x13a46cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_13a470:
    // 0x13a470: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x13a470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_13a474:
    // 0x13a474: 0x7ba40030  lq          $a0, 0x30($sp)
    ctx->pc = 0x13a474u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_13a478:
    // 0x13a478: 0x24437790  addiu       $v1, $v0, 0x7790
    ctx->pc = 0x13a478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 30608));
label_13a47c:
    // 0x13a47c: 0x7c640000  sq          $a0, 0x0($v1)
    ctx->pc = 0x13a47cu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 4));
label_13a480:
    // 0x13a480: 0x7c760010  sq          $s6, 0x10($v1)
    ctx->pc = 0x13a480u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 22));
label_13a484:
    // 0x13a484: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x13a484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_13a488:
    // 0x13a488: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x13a488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a48c:
    // 0x13a48c: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
label_13a490:
    if (ctx->pc == 0x13A490u) {
        ctx->pc = 0x13A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A48Cu;
        // 0x13a490: 0xe4940020  swc1        $f20, 0x20($a0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A494u;
        goto label_13a494;
    }
    ctx->pc = 0x13A48Cu;
    {
        const bool branch_taken_0x13a48c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A48Cu;
        // 0x13a490: 0xe4940020  swc1        $f20, 0x20($a0) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a48c) {
            ctx->pc = 0x13A4A8u;
            goto label_13a4a8;
        }
    }
    ctx->pc = 0x13A494u;
label_13a494:
    // 0x13a494: 0x8e220064  lw          $v0, 0x64($s1)
    ctx->pc = 0x13a494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 100)));
label_13a498:
    // 0x13a498: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13a498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_13a49c:
    // 0x13a49c: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13a49cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13a4a0:
    // 0x13a4a0: 0x10000005  b           . + 4 + (0x5 << 2)
label_13a4a4:
    if (ctx->pc == 0x13A4A4u) {
        ctx->pc = 0x13A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4A0u;
        // 0x13a4a4: 0xa4820034  sh          $v0, 0x34($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4A8u;
        goto label_13a4a8;
    }
    ctx->pc = 0x13A4A0u;
    {
        const bool branch_taken_0x13a4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4A0u;
        // 0x13a4a4: 0xa4820034  sh          $v0, 0x34($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 52), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a4a0) {
            ctx->pc = 0x13A4B8u;
            goto label_13a4b8;
        }
    }
    ctx->pc = 0x13A4A8u;
label_13a4a8:
    // 0x13a4a8: 0x8e220050  lw          $v0, 0x50($s1)
    ctx->pc = 0x13a4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_13a4ac:
    // 0x13a4ac: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13a4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_13a4b0:
    // 0x13a4b0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13a4b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13a4b4:
    // 0x13a4b4: 0xa4620034  sh          $v0, 0x34($v1)
    ctx->pc = 0x13a4b4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 2));
label_13a4b8:
    // 0x13a4b8: 0x24a37790  addiu       $v1, $a1, 0x7790
    ctx->pc = 0x13a4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 30608));
label_13a4bc:
    // 0x13a4bc: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
label_13a4c0:
    if (ctx->pc == 0x13A4C0u) {
        ctx->pc = 0x13A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4BCu;
        // 0x13a4c0: 0xac72002c  sw          $s2, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4C4u;
        goto label_13a4c4;
    }
    ctx->pc = 0x13A4BCu;
    {
        const bool branch_taken_0x13a4bc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4BCu;
        // 0x13a4c0: 0xac72002c  sw          $s2, 0x2C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a4bc) {
            ctx->pc = 0x13A4CCu;
            goto label_13a4cc;
        }
    }
    ctx->pc = 0x13A4C4u;
label_13a4c4:
    // 0x13a4c4: 0x10000002  b           . + 4 + (0x2 << 2)
label_13a4c8:
    if (ctx->pc == 0x13A4C8u) {
        ctx->pc = 0x13A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4C4u;
        // 0x13a4c8: 0x8e220068  lw          $v0, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4CCu;
        goto label_13a4cc;
    }
    ctx->pc = 0x13A4C4u;
    {
        const bool branch_taken_0x13a4c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4C4u;
        // 0x13a4c8: 0x8e220068  lw          $v0, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a4c4) {
            ctx->pc = 0x13A4D0u;
            goto label_13a4d0;
        }
    }
    ctx->pc = 0x13A4CCu;
label_13a4cc:
    // 0x13a4cc: 0x8e220054  lw          $v0, 0x54($s1)
    ctx->pc = 0x13a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_13a4d0:
    // 0x13a4d0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x13a4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_13a4d4:
    // 0x13a4d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x13a4d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_13a4d8:
    // 0x13a4d8: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x13a4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
label_13a4dc:
    // 0x13a4dc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x13a4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_13a4e0:
    // 0x13a4e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_13a4e4:
    if (ctx->pc == 0x13A4E4u) {
        ctx->pc = 0x13A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4E0u;
        // 0x13a4e4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A4E8u;
        goto label_13a4e8;
    }
    ctx->pc = 0x13A4E0u;
    {
        const bool branch_taken_0x13a4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4E0u;
        // 0x13a4e4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a4e0) {
            ctx->pc = 0x13A50Cu;
            goto label_13a50c;
        }
    }
    ctx->pc = 0x13A4E8u;
label_13a4e8:
    // 0x13a4e8: 0x8c42f178  lw          $v0, -0xE88($v0)
    ctx->pc = 0x13a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963576)));
label_13a4ec:
    // 0x13a4ec: 0x40f809  jalr        $v0
label_13a4f0:
    if (ctx->pc == 0x13A4F0u) {
        ctx->pc = 0x13A4F4u;
        goto label_13a4f4;
    }
    ctx->pc = 0x13A4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13A4F4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A4ECu, 0x13A4F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13A4F4u;
label_13a4f4:
    // 0x13a4f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x13a4f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_13a4f8:
    // 0x13a4f8: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x13a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_13a4fc:
    // 0x13a4fc: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
label_13a500:
    if (ctx->pc == 0x13A500u) {
        ctx->pc = 0x13A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4FCu;
        // 0x13a500: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A504u;
        goto label_13a504;
    }
    ctx->pc = 0x13A4FCu;
    {
        const bool branch_taken_0x13a4fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x13A500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A4FCu;
        // 0x13a500: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a4fc) {
            ctx->pc = 0x13A51Cu;
            goto label_13a51c;
        }
    }
    ctx->pc = 0x13A504u;
label_13a504:
    // 0x13a504: 0x1083000c  beq         $a0, $v1, . + 4 + (0xC << 2)
label_13a508:
    if (ctx->pc == 0x13A508u) {
        ctx->pc = 0x13A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A504u;
        // 0x13a508: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A50Cu;
        goto label_13a50c;
    }
    ctx->pc = 0x13A504u;
    {
        const bool branch_taken_0x13a504 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x13A508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A504u;
        // 0x13a508: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a504) {
            ctx->pc = 0x13A538u;
            goto label_13a538;
        }
    }
    ctx->pc = 0x13A50Cu;
label_13a50c:
    // 0x13a50c: 0x1000000a  b           . + 4 + (0xA << 2)
label_13a510:
    if (ctx->pc == 0x13A510u) {
        ctx->pc = 0x13A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A50Cu;
        // 0x13a510: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A514u;
        goto label_13a514;
    }
    ctx->pc = 0x13A50Cu;
    {
        const bool branch_taken_0x13a50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x13A510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A50Cu;
        // 0x13a510: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x13a50c) {
            ctx->pc = 0x13A538u;
            goto label_13a538;
        }
    }
    ctx->pc = 0x13A514u;
label_13a514:
    // 0x13a514: 0x1071021  addu        $v0, $t0, $a3
    ctx->pc = 0x13a514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
label_13a518:
    // 0x13a518: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x13a518u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13a51c:
    // 0x13a51c: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x13a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_13a520:
    // 0x13a520: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x13a520u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_13a524:
    // 0x13a524: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x13a524u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_13a528:
    // 0x13a528: 0x2fe102a  slt         $v0, $s7, $fp
    ctx->pc = 0x13a528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
label_13a52c:
    // 0x13a52c: 0x1440ff54  bnez        $v0, . + 4 + (-0xAC << 2)
label_13a530:
    if (ctx->pc == 0x13A530u) {
        ctx->pc = 0x13A534u;
        goto label_13a534;
    }
    ctx->pc = 0x13A52Cu;
    {
        const bool branch_taken_0x13a52c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x13a52c) {
            ctx->pc = 0x13A280u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_13a280;
        }
    }
    ctx->pc = 0x13A534u;
label_13a534:
    // 0x13a534: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x13a534u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_13a538:
    // 0x13a538: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x13a538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_13a53c:
    // 0x13a53c: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x13a53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_13a540:
    // 0x13a540: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x13a540u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_13a544:
    // 0x13a544: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x13a544u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_13a548:
    // 0x13a548: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x13a548u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_13a54c:
    // 0x13a54c: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x13a54cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_13a550:
    // 0x13a550: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x13a550u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_13a554:
    // 0x13a554: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x13a554u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_13a558:
    // 0x13a558: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x13a558u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_13a55c:
    // 0x13a55c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x13a55cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_13a560:
    // 0x13a560: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x13a560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_13a564:
    // 0x13a564: 0x3e00008  jr          $ra
label_13a568:
    if (ctx->pc == 0x13A568u) {
        ctx->pc = 0x13A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A564u;
        // 0x13a568: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13A56Cu;
        goto label_13a56c;
    }
    ctx->pc = 0x13A564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13A568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x13A564u;
        // 0x13a568: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x13A564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13A56Cu;
label_13a56c:
    // 0x13a56c: 0x0  nop
    ctx->pc = 0x13a56cu;
    // NOP
    ctx->pc = 0x13a570u;
}
