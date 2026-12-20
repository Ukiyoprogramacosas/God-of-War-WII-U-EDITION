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

// Function: func_001AC358
// Address: 0x1ac358 - 0x1ac560
void func_001AC358_0x1ac358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AC358_0x1ac358");
#endif

    switch (ctx->pc) {
        case 0x1ac358u: goto label_1ac358;
        case 0x1ac35cu: goto label_1ac35c;
        case 0x1ac360u: goto label_1ac360;
        case 0x1ac364u: goto label_1ac364;
        case 0x1ac368u: goto label_1ac368;
        case 0x1ac36cu: goto label_1ac36c;
        case 0x1ac370u: goto label_1ac370;
        case 0x1ac374u: goto label_1ac374;
        case 0x1ac378u: goto label_1ac378;
        case 0x1ac37cu: goto label_1ac37c;
        case 0x1ac380u: goto label_1ac380;
        case 0x1ac384u: goto label_1ac384;
        case 0x1ac388u: goto label_1ac388;
        case 0x1ac38cu: goto label_1ac38c;
        case 0x1ac390u: goto label_1ac390;
        case 0x1ac394u: goto label_1ac394;
        case 0x1ac398u: goto label_1ac398;
        case 0x1ac39cu: goto label_1ac39c;
        case 0x1ac3a0u: goto label_1ac3a0;
        case 0x1ac3a4u: goto label_1ac3a4;
        case 0x1ac3a8u: goto label_1ac3a8;
        case 0x1ac3acu: goto label_1ac3ac;
        case 0x1ac3b0u: goto label_1ac3b0;
        case 0x1ac3b4u: goto label_1ac3b4;
        case 0x1ac3b8u: goto label_1ac3b8;
        case 0x1ac3bcu: goto label_1ac3bc;
        case 0x1ac3c0u: goto label_1ac3c0;
        case 0x1ac3c4u: goto label_1ac3c4;
        case 0x1ac3c8u: goto label_1ac3c8;
        case 0x1ac3ccu: goto label_1ac3cc;
        case 0x1ac3d0u: goto label_1ac3d0;
        case 0x1ac3d4u: goto label_1ac3d4;
        case 0x1ac3d8u: goto label_1ac3d8;
        case 0x1ac3dcu: goto label_1ac3dc;
        case 0x1ac3e0u: goto label_1ac3e0;
        case 0x1ac3e4u: goto label_1ac3e4;
        case 0x1ac3e8u: goto label_1ac3e8;
        case 0x1ac3ecu: goto label_1ac3ec;
        case 0x1ac3f0u: goto label_1ac3f0;
        case 0x1ac3f4u: goto label_1ac3f4;
        case 0x1ac3f8u: goto label_1ac3f8;
        case 0x1ac3fcu: goto label_1ac3fc;
        case 0x1ac400u: goto label_1ac400;
        case 0x1ac404u: goto label_1ac404;
        case 0x1ac408u: goto label_1ac408;
        case 0x1ac40cu: goto label_1ac40c;
        case 0x1ac410u: goto label_1ac410;
        case 0x1ac414u: goto label_1ac414;
        case 0x1ac418u: goto label_1ac418;
        case 0x1ac41cu: goto label_1ac41c;
        case 0x1ac420u: goto label_1ac420;
        case 0x1ac424u: goto label_1ac424;
        case 0x1ac428u: goto label_1ac428;
        case 0x1ac42cu: goto label_1ac42c;
        case 0x1ac430u: goto label_1ac430;
        case 0x1ac434u: goto label_1ac434;
        case 0x1ac438u: goto label_1ac438;
        case 0x1ac43cu: goto label_1ac43c;
        case 0x1ac440u: goto label_1ac440;
        case 0x1ac444u: goto label_1ac444;
        case 0x1ac448u: goto label_1ac448;
        case 0x1ac44cu: goto label_1ac44c;
        case 0x1ac450u: goto label_1ac450;
        case 0x1ac454u: goto label_1ac454;
        case 0x1ac458u: goto label_1ac458;
        case 0x1ac45cu: goto label_1ac45c;
        case 0x1ac460u: goto label_1ac460;
        case 0x1ac464u: goto label_1ac464;
        case 0x1ac468u: goto label_1ac468;
        case 0x1ac46cu: goto label_1ac46c;
        case 0x1ac470u: goto label_1ac470;
        case 0x1ac474u: goto label_1ac474;
        case 0x1ac478u: goto label_1ac478;
        case 0x1ac47cu: goto label_1ac47c;
        case 0x1ac480u: goto label_1ac480;
        case 0x1ac484u: goto label_1ac484;
        case 0x1ac488u: goto label_1ac488;
        case 0x1ac48cu: goto label_1ac48c;
        case 0x1ac490u: goto label_1ac490;
        case 0x1ac494u: goto label_1ac494;
        case 0x1ac498u: goto label_1ac498;
        case 0x1ac49cu: goto label_1ac49c;
        case 0x1ac4a0u: goto label_1ac4a0;
        case 0x1ac4a4u: goto label_1ac4a4;
        case 0x1ac4a8u: goto label_1ac4a8;
        case 0x1ac4acu: goto label_1ac4ac;
        case 0x1ac4b0u: goto label_1ac4b0;
        case 0x1ac4b4u: goto label_1ac4b4;
        case 0x1ac4b8u: goto label_1ac4b8;
        case 0x1ac4bcu: goto label_1ac4bc;
        case 0x1ac4c0u: goto label_1ac4c0;
        case 0x1ac4c4u: goto label_1ac4c4;
        case 0x1ac4c8u: goto label_1ac4c8;
        case 0x1ac4ccu: goto label_1ac4cc;
        case 0x1ac4d0u: goto label_1ac4d0;
        case 0x1ac4d4u: goto label_1ac4d4;
        case 0x1ac4d8u: goto label_1ac4d8;
        case 0x1ac4dcu: goto label_1ac4dc;
        case 0x1ac4e0u: goto label_1ac4e0;
        case 0x1ac4e4u: goto label_1ac4e4;
        case 0x1ac4e8u: goto label_1ac4e8;
        case 0x1ac4ecu: goto label_1ac4ec;
        case 0x1ac4f0u: goto label_1ac4f0;
        case 0x1ac4f4u: goto label_1ac4f4;
        case 0x1ac4f8u: goto label_1ac4f8;
        case 0x1ac4fcu: goto label_1ac4fc;
        case 0x1ac500u: goto label_1ac500;
        case 0x1ac504u: goto label_1ac504;
        case 0x1ac508u: goto label_1ac508;
        case 0x1ac50cu: goto label_1ac50c;
        case 0x1ac510u: goto label_1ac510;
        case 0x1ac514u: goto label_1ac514;
        case 0x1ac518u: goto label_1ac518;
        case 0x1ac51cu: goto label_1ac51c;
        case 0x1ac520u: goto label_1ac520;
        case 0x1ac524u: goto label_1ac524;
        case 0x1ac528u: goto label_1ac528;
        case 0x1ac52cu: goto label_1ac52c;
        case 0x1ac530u: goto label_1ac530;
        case 0x1ac534u: goto label_1ac534;
        case 0x1ac538u: goto label_1ac538;
        case 0x1ac53cu: goto label_1ac53c;
        case 0x1ac540u: goto label_1ac540;
        case 0x1ac544u: goto label_1ac544;
        case 0x1ac548u: goto label_1ac548;
        case 0x1ac54cu: goto label_1ac54c;
        case 0x1ac550u: goto label_1ac550;
        case 0x1ac554u: goto label_1ac554;
        case 0x1ac558u: goto label_1ac558;
        case 0x1ac55cu: goto label_1ac55c;
        default: break;
    }

    ctx->pc = 0x1ac358u;

