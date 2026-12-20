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

// Function: func_001DA300
// Address: 0x1da300 - 0x1da598
void func_001DA300_0x1da300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001DA300_0x1da300");
#endif

    switch (ctx->pc) {
        case 0x1da300u: goto label_1da300;
        case 0x1da304u: goto label_1da304;
        case 0x1da308u: goto label_1da308;
        case 0x1da30cu: goto label_1da30c;
        case 0x1da310u: goto label_1da310;
        case 0x1da314u: goto label_1da314;
        case 0x1da318u: goto label_1da318;
        case 0x1da31cu: goto label_1da31c;
        case 0x1da320u: goto label_1da320;
        case 0x1da324u: goto label_1da324;
        case 0x1da328u: goto label_1da328;
        case 0x1da32cu: goto label_1da32c;
        case 0x1da330u: goto label_1da330;
        case 0x1da334u: goto label_1da334;
        case 0x1da338u: goto label_1da338;
        case 0x1da33cu: goto label_1da33c;
        case 0x1da340u: goto label_1da340;
        case 0x1da344u: goto label_1da344;
        case 0x1da348u: goto label_1da348;
        case 0x1da34cu: goto label_1da34c;
        case 0x1da350u: goto label_1da350;
        case 0x1da354u: goto label_1da354;
        case 0x1da358u: goto label_1da358;
        case 0x1da35cu: goto label_1da35c;
        case 0x1da360u: goto label_1da360;
        case 0x1da364u: goto label_1da364;
        case 0x1da368u: goto label_1da368;
        case 0x1da36cu: goto label_1da36c;
        case 0x1da370u: goto label_1da370;
        case 0x1da374u: goto label_1da374;
        case 0x1da378u: goto label_1da378;
        case 0x1da37cu: goto label_1da37c;
        case 0x1da380u: goto label_1da380;
        case 0x1da384u: goto label_1da384;
        case 0x1da388u: goto label_1da388;
        case 0x1da38cu: goto label_1da38c;
        case 0x1da390u: goto label_1da390;
        case 0x1da394u: goto label_1da394;
        case 0x1da398u: goto label_1da398;
        case 0x1da39cu: goto label_1da39c;
        case 0x1da3a0u: goto label_1da3a0;
        case 0x1da3a4u: goto label_1da3a4;
        case 0x1da3a8u: goto label_1da3a8;
        case 0x1da3acu: goto label_1da3ac;
        case 0x1da3b0u: goto label_1da3b0;
        case 0x1da3b4u: goto label_1da3b4;
        case 0x1da3b8u: goto label_1da3b8;
        case 0x1da3bcu: goto label_1da3bc;
        case 0x1da3c0u: goto label_1da3c0;
        case 0x1da3c4u: goto label_1da3c4;
        case 0x1da3c8u: goto label_1da3c8;
        case 0x1da3ccu: goto label_1da3cc;
        case 0x1da3d0u: goto label_1da3d0;
        case 0x1da3d4u: goto label_1da3d4;
        case 0x1da3d8u: goto label_1da3d8;
        case 0x1da3dcu: goto label_1da3dc;
        case 0x1da3e0u: goto label_1da3e0;
        case 0x1da3e4u: goto label_1da3e4;
        case 0x1da3e8u: goto label_1da3e8;
        case 0x1da3ecu: goto label_1da3ec;
        case 0x1da3f0u: goto label_1da3f0;
        case 0x1da3f4u: goto label_1da3f4;
        case 0x1da3f8u: goto label_1da3f8;
        case 0x1da3fcu: goto label_1da3fc;
        case 0x1da400u: goto label_1da400;
        case 0x1da404u: goto label_1da404;
        case 0x1da408u: goto label_1da408;
        case 0x1da40cu: goto label_1da40c;
        case 0x1da410u: goto label_1da410;
        case 0x1da414u: goto label_1da414;
        case 0x1da418u: goto label_1da418;
        case 0x1da41cu: goto label_1da41c;
        case 0x1da420u: goto label_1da420;
        case 0x1da424u: goto label_1da424;
        case 0x1da428u: goto label_1da428;
        case 0x1da42cu: goto label_1da42c;
        case 0x1da430u: goto label_1da430;
        case 0x1da434u: goto label_1da434;
        case 0x1da438u: goto label_1da438;
        case 0x1da43cu: goto label_1da43c;
        case 0x1da440u: goto label_1da440;
        case 0x1da444u: goto label_1da444;
        case 0x1da448u: goto label_1da448;
        case 0x1da44cu: goto label_1da44c;
        case 0x1da450u: goto label_1da450;
        case 0x1da454u: goto label_1da454;
        case 0x1da458u: goto label_1da458;
        case 0x1da45cu: goto label_1da45c;
        case 0x1da460u: goto label_1da460;
        case 0x1da464u: goto label_1da464;
        case 0x1da468u: goto label_1da468;
        case 0x1da46cu: goto label_1da46c;
        case 0x1da470u: goto label_1da470;
        case 0x1da474u: goto label_1da474;
        case 0x1da478u: goto label_1da478;
        case 0x1da47cu: goto label_1da47c;
        case 0x1da480u: goto label_1da480;
        case 0x1da484u: goto label_1da484;
        case 0x1da488u: goto label_1da488;
        case 0x1da48cu: goto label_1da48c;
        case 0x1da490u: goto label_1da490;
        case 0x1da494u: goto label_1da494;
        case 0x1da498u: goto label_1da498;
        case 0x1da49cu: goto label_1da49c;
        case 0x1da4a0u: goto label_1da4a0;
        case 0x1da4a4u: goto label_1da4a4;
        case 0x1da4a8u: goto label_1da4a8;
        case 0x1da4acu: goto label_1da4ac;
        case 0x1da4b0u: goto label_1da4b0;
        case 0x1da4b4u: goto label_1da4b4;
        case 0x1da4b8u: goto label_1da4b8;
        case 0x1da4bcu: goto label_1da4bc;
        case 0x1da4c0u: goto label_1da4c0;
        case 0x1da4c4u: goto label_1da4c4;
        case 0x1da4c8u: goto label_1da4c8;
        case 0x1da4ccu: goto label_1da4cc;
        case 0x1da4d0u: goto label_1da4d0;
        case 0x1da4d4u: goto label_1da4d4;
        case 0x1da4d8u: goto label_1da4d8;
        case 0x1da4dcu: goto label_1da4dc;
        case 0x1da4e0u: goto label_1da4e0;
        case 0x1da4e4u: goto label_1da4e4;
        case 0x1da4e8u: goto label_1da4e8;
        case 0x1da4ecu: goto label_1da4ec;
        case 0x1da4f0u: goto label_1da4f0;
        case 0x1da4f4u: goto label_1da4f4;
        case 0x1da4f8u: goto label_1da4f8;
        case 0x1da4fcu: goto label_1da4fc;
        case 0x1da500u: goto label_1da500;
        case 0x1da504u: goto label_1da504;
        case 0x1da508u: goto label_1da508;
        case 0x1da50cu: goto label_1da50c;
        case 0x1da510u: goto label_1da510;
        case 0x1da514u: goto label_1da514;
        case 0x1da518u: goto label_1da518;
        case 0x1da51cu: goto label_1da51c;
        case 0x1da520u: goto label_1da520;
        case 0x1da524u: goto label_1da524;
        case 0x1da528u: goto label_1da528;
        case 0x1da52cu: goto label_1da52c;
        case 0x1da530u: goto label_1da530;
        case 0x1da534u: goto label_1da534;
        case 0x1da538u: goto label_1da538;
        case 0x1da53cu: goto label_1da53c;
        case 0x1da540u: goto label_1da540;
        case 0x1da544u: goto label_1da544;
        case 0x1da548u: goto label_1da548;
        case 0x1da54cu: goto label_1da54c;
        case 0x1da550u: goto label_1da550;
        case 0x1da554u: goto label_1da554;
        case 0x1da558u: goto label_1da558;
        case 0x1da55cu: goto label_1da55c;
        case 0x1da560u: goto label_1da560;
        case 0x1da564u: goto label_1da564;
        case 0x1da568u: goto label_1da568;
        case 0x1da56cu: goto label_1da56c;
        case 0x1da570u: goto label_1da570;
        case 0x1da574u: goto label_1da574;
        case 0x1da578u: goto label_1da578;
        case 0x1da57cu: goto label_1da57c;
        case 0x1da580u: goto label_1da580;
        case 0x1da584u: goto label_1da584;
        case 0x1da588u: goto label_1da588;
        case 0x1da58cu: goto label_1da58c;
        case 0x1da590u: goto label_1da590;
        case 0x1da594u: goto label_1da594;
        default: break;
    }

    ctx->pc = 0x1da300u;

