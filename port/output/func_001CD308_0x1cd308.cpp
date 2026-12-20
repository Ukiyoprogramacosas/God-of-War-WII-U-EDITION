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

// Function: func_001CD308
// Address: 0x1cd308 - 0x1cd680
void func_001CD308_0x1cd308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001CD308_0x1cd308");
#endif

    switch (ctx->pc) {
        case 0x1cd308u: goto label_1cd308;
        case 0x1cd30cu: goto label_1cd30c;
        case 0x1cd310u: goto label_1cd310;
        case 0x1cd314u: goto label_1cd314;
        case 0x1cd318u: goto label_1cd318;
        case 0x1cd31cu: goto label_1cd31c;
        case 0x1cd320u: goto label_1cd320;
        case 0x1cd324u: goto label_1cd324;
        case 0x1cd328u: goto label_1cd328;
        case 0x1cd32cu: goto label_1cd32c;
        case 0x1cd330u: goto label_1cd330;
        case 0x1cd334u: goto label_1cd334;
        case 0x1cd338u: goto label_1cd338;
        case 0x1cd33cu: goto label_1cd33c;
        case 0x1cd340u: goto label_1cd340;
        case 0x1cd344u: goto label_1cd344;
        case 0x1cd348u: goto label_1cd348;
        case 0x1cd34cu: goto label_1cd34c;
        case 0x1cd350u: goto label_1cd350;
        case 0x1cd354u: goto label_1cd354;
        case 0x1cd358u: goto label_1cd358;
        case 0x1cd35cu: goto label_1cd35c;
        case 0x1cd360u: goto label_1cd360;
        case 0x1cd364u: goto label_1cd364;
        case 0x1cd368u: goto label_1cd368;
        case 0x1cd36cu: goto label_1cd36c;
        case 0x1cd370u: goto label_1cd370;
        case 0x1cd374u: goto label_1cd374;
        case 0x1cd378u: goto label_1cd378;
        case 0x1cd37cu: goto label_1cd37c;
        case 0x1cd380u: goto label_1cd380;
        case 0x1cd384u: goto label_1cd384;
        case 0x1cd388u: goto label_1cd388;
        case 0x1cd38cu: goto label_1cd38c;
        case 0x1cd390u: goto label_1cd390;
        case 0x1cd394u: goto label_1cd394;
        case 0x1cd398u: goto label_1cd398;
        case 0x1cd39cu: goto label_1cd39c;
        case 0x1cd3a0u: goto label_1cd3a0;
        case 0x1cd3a4u: goto label_1cd3a4;
        case 0x1cd3a8u: goto label_1cd3a8;
        case 0x1cd3acu: goto label_1cd3ac;
        case 0x1cd3b0u: goto label_1cd3b0;
        case 0x1cd3b4u: goto label_1cd3b4;
        case 0x1cd3b8u: goto label_1cd3b8;
        case 0x1cd3bcu: goto label_1cd3bc;
        case 0x1cd3c0u: goto label_1cd3c0;
        case 0x1cd3c4u: goto label_1cd3c4;
        case 0x1cd3c8u: goto label_1cd3c8;
        case 0x1cd3ccu: goto label_1cd3cc;
        case 0x1cd3d0u: goto label_1cd3d0;
        case 0x1cd3d4u: goto label_1cd3d4;
        case 0x1cd3d8u: goto label_1cd3d8;
        case 0x1cd3dcu: goto label_1cd3dc;
        case 0x1cd3e0u: goto label_1cd3e0;
        case 0x1cd3e4u: goto label_1cd3e4;
        case 0x1cd3e8u: goto label_1cd3e8;
        case 0x1cd3ecu: goto label_1cd3ec;
        case 0x1cd3f0u: goto label_1cd3f0;
        case 0x1cd3f4u: goto label_1cd3f4;
        case 0x1cd3f8u: goto label_1cd3f8;
        case 0x1cd3fcu: goto label_1cd3fc;
        case 0x1cd400u: goto label_1cd400;
        case 0x1cd404u: goto label_1cd404;
        case 0x1cd408u: goto label_1cd408;
        case 0x1cd40cu: goto label_1cd40c;
        case 0x1cd410u: goto label_1cd410;
        case 0x1cd414u: goto label_1cd414;
        case 0x1cd418u: goto label_1cd418;
        case 0x1cd41cu: goto label_1cd41c;
        case 0x1cd420u: goto label_1cd420;
        case 0x1cd424u: goto label_1cd424;
        case 0x1cd428u: goto label_1cd428;
        case 0x1cd42cu: goto label_1cd42c;
        case 0x1cd430u: goto label_1cd430;
        case 0x1cd434u: goto label_1cd434;
        case 0x1cd438u: goto label_1cd438;
        case 0x1cd43cu: goto label_1cd43c;
        case 0x1cd440u: goto label_1cd440;
        case 0x1cd444u: goto label_1cd444;
        case 0x1cd448u: goto label_1cd448;
        case 0x1cd44cu: goto label_1cd44c;
        case 0x1cd450u: goto label_1cd450;
        case 0x1cd454u: goto label_1cd454;
        case 0x1cd458u: goto label_1cd458;
        case 0x1cd45cu: goto label_1cd45c;
        case 0x1cd460u: goto label_1cd460;
        case 0x1cd464u: goto label_1cd464;
        case 0x1cd468u: goto label_1cd468;
        case 0x1cd46cu: goto label_1cd46c;
        case 0x1cd470u: goto label_1cd470;
        case 0x1cd474u: goto label_1cd474;
        case 0x1cd478u: goto label_1cd478;
        case 0x1cd47cu: goto label_1cd47c;
        case 0x1cd480u: goto label_1cd480;
        case 0x1cd484u: goto label_1cd484;
        case 0x1cd488u: goto label_1cd488;
        case 0x1cd48cu: goto label_1cd48c;
        case 0x1cd490u: goto label_1cd490;
        case 0x1cd494u: goto label_1cd494;
        case 0x1cd498u: goto label_1cd498;
        case 0x1cd49cu: goto label_1cd49c;
        case 0x1cd4a0u: goto label_1cd4a0;
        case 0x1cd4a4u: goto label_1cd4a4;
        case 0x1cd4a8u: goto label_1cd4a8;
        case 0x1cd4acu: goto label_1cd4ac;
        case 0x1cd4b0u: goto label_1cd4b0;
        case 0x1cd4b4u: goto label_1cd4b4;
        case 0x1cd4b8u: goto label_1cd4b8;
        case 0x1cd4bcu: goto label_1cd4bc;
        case 0x1cd4c0u: goto label_1cd4c0;
        case 0x1cd4c4u: goto label_1cd4c4;
        case 0x1cd4c8u: goto label_1cd4c8;
        case 0x1cd4ccu: goto label_1cd4cc;
        case 0x1cd4d0u: goto label_1cd4d0;
        case 0x1cd4d4u: goto label_1cd4d4;
        case 0x1cd4d8u: goto label_1cd4d8;
        case 0x1cd4dcu: goto label_1cd4dc;
        case 0x1cd4e0u: goto label_1cd4e0;
        case 0x1cd4e4u: goto label_1cd4e4;
        case 0x1cd4e8u: goto label_1cd4e8;
        case 0x1cd4ecu: goto label_1cd4ec;
        case 0x1cd4f0u: goto label_1cd4f0;
        case 0x1cd4f4u: goto label_1cd4f4;
        case 0x1cd4f8u: goto label_1cd4f8;
        case 0x1cd4fcu: goto label_1cd4fc;
        case 0x1cd500u: goto label_1cd500;
        case 0x1cd504u: goto label_1cd504;
        case 0x1cd508u: goto label_1cd508;
        case 0x1cd50cu: goto label_1cd50c;
        case 0x1cd510u: goto label_1cd510;
        case 0x1cd514u: goto label_1cd514;
        case 0x1cd518u: goto label_1cd518;
        case 0x1cd51cu: goto label_1cd51c;
        case 0x1cd520u: goto label_1cd520;
        case 0x1cd524u: goto label_1cd524;
        case 0x1cd528u: goto label_1cd528;
        case 0x1cd52cu: goto label_1cd52c;
        case 0x1cd530u: goto label_1cd530;
        case 0x1cd534u: goto label_1cd534;
        case 0x1cd538u: goto label_1cd538;
        case 0x1cd53cu: goto label_1cd53c;
        case 0x1cd540u: goto label_1cd540;
        case 0x1cd544u: goto label_1cd544;
        case 0x1cd548u: goto label_1cd548;
        case 0x1cd54cu: goto label_1cd54c;
        case 0x1cd550u: goto label_1cd550;
        case 0x1cd554u: goto label_1cd554;
        case 0x1cd558u: goto label_1cd558;
        case 0x1cd55cu: goto label_1cd55c;
        case 0x1cd560u: goto label_1cd560;
        case 0x1cd564u: goto label_1cd564;
        case 0x1cd568u: goto label_1cd568;
        case 0x1cd56cu: goto label_1cd56c;
        case 0x1cd570u: goto label_1cd570;
        case 0x1cd574u: goto label_1cd574;
        case 0x1cd578u: goto label_1cd578;
        case 0x1cd57cu: goto label_1cd57c;
        case 0x1cd580u: goto label_1cd580;
        case 0x1cd584u: goto label_1cd584;
        case 0x1cd588u: goto label_1cd588;
        case 0x1cd58cu: goto label_1cd58c;
        case 0x1cd590u: goto label_1cd590;
        case 0x1cd594u: goto label_1cd594;
        case 0x1cd598u: goto label_1cd598;
        case 0x1cd59cu: goto label_1cd59c;
        case 0x1cd5a0u: goto label_1cd5a0;
        case 0x1cd5a4u: goto label_1cd5a4;
        case 0x1cd5a8u: goto label_1cd5a8;
        case 0x1cd5acu: goto label_1cd5ac;
        case 0x1cd5b0u: goto label_1cd5b0;
        case 0x1cd5b4u: goto label_1cd5b4;
        case 0x1cd5b8u: goto label_1cd5b8;
        case 0x1cd5bcu: goto label_1cd5bc;
        case 0x1cd5c0u: goto label_1cd5c0;
        case 0x1cd5c4u: goto label_1cd5c4;
        case 0x1cd5c8u: goto label_1cd5c8;
        case 0x1cd5ccu: goto label_1cd5cc;
        case 0x1cd5d0u: goto label_1cd5d0;
        case 0x1cd5d4u: goto label_1cd5d4;
        case 0x1cd5d8u: goto label_1cd5d8;
        case 0x1cd5dcu: goto label_1cd5dc;
        case 0x1cd5e0u: goto label_1cd5e0;
        case 0x1cd5e4u: goto label_1cd5e4;
        case 0x1cd5e8u: goto label_1cd5e8;
        case 0x1cd5ecu: goto label_1cd5ec;
        case 0x1cd5f0u: goto label_1cd5f0;
        case 0x1cd5f4u: goto label_1cd5f4;
        case 0x1cd5f8u: goto label_1cd5f8;
        case 0x1cd5fcu: goto label_1cd5fc;
        case 0x1cd600u: goto label_1cd600;
        case 0x1cd604u: goto label_1cd604;
        case 0x1cd608u: goto label_1cd608;
        case 0x1cd60cu: goto label_1cd60c;
        case 0x1cd610u: goto label_1cd610;
        case 0x1cd614u: goto label_1cd614;
        case 0x1cd618u: goto label_1cd618;
        case 0x1cd61cu: goto label_1cd61c;
        case 0x1cd620u: goto label_1cd620;
        case 0x1cd624u: goto label_1cd624;
        case 0x1cd628u: goto label_1cd628;
        case 0x1cd62cu: goto label_1cd62c;
        case 0x1cd630u: goto label_1cd630;
        case 0x1cd634u: goto label_1cd634;
        case 0x1cd638u: goto label_1cd638;
        case 0x1cd63cu: goto label_1cd63c;
        case 0x1cd640u: goto label_1cd640;
        case 0x1cd644u: goto label_1cd644;
        case 0x1cd648u: goto label_1cd648;
        case 0x1cd64cu: goto label_1cd64c;
        case 0x1cd650u: goto label_1cd650;
        case 0x1cd654u: goto label_1cd654;
        case 0x1cd658u: goto label_1cd658;
        case 0x1cd65cu: goto label_1cd65c;
        case 0x1cd660u: goto label_1cd660;
        case 0x1cd664u: goto label_1cd664;
        case 0x1cd668u: goto label_1cd668;
        case 0x1cd66cu: goto label_1cd66c;
        case 0x1cd670u: goto label_1cd670;
        case 0x1cd674u: goto label_1cd674;
        case 0x1cd678u: goto label_1cd678;
        case 0x1cd67cu: goto label_1cd67c;
        default: break;
    }

    ctx->pc = 0x1cd308u;