label_1ac358:
    // 0x1ac358: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1ac358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1ac35c:
    // 0x1ac35c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1ac35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1ac360:
    // 0x1ac360: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1ac360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1ac364:
    // 0x1ac364: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ac364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ac368:
    // 0x1ac368: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1ac368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1ac36c:
    // 0x1ac36c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ac36cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1ac370:
    // 0x1ac370: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1ac370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1ac374:
    // 0x1ac374: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x1ac374u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1ac378:
    // 0x1ac378: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1ac378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_1ac37c:
    // 0x1ac37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ac37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ac380:
    // 0x1ac380: 0x16400006  bnez        $s2, . + 4 + (0x6 << 2)
label_1ac384:
    if (ctx->pc == 0x1AC384u) {
        ctx->pc = 0x1AC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC380u;
        // 0x1ac384: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC388u;
        goto label_1ac388;
    }
    ctx->pc = 0x1AC380u;
    {
        const bool branch_taken_0x1ac380 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC380u;
        // 0x1ac384: 0xe7b40060  swc1        $f20, 0x60($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac380) {
            ctx->pc = 0x1AC39Cu;
            goto label_1ac39c;
        }
    }
    ctx->pc = 0x1AC388u;
label_1ac388:
    // 0x1ac388: 0x3c057fff  lui         $a1, 0x7FFF
    ctx->pc = 0x1ac388u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32767 << 16));
