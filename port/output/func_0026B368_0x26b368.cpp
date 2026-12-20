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

// Function: func_0026B368
// Address: 0x26b368 - 0x26b5c8
void func_0026B368_0x26b368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026B368_0x26b368");
#endif

    switch (ctx->pc) {
        case 0x26b368u: goto label_26b368;
        case 0x26b36cu: goto label_26b36c;
        case 0x26b370u: goto label_26b370;
        case 0x26b374u: goto label_26b374;
        case 0x26b378u: goto label_26b378;
        case 0x26b37cu: goto label_26b37c;
        case 0x26b380u: goto label_26b380;
        case 0x26b384u: goto label_26b384;
        case 0x26b388u: goto label_26b388;
        case 0x26b38cu: goto label_26b38c;
        case 0x26b390u: goto label_26b390;
        case 0x26b394u: goto label_26b394;
        case 0x26b398u: goto label_26b398;
        case 0x26b39cu: goto label_26b39c;
        case 0x26b3a0u: goto label_26b3a0;
        case 0x26b3a4u: goto label_26b3a4;
        case 0x26b3a8u: goto label_26b3a8;
        case 0x26b3acu: goto label_26b3ac;
        case 0x26b3b0u: goto label_26b3b0;
        case 0x26b3b4u: goto label_26b3b4;
        case 0x26b3b8u: goto label_26b3b8;
        case 0x26b3bcu: goto label_26b3bc;
        case 0x26b3c0u: goto label_26b3c0;
        case 0x26b3c4u: goto label_26b3c4;
        case 0x26b3c8u: goto label_26b3c8;
        case 0x26b3ccu: goto label_26b3cc;
        case 0x26b3d0u: goto label_26b3d0;
        case 0x26b3d4u: goto label_26b3d4;
        case 0x26b3d8u: goto label_26b3d8;
        case 0x26b3dcu: goto label_26b3dc;
        case 0x26b3e0u: goto label_26b3e0;
        case 0x26b3e4u: goto label_26b3e4;
        case 0x26b3e8u: goto label_26b3e8;
        case 0x26b3ecu: goto label_26b3ec;
        case 0x26b3f0u: goto label_26b3f0;
        case 0x26b3f4u: goto label_26b3f4;
        case 0x26b3f8u: goto label_26b3f8;
        case 0x26b3fcu: goto label_26b3fc;
        case 0x26b400u: goto label_26b400;
        case 0x26b404u: goto label_26b404;
        case 0x26b408u: goto label_26b408;
        case 0x26b40cu: goto label_26b40c;
        case 0x26b410u: goto label_26b410;
        case 0x26b414u: goto label_26b414;
        case 0x26b418u: goto label_26b418;
        case 0x26b41cu: goto label_26b41c;
        case 0x26b420u: goto label_26b420;
        case 0x26b424u: goto label_26b424;
        case 0x26b428u: goto label_26b428;
        case 0x26b42cu: goto label_26b42c;
        case 0x26b430u: goto label_26b430;
        case 0x26b434u: goto label_26b434;
        case 0x26b438u: goto label_26b438;
        case 0x26b43cu: goto label_26b43c;
        case 0x26b440u: goto label_26b440;
        case 0x26b444u: goto label_26b444;
        case 0x26b448u: goto label_26b448;
        case 0x26b44cu: goto label_26b44c;
        case 0x26b450u: goto label_26b450;
        case 0x26b454u: goto label_26b454;
        case 0x26b458u: goto label_26b458;
        case 0x26b45cu: goto label_26b45c;
        case 0x26b460u: goto label_26b460;
        case 0x26b464u: goto label_26b464;
        case 0x26b468u: goto label_26b468;
        case 0x26b46cu: goto label_26b46c;
        case 0x26b470u: goto label_26b470;
        case 0x26b474u: goto label_26b474;
        case 0x26b478u: goto label_26b478;
        case 0x26b47cu: goto label_26b47c;
        case 0x26b480u: goto label_26b480;
        case 0x26b484u: goto label_26b484;
        case 0x26b488u: goto label_26b488;
        case 0x26b48cu: goto label_26b48c;
        case 0x26b490u: goto label_26b490;
        case 0x26b494u: goto label_26b494;
        case 0x26b498u: goto label_26b498;
        case 0x26b49cu: goto label_26b49c;
        case 0x26b4a0u: goto label_26b4a0;
        case 0x26b4a4u: goto label_26b4a4;
        case 0x26b4a8u: goto label_26b4a8;
        case 0x26b4acu: goto label_26b4ac;
        case 0x26b4b0u: goto label_26b4b0;
        case 0x26b4b4u: goto label_26b4b4;
        case 0x26b4b8u: goto label_26b4b8;
        case 0x26b4bcu: goto label_26b4bc;
        case 0x26b4c0u: goto label_26b4c0;
        case 0x26b4c4u: goto label_26b4c4;
        case 0x26b4c8u: goto label_26b4c8;
        case 0x26b4ccu: goto label_26b4cc;
        case 0x26b4d0u: goto label_26b4d0;
        case 0x26b4d4u: goto label_26b4d4;
        case 0x26b4d8u: goto label_26b4d8;
        case 0x26b4dcu: goto label_26b4dc;
        case 0x26b4e0u: goto label_26b4e0;
        case 0x26b4e4u: goto label_26b4e4;
        case 0x26b4e8u: goto label_26b4e8;
        case 0x26b4ecu: goto label_26b4ec;
        case 0x26b4f0u: goto label_26b4f0;
        case 0x26b4f4u: goto label_26b4f4;
        case 0x26b4f8u: goto label_26b4f8;
        case 0x26b4fcu: goto label_26b4fc;
        case 0x26b500u: goto label_26b500;
        case 0x26b504u: goto label_26b504;
        case 0x26b508u: goto label_26b508;
        case 0x26b50cu: goto label_26b50c;
        case 0x26b510u: goto label_26b510;
        case 0x26b514u: goto label_26b514;
        case 0x26b518u: goto label_26b518;
        case 0x26b51cu: goto label_26b51c;
        case 0x26b520u: goto label_26b520;
        case 0x26b524u: goto label_26b524;
        case 0x26b528u: goto label_26b528;
        case 0x26b52cu: goto label_26b52c;
        case 0x26b530u: goto label_26b530;
        case 0x26b534u: goto label_26b534;
        case 0x26b538u: goto label_26b538;
        case 0x26b53cu: goto label_26b53c;
        case 0x26b540u: goto label_26b540;
        case 0x26b544u: goto label_26b544;
        case 0x26b548u: goto label_26b548;
        case 0x26b54cu: goto label_26b54c;
        case 0x26b550u: goto label_26b550;
        case 0x26b554u: goto label_26b554;
        case 0x26b558u: goto label_26b558;
        case 0x26b55cu: goto label_26b55c;
        case 0x26b560u: goto label_26b560;
        case 0x26b564u: goto label_26b564;
        case 0x26b568u: goto label_26b568;
        case 0x26b56cu: goto label_26b56c;
        case 0x26b570u: goto label_26b570;
        case 0x26b574u: goto label_26b574;
        case 0x26b578u: goto label_26b578;
        case 0x26b57cu: goto label_26b57c;
        case 0x26b580u: goto label_26b580;
        case 0x26b584u: goto label_26b584;
        case 0x26b588u: goto label_26b588;
        case 0x26b58cu: goto label_26b58c;
        case 0x26b590u: goto label_26b590;
        case 0x26b594u: goto label_26b594;
        case 0x26b598u: goto label_26b598;
        case 0x26b59cu: goto label_26b59c;
        case 0x26b5a0u: goto label_26b5a0;
        case 0x26b5a4u: goto label_26b5a4;
        case 0x26b5a8u: goto label_26b5a8;
        case 0x26b5acu: goto label_26b5ac;
        case 0x26b5b0u: goto label_26b5b0;
        case 0x26b5b4u: goto label_26b5b4;
        case 0x26b5b8u: goto label_26b5b8;
        case 0x26b5bcu: goto label_26b5bc;
        case 0x26b5c0u: goto label_26b5c0;
        case 0x26b5c4u: goto label_26b5c4;
        default: break;
    }

    ctx->pc = 0x26b368u;

