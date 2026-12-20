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

// Function: func_0012D170
// Address: 0x12d170 - 0x12d5a8
void func_0012D170_0x12d170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012D170_0x12d170");
#endif

    switch (ctx->pc) {
        case 0x12d170u: goto label_12d170;
        case 0x12d174u: goto label_12d174;
        case 0x12d178u: goto label_12d178;
        case 0x12d17cu: goto label_12d17c;
        case 0x12d180u: goto label_12d180;
        case 0x12d184u: goto label_12d184;
        case 0x12d188u: goto label_12d188;
        case 0x12d18cu: goto label_12d18c;
        case 0x12d190u: goto label_12d190;
        case 0x12d194u: goto label_12d194;
        case 0x12d198u: goto label_12d198;
        case 0x12d19cu: goto label_12d19c;
        case 0x12d1a0u: goto label_12d1a0;
        case 0x12d1a4u: goto label_12d1a4;
        case 0x12d1a8u: goto label_12d1a8;
        case 0x12d1acu: goto label_12d1ac;
        case 0x12d1b0u: goto label_12d1b0;
        case 0x12d1b4u: goto label_12d1b4;
        case 0x12d1b8u: goto label_12d1b8;
        case 0x12d1bcu: goto label_12d1bc;
        case 0x12d1c0u: goto label_12d1c0;
        case 0x12d1c4u: goto label_12d1c4;
        case 0x12d1c8u: goto label_12d1c8;
        case 0x12d1ccu: goto label_12d1cc;
        case 0x12d1d0u: goto label_12d1d0;
        case 0x12d1d4u: goto label_12d1d4;
        case 0x12d1d8u: goto label_12d1d8;
        case 0x12d1dcu: goto label_12d1dc;
        case 0x12d1e0u: goto label_12d1e0;
        case 0x12d1e4u: goto label_12d1e4;
        case 0x12d1e8u: goto label_12d1e8;
        case 0x12d1ecu: goto label_12d1ec;
        case 0x12d1f0u: goto label_12d1f0;
        case 0x12d1f4u: goto label_12d1f4;
        case 0x12d1f8u: goto label_12d1f8;
        case 0x12d1fcu: goto label_12d1fc;
        case 0x12d200u: goto label_12d200;
        case 0x12d204u: goto label_12d204;
        case 0x12d208u: goto label_12d208;
        case 0x12d20cu: goto label_12d20c;
        case 0x12d210u: goto label_12d210;
        case 0x12d214u: goto label_12d214;
        case 0x12d218u: goto label_12d218;
        case 0x12d21cu: goto label_12d21c;
        case 0x12d220u: goto label_12d220;
        case 0x12d224u: goto label_12d224;
        case 0x12d228u: goto label_12d228;
        case 0x12d22cu: goto label_12d22c;
        case 0x12d230u: goto label_12d230;
        case 0x12d234u: goto label_12d234;
        case 0x12d238u: goto label_12d238;
        case 0x12d23cu: goto label_12d23c;
        case 0x12d240u: goto label_12d240;
        case 0x12d244u: goto label_12d244;
        case 0x12d248u: goto label_12d248;
        case 0x12d24cu: goto label_12d24c;
        case 0x12d250u: goto label_12d250;
        case 0x12d254u: goto label_12d254;
        case 0x12d258u: goto label_12d258;
        case 0x12d25cu: goto label_12d25c;
        case 0x12d260u: goto label_12d260;
        case 0x12d264u: goto label_12d264;
        case 0x12d268u: goto label_12d268;
        case 0x12d26cu: goto label_12d26c;
        case 0x12d270u: goto label_12d270;
        case 0x12d274u: goto label_12d274;
        case 0x12d278u: goto label_12d278;
        case 0x12d27cu: goto label_12d27c;
        case 0x12d280u: goto label_12d280;
        case 0x12d284u: goto label_12d284;
        case 0x12d288u: goto label_12d288;
        case 0x12d28cu: goto label_12d28c;
        case 0x12d290u: goto label_12d290;
        case 0x12d294u: goto label_12d294;
        case 0x12d298u: goto label_12d298;
        case 0x12d29cu: goto label_12d29c;
        case 0x12d2a0u: goto label_12d2a0;
        case 0x12d2a4u: goto label_12d2a4;
        case 0x12d2a8u: goto label_12d2a8;
        case 0x12d2acu: goto label_12d2ac;
        case 0x12d2b0u: goto label_12d2b0;
        case 0x12d2b4u: goto label_12d2b4;
        case 0x12d2b8u: goto label_12d2b8;
        case 0x12d2bcu: goto label_12d2bc;
        case 0x12d2c0u: goto label_12d2c0;
        case 0x12d2c4u: goto label_12d2c4;
        case 0x12d2c8u: goto label_12d2c8;
        case 0x12d2ccu: goto label_12d2cc;
        case 0x12d2d0u: goto label_12d2d0;
        case 0x12d2d4u: goto label_12d2d4;
        case 0x12d2d8u: goto label_12d2d8;
        case 0x12d2dcu: goto label_12d2dc;
        case 0x12d2e0u: goto label_12d2e0;
        case 0x12d2e4u: goto label_12d2e4;
        case 0x12d2e8u: goto label_12d2e8;
        case 0x12d2ecu: goto label_12d2ec;
        case 0x12d2f0u: goto label_12d2f0;
        case 0x12d2f4u: goto label_12d2f4;
        case 0x12d2f8u: goto label_12d2f8;
        case 0x12d2fcu: goto label_12d2fc;
        case 0x12d300u: goto label_12d300;
        case 0x12d304u: goto label_12d304;
        case 0x12d308u: goto label_12d308;
        case 0x12d30cu: goto label_12d30c;
        case 0x12d310u: goto label_12d310;
        case 0x12d314u: goto label_12d314;
        case 0x12d318u: goto label_12d318;
        case 0x12d31cu: goto label_12d31c;
        case 0x12d320u: goto label_12d320;
        case 0x12d324u: goto label_12d324;
        case 0x12d328u: goto label_12d328;
        case 0x12d32cu: goto label_12d32c;
        case 0x12d330u: goto label_12d330;
        case 0x12d334u: goto label_12d334;
        case 0x12d338u: goto label_12d338;
        case 0x12d33cu: goto label_12d33c;
        case 0x12d340u: goto label_12d340;
        case 0x12d344u: goto label_12d344;
        case 0x12d348u: goto label_12d348;
        case 0x12d34cu: goto label_12d34c;
        case 0x12d350u: goto label_12d350;
        case 0x12d354u: goto label_12d354;
        case 0x12d358u: goto label_12d358;
        case 0x12d35cu: goto label_12d35c;
        case 0x12d360u: goto label_12d360;
        case 0x12d364u: goto label_12d364;
        case 0x12d368u: goto label_12d368;
        case 0x12d36cu: goto label_12d36c;
        case 0x12d370u: goto label_12d370;
        case 0x12d374u: goto label_12d374;
        case 0x12d378u: goto label_12d378;
        case 0x12d37cu: goto label_12d37c;
        case 0x12d380u: goto label_12d380;
        case 0x12d384u: goto label_12d384;
        case 0x12d388u: goto label_12d388;
        case 0x12d38cu: goto label_12d38c;
        case 0x12d390u: goto label_12d390;
        case 0x12d394u: goto label_12d394;
        case 0x12d398u: goto label_12d398;
        case 0x12d39cu: goto label_12d39c;
        case 0x12d3a0u: goto label_12d3a0;
        case 0x12d3a4u: goto label_12d3a4;
        case 0x12d3a8u: goto label_12d3a8;
        case 0x12d3acu: goto label_12d3ac;
        case 0x12d3b0u: goto label_12d3b0;
        case 0x12d3b4u: goto label_12d3b4;
        case 0x12d3b8u: goto label_12d3b8;
        case 0x12d3bcu: goto label_12d3bc;
        case 0x12d3c0u: goto label_12d3c0;
        case 0x12d3c4u: goto label_12d3c4;
        case 0x12d3c8u: goto label_12d3c8;
        case 0x12d3ccu: goto label_12d3cc;
        case 0x12d3d0u: goto label_12d3d0;
        case 0x12d3d4u: goto label_12d3d4;
        case 0x12d3d8u: goto label_12d3d8;
        case 0x12d3dcu: goto label_12d3dc;
        case 0x12d3e0u: goto label_12d3e0;
        case 0x12d3e4u: goto label_12d3e4;
        case 0x12d3e8u: goto label_12d3e8;
        case 0x12d3ecu: goto label_12d3ec;
        case 0x12d3f0u: goto label_12d3f0;
        case 0x12d3f4u: goto label_12d3f4;
        case 0x12d3f8u: goto label_12d3f8;
        case 0x12d3fcu: goto label_12d3fc;
        case 0x12d400u: goto label_12d400;
        case 0x12d404u: goto label_12d404;
        case 0x12d408u: goto label_12d408;
        case 0x12d40cu: goto label_12d40c;
        case 0x12d410u: goto label_12d410;
        case 0x12d414u: goto label_12d414;
        case 0x12d418u: goto label_12d418;
        case 0x12d41cu: goto label_12d41c;
        case 0x12d420u: goto label_12d420;
        case 0x12d424u: goto label_12d424;
        case 0x12d428u: goto label_12d428;
        case 0x12d42cu: goto label_12d42c;
        case 0x12d430u: goto label_12d430;
        case 0x12d434u: goto label_12d434;
        case 0x12d438u: goto label_12d438;
        case 0x12d43cu: goto label_12d43c;
        case 0x12d440u: goto label_12d440;
        case 0x12d444u: goto label_12d444;
        case 0x12d448u: goto label_12d448;
        case 0x12d44cu: goto label_12d44c;
        case 0x12d450u: goto label_12d450;
        case 0x12d454u: goto label_12d454;
        case 0x12d458u: goto label_12d458;
        case 0x12d45cu: goto label_12d45c;
        case 0x12d460u: goto label_12d460;
        case 0x12d464u: goto label_12d464;
        case 0x12d468u: goto label_12d468;
        case 0x12d46cu: goto label_12d46c;
        case 0x12d470u: goto label_12d470;
        case 0x12d474u: goto label_12d474;
        case 0x12d478u: goto label_12d478;
        case 0x12d47cu: goto label_12d47c;
        case 0x12d480u: goto label_12d480;
        case 0x12d484u: goto label_12d484;
        case 0x12d488u: goto label_12d488;
        case 0x12d48cu: goto label_12d48c;
        case 0x12d490u: goto label_12d490;
        case 0x12d494u: goto label_12d494;
        case 0x12d498u: goto label_12d498;
        case 0x12d49cu: goto label_12d49c;
        case 0x12d4a0u: goto label_12d4a0;
        case 0x12d4a4u: goto label_12d4a4;
        case 0x12d4a8u: goto label_12d4a8;
        case 0x12d4acu: goto label_12d4ac;
        case 0x12d4b0u: goto label_12d4b0;
        case 0x12d4b4u: goto label_12d4b4;
        case 0x12d4b8u: goto label_12d4b8;
        case 0x12d4bcu: goto label_12d4bc;
        case 0x12d4c0u: goto label_12d4c0;
        case 0x12d4c4u: goto label_12d4c4;
        case 0x12d4c8u: goto label_12d4c8;
        case 0x12d4ccu: goto label_12d4cc;
        case 0x12d4d0u: goto label_12d4d0;
        case 0x12d4d4u: goto label_12d4d4;
        case 0x12d4d8u: goto label_12d4d8;
        case 0x12d4dcu: goto label_12d4dc;
        case 0x12d4e0u: goto label_12d4e0;
        case 0x12d4e4u: goto label_12d4e4;
        case 0x12d4e8u: goto label_12d4e8;
        case 0x12d4ecu: goto label_12d4ec;
        case 0x12d4f0u: goto label_12d4f0;
        case 0x12d4f4u: goto label_12d4f4;
        case 0x12d4f8u: goto label_12d4f8;
        case 0x12d4fcu: goto label_12d4fc;
        case 0x12d500u: goto label_12d500;
        case 0x12d504u: goto label_12d504;
        case 0x12d508u: goto label_12d508;
        case 0x12d50cu: goto label_12d50c;
        case 0x12d510u: goto label_12d510;
        case 0x12d514u: goto label_12d514;
        case 0x12d518u: goto label_12d518;
        case 0x12d51cu: goto label_12d51c;
        case 0x12d520u: goto label_12d520;
        case 0x12d524u: goto label_12d524;
        case 0x12d528u: goto label_12d528;
        case 0x12d52cu: goto label_12d52c;
        case 0x12d530u: goto label_12d530;
        case 0x12d534u: goto label_12d534;
        case 0x12d538u: goto label_12d538;
        case 0x12d53cu: goto label_12d53c;
        case 0x12d540u: goto label_12d540;
        case 0x12d544u: goto label_12d544;
        case 0x12d548u: goto label_12d548;
        case 0x12d54cu: goto label_12d54c;
        case 0x12d550u: goto label_12d550;
        case 0x12d554u: goto label_12d554;
        case 0x12d558u: goto label_12d558;
        case 0x12d55cu: goto label_12d55c;
        case 0x12d560u: goto label_12d560;
        case 0x12d564u: goto label_12d564;
        case 0x12d568u: goto label_12d568;
        case 0x12d56cu: goto label_12d56c;
        case 0x12d570u: goto label_12d570;
        case 0x12d574u: goto label_12d574;
        case 0x12d578u: goto label_12d578;
        case 0x12d57cu: goto label_12d57c;
        case 0x12d580u: goto label_12d580;
        case 0x12d584u: goto label_12d584;
        case 0x12d588u: goto label_12d588;
        case 0x12d58cu: goto label_12d58c;
        case 0x12d590u: goto label_12d590;
        case 0x12d594u: goto label_12d594;
        case 0x12d598u: goto label_12d598;
        case 0x12d59cu: goto label_12d59c;
        case 0x12d5a0u: goto label_12d5a0;
        case 0x12d5a4u: goto label_12d5a4;
        default: break;
    }

    ctx->pc = 0x12d170u;