label_1cd308:
    // 0x1cd308: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1cd308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1cd30c:
    // 0x1cd30c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1cd30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_1cd310:
    // 0x1cd310: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1cd310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1cd314:
    // 0x1cd314: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1cd314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1cd318:
    // 0x1cd318: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x1cd318u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_1cd31c:
    // 0x1cd31c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1cd31cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1cd320:
    // 0x1cd320: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1cd320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_1cd324:
    // 0x1cd324: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1cd324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_1cd328:
    // 0x1cd328: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1cd328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_1cd32c:
    // 0x1cd32c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x1cd32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_1cd330:
    // 0x1cd330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cd330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1cd334:
    // 0x1cd334: 0x8e630024  lw          $v1, 0x24($s3)
    ctx->pc = 0x1cd334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_1cd338:
    // 0x1cd338: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x1cd338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_1cd33c:
    // 0x1cd33c: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x1cd33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
label_1cd340:
    // 0x1cd340: 0x104000c4  beqz        $v0, . + 4 + (0xC4 << 2)
label_1cd344:
    if (ctx->pc == 0x1CD344u) {
        ctx->pc = 0x1CD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD340u;
        // 0x1cd344: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD348u;
        goto label_1cd348;
    }
    ctx->pc = 0x1CD340u;
    {
        const bool branch_taken_0x1cd340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD340u;
        // 0x1cd344: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd340) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD348u;
label_1cd348:
    // 0x1cd348: 0x84630044  lh          $v1, 0x44($v1)
    ctx->pc = 0x1cd348u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 68)));