label_1ac38c:
    // 0x1ac38c: 0xc06a3bc  jal         func_1A8EF0
label_1ac390:
    if (ctx->pc == 0x1AC390u) {
        ctx->pc = 0x1AC390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC38Cu;
        // 0x1ac390: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC394u;
        goto label_1ac394;
    }
    ctx->pc = 0x1AC38Cu;
    SET_GPR_U32(ctx, 31, 0x1AC394u);
    ctx->pc = 0x1AC390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC38Cu;
    // 0x1ac390: 0x34a5ffff  ori         $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8EF0u, 0x1AC38Cu, 0x1AC394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC394u;
label_1ac394:
    // 0x1ac394: 0x1000006a  b           . + 4 + (0x6A << 2)
label_1ac398:
    if (ctx->pc == 0x1AC398u) {
        ctx->pc = 0x1AC398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC394u;
        // 0x1ac398: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC39Cu;
        goto label_1ac39c;
    }
    ctx->pc = 0x1AC394u;
    {
        const bool branch_taken_0x1ac394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC394u;
        // 0x1ac398: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac394) {
            ctx->pc = 0x1AC540u;
            goto label_1ac540;
        }
    }
    ctx->pc = 0x1AC39Cu;
label_1ac39c:
    // 0x1ac39c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ac39cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ac3a0:
    // 0x1ac3a0: 0x16540025  bne         $s2, $s4, . + 4 + (0x25 << 2)
label_1ac3a4:
    if (ctx->pc == 0x1AC3A4u) {
        ctx->pc = 0x1AC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3A0u;
        // 0x1ac3a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC3A8u;
        goto label_1ac3a8;
    }
    ctx->pc = 0x1AC3A0u;
    {
        const bool branch_taken_0x1ac3a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        ctx->pc = 0x1AC3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3A0u;
        // 0x1ac3a4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3a0) {
            ctx->pc = 0x1AC438u;
            goto label_1ac438;
        }
    }
    ctx->pc = 0x1AC3A8u;
label_1ac3a8:
    // 0x1ac3a8: 0xc06a60e  jal         func_1A9838
label_1ac3ac:
    if (ctx->pc == 0x1AC3ACu) {
        ctx->pc = 0x1AC3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3A8u;
        // 0x1ac3ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC3B0u;
        goto label_1ac3b0;
    }
    ctx->pc = 0x1AC3A8u;
    SET_GPR_U32(ctx, 31, 0x1AC3B0u);
    ctx->pc = 0x1AC3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC3A8u;
    // 0x1ac3ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9838u, 0x1AC3A8u, 0x1AC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC3B0u;
label_1ac3b0:
    // 0x1ac3b0: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_1ac3b4:
    if (ctx->pc == 0x1AC3B4u) {
        ctx->pc = 0x1AC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3B0u;
        // 0x1ac3b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC3B8u;
        goto label_1ac3b8;
    }
    ctx->pc = 0x1AC3B0u;
    {
        const bool branch_taken_0x1ac3b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3B0u;
        // 0x1ac3b4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3b0) {
            ctx->pc = 0x1AC408u;
            goto label_1ac408;
        }
    }
    ctx->pc = 0x1AC3B8u;
label_1ac3b8:
    // 0x1ac3b8: 0x8e2300f0  lw          $v1, 0xF0($s1)
    ctx->pc = 0x1ac3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 240)));