label_1da300:
    // 0x1da300: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1da300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1da304:
    // 0x1da304: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1da304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1da308:
    // 0x1da308: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1da308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1da30c:
    // 0x1da30c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1da30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1da310:
    // 0x1da310: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1da310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1da314:
    // 0x1da314: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da314u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da318:
    // 0x1da318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1da318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1da31c:
    // 0x1da31c: 0x24846b50  addiu       $a0, $a0, 0x6B50
    ctx->pc = 0x1da31cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27472));
label_1da320:
    // 0x1da320: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x1da320u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
label_1da324:
    // 0x1da324: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1da324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da328:
    // 0x1da328: 0xc04c992  jal         func_132648
label_1da32c:
    if (ctx->pc == 0x1DA32Cu) {
        ctx->pc = 0x1DA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA328u;
        // 0x1da32c: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA330u;
        goto label_1da330;
    }
    ctx->pc = 0x1DA328u;
    SET_GPR_U32(ctx, 31, 0x1DA330u);
    ctx->pc = 0x1DA32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA328u;
    // 0x1da32c: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x1DA328u, 0x1DA330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA330u;
label_1da330:
    // 0x1da330: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da330u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da334:
    // 0x1da334: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x1da334u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_1da338:
    // 0x1da338: 0xc04c992  jal         func_132648