label_1cd34c:
    // 0x1cd34c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_1cd350:
    if (ctx->pc == 0x1CD350u) {
        ctx->pc = 0x1CD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD34Cu;
        // 0x1cd350: 0x8e710000  lw          $s1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD354u;
        goto label_1cd354;
    }
    ctx->pc = 0x1CD34Cu;
    {
        const bool branch_taken_0x1cd34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD34Cu;
        // 0x1cd350: 0x8e710000  lw          $s1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd34c) {
            ctx->pc = 0x1CD368u;
            goto label_1cd368;
        }
    }
    ctx->pc = 0x1CD354u;
label_1cd354:
    // 0x1cd354: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1cd354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1cd358:
    // 0x1cd358: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1cd35c:
    if (ctx->pc == 0x1CD35Cu) {
        ctx->pc = 0x1CD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD358u;
        // 0x1cd35c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD360u;
        goto label_1cd360;
    }
    ctx->pc = 0x1CD358u;
    {
        const bool branch_taken_0x1cd358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CD35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD358u;
        // 0x1cd35c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd358) {
            ctx->pc = 0x1CD368u;
            goto label_1cd368;
        }
    }
    ctx->pc = 0x1CD360u;
label_1cd360:
    // 0x1cd360: 0x146200bd  bne         $v1, $v0, . + 4 + (0xBD << 2)
label_1cd364:
    if (ctx->pc == 0x1CD364u) {
        ctx->pc = 0x1CD364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD360u;
        // 0x1cd364: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD368u;
        goto label_1cd368;
    }
    ctx->pc = 0x1CD360u;
    {
        const bool branch_taken_0x1cd360 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CD364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD360u;
        // 0x1cd364: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd360) {
            ctx->pc = 0x1CD658u;
            goto label_1cd658;
        }
    }
    ctx->pc = 0x1CD368u;
label_1cd368:
    // 0x1cd368: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1cd368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1cd36c:
    // 0x1cd36c: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1cd36cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1cd370:
    // 0x1cd370: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1cd370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1cd374:
    // 0x1cd374: 0x40f809  jalr        $v0
label_1cd378:
    if (ctx->pc == 0x1CD378u) {
        ctx->pc = 0x1CD378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD374u;
        // 0x1cd378: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD37Cu;
        goto label_1cd37c;
    }
    ctx->pc = 0x1CD374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD37Cu);
        ctx->pc = 0x1CD378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD374u;
        // 0x1cd378: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD374u, 0x1CD37Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD37Cu;
label_1cd37c:
    // 0x1cd37c: 0x90420016  lbu         $v0, 0x16($v0)
    ctx->pc = 0x1cd37cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
label_1cd380:
    // 0x1cd380: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x1cd380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_1cd384:
    // 0x1cd384: 0x50400058  beql        $v0, $zero, . + 4 + (0x58 << 2)
label_1cd388:
    if (ctx->pc == 0x1CD388u) {
        ctx->pc = 0x1CD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD384u;
        // 0x1cd388: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD38Cu;
        goto label_1cd38c;
    }
    ctx->pc = 0x1CD384u;
    {
        const bool branch_taken_0x1cd384 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd384) {
            ctx->pc = 0x1CD388u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD384u;
            // 0x1cd388: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD4E8u;
            goto label_1cd4e8;
        }
    }
    ctx->pc = 0x1CD38Cu;
label_1cd38c:
    // 0x1cd38c: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x1cd38cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_1cd390:
    // 0x1cd390: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1cd390u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_1cd394:
    // 0x1cd394: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1cd394u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1cd398:
    // 0x1cd398: 0x94420096  lhu         $v0, 0x96($v0)
    ctx->pc = 0x1cd398u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 150)));
label_1cd39c:
    // 0x1cd39c: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x1cd39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
label_1cd3a0:
    // 0x1cd3a0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1cd3a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
label_1cd3a4:
    // 0x1cd3a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1cd3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cd3a8:
    // 0x1cd3a8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cd3a8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cd3ac:
    // 0x1cd3ac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cd3acu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1cd3b0:
    // 0x1cd3b0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1cd3b0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_1cd3b4:
    // 0x1cd3b4: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cd3b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1cd3b8:
    // 0x1cd3b8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1cd3b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cd3bc:
    // 0x1cd3bc: 0x0  nop
    ctx->pc = 0x1cd3bcu;
    // NOP