label_26b368:
    // 0x26b368: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x26b368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_26b36c:
    // 0x26b36c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x26b36cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26b370:
    // 0x26b370: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x26b370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_26b374:
    // 0x26b374: 0x240203ea  addiu       $v0, $zero, 0x3EA
    ctx->pc = 0x26b374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1002));
label_26b378:
    // 0x26b378: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x26b378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_26b37c:
    // 0x26b37c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x26b37cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26b380:
    // 0x26b380: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x26b380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_26b384:
    // 0x26b384: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x26b384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_26b388:
    // 0x26b388: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26b388u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26b38c:
    // 0x26b38c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x26b38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_26b390:
    // 0x26b390: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x26b390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
label_26b394:
    // 0x26b394: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x26b394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_26b398:
    // 0x26b398: 0x8e120030  lw          $s2, 0x30($s0)
    ctx->pc = 0x26b398u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_26b39c:
    // 0x26b39c: 0x94e30000  lhu         $v1, 0x0($a3)
    ctx->pc = 0x26b39cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 0)));
label_26b3a0:
    // 0x26b3a0: 0x14620033  bne         $v1, $v0, . + 4 + (0x33 << 2)
label_26b3a4:
    if (ctx->pc == 0x26B3A4u) {
        ctx->pc = 0x26B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3A0u;
        // 0x26b3a4: 0x26510010  addiu       $s1, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B3A8u;
        goto label_26b3a8;
    }
    ctx->pc = 0x26B3A0u;
    {
        const bool branch_taken_0x26b3a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26B3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3A0u;
        // 0x26b3a4: 0x26510010  addiu       $s1, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b3a0) {
            ctx->pc = 0x26B470u;
            goto label_26b470;
        }
    }
    ctx->pc = 0x26B3A8u;