label_1da33c:
    if (ctx->pc == 0x1DA33Cu) {
        ctx->pc = 0x1DA33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA338u;
        // 0x1da33c: 0x24846b60  addiu       $a0, $a0, 0x6B60 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27488));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA340u;
        goto label_1da340;
    }
    ctx->pc = 0x1DA338u;
    SET_GPR_U32(ctx, 31, 0x1DA340u);
    ctx->pc = 0x1DA33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA338u;
    // 0x1da33c: 0x24846b60  addiu       $a0, $a0, 0x6B60 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x1DA338u, 0x1DA340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA340u;
label_1da340:
    // 0x1da340: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da340u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da344:
    // 0x1da344: 0xae220028  sw          $v0, 0x28($s1)
    ctx->pc = 0x1da344u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 2));
label_1da348:
    // 0x1da348: 0xc04c992  jal         func_132648
label_1da34c:
    if (ctx->pc == 0x1DA34Cu) {
        ctx->pc = 0x1DA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA348u;
        // 0x1da34c: 0x24846b70  addiu       $a0, $a0, 0x6B70 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27504));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA350u;
        goto label_1da350;
    }
    ctx->pc = 0x1DA348u;
    SET_GPR_U32(ctx, 31, 0x1DA350u);
    ctx->pc = 0x1DA34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA348u;
    // 0x1da34c: 0x24846b70  addiu       $a0, $a0, 0x6B70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x1DA348u, 0x1DA350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA350u;
label_1da350:
    // 0x1da350: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da350u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da354:
    // 0x1da354: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x1da354u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
label_1da358:
    // 0x1da358: 0xc04c992  jal         func_132648
label_1da35c:
    if (ctx->pc == 0x1DA35Cu) {
        ctx->pc = 0x1DA35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA358u;
        // 0x1da35c: 0x24846b88  addiu       $a0, $a0, 0x6B88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27528));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA360u;
        goto label_1da360;
    }
    ctx->pc = 0x1DA358u;
    SET_GPR_U32(ctx, 31, 0x1DA360u);
    ctx->pc = 0x1DA35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA358u;
    // 0x1da35c: 0x24846b88  addiu       $a0, $a0, 0x6B88 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x1DA358u, 0x1DA360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA360u;
label_1da360:
    // 0x1da360: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da360u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da364:
    // 0x1da364: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x1da364u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_1da368:
    // 0x1da368: 0xc04c992  jal         func_132648
label_1da36c:
    if (ctx->pc == 0x1DA36Cu) {
        ctx->pc = 0x1DA36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA368u;
        // 0x1da36c: 0x24846b98  addiu       $a0, $a0, 0x6B98 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27544));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA370u;
        goto label_1da370;
    }
    ctx->pc = 0x1DA368u;
    SET_GPR_U32(ctx, 31, 0x1DA370u);
    ctx->pc = 0x1DA36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA368u;
    // 0x1da36c: 0x24846b98  addiu       $a0, $a0, 0x6B98 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x1DA368u, 0x1DA370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA370u;
label_1da370:
    // 0x1da370: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da370u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da374:
    // 0x1da374: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x1da374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
label_1da378:
    // 0x1da378: 0xc04c992  jal         func_132648
label_1da37c:
    if (ctx->pc == 0x1DA37Cu) {
        ctx->pc = 0x1DA37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA378u;
        // 0x1da37c: 0x24846ba8  addiu       $a0, $a0, 0x6BA8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27560));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA380u;
        goto label_1da380;
    }
    ctx->pc = 0x1DA378u;
    SET_GPR_U32(ctx, 31, 0x1DA380u);
    ctx->pc = 0x1DA37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA378u;
    // 0x1da37c: 0x24846ba8  addiu       $a0, $a0, 0x6BA8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x1DA378u, 0x1DA380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA380u;