label_1ac3bc:
    // 0x1ac3bc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1ac3c0:
    if (ctx->pc == 0x1AC3C0u) {
        ctx->pc = 0x1AC3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3BCu;
        // 0x1ac3c0: 0x263000f0  addiu       $s0, $s1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC3C4u;
        goto label_1ac3c4;
    }
    ctx->pc = 0x1AC3BCu;
    {
        const bool branch_taken_0x1ac3bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3BCu;
        // 0x1ac3c0: 0x263000f0  addiu       $s0, $s1, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3bc) {
            ctx->pc = 0x1AC3E4u;
            goto label_1ac3e4;
        }
    }
    ctx->pc = 0x1AC3C4u;
label_1ac3c4:
    // 0x1ac3c4: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac3c8:
    // 0x1ac3c8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac3cc:
    // 0x1ac3cc: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac3d0:
    // 0x1ac3d0: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac3d4:
    // 0x1ac3d4: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac3d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac3d8:
    // 0x1ac3d8: 0xc05bc76  jal         func_16F1D8
label_1ac3dc:
    if (ctx->pc == 0x1AC3DCu) {
        ctx->pc = 0x1AC3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3D8u;
        // 0x1ac3dc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC3E0u;
        goto label_1ac3e0;
    }
    ctx->pc = 0x1AC3D8u;
    SET_GPR_U32(ctx, 31, 0x1AC3E0u);
    ctx->pc = 0x1AC3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC3D8u;
    // 0x1ac3dc: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC3D8u, 0x1AC3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC3E0u;
label_1ac3e0:
    // 0x1ac3e0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac3e4:
    // 0x1ac3e4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ac3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ac3e8:
    // 0x1ac3e8: 0x10400054  beqz        $v0, . + 4 + (0x54 << 2)
label_1ac3ec:
    if (ctx->pc == 0x1AC3ECu) {
        ctx->pc = 0x1AC3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3E8u;
        // 0x1ac3ec: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC3F0u;
        goto label_1ac3f0;
    }
    ctx->pc = 0x1AC3E8u;
    {
        const bool branch_taken_0x1ac3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3E8u;
        // 0x1ac3ec: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3e8) {
            ctx->pc = 0x1AC53Cu;
            goto label_1ac53c;
        }
    }
    ctx->pc = 0x1AC3F0u;
label_1ac3f0:
    // 0x1ac3f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ac3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ac3f4:
    // 0x1ac3f4: 0xae12cad8  sw          $s2, -0x3528($s0)
    ctx->pc = 0x1ac3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953688), GPR_U32(ctx, 18));
label_1ac3f8:
    // 0x1ac3f8: 0xc06a416  jal         func_1A9058
label_1ac3fc:
    if (ctx->pc == 0x1AC3FCu) {
        ctx->pc = 0x1AC3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3F8u;
        // 0x1ac3fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC400u;
        goto label_1ac400;
    }
    ctx->pc = 0x1AC3F8u;
    SET_GPR_U32(ctx, 31, 0x1AC400u);
    ctx->pc = 0x1AC3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC3F8u;
    // 0x1ac3fc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1AC3F8u, 0x1AC400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC400u;
label_1ac400:
    // 0x1ac400: 0x1000004e  b           . + 4 + (0x4E << 2)
label_1ac404:
    if (ctx->pc == 0x1AC404u) {
        ctx->pc = 0x1AC404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC400u;
        // 0x1ac404: 0xae00cad8  sw          $zero, -0x3528($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC408u;
        goto label_1ac408;
    }
    ctx->pc = 0x1AC400u;
    {
        const bool branch_taken_0x1ac400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC400u;
        // 0x1ac404: 0xae00cad8  sw          $zero, -0x3528($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953688), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac400) {
            ctx->pc = 0x1AC53Cu;
            goto label_1ac53c;
        }
    }
    ctx->pc = 0x1AC408u;
label_1ac408:
    // 0x1ac408: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1ac408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_1ac40c:
    // 0x1ac40c: 0x8e250054  lw          $a1, 0x54($s1)
    ctx->pc = 0x1ac40cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