label_12d170:
    // 0x12d170: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x12d170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_12d174:
    // 0x12d174: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x12d174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_12d178:
    // 0x12d178: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x12d178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_12d17c:
    // 0x12d17c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x12d17cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_12d180:
    // 0x12d180: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x12d180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_12d184:
    // 0x12d184: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x12d184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_12d188:
    // 0x12d188: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x12d188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_12d18c:
    // 0x12d18c: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x12d18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_12d190:
    // 0x12d190: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x12d190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_12d194:
    // 0x12d194: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x12d194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_12d198:
    // 0x12d198: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12d198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12d19c:
    // 0x12d19c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x12d19cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_12d1a0:
    // 0x12d1a0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x12d1a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_12d1a4:
    // 0x12d1a4: 0x104000dc  beqz        $v0, . + 4 + (0xDC << 2)
label_12d1a8:
    if (ctx->pc == 0x12D1A8u) {
        ctx->pc = 0x12D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D1A4u;
        // 0x12d1a8: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D1ACu;
        goto label_12d1ac;
    }
    ctx->pc = 0x12D1A4u;
    {
        const bool branch_taken_0x12d1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D1A4u;
        // 0x12d1a8: 0x3c140033  lui         $s4, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d1a4) {
            ctx->pc = 0x12D518u;
            goto label_12d518;
        }
    }
    ctx->pc = 0x12D1ACu;