label_1da380:
    // 0x1da380: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da380u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da384:
    // 0x1da384: 0xae220038  sw          $v0, 0x38($s1)
    ctx->pc = 0x1da384u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
label_1da388:
    // 0x1da388: 0xc04c992  jal         func_132648
label_1da38c:
    if (ctx->pc == 0x1DA38Cu) {
        ctx->pc = 0x1DA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA388u;
        // 0x1da38c: 0x24846bc0  addiu       $a0, $a0, 0x6BC0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27584));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA390u;
        goto label_1da390;
    }
    ctx->pc = 0x1DA388u;
    SET_GPR_U32(ctx, 31, 0x1DA390u);
    ctx->pc = 0x1DA38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA388u;
    // 0x1da38c: 0x24846bc0  addiu       $a0, $a0, 0x6BC0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x1DA388u, 0x1DA390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA390u;
label_1da390:
    // 0x1da390: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da394:
    // 0x1da394: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x1da394u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_1da398:
    // 0x1da398: 0xc04c992  jal         func_132648
label_1da39c:
    if (ctx->pc == 0x1DA39Cu) {
        ctx->pc = 0x1DA39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA398u;
        // 0x1da39c: 0x24846bd0  addiu       $a0, $a0, 0x6BD0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27600));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA3A0u;
        goto label_1da3a0;
    }
    ctx->pc = 0x1DA398u;
    SET_GPR_U32(ctx, 31, 0x1DA3A0u);
    ctx->pc = 0x1DA39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA398u;
    // 0x1da39c: 0x24846bd0  addiu       $a0, $a0, 0x6BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132648u, 0x1DA398u, 0x1DA3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA3A0u;
label_1da3a0:
    // 0x1da3a0: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x1da3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
label_1da3a4:
    // 0x1da3a4: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1da3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1da3a8:
    // 0x1da3a8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1da3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1da3ac:
    // 0x1da3ac: 0x8c500024  lw          $s0, 0x24($v0)
    ctx->pc = 0x1da3acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1da3b0:
    // 0x1da3b0: 0x1200002b  beqz        $s0, . + 4 + (0x2B << 2)
label_1da3b4:
    if (ctx->pc == 0x1DA3B4u) {
        ctx->pc = 0x1DA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3B0u;
        // 0x1da3b4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA3B8u;
        goto label_1da3b8;
    }
    ctx->pc = 0x1DA3B0u;
    {
        const bool branch_taken_0x1da3b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3B0u;
        // 0x1da3b4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da3b0) {
            ctx->pc = 0x1DA460u;
            goto label_1da460;
        }
    }
    ctx->pc = 0x1DA3B8u;
label_1da3b8:
    // 0x1da3b8: 0x8c42ec94  lw          $v0, -0x136C($v0)
    ctx->pc = 0x1da3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294962324)));
label_1da3bc:
    // 0x1da3bc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1da3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1da3c0:
    // 0x1da3c0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1da3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_1da3c4:
    // 0x1da3c4: 0x8c4400c0  lw          $a0, 0xC0($v0)
    ctx->pc = 0x1da3c4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
label_1da3c8:
    // 0x1da3c8: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_1da3cc:
    if (ctx->pc == 0x1DA3CCu) {
        ctx->pc = 0x1DA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3C8u;
        // 0x1da3cc: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA3D0u;
        goto label_1da3d0;
    }
    ctx->pc = 0x1DA3C8u;
    {
        const bool branch_taken_0x1da3c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3C8u;
        // 0x1da3cc: 0x2482ffec  addiu       $v0, $a0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da3c8) {
            ctx->pc = 0x1DA3E0u;
            goto label_1da3e0;
        }
    }
    ctx->pc = 0x1DA3D0u;
label_1da3d0:
    // 0x1da3d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1da3d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da3d4:
    // 0x1da3d4: 0x10000003  b           . + 4 + (0x3 << 2)
label_1da3d8:
    if (ctx->pc == 0x1DA3D8u) {
        ctx->pc = 0x1DA3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3D4u;
        // 0x1da3d8: 0x44280b  movn        $a1, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA3DCu;
        goto label_1da3dc;
    }
    ctx->pc = 0x1DA3D4u;
    {
        const bool branch_taken_0x1da3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3D4u;
        // 0x1da3d8: 0x44280b  movn        $a1, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da3d4) {
            ctx->pc = 0x1DA3E4u;
            goto label_1da3e4;
        }
    }
    ctx->pc = 0x1DA3DCu;
