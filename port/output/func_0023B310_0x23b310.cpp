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

// Function: func_0023B310
// Address: 0x23b310 - 0x23b520
void func_0023B310_0x23b310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B310_0x23b310");
#endif

    switch (ctx->pc) {
        case 0x23b310u: goto label_23b310;
        case 0x23b314u: goto label_23b314;
        case 0x23b318u: goto label_23b318;
        case 0x23b31cu: goto label_23b31c;
        case 0x23b320u: goto label_23b320;
        case 0x23b324u: goto label_23b324;
        case 0x23b328u: goto label_23b328;
        case 0x23b32cu: goto label_23b32c;
        case 0x23b330u: goto label_23b330;
        case 0x23b334u: goto label_23b334;
        case 0x23b338u: goto label_23b338;
        case 0x23b33cu: goto label_23b33c;
        case 0x23b340u: goto label_23b340;
        case 0x23b344u: goto label_23b344;
        case 0x23b348u: goto label_23b348;
        case 0x23b34cu: goto label_23b34c;
        case 0x23b350u: goto label_23b350;
        case 0x23b354u: goto label_23b354;
        case 0x23b358u: goto label_23b358;
        case 0x23b35cu: goto label_23b35c;
        case 0x23b360u: goto label_23b360;
        case 0x23b364u: goto label_23b364;
        case 0x23b368u: goto label_23b368;
        case 0x23b36cu: goto label_23b36c;
        case 0x23b370u: goto label_23b370;
        case 0x23b374u: goto label_23b374;
        case 0x23b378u: goto label_23b378;
        case 0x23b37cu: goto label_23b37c;
        case 0x23b380u: goto label_23b380;
        case 0x23b384u: goto label_23b384;
        case 0x23b388u: goto label_23b388;
        case 0x23b38cu: goto label_23b38c;
        case 0x23b390u: goto label_23b390;
        case 0x23b394u: goto label_23b394;
        case 0x23b398u: goto label_23b398;
        case 0x23b39cu: goto label_23b39c;
        case 0x23b3a0u: goto label_23b3a0;
        case 0x23b3a4u: goto label_23b3a4;
        case 0x23b3a8u: goto label_23b3a8;
        case 0x23b3acu: goto label_23b3ac;
        case 0x23b3b0u: goto label_23b3b0;
        case 0x23b3b4u: goto label_23b3b4;
        case 0x23b3b8u: goto label_23b3b8;
        case 0x23b3bcu: goto label_23b3bc;
        case 0x23b3c0u: goto label_23b3c0;
        case 0x23b3c4u: goto label_23b3c4;
        case 0x23b3c8u: goto label_23b3c8;
        case 0x23b3ccu: goto label_23b3cc;
        case 0x23b3d0u: goto label_23b3d0;
        case 0x23b3d4u: goto label_23b3d4;
        case 0x23b3d8u: goto label_23b3d8;
        case 0x23b3dcu: goto label_23b3dc;
        case 0x23b3e0u: goto label_23b3e0;
        case 0x23b3e4u: goto label_23b3e4;
        case 0x23b3e8u: goto label_23b3e8;
        case 0x23b3ecu: goto label_23b3ec;
        case 0x23b3f0u: goto label_23b3f0;
        case 0x23b3f4u: goto label_23b3f4;
        case 0x23b3f8u: goto label_23b3f8;
        case 0x23b3fcu: goto label_23b3fc;
        case 0x23b400u: goto label_23b400;
        case 0x23b404u: goto label_23b404;
        case 0x23b408u: goto label_23b408;
        case 0x23b40cu: goto label_23b40c;
        case 0x23b410u: goto label_23b410;
        case 0x23b414u: goto label_23b414;
        case 0x23b418u: goto label_23b418;
        case 0x23b41cu: goto label_23b41c;
        case 0x23b420u: goto label_23b420;
        case 0x23b424u: goto label_23b424;
        case 0x23b428u: goto label_23b428;
        case 0x23b42cu: goto label_23b42c;
        case 0x23b430u: goto label_23b430;
        case 0x23b434u: goto label_23b434;
        case 0x23b438u: goto label_23b438;
        case 0x23b43cu: goto label_23b43c;
        case 0x23b440u: goto label_23b440;
        case 0x23b444u: goto label_23b444;
        case 0x23b448u: goto label_23b448;
        case 0x23b44cu: goto label_23b44c;
        case 0x23b450u: goto label_23b450;
        case 0x23b454u: goto label_23b454;
        case 0x23b458u: goto label_23b458;
        case 0x23b45cu: goto label_23b45c;
        case 0x23b460u: goto label_23b460;
        case 0x23b464u: goto label_23b464;
        case 0x23b468u: goto label_23b468;
        case 0x23b46cu: goto label_23b46c;
        case 0x23b470u: goto label_23b470;
        case 0x23b474u: goto label_23b474;
        case 0x23b478u: goto label_23b478;
        case 0x23b47cu: goto label_23b47c;
        case 0x23b480u: goto label_23b480;
        case 0x23b484u: goto label_23b484;
        case 0x23b488u: goto label_23b488;
        case 0x23b48cu: goto label_23b48c;
        case 0x23b490u: goto label_23b490;
        case 0x23b494u: goto label_23b494;
        case 0x23b498u: goto label_23b498;
        case 0x23b49cu: goto label_23b49c;
        case 0x23b4a0u: goto label_23b4a0;
        case 0x23b4a4u: goto label_23b4a4;
        case 0x23b4a8u: goto label_23b4a8;
        case 0x23b4acu: goto label_23b4ac;
        case 0x23b4b0u: goto label_23b4b0;
        case 0x23b4b4u: goto label_23b4b4;
        case 0x23b4b8u: goto label_23b4b8;
        case 0x23b4bcu: goto label_23b4bc;
        case 0x23b4c0u: goto label_23b4c0;
        case 0x23b4c4u: goto label_23b4c4;
        case 0x23b4c8u: goto label_23b4c8;
        case 0x23b4ccu: goto label_23b4cc;
        case 0x23b4d0u: goto label_23b4d0;
        case 0x23b4d4u: goto label_23b4d4;
        case 0x23b4d8u: goto label_23b4d8;
        case 0x23b4dcu: goto label_23b4dc;
        case 0x23b4e0u: goto label_23b4e0;
        case 0x23b4e4u: goto label_23b4e4;
        case 0x23b4e8u: goto label_23b4e8;
        case 0x23b4ecu: goto label_23b4ec;
        case 0x23b4f0u: goto label_23b4f0;
        case 0x23b4f4u: goto label_23b4f4;
        case 0x23b4f8u: goto label_23b4f8;
        case 0x23b4fcu: goto label_23b4fc;
        case 0x23b500u: goto label_23b500;
        case 0x23b504u: goto label_23b504;
        case 0x23b508u: goto label_23b508;
        case 0x23b50cu: goto label_23b50c;
        case 0x23b510u: goto label_23b510;
        case 0x23b514u: goto label_23b514;
        case 0x23b518u: goto label_23b518;
        case 0x23b51cu: goto label_23b51c;
        default: break;
    }

    ctx->pc = 0x23b310u;