label_1cd3c0:
    // 0x1cd3c0: 0x450000a5  bc1f        . + 4 + (0xA5 << 2)
label_1cd3c4:
    if (ctx->pc == 0x1CD3C4u) {
        ctx->pc = 0x1CD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3C0u;
        // 0x1cd3c4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD3C8u;
        goto label_1cd3c8;
    }
    ctx->pc = 0x1CD3C0u;
    {
        const bool branch_taken_0x1cd3c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CD3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3C0u;
        // 0x1cd3c4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd3c0) {
            ctx->pc = 0x1CD658u;
            goto label_1cd658;
        }
    }
    ctx->pc = 0x1CD3C8u;
label_1cd3c8:
    // 0x1cd3c8: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1cd3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1cd3cc:
    // 0x1cd3cc: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1cd3ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1cd3d0:
    // 0x1cd3d0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1cd3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1cd3d4:
    // 0x1cd3d4: 0x40f809  jalr        $v0
label_1cd3d8:
    if (ctx->pc == 0x1CD3D8u) {
        ctx->pc = 0x1CD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3D4u;
        // 0x1cd3d8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD3DCu;
        goto label_1cd3dc;
    }
    ctx->pc = 0x1CD3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD3DCu);
        ctx->pc = 0x1CD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3D4u;
        // 0x1cd3d8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD3D4u, 0x1CD3DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD3DCu;
label_1cd3dc:
    // 0x1cd3dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cd3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd3e0:
    // 0x1cd3e0: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x1cd3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_1cd3e4:
    // 0x1cd3e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1cd3e8:
    if (ctx->pc == 0x1CD3E8u) {
        ctx->pc = 0x1CD3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3E4u;
        // 0x1cd3e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD3ECu;
        goto label_1cd3ec;
    }
    ctx->pc = 0x1CD3E4u;
    {
        const bool branch_taken_0x1cd3e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD3E4u;
        // 0x1cd3e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd3e4) {
            ctx->pc = 0x1CD400u;
            goto label_1cd400;
        }
    }
    ctx->pc = 0x1CD3ECu;
label_1cd3ec:
    // 0x1cd3ec: 0xc090d56  jal         func_243558
label_1cd3f0:
    if (ctx->pc == 0x1CD3F0u) {
        ctx->pc = 0x1CD3F4u;
        goto label_1cd3f4;
    }
    ctx->pc = 0x1CD3ECu;
    SET_GPR_U32(ctx, 31, 0x1CD3F4u);
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x1CD3ECu, 0x1CD3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD3F4u;
label_1cd3f4:
    // 0x1cd3f4: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1cd3f4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
label_1cd3f8:
    // 0x1cd3f8: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x1cd3f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_1cd3fc:
    // 0x1cd3fc: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x1cd3fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1cd400:
    // 0x1cd400: 0x14600095  bnez        $v1, . + 4 + (0x95 << 2)
label_1cd404:
    if (ctx->pc == 0x1CD404u) {
        ctx->pc = 0x1CD404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD400u;
        // 0x1cd404: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD408u;
        goto label_1cd408;
    }
    ctx->pc = 0x1CD400u;
    {
        const bool branch_taken_0x1cd400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD400u;
        // 0x1cd404: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd400) {
            ctx->pc = 0x1CD658u;
            goto label_1cd658;
        }
    }
    ctx->pc = 0x1CD408u;
label_1cd408:
    // 0x1cd408: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1cd408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1cd40c:
    // 0x1cd40c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1cd40cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1cd410:
    // 0x1cd410: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1cd410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1cd414:
    // 0x1cd414: 0x40f809  jalr        $v0
label_1cd418:
    if (ctx->pc == 0x1CD418u) {
        ctx->pc = 0x1CD418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD414u;
        // 0x1cd418: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD41Cu;
        goto label_1cd41c;
    }
    ctx->pc = 0x1CD414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD41Cu);
        ctx->pc = 0x1CD418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD414u;
        // 0x1cd418: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD414u, 0x1CD41Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD41Cu;
label_1cd41c:
    // 0x1cd41c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd41cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd420:
    // 0x1cd420: 0x5200008d  beql        $s0, $zero, . + 4 + (0x8D << 2)
label_1cd424:
    if (ctx->pc == 0x1CD424u) {
        ctx->pc = 0x1CD424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD420u;
        // 0x1cd424: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD428u;
        goto label_1cd428;
    }
    ctx->pc = 0x1CD420u;
    {
        const bool branch_taken_0x1cd420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd420) {
            ctx->pc = 0x1CD424u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD420u;
            // 0x1cd424: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD658u;
            goto label_1cd658;
        }
    }
    ctx->pc = 0x1CD428u;
label_1cd428:
    // 0x1cd428: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x1cd428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_1cd42c:
    // 0x1cd42c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1cd430:
    if (ctx->pc == 0x1CD430u) {
        ctx->pc = 0x1CD430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD42Cu;
        // 0x1cd430: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD434u;
        goto label_1cd434;
    }
    ctx->pc = 0x1CD42Cu;
    {
        const bool branch_taken_0x1cd42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD42Cu;
        // 0x1cd430: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd42c) {
            ctx->pc = 0x1CD450u;
            goto label_1cd450;
        }
    }
    ctx->pc = 0x1CD434u;
label_1cd434:
    // 0x1cd434: 0x8e030098  lw          $v1, 0x98($s0)
    ctx->pc = 0x1cd434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
label_1cd438:
    // 0x1cd438: 0x8c42ed58  lw          $v0, -0x12A8($v0)
    ctx->pc = 0x1cd438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962520)));
label_1cd43c:
    // 0x1cd43c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1cd440:
    if (ctx->pc == 0x1CD440u) {
        ctx->pc = 0x1CD440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD43Cu;
        // 0x1cd440: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD444u;
        goto label_1cd444;
    }
    ctx->pc = 0x1CD43Cu;
    {
        const bool branch_taken_0x1cd43c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CD440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD43Cu;
        // 0x1cd440: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd43c) {
            ctx->pc = 0x1CD454u;
            goto label_1cd454;
        }
    }
    ctx->pc = 0x1CD444u;
label_1cd444:
    // 0x1cd444: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x1cd444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
label_1cd448:
    // 0x1cd448: 0xc081522  jal         func_205488