label_12d1ac:
    // 0x12d1ac: 0x8e83ed60  lw          $v1, -0x12A0($s4)
    ctx->pc = 0x12d1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d1b0:
    // 0x12d1b0: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x12d1b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_12d1b4:
    // 0x12d1b4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x12d1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_12d1b8:
    // 0x12d1b8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_12d1bc:
    if (ctx->pc == 0x12D1BCu) {
        ctx->pc = 0x12D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D1B8u;
        // 0x12d1bc: 0x8e720030  lw          $s2, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D1C0u;
        goto label_12d1c0;
    }
    ctx->pc = 0x12D1B8u;
    {
        const bool branch_taken_0x12d1b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D1B8u;
        // 0x12d1bc: 0x8e720030  lw          $s2, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d1b8) {
            ctx->pc = 0x12D1E8u;
            goto label_12d1e8;
        }
    }
    ctx->pc = 0x12D1C0u;
label_12d1c0:
    // 0x12d1c0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x12d1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12d1c4:
    // 0x12d1c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12d1c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12d1c8:
    // 0x12d1c8: 0x2442ed68  addiu       $v0, $v0, -0x1298
    ctx->pc = 0x12d1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962536));
label_12d1cc:
    // 0x12d1cc: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x12d1ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_12d1d0:
    // 0x12d1d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x12d1d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12d1d4:
    // 0x12d1d4: 0x8c84f168  lw          $a0, -0xE98($a0)
    ctx->pc = 0x12d1d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
label_12d1d8:
    // 0x12d1d8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12d1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12d1dc:
    // 0x12d1dc: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x12d1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
label_12d1e0:
    // 0x12d1e0: 0x8e83ed60  lw          $v1, -0x12A0($s4)
    ctx->pc = 0x12d1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d1e4:
    // 0x12d1e4: 0x0  nop
    ctx->pc = 0x12d1e4u;
    // NOP
label_12d1e8:
    // 0x12d1e8: 0x3c110033  lui         $s1, 0x33
    ctx->pc = 0x12d1e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)51 << 16));
label_12d1ec:
    // 0x12d1ec: 0x2630ed68  addiu       $s0, $s1, -0x1298
    ctx->pc = 0x12d1ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294962536));
label_12d1f0:
    // 0x12d1f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x12d1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_12d1f4:
    // 0x12d1f4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12d1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_12d1f8:
    // 0x12d1f8: 0x3c16002d  lui         $s6, 0x2D
    ctx->pc = 0x12d1f8u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)45 << 16));
label_12d1fc:
    // 0x12d1fc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x12d1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12d200:
    // 0x12d200: 0xae83ed60  sw          $v1, -0x12A0($s4)
    ctx->pc = 0x12d200u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294962528), GPR_U32(ctx, 3));