label_1da3dc:
    // 0x1da3dc: 0x0  nop
    ctx->pc = 0x1da3dcu;
    // NOP
label_1da3e0:
    // 0x1da3e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1da3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da3e4:
    // 0x1da3e4: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
label_1da3e8:
    if (ctx->pc == 0x1DA3E8u) {
        ctx->pc = 0x1DA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3E4u;
        // 0x1da3e8: 0x24a600c0  addiu       $a2, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA3ECu;
        goto label_1da3ec;
    }
    ctx->pc = 0x1DA3E4u;
    {
        const bool branch_taken_0x1da3e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA3E4u;
        // 0x1da3e8: 0x24a600c0  addiu       $a2, $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da3e4) {
            ctx->pc = 0x1DA430u;
            goto label_1da430;
        }
    }
    ctx->pc = 0x1DA3ECu;
label_1da3ec:
    // 0x1da3ec: 0xdca200c0  ld          $v0, 0xC0($a1)
    ctx->pc = 0x1da3ecu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 192)));
label_1da3f0:
    // 0x1da3f0: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x1da3f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_1da3f4:
    // 0x1da3f4: 0x31bbc  dsll32      $v1, $v1, 14
    ctx->pc = 0x1da3f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 14));
label_1da3f8:
    // 0x1da3f8: 0x3c07dfff  lui         $a3, 0xDFFF
    ctx->pc = 0x1da3f8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)57343 << 16));
label_1da3fc:
    // 0x1da3fc: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1da3fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_1da400:
    // 0x1da400: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1da400u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
label_1da404:
    // 0x1da404: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1da404u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_1da408:
    // 0x1da408: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1da408u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
label_1da40c:
    // 0x1da40c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x1da40cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
label_1da410:
    // 0x1da410: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1da410u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1da414:
    // 0x1da414: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1da414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1da418:
    // 0x1da418: 0xfca200c0  sd          $v0, 0xC0($a1)
    ctx->pc = 0x1da418u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 192), GPR_U64(ctx, 2));
label_1da41c:
    // 0x1da41c: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x1da41cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_1da420:
    // 0x1da420: 0xdcc20008  ld          $v0, 0x8($a2)
    ctx->pc = 0x1da420u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 6), 8)));
label_1da424:
    // 0x1da424: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x1da424u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
label_1da428:
    // 0x1da428: 0xc05420c  jal         func_150830
label_1da42c:
    if (ctx->pc == 0x1DA42Cu) {
        ctx->pc = 0x1DA42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA428u;
        // 0x1da42c: 0xfcc20008  sd          $v0, 0x8($a2) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA430u;
        goto label_1da430;
    }
    ctx->pc = 0x1DA428u;
    SET_GPR_U32(ctx, 31, 0x1DA430u);
    ctx->pc = 0x1DA42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA428u;
    // 0x1da42c: 0xfcc20008  sd          $v0, 0x8($a2) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x150830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x150830u, 0x1DA428u, 0x1DA430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA430u;
label_1da430:
    // 0x1da430: 0x96030000  lhu         $v1, 0x0($s0)
    ctx->pc = 0x1da430u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1da434:
    // 0x1da434: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1da434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1da438:
    // 0x1da438: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x1da438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_1da43c:
    // 0x1da43c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1da43cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1da440:
    // 0x1da440: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1da440u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1da444:
    // 0x1da444: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1da444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da448:
    // 0x1da448: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1da448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1da44c:
    // 0x1da44c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1da44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1da450:
    // 0x1da450: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1da450u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1da454:
    // 0x1da454: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1da454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1da458:
    // 0x1da458: 0x40f809  jalr        $v0
label_1da45c:
    if (ctx->pc == 0x1DA45Cu) {
        ctx->pc = 0x1DA45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA458u;
        // 0x1da45c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA460u;
        goto label_1da460;
    }
    ctx->pc = 0x1DA458u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DA460u);
        ctx->pc = 0x1DA45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA458u;
        // 0x1da45c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA458u, 0x1DA460u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DA460u;
label_1da460:
    // 0x1da460: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1da460u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1da464:
    // 0x1da464: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1da464u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
label_1da468:
    // 0x1da468: 0x1440ffcf  bnez        $v0, . + 4 + (-0x31 << 2)