label_23b310:
    // 0x23b310: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x23b310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_23b314:
    // 0x23b314: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23b314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_23b318:
    // 0x23b318: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x23b318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_23b31c:
    // 0x23b31c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23b31cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23b320:
    // 0x23b320: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x23b320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_23b324:
    // 0x23b324: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x23b324u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b328:
    // 0x23b328: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x23b328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_23b32c:
    // 0x23b32c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x23b32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_23b330:
    // 0x23b330: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x23b330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_23b334:
    // 0x23b334: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x23b334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_23b338:
    // 0x23b338: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x23b338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_23b33c:
    // 0x23b33c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23b340:
    // 0x23b340: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23b340u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23b344:
    // 0x23b344: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x23b344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_23b348:
    // 0x23b348: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23b348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23b34c:
    // 0x23b34c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23b34cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23b350:
    // 0x23b350: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23b350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23b354:
    // 0x23b354: 0x40f809  jalr        $v0
label_23b358:
    if (ctx->pc == 0x23B358u) {
        ctx->pc = 0x23B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B354u;
        // 0x23b358: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B35Cu;
        goto label_23b35c;
    }
    ctx->pc = 0x23B354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B35Cu);
        ctx->pc = 0x23B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B354u;
        // 0x23b358: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B354u, 0x23B35Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B35Cu;