label_1cd44c:
    if (ctx->pc == 0x1CD44Cu) {
        ctx->pc = 0x1CD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD448u;
        // 0x1cd44c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD450u;
        goto label_1cd450;
    }
    ctx->pc = 0x1CD448u;
    SET_GPR_U32(ctx, 31, 0x1CD450u);
    ctx->pc = 0x1CD44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD448u;
    // 0x1cd44c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205488u, 0x1CD448u, 0x1CD450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD450u;
label_1cd450:
    // 0x1cd450: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cd450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cd454:
    // 0x1cd454: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1cd454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1cd458:
    // 0x1cd458: 0xc090d5c  jal         func_243570
label_1cd45c:
    if (ctx->pc == 0x1CD45Cu) {
        ctx->pc = 0x1CD45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD458u;
        // 0x1cd45c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD460u;
        goto label_1cd460;
    }
    ctx->pc = 0x1CD458u;
    SET_GPR_U32(ctx, 31, 0x1CD460u);
    ctx->pc = 0x1CD45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD458u;
    // 0x1cd45c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243570u, 0x1CD458u, 0x1CD460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD460u;
label_1cd460:
    // 0x1cd460: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1cd464:
    if (ctx->pc == 0x1CD464u) {
        ctx->pc = 0x1CD464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD460u;
        // 0x1cd464: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD468u;
        goto label_1cd468;
    }
    ctx->pc = 0x1CD460u;
    {
        const bool branch_taken_0x1cd460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd460) {
            ctx->pc = 0x1CD464u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD460u;
            // 0x1cd464: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD478u;
            goto label_1cd478;
        }
    }
    ctx->pc = 0x1CD468u;
label_1cd468:
    // 0x1cd468: 0xc06f9e8  jal         func_1BE7A0
label_1cd46c:
    if (ctx->pc == 0x1CD46Cu) {
        ctx->pc = 0x1CD470u;
        goto label_1cd470;
    }
    ctx->pc = 0x1CD468u;
    SET_GPR_U32(ctx, 31, 0x1CD470u);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1CD468u, 0x1CD470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD470u;
label_1cd470:
    // 0x1cd470: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_1cd474:
    if (ctx->pc == 0x1CD474u) {
        ctx->pc = 0x1CD474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD470u;
        // 0x1cd474: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD478u;
        goto label_1cd478;
    }
    ctx->pc = 0x1CD470u;
    {
        const bool branch_taken_0x1cd470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd470) {
            ctx->pc = 0x1CD474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD470u;
            // 0x1cd474: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD478u;
            goto label_1cd478;
        }
    }
    ctx->pc = 0x1CD478u;
label_1cd478:
    // 0x1cd478: 0x16000077  bnez        $s0, . + 4 + (0x77 << 2)
label_1cd47c:
    if (ctx->pc == 0x1CD47Cu) {
        ctx->pc = 0x1CD47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD478u;
        // 0x1cd47c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD480u;
        goto label_1cd480;
    }
    ctx->pc = 0x1CD478u;
    {
        const bool branch_taken_0x1cd478 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CD47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD478u;
        // 0x1cd47c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd478) {
            ctx->pc = 0x1CD658u;
            goto label_1cd658;
        }
    }
    ctx->pc = 0x1CD480u;
label_1cd480:
    // 0x1cd480: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1cd480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1cd484:
    // 0x1cd484: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1cd484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1cd488:
    // 0x1cd488: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1cd488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1cd48c:
    // 0x1cd48c: 0x40f809  jalr        $v0
label_1cd490:
    if (ctx->pc == 0x1CD490u) {
        ctx->pc = 0x1CD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD48Cu;
        // 0x1cd490: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD494u;
        goto label_1cd494;
    }
    ctx->pc = 0x1CD48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD494u);
        ctx->pc = 0x1CD490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD48Cu;
        // 0x1cd490: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD48Cu, 0x1CD494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD494u;
label_1cd494:
    // 0x1cd494: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd498:
    // 0x1cd498: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1cd498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1cd49c:
    // 0x1cd49c: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1cd49cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1cd4a0:
    // 0x1cd4a0: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1cd4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1cd4a4:
    // 0x1cd4a4: 0x40f809  jalr        $v0
label_1cd4a8:
    if (ctx->pc == 0x1CD4A8u) {
        ctx->pc = 0x1CD4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4A4u;
        // 0x1cd4a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4ACu;
        goto label_1cd4ac;
    }
    ctx->pc = 0x1CD4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD4ACu);
        ctx->pc = 0x1CD4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4A4u;
        // 0x1cd4a8: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD4A4u, 0x1CD4ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD4ACu;
label_1cd4ac:
    // 0x1cd4ac: 0x8e240320  lw          $a0, 0x320($s1)
    ctx->pc = 0x1cd4acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
label_1cd4b0:
    // 0x1cd4b0: 0xc090aa6  jal         func_242A98
label_1cd4b4:
    if (ctx->pc == 0x1CD4B4u) {
        ctx->pc = 0x1CD4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4B0u;
        // 0x1cd4b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4B8u;
        goto label_1cd4b8;
    }
    ctx->pc = 0x1CD4B0u;
    SET_GPR_U32(ctx, 31, 0x1CD4B8u);
    ctx->pc = 0x1CD4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD4B0u;
    // 0x1cd4b4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1CD4B0u, 0x1CD4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4B8u;
label_1cd4b8:
    // 0x1cd4b8: 0x94510244  lhu         $s1, 0x244($v0)
    ctx->pc = 0x1cd4b8u;
    SET_GPR_ZE32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 580)));
label_1cd4bc:
    // 0x1cd4bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cd4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cd4c0:
    // 0x1cd4c0: 0xc07fd5e  jal         func_1FF578
label_1cd4c4:
    if (ctx->pc == 0x1CD4C4u) {
        ctx->pc = 0x1CD4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4C0u;
        // 0x1cd4c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4C8u;
        goto label_1cd4c8;
    }
    ctx->pc = 0x1CD4C0u;
    SET_GPR_U32(ctx, 31, 0x1CD4C8u);
    ctx->pc = 0x1CD4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD4C0u;
    // 0x1cd4c4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF578u, 0x1CD4C0u, 0x1CD4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD4C8u;
label_1cd4c8:
    // 0x1cd4c8: 0x50400063  beql        $v0, $zero, . + 4 + (0x63 << 2)