label_12d204:
    // 0x12d204: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12d204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_12d208:
    // 0x12d208: 0xc04fe32  jal         func_13F8C8
label_12d20c:
    if (ctx->pc == 0x12D20Cu) {
        ctx->pc = 0x12D20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D208u;
        // 0x12d20c: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D210u;
        goto label_12d210;
    }
    ctx->pc = 0x12D208u;
    SET_GPR_U32(ctx, 31, 0x12D210u);
    ctx->pc = 0x12D20Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D208u;
    // 0x12d20c: 0xac520000  sw          $s2, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12D208u, 0x12D210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D210u;
label_12d210:
    // 0x12d210: 0x26450018  addiu       $a1, $s2, 0x18
    ctx->pc = 0x12d210u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
label_12d214:
    // 0x12d214: 0x26c4bb98  addiu       $a0, $s6, -0x4468
    ctx->pc = 0x12d214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_12d218:
    // 0x12d218: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x12d218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_12d21c:
    // 0x12d21c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_12d220:
    // 0x12d220: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12d220u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12d224:
    // 0x12d224: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x12d224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
label_12d228:
    // 0x12d228: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x12d228u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_12d22c:
    // 0x12d22c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x12d22cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
label_12d230:
    // 0x12d230: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x12d230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d234:
    // 0x12d234: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12d234u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12d238:
    // 0x12d238: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12d238u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_12d23c:
    // 0x12d23c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x12d23cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12d240:
    // 0x12d240: 0x8c620658  lw          $v0, 0x658($v1)
    ctx->pc = 0x12d240u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1624)));
label_12d244:
    // 0x12d244: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x12d244u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_12d248:
    // 0x12d248: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x12d248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_12d24c:
    // 0x12d24c: 0x40f809  jalr        $v0
label_12d250:
    if (ctx->pc == 0x12D250u) {
        ctx->pc = 0x12D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D24Cu;
        // 0x12d250: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D254u;
        goto label_12d254;
    }
    ctx->pc = 0x12D24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12D254u);
        ctx->pc = 0x12D250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D24Cu;
        // 0x12d250: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D24Cu, 0x12D254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12D254u;
label_12d254:
    // 0x12d254: 0x220b82d  daddu       $s7, $s1, $zero
    ctx->pc = 0x12d254u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_12d258:
    // 0x12d258: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x12d258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d25c:
    // 0x12d25c: 0x3c150033  lui         $s5, 0x33
    ctx->pc = 0x12d25cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)51 << 16));
label_12d260:
    // 0x12d260: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12d260u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12d264:
    // 0x12d264: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x12d264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_12d268:
    // 0x12d268: 0xc04fe32  jal         func_13F8C8
label_12d26c:
    if (ctx->pc == 0x12D26Cu) {
        ctx->pc = 0x12D26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D268u;
        // 0x12d26c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D270u;
        goto label_12d270;
    }
    ctx->pc = 0x12D268u;
    SET_GPR_U32(ctx, 31, 0x12D270u);
    ctx->pc = 0x12D26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D268u;
    // 0x12d26c: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12D268u, 0x12D270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D270u;
label_12d270:
    // 0x12d270: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x12d270u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12d274:
    // 0x12d274: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12d274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_12d278:
    // 0x12d278: 0xc04b242  jal         func_12C908
label_12d27c:
    if (ctx->pc == 0x12D27Cu) {
        ctx->pc = 0x12D27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D278u;
        // 0x12d27c: 0x8c45f1a0  lw          $a1, -0xE60($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963616)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D280u;
        goto label_12d280;
    }
    ctx->pc = 0x12D278u;
    SET_GPR_U32(ctx, 31, 0x12D280u);
    ctx->pc = 0x12D27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D278u;
    // 0x12d27c: 0x8c45f1a0  lw          $a1, -0xE60($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294963616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C908u, 0x12D278u, 0x12D280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D280u;
label_12d280:
    // 0x12d280: 0x8ea4f168  lw          $a0, -0xE98($s5)
    ctx->pc = 0x12d280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294963560)));
label_12d284:
    // 0x12d284: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12d284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12d288:
    // 0x12d288: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_12d28c:
    if (ctx->pc == 0x12D28Cu) {
        ctx->pc = 0x12D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D288u;
        // 0x12d28c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D290u;
        goto label_12d290;
    }
    ctx->pc = 0x12D288u;
    {
        const bool branch_taken_0x12d288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D288u;
        // 0x12d28c: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d288) {
            ctx->pc = 0x12D2B8u;
            goto label_12d2b8;
        }
    }
    ctx->pc = 0x12D290u;
label_12d290:
    // 0x12d290: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x12d290u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_12d294:
    // 0x12d294: 0x0  nop
    ctx->pc = 0x12d294u;
    // NOP
label_12d298:
    // 0x12d298: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x12d298u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_12d29c:
    // 0x12d29c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12d29cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12d2a0:
    // 0x12d2a0: 0x0  nop
    ctx->pc = 0x12d2a0u;
    // NOP
label_12d2a4:
    // 0x12d2a4: 0x0  nop
    ctx->pc = 0x12d2a4u;
    // NOP
label_12d2a8:
    // 0x12d2a8: 0x0  nop
    ctx->pc = 0x12d2a8u;
    // NOP
label_12d2ac:
    // 0x12d2ac: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_12d2b0:
    if (ctx->pc == 0x12D2B0u) {
        ctx->pc = 0x12D2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D2ACu;
        // 0x12d2b0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D2B4u;
        goto label_12d2b4;
    }
    ctx->pc = 0x12D2ACu;
    {
        const bool branch_taken_0x12d2ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d2ac) {
            ctx->pc = 0x12D2B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D2ACu;
            // 0x12d2b0: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D298u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12d298;
        }
    }
    ctx->pc = 0x12D2B4u;
label_12d2b4:
    // 0x12d2b4: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x12d2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_12d2b8:
    // 0x12d2b8: 0x3c036000  lui         $v1, 0x6000
    ctx->pc = 0x12d2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24576 << 16));
label_12d2bc:
    // 0x12d2bc: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x12d2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_12d2c0:
    // 0x12d2c0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x12d2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