label_23b35c:
    // 0x23b35c: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x23b35cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_23b360:
    // 0x23b360: 0x1240005b  beqz        $s2, . + 4 + (0x5B << 2)
label_23b364:
    if (ctx->pc == 0x23B364u) {
        ctx->pc = 0x23B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B360u;
        // 0x23b364: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B368u;
        goto label_23b368;
    }
    ctx->pc = 0x23B360u;
    {
        const bool branch_taken_0x23b360 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B360u;
        // 0x23b364: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b360) {
            ctx->pc = 0x23B4D0u;
            goto label_23b4d0;
        }
    }
    ctx->pc = 0x23B368u;
label_23b368:
    // 0x23b368: 0x2642fff8  addiu       $v0, $s2, -0x8
    ctx->pc = 0x23b368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_23b36c:
    // 0x23b36c: 0x0  nop
    ctx->pc = 0x23b36cu;
    // NOP
label_23b370:
    // 0x23b370: 0x8e560000  lw          $s6, 0x0($s2)
    ctx->pc = 0x23b370u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23b374:
    // 0x23b374: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23b374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b378:
    // 0x23b378: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x23b378u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_23b37c:
    // 0x23b37c: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x23b37cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_23b380:
    // 0x23b380: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x23b380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_23b384:
    // 0x23b384: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
label_23b388:
    if (ctx->pc == 0x23B388u) {
        ctx->pc = 0x23B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B384u;
        // 0x23b388: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B38Cu;
        goto label_23b38c;
    }
    ctx->pc = 0x23B384u;
    {
        const bool branch_taken_0x23b384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B384u;
        // 0x23b388: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b384) {
            ctx->pc = 0x23B4C8u;
            goto label_23b4c8;
        }
    }
    ctx->pc = 0x23B38Cu;
label_23b38c:
    // 0x23b38c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x23b38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_23b390:
    // 0x23b390: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_23b394:
    if (ctx->pc == 0x23B394u) {
        ctx->pc = 0x23B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B390u;
        // 0x23b394: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B398u;
        goto label_23b398;
    }
    ctx->pc = 0x23B390u;
    {
        const bool branch_taken_0x23b390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B390u;
        // 0x23b394: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b390) {
            ctx->pc = 0x23B3B8u;
            goto label_23b3b8;
        }
    }
    ctx->pc = 0x23B398u;
label_23b398:
    // 0x23b398: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x23b398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_23b39c:
    // 0x23b39c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x23b39cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_23b3a0:
    // 0x23b3a0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x23b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_23b3a4:
    // 0x23b3a4: 0x40f809  jalr        $v0
label_23b3a8:
    if (ctx->pc == 0x23B3A8u) {
        ctx->pc = 0x23B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3A4u;
        // 0x23b3a8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B3ACu;
        goto label_23b3ac;
    }
    ctx->pc = 0x23B3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B3ACu);
        ctx->pc = 0x23B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3A4u;
        // 0x23b3a8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B3A4u, 0x23B3ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B3ACu;
label_23b3ac:
    // 0x23b3ac: 0x10000046  b           . + 4 + (0x46 << 2)