label_1ac410:
    // 0x1ac410: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x1ac410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_1ac414:
    // 0x1ac414: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1ac414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1ac418:
    // 0x1ac418: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x1ac418u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_1ac41c:
    // 0x1ac41c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x1ac41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_1ac420:
    // 0x1ac420: 0x40f809  jalr        $v0
label_1ac424:
    if (ctx->pc == 0x1AC424u) {
        ctx->pc = 0x1AC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC420u;
        // 0x1ac424: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC428u;
        goto label_1ac428;
    }
    ctx->pc = 0x1AC420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AC428u);
        ctx->pc = 0x1AC424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC420u;
        // 0x1ac424: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC420u, 0x1AC428u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AC428u;
label_1ac428:
    // 0x1ac428: 0xc06995e  jal         func_1A6578
label_1ac42c:
    if (ctx->pc == 0x1AC42Cu) {
        ctx->pc = 0x1AC42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC428u;
        // 0x1ac42c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC430u;
        goto label_1ac430;
    }
    ctx->pc = 0x1AC428u;
    SET_GPR_U32(ctx, 31, 0x1AC430u);
    ctx->pc = 0x1AC42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC428u;
    // 0x1ac42c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6578u, 0x1AC428u, 0x1AC430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC430u;
label_1ac430:
    // 0x1ac430: 0x10000043  b           . + 4 + (0x43 << 2)
label_1ac434:
    if (ctx->pc == 0x1AC434u) {
        ctx->pc = 0x1AC434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC430u;
        // 0x1ac434: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC438u;
        goto label_1ac438;
    }
    ctx->pc = 0x1AC430u;
    {
        const bool branch_taken_0x1ac430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC430u;
        // 0x1ac434: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac430) {
            ctx->pc = 0x1AC540u;
            goto label_1ac540;
        }
    }
    ctx->pc = 0x1AC438u;
label_1ac438:
    // 0x1ac438: 0x16420017  bne         $s2, $v0, . + 4 + (0x17 << 2)
label_1ac43c:
    if (ctx->pc == 0x1AC43Cu) {
        ctx->pc = 0x1AC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC438u;
        // 0x1ac43c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC440u;
        goto label_1ac440;
    }
    ctx->pc = 0x1AC438u;
    {
        const bool branch_taken_0x1ac438 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC438u;
        // 0x1ac43c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac438) {
            ctx->pc = 0x1AC498u;
            goto label_1ac498;
        }
    }
    ctx->pc = 0x1AC440u;
label_1ac440:
    // 0x1ac440: 0x1260003e  beqz        $s3, . + 4 + (0x3E << 2)
label_1ac444:
    if (ctx->pc == 0x1AC444u) {
        ctx->pc = 0x1AC444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC440u;
        // 0x1ac444: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC448u;
        goto label_1ac448;
    }
    ctx->pc = 0x1AC440u;
    {
        const bool branch_taken_0x1ac440 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC440u;
        // 0x1ac444: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac440) {
            ctx->pc = 0x1AC53Cu;
            goto label_1ac53c;
        }
    }
    ctx->pc = 0x1AC448u;
label_1ac448:
    // 0x1ac448: 0x8e2300f8  lw          $v1, 0xF8($s1)
    ctx->pc = 0x1ac448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 248)));
label_1ac44c:
    // 0x1ac44c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1ac450:
    if (ctx->pc == 0x1AC450u) {
        ctx->pc = 0x1AC450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC44Cu;
        // 0x1ac450: 0x263000f8  addiu       $s0, $s1, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC454u;
        goto label_1ac454;
    }
    ctx->pc = 0x1AC44Cu;
    {
        const bool branch_taken_0x1ac44c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC44Cu;
        // 0x1ac450: 0x263000f8  addiu       $s0, $s1, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac44c) {
            ctx->pc = 0x1AC474u;
            goto label_1ac474;
        }
    }
    ctx->pc = 0x1AC454u;
label_1ac454:
    // 0x1ac454: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac458:
    // 0x1ac458: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac45c:
    // 0x1ac45c: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac45cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac460:
    // 0x1ac460: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac460u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac464:
    // 0x1ac464: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac468:
    // 0x1ac468: 0xc05bc76  jal         func_16F1D8