label_12d2c4:
    // 0x12d2c4: 0xaea2f168  sw          $v0, -0xE98($s5)
    ctx->pc = 0x12d2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294963560), GPR_U32(ctx, 2));
label_12d2c8:
    // 0x12d2c8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12d2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_12d2cc:
    // 0x12d2cc: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12d2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12d2d0:
    // 0x12d2d0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_12d2d4:
    if (ctx->pc == 0x12D2D4u) {
        ctx->pc = 0x12D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D2D0u;
        // 0x12d2d4: 0x8e82ed60  lw          $v0, -0x12A0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D2D8u;
        goto label_12d2d8;
    }
    ctx->pc = 0x12D2D0u;
    {
        const bool branch_taken_0x12d2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D2D0u;
        // 0x12d2d4: 0x8e82ed60  lw          $v0, -0x12A0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d2d0) {
            ctx->pc = 0x12D300u;
            goto label_12d300;
        }
    }
    ctx->pc = 0x12D2D8u;
label_12d2d8:
    // 0x12d2d8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x12d2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_12d2dc:
    // 0x12d2dc: 0x0  nop
    ctx->pc = 0x12d2dcu;
    // NOP
label_12d2e0:
    // 0x12d2e0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x12d2e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_12d2e4:
    // 0x12d2e4: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12d2e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12d2e8:
    // 0x12d2e8: 0x0  nop
    ctx->pc = 0x12d2e8u;
    // NOP
label_12d2ec:
    // 0x12d2ec: 0x0  nop
    ctx->pc = 0x12d2ecu;
    // NOP
label_12d2f0:
    // 0x12d2f0: 0x0  nop
    ctx->pc = 0x12d2f0u;
    // NOP
label_12d2f4:
    // 0x12d2f4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_12d2f8:
    if (ctx->pc == 0x12D2F8u) {
        ctx->pc = 0x12D2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D2F4u;
        // 0x12d2f8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D2FCu;
        goto label_12d2fc;
    }
    ctx->pc = 0x12D2F4u;
    {
        const bool branch_taken_0x12d2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d2f4) {
            ctx->pc = 0x12D2F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D2F4u;
            // 0x12d2f8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D2E0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12d2e0;
        }
    }
    ctx->pc = 0x12D2FCu;
label_12d2fc:
    // 0x12d2fc: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x12d2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d300:
    // 0x12d300: 0x26f1ed68  addiu       $s1, $s7, -0x1298
    ctx->pc = 0x12d300u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 23), 4294962536));
label_12d304:
    // 0x12d304: 0xaea4f168  sw          $a0, -0xE98($s5)
    ctx->pc = 0x12d304u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294963560), GPR_U32(ctx, 4));
label_12d308:
    // 0x12d308: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x12d308u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_12d30c:
    // 0x12d30c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12d30cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12d310:
    // 0x12d310: 0xae85ed60  sw          $a1, -0x12A0($s4)
    ctx->pc = 0x12d310u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294962528), GPR_U32(ctx, 5));
label_12d314:
    // 0x12d314: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12d318:
    // 0x12d318: 0x2ca30100  sltiu       $v1, $a1, 0x100
    ctx->pc = 0x12d318u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_12d31c:
    // 0x12d31c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12d31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12d320:
    // 0x12d320: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_12d324:
    if (ctx->pc == 0x12D324u) {
        ctx->pc = 0x12D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D320u;
        // 0x12d324: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D328u;
        goto label_12d328;
    }
    ctx->pc = 0x12D320u;
    {
        const bool branch_taken_0x12d320 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D320u;
        // 0x12d324: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d320) {
            ctx->pc = 0x12D338u;
            goto label_12d338;
        }
    }
    ctx->pc = 0x12D328u;
label_12d328:
    // 0x12d328: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x12d328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12d32c:
    // 0x12d32c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d32cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12d330:
    // 0x12d330: 0xc04fe32  jal         func_13F8C8
label_12d334:
    if (ctx->pc == 0x12D334u) {
        ctx->pc = 0x12D334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D330u;
        // 0x12d334: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D338u;
        goto label_12d338;
    }
    ctx->pc = 0x12D330u;
    SET_GPR_U32(ctx, 31, 0x12D338u);
    ctx->pc = 0x12D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D330u;
    // 0x12d334: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12D330u, 0x12D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D338u;
label_12d338:
    // 0x12d338: 0x26d2bb98  addiu       $s2, $s6, -0x4468
    ctx->pc = 0x12d338u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_12d33c:
    // 0x12d33c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x12d33cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_12d340:
    // 0x12d340: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12d340u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_12d344:
    // 0x12d344: 0x8e700020  lw          $s0, 0x20($s3)
    ctx->pc = 0x12d344u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_12d348:
    // 0x12d348: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x12d348u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_12d34c:
    // 0x12d34c: 0x8e83ed60  lw          $v1, -0x12A0($s4)
    ctx->pc = 0x12d34cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d350:
    // 0x12d350: 0x2c620100  sltiu       $v0, $v1, 0x100
    ctx->pc = 0x12d350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_12d354:
    // 0x12d354: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x12d354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_12d358:
    // 0x12d358: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_12d35c:
    if (ctx->pc == 0x12D35Cu) {
        ctx->pc = 0x12D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D358u;
        // 0x12d35c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D360u;
        goto label_12d360;
    }
    ctx->pc = 0x12D358u;
    {
        const bool branch_taken_0x12d358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D358u;
        // 0x12d35c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d358) {
            ctx->pc = 0x12D378u;
            goto label_12d378;
        }
    }
    ctx->pc = 0x12D360u;
label_12d360:
    // 0x12d360: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x12d360u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12d364:
    // 0x12d364: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12d368:
    // 0x12d368: 0x8ea3f168  lw          $v1, -0xE98($s5)
    ctx->pc = 0x12d368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294963560)));
label_12d36c:
    // 0x12d36c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12d36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12d370:
    // 0x12d370: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x12d370u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_12d374:
    // 0x12d374: 0x8e83ed60  lw          $v1, -0x12A0($s4)
    ctx->pc = 0x12d374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d378:
    // 0x12d378: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12d378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_12d37c:
    // 0x12d37c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x12d37cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12d380:
    // 0x12d380: 0xae83ed60  sw          $v1, -0x12A0($s4)
    ctx->pc = 0x12d380u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294962528), GPR_U32(ctx, 3));