label_23b3b0:
    if (ctx->pc == 0x23B3B0u) {
        ctx->pc = 0x23B3B4u;
        goto label_23b3b4;
    }
    ctx->pc = 0x23B3ACu;
    {
        const bool branch_taken_0x23b3ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b3ac) {
            ctx->pc = 0x23B4C8u;
            goto label_23b4c8;
        }
    }
    ctx->pc = 0x23B3B4u;
label_23b3b4:
    // 0x23b3b4: 0x0  nop
    ctx->pc = 0x23b3b4u;
    // NOP
label_23b3b8:
    // 0x23b3b8: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x23b3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_23b3bc:
    // 0x23b3bc: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_23b3c0:
    if (ctx->pc == 0x23B3C0u) {
        ctx->pc = 0x23B3C4u;
        goto label_23b3c4;
    }
    ctx->pc = 0x23B3BCu;
    {
        const bool branch_taken_0x23b3bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b3bc) {
            ctx->pc = 0x23B4C8u;
            goto label_23b4c8;
        }
    }
    ctx->pc = 0x23B3C4u;
label_23b3c4:
    // 0x23b3c4: 0x8e110044  lw          $s1, 0x44($s0)
    ctx->pc = 0x23b3c4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_23b3c8:
    // 0x23b3c8: 0x12710017  beq         $s3, $s1, . + 4 + (0x17 << 2)
label_23b3cc:
    if (ctx->pc == 0x23B3CCu) {
        ctx->pc = 0x23B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3C8u;
        // 0x23b3cc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B3D0u;
        goto label_23b3d0;
    }
    ctx->pc = 0x23B3C8u;
    {
        const bool branch_taken_0x23b3c8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x23B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3C8u;
        // 0x23b3cc: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b3c8) {
            ctx->pc = 0x23B428u;
            goto label_23b428;
        }
    }
    ctx->pc = 0x23B3D0u;
label_23b3d0:
    // 0x23b3d0: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_23b3d4:
    if (ctx->pc == 0x23B3D4u) {
        ctx->pc = 0x23B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3D0u;
        // 0x23b3d4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B3D8u;
        goto label_23b3d8;
    }
    ctx->pc = 0x23B3D0u;
    {
        const bool branch_taken_0x23b3d0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3D0u;
        // 0x23b3d4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b3d0) {
            ctx->pc = 0x23B3F0u;
            goto label_23b3f0;
        }
    }
    ctx->pc = 0x23B3D8u;
label_23b3d8:
    // 0x23b3d8: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x23b3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_23b3dc:
    // 0x23b3dc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23b3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23b3e0:
    // 0x23b3e0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x23b3e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_23b3e4:
    // 0x23b3e4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x23b3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_23b3e8:
    // 0x23b3e8: 0x40f809  jalr        $v0
label_23b3ec:
    if (ctx->pc == 0x23B3ECu) {
        ctx->pc = 0x23B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3E8u;
        // 0x23b3ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B3F0u;
        goto label_23b3f0;
    }
    ctx->pc = 0x23B3E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B3F0u);
        ctx->pc = 0x23B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B3E8u;
        // 0x23b3ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B3E8u, 0x23B3F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B3F0u;
label_23b3f0:
    // 0x23b3f0: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x23b3f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23b3f4:
    // 0x23b3f4: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x23b3f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_23b3f8:
    // 0x23b3f8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23b3fc:
    // 0x23b3fc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23b3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_23b400:
    // 0x23b400: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23b400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23b404:
    // 0x23b404: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23b404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23b408:
    // 0x23b408: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23b408u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23b40c:
    // 0x23b40c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23b40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23b410:
    // 0x23b410: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x23b410u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23b414:
    // 0x23b414: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23b414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23b418:
    // 0x23b418: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x23b418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_23b41c:
    // 0x23b41c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x23b41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_23b420:
    // 0x23b420: 0x40f809  jalr        $v0