label_26b3a8:
    // 0x26b3a8: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x26b3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_26b3ac:
    // 0x26b3ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26b3b0:
    // 0x26b3b0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b3b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26b3b4:
    // 0x26b3b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26b3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26b3b8:
    // 0x26b3b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26b3b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26b3bc:
    // 0x26b3bc: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26b3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26b3c0:
    // 0x26b3c0: 0x40f809  jalr        $v0
label_26b3c4:
    if (ctx->pc == 0x26B3C4u) {
        ctx->pc = 0x26B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3C0u;
        // 0x26b3c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B3C8u;
        goto label_26b3c8;
    }
    ctx->pc = 0x26B3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B3C8u);
        ctx->pc = 0x26B3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3C0u;
        // 0x26b3c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B3C0u, 0x26B3C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B3C8u;
label_26b3c8:
    // 0x26b3c8: 0xc0743c6  jal         func_1D0F18
label_26b3cc:
    if (ctx->pc == 0x26B3CCu) {
        ctx->pc = 0x26B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3C8u;
        // 0x26b3cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B3D0u;
        goto label_26b3d0;
    }
    ctx->pc = 0x26B3C8u;
    SET_GPR_U32(ctx, 31, 0x26B3D0u);
    ctx->pc = 0x26B3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B3C8u;
    // 0x26b3cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0F18u, 0x26B3C8u, 0x26B3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B3D0u;
label_26b3d0:
    // 0x26b3d0: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x26b3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_26b3d4:
    // 0x26b3d4: 0xc074944  jal         func_1D2510