label_12d384:
    // 0x12d384: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12d388:
    // 0x12d388: 0xc04fe32  jal         func_13F8C8
label_12d38c:
    if (ctx->pc == 0x12D38Cu) {
        ctx->pc = 0x12D38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D388u;
        // 0x12d38c: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D390u;
        goto label_12d390;
    }
    ctx->pc = 0x12D388u;
    SET_GPR_U32(ctx, 31, 0x12D390u);
    ctx->pc = 0x12D38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D388u;
    // 0x12d38c: 0xac500000  sw          $s0, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12D388u, 0x12D390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D390u;
label_12d390:
    // 0x12d390: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x12d390u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_12d394:
    // 0x12d394: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x12d394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_12d398:
    // 0x12d398: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x12d398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_12d39c:
    // 0x12d39c: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x12d39cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12d3a0:
    // 0x12d3a0: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x12d3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
label_12d3a4:
    // 0x12d3a4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x12d3a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
label_12d3a8:
    // 0x12d3a8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x12d3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_12d3ac:
    // 0x12d3ac: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x12d3acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d3b0:
    // 0x12d3b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12d3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12d3b4:
    // 0x12d3b4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12d3b8:
    // 0x12d3b8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x12d3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12d3bc:
    // 0x12d3bc: 0x8c620658  lw          $v0, 0x658($v1)
    ctx->pc = 0x12d3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 1624)));
label_12d3c0:
    // 0x12d3c0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x12d3c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_12d3c4:
    // 0x12d3c4: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x12d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_12d3c8:
    // 0x12d3c8: 0x40f809  jalr        $v0
label_12d3cc:
    if (ctx->pc == 0x12D3CCu) {
        ctx->pc = 0x12D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3C8u;
        // 0x12d3cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D3D0u;
        goto label_12d3d0;
    }
    ctx->pc = 0x12D3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12D3D0u);
        ctx->pc = 0x12D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3C8u;
        // 0x12d3cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D3C8u, 0x12D3D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12D3D0u;
label_12d3d0:
    // 0x12d3d0: 0x2e0902d  daddu       $s2, $s7, $zero
    ctx->pc = 0x12d3d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_12d3d4:
    // 0x12d3d4: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x12d3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d3d8:
    // 0x12d3d8: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x12d3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_12d3dc:
    // 0x12d3dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12d3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12d3e0:
    // 0x12d3e0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12d3e4:
    // 0x12d3e4: 0xc04fe32  jal         func_13F8C8
label_12d3e8:
    if (ctx->pc == 0x12D3E8u) {
        ctx->pc = 0x12D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3E4u;
        // 0x12d3e8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D3ECu;
        goto label_12d3ec;
    }
    ctx->pc = 0x12D3E4u;
    SET_GPR_U32(ctx, 31, 0x12D3ECu);
    ctx->pc = 0x12D3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D3E4u;
    // 0x12d3e8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12D3E4u, 0x12D3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D3ECu;
label_12d3ec:
    // 0x12d3ec: 0x8e05f1ac  lw          $a1, -0xE54($s0)
    ctx->pc = 0x12d3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963628)));
label_12d3f0:
    // 0x12d3f0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x12d3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_12d3f4:
    // 0x12d3f4: 0xc04b11e  jal         func_12C478
label_12d3f8:
    if (ctx->pc == 0x12D3F8u) {
        ctx->pc = 0x12D3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D3F4u;
        // 0x12d3f8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D3FCu;
        goto label_12d3fc;
    }
    ctx->pc = 0x12D3F4u;
    SET_GPR_U32(ctx, 31, 0x12D3FCu);
    ctx->pc = 0x12D3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D3F4u;
    // 0x12d3f8: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C478u, 0x12D3F4u, 0x12D3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D3FCu;
label_12d3fc:
    // 0x12d3fc: 0x8e05f1ac  lw          $a1, -0xE54($s0)
    ctx->pc = 0x12d3fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294963628)));
label_12d400:
    // 0x12d400: 0xc04b1e4  jal         func_12C790
label_12d404:
    if (ctx->pc == 0x12D404u) {
        ctx->pc = 0x12D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D400u;
        // 0x12d404: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D408u;
        goto label_12d408;
    }
    ctx->pc = 0x12D400u;
    SET_GPR_U32(ctx, 31, 0x12D408u);
    ctx->pc = 0x12D404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D400u;
    // 0x12d404: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12C790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12C790u, 0x12D400u, 0x12D408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D408u;
label_12d408:
    // 0x12d408: 0x8e620030  lw          $v0, 0x30($s3)
    ctx->pc = 0x12d408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_12d40c:
    // 0x12d40c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x12d40cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_12d410:
    // 0x12d410: 0x8ce4f168  lw          $a0, -0xE98($a3)
    ctx->pc = 0x12d410u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294963560)));
label_12d414:
    // 0x12d414: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x12d414u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12d418:
    // 0x12d418: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12d418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12d41c:
    // 0x12d41c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_12d420:
    if (ctx->pc == 0x12D420u) {
        ctx->pc = 0x12D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D41Cu;
        // 0x12d420: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D424u;
        goto label_12d424;
    }
    ctx->pc = 0x12D41Cu;
    {
        const bool branch_taken_0x12d41c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D41Cu;
        // 0x12d420: 0x24820008  addiu       $v0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d41c) {
            ctx->pc = 0x12D448u;
            goto label_12d448;
        }
    }
    ctx->pc = 0x12D424u;
label_12d424:
    // 0x12d424: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x12d424u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_12d428:
    // 0x12d428: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x12d428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_12d42c:
    // 0x12d42c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12d42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12d430:
    // 0x12d430: 0x0  nop
    ctx->pc = 0x12d430u;
    // NOP
label_12d434:
    // 0x12d434: 0x0  nop
    ctx->pc = 0x12d434u;
    // NOP
label_12d438:
    // 0x12d438: 0x0  nop
    ctx->pc = 0x12d438u;
    // NOP