label_23b424:
    if (ctx->pc == 0x23B424u) {
        ctx->pc = 0x23B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B420u;
        // 0x23b424: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B428u;
        goto label_23b428;
    }
    ctx->pc = 0x23B420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B428u);
        ctx->pc = 0x23B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B420u;
        // 0x23b424: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B420u, 0x23B428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B428u;
label_23b428:
    // 0x23b428: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x23b428u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_23b42c:
    // 0x23b42c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x23b42cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_23b430:
    // 0x23b430: 0x2471e848  addiu       $s1, $v1, -0x17B8
    ctx->pc = 0x23b430u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_23b434:
    // 0x23b434: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23b434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23b438:
    // 0x23b438: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23b438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_23b43c:
    // 0x23b43c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23b43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23b440:
    // 0x23b440: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23b440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23b444:
    // 0x23b444: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23b444u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23b448:
    // 0x23b448: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23b448u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23b44c:
    // 0x23b44c: 0x40f809  jalr        $v0
label_23b450:
    if (ctx->pc == 0x23B450u) {
        ctx->pc = 0x23B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B44Cu;
        // 0x23b450: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B454u;
        goto label_23b454;
    }
    ctx->pc = 0x23B44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B454u);
        ctx->pc = 0x23B450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B44Cu;
        // 0x23b450: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B44Cu, 0x23B454u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B454u;
label_23b454:
    // 0x23b454: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
label_23b458:
    if (ctx->pc == 0x23B458u) {
        ctx->pc = 0x23B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B454u;
        // 0x23b458: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B45Cu;
        goto label_23b45c;
    }
    ctx->pc = 0x23B454u;
    {
        const bool branch_taken_0x23b454 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x23B458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B454u;
        // 0x23b458: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b454) {
            ctx->pc = 0x23B488u;
            goto label_23b488;
        }
    }
    ctx->pc = 0x23B45Cu;
label_23b45c:
    // 0x23b45c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x23b45cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_23b460:
    // 0x23b460: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23b460u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23b464:
    // 0x23b464: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23b464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_23b468:
    // 0x23b468: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23b468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23b46c:
    // 0x23b46c: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x23b46cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23b470:
    // 0x23b470: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23b470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23b474:
    // 0x23b474: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x23b474u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_23b478:
    // 0x23b478: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x23b478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_23b47c:
    // 0x23b47c: 0x40f809  jalr        $v0
label_23b480:
    if (ctx->pc == 0x23B480u) {
        ctx->pc = 0x23B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B47Cu;
        // 0x23b480: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B484u;
        goto label_23b484;
    }
    ctx->pc = 0x23B47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B484u);
        ctx->pc = 0x23B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B47Cu;
        // 0x23b480: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B47Cu, 0x23B484u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B484u;
label_23b484:
    // 0x23b484: 0x0  nop
    ctx->pc = 0x23b484u;
    // NOP
label_23b488:
    // 0x23b488: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x23b488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_23b48c:
    // 0x23b48c: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x23b48cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_23b490:
    // 0x23b490: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x23b490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_23b494:
    // 0x23b494: 0x40f809  jalr        $v0
label_23b498:
    if (ctx->pc == 0x23B498u) {
        ctx->pc = 0x23B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B494u;
        // 0x23b498: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B49Cu;
        goto label_23b49c;
    }
    ctx->pc = 0x23B494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B49Cu);
        ctx->pc = 0x23B498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B494u;
        // 0x23b498: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B494u, 0x23B49Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B49Cu;
label_23b49c:
    // 0x23b49c: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
label_23b4a0:
    if (ctx->pc == 0x23B4A0u) {
        ctx->pc = 0x23B4A4u;
        goto label_23b4a4;
    }
    ctx->pc = 0x23B49Cu;
    {
        const bool branch_taken_0x23b49c = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x23b49c) {
            ctx->pc = 0x23B4C8u;
            goto label_23b4c8;
        }
    }
    ctx->pc = 0x23B4A4u;