label_26b3d8:
    if (ctx->pc == 0x26B3D8u) {
        ctx->pc = 0x26B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3D4u;
        // 0x26b3d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B3DCu;
        goto label_26b3dc;
    }
    ctx->pc = 0x26B3D4u;
    SET_GPR_U32(ctx, 31, 0x26B3DCu);
    ctx->pc = 0x26B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B3D4u;
    // 0x26b3d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2510u, 0x26B3D4u, 0x26B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B3DCu;
label_26b3dc:
    // 0x26b3dc: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x26b3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_26b3e0:
    // 0x26b3e0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x26b3e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_26b3e4:
    // 0x26b3e4: 0x84820044  lh          $v0, 0x44($a0)
    ctx->pc = 0x26b3e4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
label_26b3e8:
    // 0x26b3e8: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
label_26b3ec:
    if (ctx->pc == 0x26B3ECu) {
        ctx->pc = 0x26B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3E8u;
        // 0x26b3ec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B3F0u;
        goto label_26b3f0;
    }
    ctx->pc = 0x26B3E8u;
    {
        const bool branch_taken_0x26b3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x26B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3E8u;
        // 0x26b3ec: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b3e8) {
            ctx->pc = 0x26B428u;
            goto label_26b428;
        }
    }
    ctx->pc = 0x26B3F0u;
label_26b3f0:
    // 0x26b3f0: 0x8490008c  lh          $s0, 0x8C($a0)
    ctx->pc = 0x26b3f0u;
    SET_GPR_S32(ctx, 16, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 140)));
label_26b3f4:
    // 0x26b3f4: 0x5202001c  beql        $s0, $v0, . + 4 + (0x1C << 2)
label_26b3f8:
    if (ctx->pc == 0x26B3F8u) {
        ctx->pc = 0x26B3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B3F4u;
        // 0x26b3f8: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B3FCu;
        goto label_26b3fc;
    }
    ctx->pc = 0x26B3F4u;
    {
        const bool branch_taken_0x26b3f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b3f4) {
            ctx->pc = 0x26B3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B3F4u;
            // 0x26b3f8: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B468u;
            goto label_26b468;
        }
    }
    ctx->pc = 0x26B3FCu;
label_26b3fc:
    // 0x26b3fc: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x26b3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_26b400:
    // 0x26b400: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26b400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26b404:
    // 0x26b404: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x26b404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_26b408:
    // 0x26b408: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x26b408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_26b40c:
    // 0x26b40c: 0x40f809  jalr        $v0
label_26b410:
    if (ctx->pc == 0x26B410u) {
        ctx->pc = 0x26B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B40Cu;
        // 0x26b410: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B414u;
        goto label_26b414;
    }
    ctx->pc = 0x26B40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B414u);
        ctx->pc = 0x26B410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B40Cu;
        // 0x26b410: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B40Cu, 0x26B414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B414u;
label_26b414:
    // 0x26b414: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26b414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26b418:
    // 0x26b418: 0xc0821f6  jal         func_2087D8
label_26b41c:
    if (ctx->pc == 0x26B41Cu) {
        ctx->pc = 0x26B41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B418u;
        // 0x26b41c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B420u;
        goto label_26b420;
    }
    ctx->pc = 0x26B418u;
    SET_GPR_U32(ctx, 31, 0x26B420u);
    ctx->pc = 0x26B41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B418u;
    // 0x26b41c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x26B418u, 0x26B420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B420u;
label_26b420:
    // 0x26b420: 0x10000011  b           . + 4 + (0x11 << 2)
label_26b424:
    if (ctx->pc == 0x26B424u) {
        ctx->pc = 0x26B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B420u;
        // 0x26b424: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B428u;
        goto label_26b428;
    }
    ctx->pc = 0x26B420u;
    {
        const bool branch_taken_0x26b420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B420u;
        // 0x26b424: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b420) {
            ctx->pc = 0x26B468u;
            goto label_26b468;
        }
    }
    ctx->pc = 0x26B428u;
label_26b428:
    // 0x26b428: 0x84910090  lh          $s1, 0x90($a0)
    ctx->pc = 0x26b428u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 144)));