label_1ac46c:
    if (ctx->pc == 0x1AC46Cu) {
        ctx->pc = 0x1AC46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC468u;
        // 0x1ac46c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC470u;
        goto label_1ac470;
    }
    ctx->pc = 0x1AC468u;
    SET_GPR_U32(ctx, 31, 0x1AC470u);
    ctx->pc = 0x1AC46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC468u;
    // 0x1ac46c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC468u, 0x1AC470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC470u;
label_1ac470:
    // 0x1ac470: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac474:
    // 0x1ac474: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ac474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ac478:
    // 0x1ac478: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
label_1ac47c:
    if (ctx->pc == 0x1AC47Cu) {
        ctx->pc = 0x1AC47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC478u;
        // 0x1ac47c: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC480u;
        goto label_1ac480;
    }
    ctx->pc = 0x1AC478u;
    {
        const bool branch_taken_0x1ac478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC478u;
        // 0x1ac47c: 0x3c10002a  lui         $s0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac478) {
            ctx->pc = 0x1AC53Cu;
            goto label_1ac53c;
        }
    }
    ctx->pc = 0x1AC480u;
label_1ac480:
    // 0x1ac480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1ac480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1ac484:
    // 0x1ac484: 0xae14cadc  sw          $s4, -0x3524($s0)
    ctx->pc = 0x1ac484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294953692), GPR_U32(ctx, 20));
label_1ac488:
    // 0x1ac488: 0xc06a416  jal         func_1A9058
label_1ac48c:
    if (ctx->pc == 0x1AC48Cu) {
        ctx->pc = 0x1AC48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC488u;
        // 0x1ac48c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC490u;
        goto label_1ac490;
    }
    ctx->pc = 0x1AC488u;
    SET_GPR_U32(ctx, 31, 0x1AC490u);
    ctx->pc = 0x1AC48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC488u;
    // 0x1ac48c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9058u, 0x1AC488u, 0x1AC490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC490u;
label_1ac490:
    // 0x1ac490: 0x1000002a  b           . + 4 + (0x2A << 2)
label_1ac494:
    if (ctx->pc == 0x1AC494u) {
        ctx->pc = 0x1AC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC490u;
        // 0x1ac494: 0xae00cadc  sw          $zero, -0x3524($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953692), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC498u;
        goto label_1ac498;
    }
    ctx->pc = 0x1AC490u;
    {
        const bool branch_taken_0x1ac490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC490u;
        // 0x1ac494: 0xae00cadc  sw          $zero, -0x3524($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4294953692), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac490) {
            ctx->pc = 0x1AC53Cu;
            goto label_1ac53c;
        }
    }
    ctx->pc = 0x1AC498u;
label_1ac498:
    // 0x1ac498: 0x16420022  bne         $s2, $v0, . + 4 + (0x22 << 2)
label_1ac49c:
    if (ctx->pc == 0x1AC49Cu) {
        ctx->pc = 0x1AC49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC498u;
        // 0x1ac49c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC4A0u;
        goto label_1ac4a0;
    }
    ctx->pc = 0x1AC498u;
    {
        const bool branch_taken_0x1ac498 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC498u;
        // 0x1ac49c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac498) {
            ctx->pc = 0x1AC524u;
            goto label_1ac524;
        }
    }
    ctx->pc = 0x1AC4A0u;
label_1ac4a0:
    // 0x1ac4a0: 0xc6200068  lwc1        $f0, 0x68($s1)
    ctx->pc = 0x1ac4a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ac4a4:
    // 0x1ac4a4: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x1ac4a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_1ac4a8:
    // 0x1ac4a8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ac4a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1ac4ac:
    // 0x1ac4ac: 0x0  nop
    ctx->pc = 0x1ac4acu;
    // NOP
label_1ac4b0:
    // 0x1ac4b0: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