label_1cd4cc:
    if (ctx->pc == 0x1CD4CCu) {
        ctx->pc = 0x1CD4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4C8u;
        // 0x1cd4cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4D0u;
        goto label_1cd4d0;
    }
    ctx->pc = 0x1CD4C8u;
    {
        const bool branch_taken_0x1cd4c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd4c8) {
            ctx->pc = 0x1CD4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD4C8u;
            // 0x1cd4cc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD658u;
            goto label_1cd658;
        }
    }
    ctx->pc = 0x1CD4D0u;
label_1cd4d0:
    // 0x1cd4d0: 0x92420016  lbu         $v0, 0x16($s2)
    ctx->pc = 0x1cd4d0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 22)));
label_1cd4d4:
    // 0x1cd4d4: 0x304200fb  andi        $v0, $v0, 0xFB
    ctx->pc = 0x1cd4d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)251);
label_1cd4d8:
    // 0x1cd4d8: 0xa2420016  sb          $v0, 0x16($s2)
    ctx->pc = 0x1cd4d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 22), (uint8_t)GPR_U32(ctx, 2));
label_1cd4dc:
    // 0x1cd4dc: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x1cd4dcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1cd4e0:
    // 0x1cd4e0: 0x1000005b  b           . + 4 + (0x5B << 2)
label_1cd4e4:
    if (ctx->pc == 0x1CD4E4u) {
        ctx->pc = 0x1CD4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4E0u;
        // 0x1cd4e4: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4E8u;
        goto label_1cd4e8;
    }
    ctx->pc = 0x1CD4E0u;
    {
        const bool branch_taken_0x1cd4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4E0u;
        // 0x1cd4e4: 0x2221021  addu        $v0, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd4e0) {
            ctx->pc = 0x1CD650u;
            goto label_1cd650;
        }
    }
    ctx->pc = 0x1CD4E8u;
label_1cd4e8:
    // 0x1cd4e8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1cd4e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd4ec:
    // 0x1cd4ec: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1cd4ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1cd4f0:
    // 0x1cd4f0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1cd4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1cd4f4:
    // 0x1cd4f4: 0x40f809  jalr        $v0
label_1cd4f8:
    if (ctx->pc == 0x1CD4F8u) {
        ctx->pc = 0x1CD4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4F4u;
        // 0x1cd4f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD4FCu;
        goto label_1cd4fc;
    }
    ctx->pc = 0x1CD4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD4FCu);
        ctx->pc = 0x1CD4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD4F4u;
        // 0x1cd4f8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD4F4u, 0x1CD4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD4FCu;
label_1cd4fc:
    // 0x1cd4fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd500:
    // 0x1cd500: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1cd500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_1cd504:
    // 0x1cd504: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1cd504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1cd508:
    // 0x1cd508: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x1cd508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_1cd50c:
    // 0x1cd50c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x1cd50cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
label_1cd510:
    // 0x1cd510: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1cd510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cd514:
    // 0x1cd514: 0x94420096  lhu         $v0, 0x96($v0)
    ctx->pc = 0x1cd514u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 150)));
label_1cd518:
    // 0x1cd518: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1cd518u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cd51c:
    // 0x1cd51c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1cd51cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_1cd520:
    // 0x1cd520: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1cd520u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_1cd524:
    // 0x1cd524: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cd524u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1cd528:
    // 0x1cd528: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x1cd528u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cd52c:
    // 0x1cd52c: 0x0  nop
    ctx->pc = 0x1cd52cu;
    // NOP
label_1cd530:
    // 0x1cd530: 0x45020001  bc1fl       . + 4 + (0x1 << 2)
label_1cd534:
    if (ctx->pc == 0x1CD534u) {
        ctx->pc = 0x1CD534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD530u;
        // 0x1cd534: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD538u;
        goto label_1cd538;
    }
    ctx->pc = 0x1CD530u;
    {
        const bool branch_taken_0x1cd530 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cd530) {
            ctx->pc = 0x1CD534u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD530u;
            // 0x1cd534: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD538u;
            goto label_1cd538;
        }
    }
    ctx->pc = 0x1CD538u;
label_1cd538:
    // 0x1cd538: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1cd538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1cd53c:
    // 0x1cd53c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1cd53cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cd540:
    // 0x1cd540: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1cd540u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1cd544:
    // 0x1cd544: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1cd544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1cd548:
    // 0x1cd548: 0x40f809  jalr        $v0
label_1cd54c:
    if (ctx->pc == 0x1CD54Cu) {
        ctx->pc = 0x1CD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD548u;
        // 0x1cd54c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD550u;
        goto label_1cd550;
    }
    ctx->pc = 0x1CD548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD550u);
        ctx->pc = 0x1CD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD548u;
        // 0x1cd54c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD548u, 0x1CD550u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD550u;
label_1cd550:
    // 0x1cd550: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1cd550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd554:
    // 0x1cd554: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x1cd554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_1cd558:
    // 0x1cd558: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_1cd55c:
    if (ctx->pc == 0x1CD55Cu) {
        ctx->pc = 0x1CD560u;
        goto label_1cd560;
    }
    ctx->pc = 0x1CD558u;
    {
        const bool branch_taken_0x1cd558 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cd558) {
            ctx->pc = 0x1CD574u;
            goto label_1cd574;
        }
    }
    ctx->pc = 0x1CD560u;
label_1cd560:
    // 0x1cd560: 0xc090d56  jal         func_243558
label_1cd564:
    if (ctx->pc == 0x1CD564u) {
        ctx->pc = 0x1CD568u;
        goto label_1cd568;
    }
    ctx->pc = 0x1CD560u;
    SET_GPR_U32(ctx, 31, 0x1CD568u);
    ctx->pc = 0x243558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243558u, 0x1CD560u, 0x1CD568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD568u;
label_1cd568:
    // 0x1cd568: 0x80420013  lb          $v0, 0x13($v0)
    ctx->pc = 0x1cd568u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 19)));
label_1cd56c:
    // 0x1cd56c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x1cd56cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_1cd570:
    // 0x1cd570: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x1cd570u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_1cd574:
    // 0x1cd574: 0x12000017  beqz        $s0, . + 4 + (0x17 << 2)