label_26b42c:
    // 0x26b42c: 0x5222000e  beql        $s1, $v0, . + 4 + (0xE << 2)
label_26b430:
    if (ctx->pc == 0x26B430u) {
        ctx->pc = 0x26B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B42Cu;
        // 0x26b430: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B434u;
        goto label_26b434;
    }
    ctx->pc = 0x26B42Cu;
    {
        const bool branch_taken_0x26b42c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b42c) {
            ctx->pc = 0x26B430u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B42Cu;
            // 0x26b430: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B468u;
            goto label_26b468;
        }
    }
    ctx->pc = 0x26B434u;
label_26b434:
    // 0x26b434: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x26b434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_26b438:
    // 0x26b438: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26b438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26b43c:
    // 0x26b43c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x26b43cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_26b440:
    // 0x26b440: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x26b440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_26b444:
    // 0x26b444: 0x40f809  jalr        $v0
label_26b448:
    if (ctx->pc == 0x26B448u) {
        ctx->pc = 0x26B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B444u;
        // 0x26b448: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B44Cu;
        goto label_26b44c;
    }
    ctx->pc = 0x26B444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B44Cu);
        ctx->pc = 0x26B448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B444u;
        // 0x26b448: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B444u, 0x26B44Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B44Cu;
label_26b44c:
    // 0x26b44c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26b44cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26b450:
    // 0x26b450: 0xc08235e  jal         func_208D78
label_26b454:
    if (ctx->pc == 0x26B454u) {
        ctx->pc = 0x26B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B450u;
        // 0x26b454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B458u;
        goto label_26b458;
    }
    ctx->pc = 0x26B450u;
    SET_GPR_U32(ctx, 31, 0x26B458u);
    ctx->pc = 0x26B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B450u;
    // 0x26b454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x26B450u, 0x26B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B458u;
label_26b458:
    // 0x26b458: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26b45c:
    // 0x26b45c: 0xc0821f6  jal         func_2087D8
label_26b460:
    if (ctx->pc == 0x26B460u) {
        ctx->pc = 0x26B460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B45Cu;
        // 0x26b460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B464u;
        goto label_26b464;
    }
    ctx->pc = 0x26B45Cu;
    SET_GPR_U32(ctx, 31, 0x26B464u);
    ctx->pc = 0x26B460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B45Cu;
    // 0x26b460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x26B45Cu, 0x26B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B464u;
label_26b464:
    // 0x26b464: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26b464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_26b468:
    // 0x26b468: 0x1000004e  b           . + 4 + (0x4E << 2)
label_26b46c:
    if (ctx->pc == 0x26B46Cu) {
        ctx->pc = 0x26B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B468u;
        // 0x26b46c: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B470u;
        goto label_26b470;
    }
    ctx->pc = 0x26B468u;
    {
        const bool branch_taken_0x26b468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B468u;
        // 0x26b46c: 0x2442000c  addiu       $v0, $v0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b468) {
            ctx->pc = 0x26B5A4u;
            goto label_26b5a4;
        }
    }
    ctx->pc = 0x26B470u;
label_26b470:
    // 0x26b470: 0x24020409  addiu       $v0, $zero, 0x409
    ctx->pc = 0x26b470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1033));
label_26b474:
    // 0x26b474: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
label_26b478:
    if (ctx->pc == 0x26B478u) {
        ctx->pc = 0x26B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B474u;
        // 0x26b478: 0x24020406  addiu       $v0, $zero, 0x406 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1030));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B47Cu;
        goto label_26b47c;
    }
    ctx->pc = 0x26B474u;
    {
        const bool branch_taken_0x26b474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26b474) {
            ctx->pc = 0x26B478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B474u;
            // 0x26b478: 0x24020406  addiu       $v0, $zero, 0x406 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1030));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B4B0u;
            goto label_26b4b0;
        }
    }
    ctx->pc = 0x26B47Cu;