label_1ac4b4:
    if (ctx->pc == 0x1AC4B4u) {
        ctx->pc = 0x1AC4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4B0u;
        // 0x1ac4b4: 0x8e2300e8  lw          $v1, 0xE8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC4B8u;
        goto label_1ac4b8;
    }
    ctx->pc = 0x1AC4B0u;
    {
        const bool branch_taken_0x1ac4b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac4b0) {
            ctx->pc = 0x1AC4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC4B0u;
            // 0x1ac4b4: 0x8e2300e8  lw          $v1, 0xE8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC4D4u;
            goto label_1ac4d4;
        }
    }
    ctx->pc = 0x1AC4B8u;
label_1ac4b8:
    // 0x1ac4b8: 0xc06a6c6  jal         func_1A9B18
label_1ac4bc:
    if (ctx->pc == 0x1AC4BCu) {
        ctx->pc = 0x1AC4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4B8u;
        // 0x1ac4bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC4C0u;
        goto label_1ac4c0;
    }
    ctx->pc = 0x1AC4B8u;
    SET_GPR_U32(ctx, 31, 0x1AC4C0u);
    ctx->pc = 0x1AC4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC4B8u;
    // 0x1ac4bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9B18u, 0x1AC4B8u, 0x1AC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC4C0u;
label_1ac4c0:
    // 0x1ac4c0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x1ac4c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1ac4c4:
    // 0x1ac4c4: 0x0  nop
    ctx->pc = 0x1ac4c4u;
    // NOP
label_1ac4c8:
    // 0x1ac4c8: 0x45030010  bc1tl       . + 4 + (0x10 << 2)
label_1ac4cc:
    if (ctx->pc == 0x1AC4CCu) {
        ctx->pc = 0x1AC4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4C8u;
        // 0x1ac4cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC4D0u;
        goto label_1ac4d0;
    }
    ctx->pc = 0x1AC4C8u;
    {
        const bool branch_taken_0x1ac4c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1ac4c8) {
            ctx->pc = 0x1AC4CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC4C8u;
            // 0x1ac4cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC50Cu;
            goto label_1ac50c;
        }
    }
    ctx->pc = 0x1AC4D0u;
label_1ac4d0:
    // 0x1ac4d0: 0x8e2300e8  lw          $v1, 0xE8($s1)
    ctx->pc = 0x1ac4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 232)));
label_1ac4d4:
    // 0x1ac4d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1ac4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1ac4d8:
    // 0x1ac4d8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
label_1ac4dc:
    if (ctx->pc == 0x1AC4DCu) {
        ctx->pc = 0x1AC4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4D8u;
        // 0x1ac4dc: 0x263000e8  addiu       $s0, $s1, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 232));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC4E0u;
        goto label_1ac4e0;
    }
    ctx->pc = 0x1AC4D8u;
    {
        const bool branch_taken_0x1ac4d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4D8u;
        // 0x1ac4dc: 0x263000e8  addiu       $s0, $s1, 0xE8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac4d8) {
            ctx->pc = 0x1AC500u;
            goto label_1ac500;
        }
    }
    ctx->pc = 0x1AC4E0u;
label_1ac4e0:
    // 0x1ac4e0: 0x8e250058  lw          $a1, 0x58($s1)
    ctx->pc = 0x1ac4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_1ac4e4:
    // 0x1ac4e4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ac4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ac4e8:
    // 0x1ac4e8: 0xac51cac8  sw          $s1, -0x3538($v0)
    ctx->pc = 0x1ac4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294953672), GPR_U32(ctx, 17));
label_1ac4ec:
    // 0x1ac4ec: 0x26240058  addiu       $a0, $s1, 0x58
    ctx->pc = 0x1ac4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
label_1ac4f0:
    // 0x1ac4f0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1ac4f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_1ac4f4:
    // 0x1ac4f4: 0xc05bc76  jal         func_16F1D8
label_1ac4f8:
    if (ctx->pc == 0x1AC4F8u) {
        ctx->pc = 0x1AC4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC4F4u;
        // 0x1ac4f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC4FCu;
        goto label_1ac4fc;
    }
    ctx->pc = 0x1AC4F4u;
    SET_GPR_U32(ctx, 31, 0x1AC4FCu);
    ctx->pc = 0x1AC4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC4F4u;
    // 0x1ac4f8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1AC4F4u, 0x1AC4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC4FCu;