label_12d43c:
    // 0x12d43c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_12d440:
    if (ctx->pc == 0x12D440u) {
        ctx->pc = 0x12D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D43Cu;
        // 0x12d440: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D444u;
        goto label_12d444;
    }
    ctx->pc = 0x12D43Cu;
    {
        const bool branch_taken_0x12d43c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d43c) {
            ctx->pc = 0x12D440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D43Cu;
            // 0x12d440: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D428u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12d428;
        }
    }
    ctx->pc = 0x12D444u;
label_12d444:
    // 0x12d444: 0x24820008  addiu       $v0, $a0, 0x8
    ctx->pc = 0x12d444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_12d448:
    // 0x12d448: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x12d448u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
label_12d44c:
    // 0x12d44c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x12d44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_12d450:
    // 0x12d450: 0xace2f168  sw          $v0, -0xE98($a3)
    ctx->pc = 0x12d450u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294963560), GPR_U32(ctx, 2));
label_12d454:
    // 0x12d454: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x12d454u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_12d458:
    // 0x12d458: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x12d458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_12d45c:
    // 0x12d45c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_12d460:
    if (ctx->pc == 0x12D460u) {
        ctx->pc = 0x12D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D45Cu;
        // 0x12d460: 0xac860004  sw          $a2, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D464u;
        goto label_12d464;
    }
    ctx->pc = 0x12D45Cu;
    {
        const bool branch_taken_0x12d45c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D45Cu;
        // 0x12d460: 0xac860004  sw          $a2, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d45c) {
            ctx->pc = 0x12D484u;
            goto label_12d484;
        }
    }
    ctx->pc = 0x12D464u;
label_12d464:
    // 0x12d464: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x12d464u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_12d468:
    // 0x12d468: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x12d468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_12d46c:
    // 0x12d46c: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x12d46cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_12d470:
    // 0x12d470: 0x0  nop
    ctx->pc = 0x12d470u;
    // NOP
label_12d474:
    // 0x12d474: 0x0  nop
    ctx->pc = 0x12d474u;
    // NOP
label_12d478:
    // 0x12d478: 0x0  nop
    ctx->pc = 0x12d478u;
    // NOP
label_12d47c:
    // 0x12d47c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_12d480:
    if (ctx->pc == 0x12D480u) {
        ctx->pc = 0x12D480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D47Cu;
        // 0x12d480: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D484u;
        goto label_12d484;
    }
    ctx->pc = 0x12D47Cu;
    {
        const bool branch_taken_0x12d47c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d47c) {
            ctx->pc = 0x12D480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D47Cu;
            // 0x12d480: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D468u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12d468;
        }
    }
    ctx->pc = 0x12D484u;
label_12d484:
    // 0x12d484: 0x24a20008  addiu       $v0, $a1, 0x8
    ctx->pc = 0x12d484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_12d488:
    // 0x12d488: 0x3c036000  lui         $v1, 0x6000
    ctx->pc = 0x12d488u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24576 << 16));
label_12d48c:
    // 0x12d48c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x12d48cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
label_12d490:
    // 0x12d490: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x12d490u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
label_12d494:
    // 0x12d494: 0xace2f168  sw          $v0, -0xE98($a3)
    ctx->pc = 0x12d494u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294963560), GPR_U32(ctx, 2));
label_12d498:
    // 0x12d498: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x12d498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_12d49c:
    // 0x12d49c: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12d49cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12d4a0:
    // 0x12d4a0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_12d4a4:
    if (ctx->pc == 0x12D4A4u) {
        ctx->pc = 0x12D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D4A0u;
        // 0x12d4a4: 0x8e82ed60  lw          $v0, -0x12A0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D4A8u;
        goto label_12d4a8;
    }
    ctx->pc = 0x12D4A0u;
    {
        const bool branch_taken_0x12d4a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D4A0u;
        // 0x12d4a4: 0x8e82ed60  lw          $v0, -0x12A0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d4a0) {
            ctx->pc = 0x12D4D0u;
            goto label_12d4d0;
        }
    }
    ctx->pc = 0x12D4A8u;
label_12d4a8:
    // 0x12d4a8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x12d4a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_12d4ac:
    // 0x12d4ac: 0x0  nop
    ctx->pc = 0x12d4acu;
    // NOP
label_12d4b0:
    // 0x12d4b0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x12d4b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_12d4b4:
    // 0x12d4b4: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x12d4b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
label_12d4b8:
    // 0x12d4b8: 0x0  nop
    ctx->pc = 0x12d4b8u;
    // NOP
label_12d4bc:
    // 0x12d4bc: 0x0  nop
    ctx->pc = 0x12d4bcu;
    // NOP
label_12d4c0:
    // 0x12d4c0: 0x0  nop
    ctx->pc = 0x12d4c0u;
    // NOP
label_12d4c4:
    // 0x12d4c4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_12d4c8:
    if (ctx->pc == 0x12D4C8u) {
        ctx->pc = 0x12D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D4C4u;
        // 0x12d4c8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D4CCu;
        goto label_12d4cc;
    }
    ctx->pc = 0x12D4C4u;
    {
        const bool branch_taken_0x12d4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d4c4) {
            ctx->pc = 0x12D4C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D4C4u;
            // 0x12d4c8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D4B0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12d4b0;
        }
    }
    ctx->pc = 0x12D4CCu;
label_12d4cc:
    // 0x12d4cc: 0x8e82ed60  lw          $v0, -0x12A0($s4)
    ctx->pc = 0x12d4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294962528)));
label_12d4d0:
    // 0x12d4d0: 0x2651ed68  addiu       $s1, $s2, -0x1298
    ctx->pc = 0x12d4d0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294962536));
label_12d4d4:
    // 0x12d4d4: 0xace4f168  sw          $a0, -0xE98($a3)
    ctx->pc = 0x12d4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294963560), GPR_U32(ctx, 4));
label_12d4d8:
    // 0x12d4d8: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x12d4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_12d4dc:
    // 0x12d4dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12d4e0:
    // 0x12d4e0: 0xae85ed60  sw          $a1, -0x12A0($s4)
    ctx->pc = 0x12d4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4294962528), GPR_U32(ctx, 5));