label_26b47c:
    // 0x26b47c: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x26b47cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_26b480:
    // 0x26b480: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x26b480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_26b484:
    // 0x26b484: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x26b484u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_26b488:
    // 0x26b488: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x26b488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_26b48c:
    // 0x26b48c: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x26b48cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_26b490:
    // 0x26b490: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x26b490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_26b494:
    // 0x26b494: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x26b494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_26b498:
    // 0x26b498: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x26b498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_26b49c:
    // 0x26b49c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26b49cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26b4a0:
    // 0x26b4a0: 0xc047d6a  jal         func_11F5A8
label_26b4a4:
    if (ctx->pc == 0x26B4A4u) {
        ctx->pc = 0x26B4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4A0u;
        // 0x26b4a4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B4A8u;
        goto label_26b4a8;
    }
    ctx->pc = 0x26B4A0u;
    SET_GPR_U32(ctx, 31, 0x26B4A8u);
    ctx->pc = 0x26B4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B4A0u;
    // 0x26b4a4: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x26B4A0u, 0x26B4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B4A8u;
label_26b4a8:
    // 0x26b4a8: 0x1000003e  b           . + 4 + (0x3E << 2)
label_26b4ac:
    if (ctx->pc == 0x26B4ACu) {
        ctx->pc = 0x26B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4A8u;
        // 0x26b4ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B4B0u;
        goto label_26b4b0;
    }
    ctx->pc = 0x26B4A8u;
    {
        const bool branch_taken_0x26b4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4A8u;
        // 0x26b4ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b4a8) {
            ctx->pc = 0x26B5A4u;
            goto label_26b5a4;
        }
    }
    ctx->pc = 0x26B4B0u;
label_26b4b0:
    // 0x26b4b0: 0x54620035  bnel        $v1, $v0, . + 4 + (0x35 << 2)
label_26b4b4:
    if (ctx->pc == 0x26B4B4u) {
        ctx->pc = 0x26B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4B0u;
        // 0x26b4b4: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B4B8u;
        goto label_26b4b8;
    }
    ctx->pc = 0x26B4B0u;
    {
        const bool branch_taken_0x26b4b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x26b4b0) {
            ctx->pc = 0x26B4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B4B0u;
            // 0x26b4b4: 0x8e830004  lw          $v1, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B588u;
            goto label_26b588;
        }
    }
    ctx->pc = 0x26B4B8u;
label_26b4b8:
    // 0x26b4b8: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x26b4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_26b4bc:
    // 0x26b4bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x26b4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26b4c0:
    // 0x26b4c0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x26b4c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26b4c4:
    // 0x26b4c4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26b4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26b4c8:
    // 0x26b4c8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26b4c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_26b4cc:
    // 0x26b4cc: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x26b4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26b4d0:
    // 0x26b4d0: 0x40f809  jalr        $v0
label_26b4d4:
    if (ctx->pc == 0x26B4D4u) {
        ctx->pc = 0x26B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4D0u;
        // 0x26b4d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B4D8u;
        goto label_26b4d8;
    }
    ctx->pc = 0x26B4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B4D8u);
        ctx->pc = 0x26B4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4D0u;
        // 0x26b4d4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B4D0u, 0x26B4D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B4D8u;
label_26b4d8:
    // 0x26b4d8: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x26b4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_26b4dc:
    // 0x26b4dc: 0x8e830004  lw          $v1, 0x4($s4)
    ctx->pc = 0x26b4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_26b4e0:
    // 0x26b4e0: 0x94450088  lhu         $a1, 0x88($v0)
    ctx->pc = 0x26b4e0u;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_26b4e4:
    // 0x26b4e4: 0x8453008e  lh          $s3, 0x8E($v0)
    ctx->pc = 0x26b4e4u;
    SET_GPR_S32(ctx, 19, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 142)));
label_26b4e8:
    // 0x26b4e8: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x26b4e8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_26b4ec:
    // 0x26b4ec: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