label_1da46c:
    if (ctx->pc == 0x1DA46Cu) {
        ctx->pc = 0x1DA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA468u;
        // 0x1da46c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA470u;
        goto label_1da470;
    }
    ctx->pc = 0x1DA468u;
    {
        const bool branch_taken_0x1da468 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA468u;
        // 0x1da46c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da468) {
            ctx->pc = 0x1DA3A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1da3a8;
        }
    }
    ctx->pc = 0x1DA470u;
label_1da470:
    // 0x1da470: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1da470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1da474:
    // 0x1da474: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da474u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da478:
    // 0x1da478: 0x24846be0  addiu       $a0, $a0, 0x6BE0
    ctx->pc = 0x1da478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27616));
label_1da47c:
    // 0x1da47c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1da47cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da480:
    // 0x1da480: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1da480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1da484:
    // 0x1da484: 0xc05d5e0  jal         func_175780
label_1da488:
    if (ctx->pc == 0x1DA488u) {
        ctx->pc = 0x1DA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA484u;
        // 0x1da488: 0x8c500104  lw          $s0, 0x104($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA48Cu;
        goto label_1da48c;
    }
    ctx->pc = 0x1DA484u;
    SET_GPR_U32(ctx, 31, 0x1DA48Cu);
    ctx->pc = 0x1DA488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA484u;
    // 0x1da488: 0x8c500104  lw          $s0, 0x104($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1DA484u, 0x1DA48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA48Cu;
label_1da48c:
    // 0x1da48c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da490:
    // 0x1da490: 0xc04e0d8  jal         func_138360
label_1da494:
    if (ctx->pc == 0x1DA494u) {
        ctx->pc = 0x1DA494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA490u;
        // 0x1da494: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA498u;
        goto label_1da498;
    }
    ctx->pc = 0x1DA490u;
    SET_GPR_U32(ctx, 31, 0x1DA498u);
    ctx->pc = 0x1DA494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA490u;
    // 0x1da494: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1DA490u, 0x1DA498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA498u;
label_1da498:
    // 0x1da498: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da498u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da49c:
    // 0x1da49c: 0xa6220014  sh          $v0, 0x14($s1)
    ctx->pc = 0x1da49cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 2));
label_1da4a0:
    // 0x1da4a0: 0x248469f0  addiu       $a0, $a0, 0x69F0
    ctx->pc = 0x1da4a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27120));
label_1da4a4:
    // 0x1da4a4: 0xc05d5e0  jal         func_175780
label_1da4a8:
    if (ctx->pc == 0x1DA4A8u) {
        ctx->pc = 0x1DA4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4A4u;
        // 0x1da4a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA4ACu;
        goto label_1da4ac;
    }
    ctx->pc = 0x1DA4A4u;
    SET_GPR_U32(ctx, 31, 0x1DA4ACu);
    ctx->pc = 0x1DA4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4A4u;
    // 0x1da4a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1DA4A4u, 0x1DA4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4ACu;
label_1da4ac:
    // 0x1da4ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da4b0:
    // 0x1da4b0: 0xc04e0d8  jal         func_138360
label_1da4b4:
    if (ctx->pc == 0x1DA4B4u) {
        ctx->pc = 0x1DA4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4B0u;
        // 0x1da4b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA4B8u;
        goto label_1da4b8;
    }
    ctx->pc = 0x1DA4B0u;
    SET_GPR_U32(ctx, 31, 0x1DA4B8u);
    ctx->pc = 0x1DA4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4B0u;
    // 0x1da4b4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1DA4B0u, 0x1DA4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4B8u;
label_1da4b8:
    // 0x1da4b8: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da4b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da4bc:
    // 0x1da4bc: 0xa6220016  sh          $v0, 0x16($s1)
    ctx->pc = 0x1da4bcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 22), (uint16_t)GPR_U32(ctx, 2));
label_1da4c0:
    // 0x1da4c0: 0x24846bf0  addiu       $a0, $a0, 0x6BF0
    ctx->pc = 0x1da4c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27632));
label_1da4c4:
    // 0x1da4c4: 0xc05d5e0  jal         func_175780
label_1da4c8:
    if (ctx->pc == 0x1DA4C8u) {
        ctx->pc = 0x1DA4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4C4u;
        // 0x1da4c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA4CCu;
        goto label_1da4cc;
    }
    ctx->pc = 0x1DA4C4u;
    SET_GPR_U32(ctx, 31, 0x1DA4CCu);
    ctx->pc = 0x1DA4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4C4u;
    // 0x1da4c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1DA4C4u, 0x1DA4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4CCu;
label_1da4cc:
    // 0x1da4cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da4d0:
    // 0x1da4d0: 0xc04e0d8  jal         func_138360