label_1cd578:
    if (ctx->pc == 0x1CD578u) {
        ctx->pc = 0x1CD578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD574u;
        // 0x1cd578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD57Cu;
        goto label_1cd57c;
    }
    ctx->pc = 0x1CD574u;
    {
        const bool branch_taken_0x1cd574 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD574u;
        // 0x1cd578: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd574) {
            ctx->pc = 0x1CD5D4u;
            goto label_1cd5d4;
        }
    }
    ctx->pc = 0x1CD57Cu;
label_1cd57c:
    // 0x1cd57c: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x1cd57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_1cd580:
    // 0x1cd580: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_1cd584:
    if (ctx->pc == 0x1CD584u) {
        ctx->pc = 0x1CD584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD580u;
        // 0x1cd584: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD588u;
        goto label_1cd588;
    }
    ctx->pc = 0x1CD580u;
    {
        const bool branch_taken_0x1cd580 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD580u;
        // 0x1cd584: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd580) {
            ctx->pc = 0x1CD5A4u;
            goto label_1cd5a4;
        }
    }
    ctx->pc = 0x1CD588u;
label_1cd588:
    // 0x1cd588: 0x8e030098  lw          $v1, 0x98($s0)
    ctx->pc = 0x1cd588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 152)));
label_1cd58c:
    // 0x1cd58c: 0x8c42ed58  lw          $v0, -0x12A8($v0)
    ctx->pc = 0x1cd58cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962520)));
label_1cd590:
    // 0x1cd590: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1cd594:
    if (ctx->pc == 0x1CD594u) {
        ctx->pc = 0x1CD594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD590u;
        // 0x1cd594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD598u;
        goto label_1cd598;
    }
    ctx->pc = 0x1CD590u;
    {
        const bool branch_taken_0x1cd590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CD594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD590u;
        // 0x1cd594: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd590) {
            ctx->pc = 0x1CD5A8u;
            goto label_1cd5a8;
        }
    }
    ctx->pc = 0x1CD598u;
label_1cd598:
    // 0x1cd598: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x1cd598u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
label_1cd59c:
    // 0x1cd59c: 0xc081522  jal         func_205488
label_1cd5a0:
    if (ctx->pc == 0x1CD5A0u) {
        ctx->pc = 0x1CD5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD59Cu;
        // 0x1cd5a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD5A4u;
        goto label_1cd5a4;
    }
    ctx->pc = 0x1CD59Cu;
    SET_GPR_U32(ctx, 31, 0x1CD5A4u);
    ctx->pc = 0x1CD5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD59Cu;
    // 0x1cd5a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x205488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x205488u, 0x1CD59Cu, 0x1CD5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD5A4u;
label_1cd5a4:
    // 0x1cd5a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1cd5a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cd5a8:
    // 0x1cd5a8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1cd5a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1cd5ac:
    // 0x1cd5ac: 0xc090d5c  jal         func_243570
label_1cd5b0:
    if (ctx->pc == 0x1CD5B0u) {
        ctx->pc = 0x1CD5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5ACu;
        // 0x1cd5b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD5B4u;
        goto label_1cd5b4;
    }
    ctx->pc = 0x1CD5ACu;
    SET_GPR_U32(ctx, 31, 0x1CD5B4u);
    ctx->pc = 0x1CD5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD5ACu;
    // 0x1cd5b0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243570u, 0x1CD5ACu, 0x1CD5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD5B4u;
label_1cd5b4:
    // 0x1cd5b4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_1cd5b8:
    if (ctx->pc == 0x1CD5B8u) {
        ctx->pc = 0x1CD5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5B4u;
        // 0x1cd5b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD5BCu;
        goto label_1cd5bc;
    }
    ctx->pc = 0x1CD5B4u;
    {
        const bool branch_taken_0x1cd5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd5b4) {
            ctx->pc = 0x1CD5B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD5B4u;
            // 0x1cd5b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD5D0u;
            goto label_1cd5d0;
        }
    }
    ctx->pc = 0x1CD5BCu;
label_1cd5bc:
    // 0x1cd5bc: 0xc06f9e8  jal         func_1BE7A0
label_1cd5c0:
    if (ctx->pc == 0x1CD5C0u) {
        ctx->pc = 0x1CD5C4u;
        goto label_1cd5c4;
    }
    ctx->pc = 0x1CD5BCu;
    SET_GPR_U32(ctx, 31, 0x1CD5C4u);
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1CD5BCu, 0x1CD5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD5C4u;
label_1cd5c4:
    // 0x1cd5c4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1cd5c8:
    if (ctx->pc == 0x1CD5C8u) {
        ctx->pc = 0x1CD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5C4u;
        // 0x1cd5c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD5CCu;
        goto label_1cd5cc;
    }
    ctx->pc = 0x1CD5C4u;
    {
        const bool branch_taken_0x1cd5c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5C4u;
        // 0x1cd5c8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd5c4) {
            ctx->pc = 0x1CD5D4u;
            goto label_1cd5d4;
        }
    }
    ctx->pc = 0x1CD5CCu;
label_1cd5cc:
    // 0x1cd5cc: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x1cd5ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cd5d0:
    // 0x1cd5d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cd5d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1cd5d4:
    // 0x1cd5d4: 0x56a00006  bnel        $s5, $zero, . + 4 + (0x6 << 2)
label_1cd5d8:
    if (ctx->pc == 0x1CD5D8u) {
        ctx->pc = 0x1CD5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5D4u;
        // 0x1cd5d8: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD5DCu;
        goto label_1cd5dc;
    }
    ctx->pc = 0x1CD5D4u;
    {
        const bool branch_taken_0x1cd5d4 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd5d4) {
            ctx->pc = 0x1CD5D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD5D4u;
            // 0x1cd5d8: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD5F0u;
            goto label_1cd5f0;
        }
    }
    ctx->pc = 0x1CD5DCu;
label_1cd5dc:
    // 0x1cd5dc: 0x56800004  bnel        $s4, $zero, . + 4 + (0x4 << 2)
label_1cd5e0:
    if (ctx->pc == 0x1CD5E0u) {
        ctx->pc = 0x1CD5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5DCu;
        // 0x1cd5e0: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD5E4u;
        goto label_1cd5e4;
    }
    ctx->pc = 0x1CD5DCu;
    {
        const bool branch_taken_0x1cd5dc = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cd5dc) {
            ctx->pc = 0x1CD5E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CD5DCu;
            // 0x1cd5e0: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CD5F0u;
            goto label_1cd5f0;
        }
    }
    ctx->pc = 0x1CD5E4u;