label_26b4f0:
    if (ctx->pc == 0x26B4F0u) {
        ctx->pc = 0x26B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4ECu;
        // 0x26b4f0: 0x24750014  addiu       $s5, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B4F4u;
        goto label_26b4f4;
    }
    ctx->pc = 0x26B4ECu;
    {
        const bool branch_taken_0x26b4ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26B4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4ECu;
        // 0x26b4f0: 0x24750014  addiu       $s5, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b4ec) {
            ctx->pc = 0x26B540u;
            goto label_26b540;
        }
    }
    ctx->pc = 0x26B4F4u;
label_26b4f4:
    // 0x26b4f4: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x26b4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
label_26b4f8:
    // 0x26b4f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x26b4f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26b4fc:
    // 0x26b4fc: 0xc047086  jal         func_11C218
label_26b500:
    if (ctx->pc == 0x26B500u) {
        ctx->pc = 0x26B500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B4FCu;
        // 0x26b500: 0xa6220072  sh          $v0, 0x72($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 114), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B504u;
        goto label_26b504;
    }
    ctx->pc = 0x26B4FCu;
    SET_GPR_U32(ctx, 31, 0x26B504u);
    ctx->pc = 0x26B500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B4FCu;
    // 0x26b500: 0xa6220072  sh          $v0, 0x72($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 114), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x26B4FCu, 0x26B504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B504u;
label_26b504:
    // 0x26b504: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x26b504u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
label_26b508:
    // 0x26b508: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26b508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_26b50c:
    // 0x26b50c: 0x5262001c  beql        $s3, $v0, . + 4 + (0x1C << 2)
label_26b510:
    if (ctx->pc == 0x26B510u) {
        ctx->pc = 0x26B510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B50Cu;
        // 0x26b510: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B514u;
        goto label_26b514;
    }
    ctx->pc = 0x26B50Cu;
    {
        const bool branch_taken_0x26b50c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        if (branch_taken_0x26b50c) {
            ctx->pc = 0x26B510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26B50Cu;
            // 0x26b510: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26B580u;
            goto label_26b580;
        }
    }
    ctx->pc = 0x26B514u;
label_26b514:
    // 0x26b514: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x26b514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_26b518:
    // 0x26b518: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26b518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26b51c:
    // 0x26b51c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x26b51cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_26b520:
    // 0x26b520: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x26b520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_26b524:
    // 0x26b524: 0x40f809  jalr        $v0
label_26b528:
    if (ctx->pc == 0x26B528u) {
        ctx->pc = 0x26B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B524u;
        // 0x26b528: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B52Cu;
        goto label_26b52c;
    }
    ctx->pc = 0x26B524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B52Cu);
        ctx->pc = 0x26B528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B524u;
        // 0x26b528: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B524u, 0x26B52Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B52Cu;
label_26b52c:
    // 0x26b52c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26b52cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26b530:
    // 0x26b530: 0xc0821f6  jal         func_2087D8
label_26b534:
    if (ctx->pc == 0x26B534u) {
        ctx->pc = 0x26B534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B530u;
        // 0x26b534: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B538u;
        goto label_26b538;
    }
    ctx->pc = 0x26B530u;
    SET_GPR_U32(ctx, 31, 0x26B538u);
    ctx->pc = 0x26B534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B530u;
    // 0x26b534: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x26B530u, 0x26B538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B538u;
label_26b538:
    // 0x26b538: 0x10000011  b           . + 4 + (0x11 << 2)
label_26b53c:
    if (ctx->pc == 0x26B53Cu) {
        ctx->pc = 0x26B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B538u;
        // 0x26b53c: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B540u;
        goto label_26b540;
    }
    ctx->pc = 0x26B538u;
    {
        const bool branch_taken_0x26b538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B538u;
        // 0x26b53c: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b538) {
            ctx->pc = 0x26B580u;
            goto label_26b580;
        }
    }
    ctx->pc = 0x26B540u;