label_1da4d4:
    if (ctx->pc == 0x1DA4D4u) {
        ctx->pc = 0x1DA4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4D0u;
        // 0x1da4d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA4D8u;
        goto label_1da4d8;
    }
    ctx->pc = 0x1DA4D0u;
    SET_GPR_U32(ctx, 31, 0x1DA4D8u);
    ctx->pc = 0x1DA4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4D0u;
    // 0x1da4d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1DA4D0u, 0x1DA4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4D8u;
label_1da4d8:
    // 0x1da4d8: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da4d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da4dc:
    // 0x1da4dc: 0xa6220018  sh          $v0, 0x18($s1)
    ctx->pc = 0x1da4dcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 24), (uint16_t)GPR_U32(ctx, 2));
label_1da4e0:
    // 0x1da4e0: 0x24846c00  addiu       $a0, $a0, 0x6C00
    ctx->pc = 0x1da4e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27648));
label_1da4e4:
    // 0x1da4e4: 0xc05d5e0  jal         func_175780
label_1da4e8:
    if (ctx->pc == 0x1DA4E8u) {
        ctx->pc = 0x1DA4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4E4u;
        // 0x1da4e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA4ECu;
        goto label_1da4ec;
    }
    ctx->pc = 0x1DA4E4u;
    SET_GPR_U32(ctx, 31, 0x1DA4ECu);
    ctx->pc = 0x1DA4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4E4u;
    // 0x1da4e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1DA4E4u, 0x1DA4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4ECu;
label_1da4ec:
    // 0x1da4ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da4ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da4f0:
    // 0x1da4f0: 0xc04e0d8  jal         func_138360
label_1da4f4:
    if (ctx->pc == 0x1DA4F4u) {
        ctx->pc = 0x1DA4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA4F0u;
        // 0x1da4f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA4F8u;
        goto label_1da4f8;
    }
    ctx->pc = 0x1DA4F0u;
    SET_GPR_U32(ctx, 31, 0x1DA4F8u);
    ctx->pc = 0x1DA4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA4F0u;
    // 0x1da4f4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1DA4F0u, 0x1DA4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA4F8u;
label_1da4f8:
    // 0x1da4f8: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da4f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da4fc:
    // 0x1da4fc: 0xa622001a  sh          $v0, 0x1A($s1)
    ctx->pc = 0x1da4fcu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 26), (uint16_t)GPR_U32(ctx, 2));
label_1da500:
    // 0x1da500: 0x24846c08  addiu       $a0, $a0, 0x6C08
    ctx->pc = 0x1da500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27656));
label_1da504:
    // 0x1da504: 0xc05d5e0  jal         func_175780
label_1da508:
    if (ctx->pc == 0x1DA508u) {
        ctx->pc = 0x1DA508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA504u;
        // 0x1da508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA50Cu;
        goto label_1da50c;
    }
    ctx->pc = 0x1DA504u;
    SET_GPR_U32(ctx, 31, 0x1DA50Cu);
    ctx->pc = 0x1DA508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA504u;
    // 0x1da508: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1DA504u, 0x1DA50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA50Cu;
label_1da50c:
    // 0x1da50c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da510:
    // 0x1da510: 0xc04e0d8  jal         func_138360
label_1da514:
    if (ctx->pc == 0x1DA514u) {
        ctx->pc = 0x1DA514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA510u;
        // 0x1da514: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA518u;
        goto label_1da518;
    }
    ctx->pc = 0x1DA510u;
    SET_GPR_U32(ctx, 31, 0x1DA518u);
    ctx->pc = 0x1DA514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA510u;
    // 0x1da514: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1DA510u, 0x1DA518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA518u;
label_1da518:
    // 0x1da518: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da51c:
    // 0x1da51c: 0xa622001c  sh          $v0, 0x1C($s1)
    ctx->pc = 0x1da51cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
label_1da520:
    // 0x1da520: 0x24846c10  addiu       $a0, $a0, 0x6C10
    ctx->pc = 0x1da520u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27664));
label_1da524:
    // 0x1da524: 0xc05d5e0  jal         func_175780
label_1da528:
    if (ctx->pc == 0x1DA528u) {
        ctx->pc = 0x1DA528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA524u;
        // 0x1da528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA52Cu;
        goto label_1da52c;
    }
    ctx->pc = 0x1DA524u;
    SET_GPR_U32(ctx, 31, 0x1DA52Cu);
    ctx->pc = 0x1DA528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA524u;
    // 0x1da528: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1DA524u, 0x1DA52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA52Cu;