label_1cd5e4:
    // 0x1cd5e4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
label_1cd5e8:
    if (ctx->pc == 0x1CD5E8u) {
        ctx->pc = 0x1CD5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5E4u;
        // 0x1cd5e8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD5ECu;
        goto label_1cd5ec;
    }
    ctx->pc = 0x1CD5E4u;
    {
        const bool branch_taken_0x1cd5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5E4u;
        // 0x1cd5e8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd5e4) {
            ctx->pc = 0x1CD658u;
            goto label_1cd658;
        }
    }
    ctx->pc = 0x1CD5ECu;
label_1cd5ec:
    // 0x1cd5ec: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x1cd5ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1cd5f0:
    // 0x1cd5f0: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1cd5f0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1cd5f4:
    // 0x1cd5f4: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1cd5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1cd5f8:
    // 0x1cd5f8: 0x40f809  jalr        $v0
label_1cd5fc:
    if (ctx->pc == 0x1CD5FCu) {
        ctx->pc = 0x1CD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5F8u;
        // 0x1cd5fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD600u;
        goto label_1cd600;
    }
    ctx->pc = 0x1CD5F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD600u);
        ctx->pc = 0x1CD5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD5F8u;
        // 0x1cd5fc: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD5F8u, 0x1CD600u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD600u;
label_1cd600:
    // 0x1cd600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cd600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cd604:
    // 0x1cd604: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1cd604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1cd608:
    // 0x1cd608: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1cd608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1cd60c:
    // 0x1cd60c: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1cd60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1cd610:
    // 0x1cd610: 0x40f809  jalr        $v0
label_1cd614:
    if (ctx->pc == 0x1CD614u) {
        ctx->pc = 0x1CD614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD610u;
        // 0x1cd614: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD618u;
        goto label_1cd618;
    }
    ctx->pc = 0x1CD610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CD618u);
        ctx->pc = 0x1CD614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD610u;
        // 0x1cd614: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD610u, 0x1CD618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CD618u;
label_1cd618:
    // 0x1cd618: 0x8e240320  lw          $a0, 0x320($s1)
    ctx->pc = 0x1cd618u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
label_1cd61c:
    // 0x1cd61c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x1cd61cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_1cd620:
    // 0x1cd620: 0xa2630088  sb          $v1, 0x88($s3)
    ctx->pc = 0x1cd620u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 136), (uint8_t)GPR_U32(ctx, 3));
label_1cd624:
    // 0x1cd624: 0x90430016  lbu         $v1, 0x16($v0)
    ctx->pc = 0x1cd624u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22)));
label_1cd628:
    // 0x1cd628: 0x34630004  ori         $v1, $v1, 0x4
    ctx->pc = 0x1cd628u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4);
label_1cd62c:
    // 0x1cd62c: 0xc090aa6  jal         func_242A98
label_1cd630:
    if (ctx->pc == 0x1CD630u) {
        ctx->pc = 0x1CD630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD62Cu;
        // 0x1cd630: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD634u;
        goto label_1cd634;
    }
    ctx->pc = 0x1CD62Cu;
    SET_GPR_U32(ctx, 31, 0x1CD634u);
    ctx->pc = 0x1CD630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CD62Cu;
    // 0x1cd630: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1CD62Cu, 0x1CD634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CD634u;
label_1cd634:
    // 0x1cd634: 0x94440244  lhu         $a0, 0x244($v0)
    ctx->pc = 0x1cd634u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 580)));
label_1cd638:
    // 0x1cd638: 0x9603000c  lhu         $v1, 0xC($s0)
    ctx->pc = 0x1cd638u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
label_1cd63c:
    // 0x1cd63c: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x1cd63cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_1cd640:
    // 0x1cd640: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_1cd644:
    if (ctx->pc == 0x1CD644u) {
        ctx->pc = 0x1CD644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD640u;
        // 0x1cd644: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD648u;
        goto label_1cd648;
    }
    ctx->pc = 0x1CD640u;
    {
        const bool branch_taken_0x1cd640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD640u;
        // 0x1cd644: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd640) {
            ctx->pc = 0x1CD650u;
            goto label_1cd650;
        }
    }
    ctx->pc = 0x1CD648u;
label_1cd648:
    // 0x1cd648: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cd64c:
    if (ctx->pc == 0x1CD64Cu) {
        ctx->pc = 0x1CD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD648u;
        // 0x1cd64c: 0xa600000c  sh          $zero, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD650u;
        goto label_1cd650;
    }
    ctx->pc = 0x1CD648u;
    {
        const bool branch_taken_0x1cd648 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CD64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD648u;
        // 0x1cd64c: 0xa600000c  sh          $zero, 0xC($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cd648) {
            ctx->pc = 0x1CD654u;
            goto label_1cd654;
        }
    }
    ctx->pc = 0x1CD650u;
label_1cd650:
    // 0x1cd650: 0xa602000c  sh          $v0, 0xC($s0)
    ctx->pc = 0x1cd650u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 12), (uint16_t)GPR_U32(ctx, 2));
label_1cd654:
    // 0x1cd654: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1cd654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1cd658:
    // 0x1cd658: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1cd658u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1cd65c:
    // 0x1cd65c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1cd65cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1cd660:
    // 0x1cd660: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1cd660u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1cd664:
    // 0x1cd664: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1cd664u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1cd668:
    // 0x1cd668: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x1cd668u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1cd66c:
    // 0x1cd66c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cd66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1cd670:
    // 0x1cd670: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x1cd670u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1cd674:
    // 0x1cd674: 0x3e00008  jr          $ra
label_1cd678:
    if (ctx->pc == 0x1CD678u) {
        ctx->pc = 0x1CD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD674u;
        // 0x1cd678: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CD67Cu;
        goto label_1cd67c;
    }
    ctx->pc = 0x1CD674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CD678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CD674u;
        // 0x1cd678: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CD674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CD67Cu;
label_1cd67c:
    // 0x1cd67c: 0x0  nop
    ctx->pc = 0x1cd67cu;
    // NOP
    ctx->pc = 0x1cd680u;
}