label_23b4a4:
    // 0x23b4a4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x23b4a4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_23b4a8:
    // 0x23b4a8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23b4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23b4ac:
    // 0x23b4ac: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23b4acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_23b4b0:
    // 0x23b4b0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23b4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23b4b4:
    // 0x23b4b4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23b4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23b4b8:
    // 0x23b4b8: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x23b4b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_23b4bc:
    // 0x23b4bc: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x23b4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_23b4c0:
    // 0x23b4c0: 0x40f809  jalr        $v0
label_23b4c4:
    if (ctx->pc == 0x23B4C4u) {
        ctx->pc = 0x23B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4C0u;
        // 0x23b4c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B4C8u;
        goto label_23b4c8;
    }
    ctx->pc = 0x23B4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B4C8u);
        ctx->pc = 0x23B4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4C0u;
        // 0x23b4c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B4C0u, 0x23B4C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B4C8u;
label_23b4c8:
    // 0x23b4c8: 0x16c0ffa9  bnez        $s6, . + 4 + (-0x57 << 2)
label_23b4cc:
    if (ctx->pc == 0x23B4CCu) {
        ctx->pc = 0x23B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4C8u;
        // 0x23b4cc: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B4D0u;
        goto label_23b4d0;
    }
    ctx->pc = 0x23B4C8u;
    {
        const bool branch_taken_0x23b4c8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x23B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4C8u;
        // 0x23b4cc: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b4c8) {
            ctx->pc = 0x23B370u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_23b370;
        }
    }
    ctx->pc = 0x23B4D0u;
label_23b4d0:
    // 0x23b4d0: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_23b4d4:
    if (ctx->pc == 0x23B4D4u) {
        ctx->pc = 0x23B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4D0u;
        // 0x23b4d4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B4D8u;
        goto label_23b4d8;
    }
    ctx->pc = 0x23B4D0u;
    {
        const bool branch_taken_0x23b4d0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4D0u;
        // 0x23b4d4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b4d0) {
            ctx->pc = 0x23B4F0u;
            goto label_23b4f0;
        }
    }
    ctx->pc = 0x23B4D8u;
label_23b4d8:
    // 0x23b4d8: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x23b4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_23b4dc:
    // 0x23b4dc: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23b4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23b4e0:
    // 0x23b4e0: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x23b4e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_23b4e4:
    // 0x23b4e4: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x23b4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_23b4e8:
    // 0x23b4e8: 0x40f809  jalr        $v0
label_23b4ec:
    if (ctx->pc == 0x23B4ECu) {
        ctx->pc = 0x23B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4E8u;
        // 0x23b4ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B4F0u;
        goto label_23b4f0;
    }
    ctx->pc = 0x23B4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23B4F0u);
        ctx->pc = 0x23B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B4E8u;
        // 0x23b4ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B4E8u, 0x23B4F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23B4F0u;
label_23b4f0:
    // 0x23b4f0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x23b4f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_23b4f4:
    // 0x23b4f4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x23b4f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_23b4f8:
    // 0x23b4f8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x23b4f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_23b4fc:
    // 0x23b4fc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x23b4fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_23b500:
    // 0x23b500: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23b500u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23b504:
    // 0x23b504: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x23b504u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23b508:
    // 0x23b508: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x23b508u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23b50c:
    // 0x23b50c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x23b50cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23b510:
    // 0x23b510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23b510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23b514:
    // 0x23b514: 0x3e00008  jr          $ra
label_23b518:
    if (ctx->pc == 0x23B518u) {
        ctx->pc = 0x23B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B514u;
        // 0x23b518: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B51Cu;
        goto label_23b51c;
    }
    ctx->pc = 0x23B514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B514u;
        // 0x23b518: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23B514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23B51Cu;
label_23b51c:
    // 0x23b51c: 0x0  nop
    ctx->pc = 0x23b51cu;
    // NOP
    ctx->pc = 0x23b520u;
}