label_1da52c:
    // 0x1da52c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da530:
    // 0x1da530: 0xc04e0d8  jal         func_138360
label_1da534:
    if (ctx->pc == 0x1DA534u) {
        ctx->pc = 0x1DA534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA530u;
        // 0x1da534: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA538u;
        goto label_1da538;
    }
    ctx->pc = 0x1DA530u;
    SET_GPR_U32(ctx, 31, 0x1DA538u);
    ctx->pc = 0x1DA534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA530u;
    // 0x1da534: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1DA530u, 0x1DA538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA538u;
label_1da538:
    // 0x1da538: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da538u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da53c:
    // 0x1da53c: 0xa622001e  sh          $v0, 0x1E($s1)
    ctx->pc = 0x1da53cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 2));
label_1da540:
    // 0x1da540: 0x24846c20  addiu       $a0, $a0, 0x6C20
    ctx->pc = 0x1da540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27680));
label_1da544:
    // 0x1da544: 0xc05d5e0  jal         func_175780
label_1da548:
    if (ctx->pc == 0x1DA548u) {
        ctx->pc = 0x1DA548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA544u;
        // 0x1da548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA54Cu;
        goto label_1da54c;
    }
    ctx->pc = 0x1DA544u;
    SET_GPR_U32(ctx, 31, 0x1DA54Cu);
    ctx->pc = 0x1DA548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA544u;
    // 0x1da548: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1DA544u, 0x1DA54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA54Cu;
label_1da54c:
    // 0x1da54c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da550:
    // 0x1da550: 0xc04e0d8  jal         func_138360
label_1da554:
    if (ctx->pc == 0x1DA554u) {
        ctx->pc = 0x1DA554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA550u;
        // 0x1da554: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA558u;
        goto label_1da558;
    }
    ctx->pc = 0x1DA550u;
    SET_GPR_U32(ctx, 31, 0x1DA558u);
    ctx->pc = 0x1DA554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA550u;
    // 0x1da554: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1DA550u, 0x1DA558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA558u;
label_1da558:
    // 0x1da558: 0x3c04002b  lui         $a0, 0x2B
    ctx->pc = 0x1da558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)43 << 16));
label_1da55c:
    // 0x1da55c: 0xa6220020  sh          $v0, 0x20($s1)
    ctx->pc = 0x1da55cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 32), (uint16_t)GPR_U32(ctx, 2));
label_1da560:
    // 0x1da560: 0x24846c28  addiu       $a0, $a0, 0x6C28
    ctx->pc = 0x1da560u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27688));
label_1da564:
    // 0x1da564: 0xc05d5e0  jal         func_175780
label_1da568:
    if (ctx->pc == 0x1DA568u) {
        ctx->pc = 0x1DA568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA564u;
        // 0x1da568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA56Cu;
        goto label_1da56c;
    }
    ctx->pc = 0x1DA564u;
    SET_GPR_U32(ctx, 31, 0x1DA56Cu);
    ctx->pc = 0x1DA568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA564u;
    // 0x1da568: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x1DA564u, 0x1DA56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA56Cu;
label_1da56c:
    // 0x1da56c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1da56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da570:
    // 0x1da570: 0xc04e0d8  jal         func_138360
label_1da574:
    if (ctx->pc == 0x1DA574u) {
        ctx->pc = 0x1DA574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA570u;
        // 0x1da574: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA578u;
        goto label_1da578;
    }
    ctx->pc = 0x1DA570u;
    SET_GPR_U32(ctx, 31, 0x1DA578u);
    ctx->pc = 0x1DA574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA570u;
    // 0x1da574: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x138360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138360u, 0x1DA570u, 0x1DA578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA578u;
label_1da578:
    // 0x1da578: 0xa6220022  sh          $v0, 0x22($s1)
    ctx->pc = 0x1da578u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 34), (uint16_t)GPR_U32(ctx, 2));
label_1da57c:
    // 0x1da57c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1da57cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1da580:
    // 0x1da580: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1da580u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1da584:
    // 0x1da584: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1da584u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1da588:
    // 0x1da588: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1da588u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1da58c:
    // 0x1da58c: 0x3e00008  jr          $ra
label_1da590:
    if (ctx->pc == 0x1DA590u) {
        ctx->pc = 0x1DA590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA58Cu;
        // 0x1da590: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA594u;
        goto label_1da594;
    }
    ctx->pc = 0x1DA58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA58Cu;
        // 0x1da590: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DA594u;
label_1da594:
    // 0x1da594: 0x0  nop
    ctx->pc = 0x1da594u;
    // NOP
    ctx->pc = 0x1da598u;
}