label_1ac4fc:
    // 0x1ac4fc: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1ac4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1ac500:
    // 0x1ac500: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1ac500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ac504:
    // 0x1ac504: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_1ac508:
    if (ctx->pc == 0x1AC508u) {
        ctx->pc = 0x1AC508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC504u;
        // 0x1ac508: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC50Cu;
        goto label_1ac50c;
    }
    ctx->pc = 0x1AC504u;
    {
        const bool branch_taken_0x1ac504 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC504u;
        // 0x1ac508: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac504) {
            ctx->pc = 0x1AC53Cu;
            goto label_1ac53c;
        }
    }
    ctx->pc = 0x1AC50Cu;
label_1ac50c:
    // 0x1ac50c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac50cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac510:
    // 0x1ac510: 0xc48c0068  lwc1        $f12, 0x68($a0)
    ctx->pc = 0x1ac510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_1ac514:
    // 0x1ac514: 0xc06c6da  jal         func_1B1B68
label_1ac518:
    if (ctx->pc == 0x1AC518u) {
        ctx->pc = 0x1AC518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC514u;
        // 0x1ac518: 0x94850108  lhu         $a1, 0x108($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 264)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC51Cu;
        goto label_1ac51c;
    }
    ctx->pc = 0x1AC514u;
    SET_GPR_U32(ctx, 31, 0x1AC51Cu);
    ctx->pc = 0x1AC518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC514u;
    // 0x1ac518: 0x94850108  lhu         $a1, 0x108($a0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B1B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B1B68u, 0x1AC514u, 0x1AC51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC51Cu;
label_1ac51c:
    // 0x1ac51c: 0x10000008  b           . + 4 + (0x8 << 2)
label_1ac520:
    if (ctx->pc == 0x1AC520u) {
        ctx->pc = 0x1AC520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC51Cu;
        // 0x1ac520: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC524u;
        goto label_1ac524;
    }
    ctx->pc = 0x1AC51Cu;
    {
        const bool branch_taken_0x1ac51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC51Cu;
        // 0x1ac520: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac51c) {
            ctx->pc = 0x1AC540u;
            goto label_1ac540;
        }
    }
    ctx->pc = 0x1AC524u;
label_1ac524:
    // 0x1ac524: 0x16420006  bne         $s2, $v0, . + 4 + (0x6 << 2)
label_1ac528:
    if (ctx->pc == 0x1AC528u) {
        ctx->pc = 0x1AC528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC524u;
        // 0x1ac528: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC52Cu;
        goto label_1ac52c;
    }
    ctx->pc = 0x1AC524u;
    {
        const bool branch_taken_0x1ac524 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC524u;
        // 0x1ac528: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac524) {
            ctx->pc = 0x1AC540u;
            goto label_1ac540;
        }
    }
    ctx->pc = 0x1AC52Cu;
label_1ac52c:
    // 0x1ac52c: 0x96620012  lhu         $v0, 0x12($s3)
    ctx->pc = 0x1ac52cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 18)));
label_1ac530:
    // 0x1ac530: 0xc660000c  lwc1        $f0, 0xC($s3)
    ctx->pc = 0x1ac530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1ac534:
    // 0x1ac534: 0xae220108  sw          $v0, 0x108($s1)
    ctx->pc = 0x1ac534u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 264), GPR_U32(ctx, 2));
label_1ac538:
    // 0x1ac538: 0xe6200068  swc1        $f0, 0x68($s1)
    ctx->pc = 0x1ac538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
label_1ac53c:
    // 0x1ac53c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ac53cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ac540:
    // 0x1ac540: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ac540u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ac544:
    // 0x1ac544: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ac544u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ac548:
    // 0x1ac548: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ac548u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ac54c:
    // 0x1ac54c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1ac54cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1ac550:
    // 0x1ac550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ac554:
    // 0x1ac554: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x1ac554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ac558:
    // 0x1ac558: 0x3e00008  jr          $ra
label_1ac55c:
    if (ctx->pc == 0x1AC55Cu) {
        ctx->pc = 0x1AC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC558u;
        // 0x1ac55c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC560u;
        goto label_fallthrough_0x1ac558;
    }
    ctx->pc = 0x1AC558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC558u;
        // 0x1ac55c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ac558:
    ctx->pc = 0x1AC560u;
}