label_26b540:
    // 0x26b540: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x26b540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_26b544:
    // 0x26b544: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x26b544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
label_26b548:
    // 0x26b548: 0xa7a20020  sh          $v0, 0x20($sp)
    ctx->pc = 0x26b548u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 2));
label_26b54c:
    // 0x26b54c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x26b54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
label_26b550:
    // 0x26b550: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x26b550u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
label_26b554:
    // 0x26b554: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x26b554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
label_26b558:
    // 0x26b558: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x26b558u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_26b55c:
    // 0x26b55c: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x26b55cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_26b560:
    // 0x26b560: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x26b560u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_26b564:
    // 0x26b564: 0xc047d6a  jal         func_11F5A8
label_26b568:
    if (ctx->pc == 0x26B568u) {
        ctx->pc = 0x26B568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B564u;
        // 0x26b568: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B56Cu;
        goto label_26b56c;
    }
    ctx->pc = 0x26B564u;
    SET_GPR_U32(ctx, 31, 0x26B56Cu);
    ctx->pc = 0x26B568u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26B564u;
    // 0x26b568: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x26B564u, 0x26B56Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26B56Cu;
label_26b56c:
    // 0x26b56c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26b56cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_26b570:
    // 0x26b570: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26b570u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_26b574:
    // 0x26b574: 0xaea20004  sw          $v0, 0x4($s5)
    ctx->pc = 0x26b574u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 2));
label_26b578:
    // 0x26b578: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x26b578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_26b57c:
    // 0x26b57c: 0x0  nop
    ctx->pc = 0x26b57cu;
    // NOP
label_26b580:
    // 0x26b580: 0x10000008  b           . + 4 + (0x8 << 2)
label_26b584:
    if (ctx->pc == 0x26B584u) {
        ctx->pc = 0x26B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B580u;
        // 0x26b584: 0x24420014  addiu       $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B588u;
        goto label_26b588;
    }
    ctx->pc = 0x26B580u;
    {
        const bool branch_taken_0x26b580 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26B584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B580u;
        // 0x26b584: 0x24420014  addiu       $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26b580) {
            ctx->pc = 0x26B5A4u;
            goto label_26b5a4;
        }
    }
    ctx->pc = 0x26B588u;
label_26b588:
    // 0x26b588: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26b588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26b58c:
    // 0x26b58c: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x26b58cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_26b590:
    // 0x26b590: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26b590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26b594:
    // 0x26b594: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26b594u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26b598:
    // 0x26b598: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26b598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26b59c:
    // 0x26b59c: 0x40f809  jalr        $v0
label_26b5a0:
    if (ctx->pc == 0x26B5A0u) {
        ctx->pc = 0x26B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B59Cu;
        // 0x26b5a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B5A4u;
        goto label_26b5a4;
    }
    ctx->pc = 0x26B59Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26B5A4u);
        ctx->pc = 0x26B5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B59Cu;
        // 0x26b5a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B59Cu, 0x26B5A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26B5A4u;
label_26b5a4:
    // 0x26b5a4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x26b5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_26b5a8:
    // 0x26b5a8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x26b5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_26b5ac:
    // 0x26b5ac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x26b5acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_26b5b0:
    // 0x26b5b0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x26b5b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_26b5b4:
    // 0x26b5b4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x26b5b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_26b5b8:
    // 0x26b5b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x26b5b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_26b5bc:
    // 0x26b5bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x26b5bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_26b5c0:
    // 0x26b5c0: 0x3e00008  jr          $ra
label_26b5c4:
    if (ctx->pc == 0x26B5C4u) {
        ctx->pc = 0x26B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B5C0u;
        // 0x26b5c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26B5C8u;
        goto label_fallthrough_0x26b5c0;
    }
    ctx->pc = 0x26B5C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26B5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26B5C0u;
        // 0x26b5c4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26B5C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26b5c0:
    ctx->pc = 0x26B5C8u;
}