label_12d4e4:
    // 0x12d4e4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12d4e8:
    // 0x12d4e8: 0x2ca30100  sltiu       $v1, $a1, 0x100
    ctx->pc = 0x12d4e8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
label_12d4ec:
    // 0x12d4ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x12d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12d4f0:
    // 0x12d4f0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_12d4f4:
    if (ctx->pc == 0x12D4F4u) {
        ctx->pc = 0x12D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D4F0u;
        // 0x12d4f4: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D4F8u;
        goto label_12d4f8;
    }
    ctx->pc = 0x12D4F0u;
    {
        const bool branch_taken_0x12d4f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D4F0u;
        // 0x12d4f4: 0xac440004  sw          $a0, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d4f0) {
            ctx->pc = 0x12D508u;
            goto label_12d508;
        }
    }
    ctx->pc = 0x12D4F8u;
label_12d4f8:
    // 0x12d4f8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x12d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_12d4fc:
    // 0x12d4fc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x12d4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_12d500:
    // 0x12d500: 0xc04fe32  jal         func_13F8C8
label_12d504:
    if (ctx->pc == 0x12D504u) {
        ctx->pc = 0x12D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D500u;
        // 0x12d504: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D508u;
        goto label_12d508;
    }
    ctx->pc = 0x12D500u;
    SET_GPR_U32(ctx, 31, 0x12D508u);
    ctx->pc = 0x12D504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12D500u;
    // 0x12d504: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8C8u, 0x12D500u, 0x12D508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x12D508u;
label_12d508:
    // 0x12d508: 0x26c3bb98  addiu       $v1, $s6, -0x4468
    ctx->pc = 0x12d508u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294949784));
label_12d50c:
    // 0x12d50c: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x12d50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_12d510:
    // 0x12d510: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x12d510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_12d514:
    // 0x12d514: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x12d514u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_12d518:
    // 0x12d518: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x12d518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_12d51c:
    // 0x12d51c: 0x3c070033  lui         $a3, 0x33
    ctx->pc = 0x12d51cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)51 << 16));
label_12d520:
    // 0x12d520: 0x8c82f1b4  lw          $v0, -0xE4C($a0)
    ctx->pc = 0x12d520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963636)));
label_12d524:
    // 0x12d524: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x12d524u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
label_12d528:
    // 0x12d528: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x12d528u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
label_12d52c:
    // 0x12d52c: 0x8ce5f168  lw          $a1, -0xE98($a3)
    ctx->pc = 0x12d52cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4294963560)));
label_12d530:
    // 0x12d530: 0xac82f1b4  sw          $v0, -0xE4C($a0)
    ctx->pc = 0x12d530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294963636), GPR_U32(ctx, 2));
label_12d534:
    // 0x12d534: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x12d534u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_12d538:
    // 0x12d538: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_12d53c:
    if (ctx->pc == 0x12D53Cu) {
        ctx->pc = 0x12D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D538u;
        // 0x12d53c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D540u;
        goto label_12d540;
    }
    ctx->pc = 0x12D538u;
    {
        const bool branch_taken_0x12d538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x12D53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D538u;
        // 0x12d53c: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12d538) {
            ctx->pc = 0x12D564u;
            goto label_12d564;
        }
    }
    ctx->pc = 0x12D540u;
label_12d540:
    // 0x12d540: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x12d540u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
label_12d544:
    // 0x12d544: 0x0  nop
    ctx->pc = 0x12d544u;
    // NOP
label_12d548:
    // 0x12d548: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x12d548u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_12d54c:
    // 0x12d54c: 0x30a2000f  andi        $v0, $a1, 0xF
    ctx->pc = 0x12d54cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)15);
label_12d550:
    // 0x12d550: 0x0  nop
    ctx->pc = 0x12d550u;
    // NOP
label_12d554:
    // 0x12d554: 0x0  nop
    ctx->pc = 0x12d554u;
    // NOP
label_12d558:
    // 0x12d558: 0x0  nop
    ctx->pc = 0x12d558u;
    // NOP
label_12d55c:
    // 0x12d55c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_12d560:
    if (ctx->pc == 0x12D560u) {
        ctx->pc = 0x12D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D55Cu;
        // 0x12d560: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D564u;
        goto label_12d564;
    }
    ctx->pc = 0x12D55Cu;
    {
        const bool branch_taken_0x12d55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x12d55c) {
            ctx->pc = 0x12D560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x12D55Cu;
            // 0x12d560: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12D548u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_12d548;
        }
    }
    ctx->pc = 0x12D564u;
label_12d564:
    // 0x12d564: 0x24a30008  addiu       $v1, $a1, 0x8
    ctx->pc = 0x12d564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
label_12d568:
    // 0x12d568: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x12d568u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
label_12d56c:
    // 0x12d56c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x12d56cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_12d570:
    // 0x12d570: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x12d570u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_12d574:
    // 0x12d574: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x12d574u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_12d578:
    // 0x12d578: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x12d578u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_12d57c:
    // 0x12d57c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x12d57cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_12d580:
    // 0x12d580: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x12d580u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_12d584:
    // 0x12d584: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x12d584u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_12d588:
    // 0x12d588: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x12d588u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_12d58c:
    // 0x12d58c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12d58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12d590:
    // 0x12d590: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x12d590u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_12d594:
    // 0x12d594: 0xace3f168  sw          $v1, -0xE98($a3)
    ctx->pc = 0x12d594u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294963560), GPR_U32(ctx, 3));
label_12d598:
    // 0x12d598: 0xaca60004  sw          $a2, 0x4($a1)
    ctx->pc = 0x12d598u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 6));
label_12d59c:
    // 0x12d59c: 0x3e00008  jr          $ra
label_12d5a0:
    if (ctx->pc == 0x12D5A0u) {
        ctx->pc = 0x12D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D59Cu;
        // 0x12d5a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12D5A4u;
        goto label_12d5a4;
    }
    ctx->pc = 0x12D59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12D59Cu;
        // 0x12d5a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12D59Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12D5A4u;
label_12d5a4:
    // 0x12d5a4: 0x0  nop
    ctx->pc = 0x12d5a4u;
    // NOP
    ctx->pc = 0x12d5a8u;
}
