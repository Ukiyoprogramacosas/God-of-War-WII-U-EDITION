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

// Function: func_0023F350
// Address: 0x23f350 - 0x23f560
void func_0023F350_0x23f350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023F350_0x23f350");
#endif

    switch (ctx->pc) {
        case 0x23f350u: goto label_23f350;
        case 0x23f354u: goto label_23f354;
        case 0x23f358u: goto label_23f358;
        case 0x23f35cu: goto label_23f35c;
        case 0x23f360u: goto label_23f360;
        case 0x23f364u: goto label_23f364;
        case 0x23f368u: goto label_23f368;
        case 0x23f36cu: goto label_23f36c;
        case 0x23f370u: goto label_23f370;
        case 0x23f374u: goto label_23f374;
        case 0x23f378u: goto label_23f378;
        case 0x23f37cu: goto label_23f37c;
        case 0x23f380u: goto label_23f380;
        case 0x23f384u: goto label_23f384;
        case 0x23f388u: goto label_23f388;
        case 0x23f38cu: goto label_23f38c;
        case 0x23f390u: goto label_23f390;
        case 0x23f394u: goto label_23f394;
        case 0x23f398u: goto label_23f398;
        case 0x23f39cu: goto label_23f39c;
        case 0x23f3a0u: goto label_23f3a0;
        case 0x23f3a4u: goto label_23f3a4;
        case 0x23f3a8u: goto label_23f3a8;
        case 0x23f3acu: goto label_23f3ac;
        case 0x23f3b0u: goto label_23f3b0;
        case 0x23f3b4u: goto label_23f3b4;
        case 0x23f3b8u: goto label_23f3b8;
        case 0x23f3bcu: goto label_23f3bc;
        case 0x23f3c0u: goto label_23f3c0;
        case 0x23f3c4u: goto label_23f3c4;
        case 0x23f3c8u: goto label_23f3c8;
        case 0x23f3ccu: goto label_23f3cc;
        case 0x23f3d0u: goto label_23f3d0;
        case 0x23f3d4u: goto label_23f3d4;
        case 0x23f3d8u: goto label_23f3d8;
        case 0x23f3dcu: goto label_23f3dc;
        case 0x23f3e0u: goto label_23f3e0;
        case 0x23f3e4u: goto label_23f3e4;
        case 0x23f3e8u: goto label_23f3e8;
        case 0x23f3ecu: goto label_23f3ec;
        case 0x23f3f0u: goto label_23f3f0;
        case 0x23f3f4u: goto label_23f3f4;
        case 0x23f3f8u: goto label_23f3f8;
        case 0x23f3fcu: goto label_23f3fc;
        case 0x23f400u: goto label_23f400;
        case 0x23f404u: goto label_23f404;
        case 0x23f408u: goto label_23f408;
        case 0x23f40cu: goto label_23f40c;
        case 0x23f410u: goto label_23f410;
        case 0x23f414u: goto label_23f414;
        case 0x23f418u: goto label_23f418;
        case 0x23f41cu: goto label_23f41c;
        case 0x23f420u: goto label_23f420;
        case 0x23f424u: goto label_23f424;
        case 0x23f428u: goto label_23f428;
        case 0x23f42cu: goto label_23f42c;
        case 0x23f430u: goto label_23f430;
        case 0x23f434u: goto label_23f434;
        case 0x23f438u: goto label_23f438;
        case 0x23f43cu: goto label_23f43c;
        case 0x23f440u: goto label_23f440;
        case 0x23f444u: goto label_23f444;
        case 0x23f448u: goto label_23f448;
        case 0x23f44cu: goto label_23f44c;
        case 0x23f450u: goto label_23f450;
        case 0x23f454u: goto label_23f454;
        case 0x23f458u: goto label_23f458;
        case 0x23f45cu: goto label_23f45c;
        case 0x23f460u: goto label_23f460;
        case 0x23f464u: goto label_23f464;
        case 0x23f468u: goto label_23f468;
        case 0x23f46cu: goto label_23f46c;
        case 0x23f470u: goto label_23f470;
        case 0x23f474u: goto label_23f474;
        case 0x23f478u: goto label_23f478;
        case 0x23f47cu: goto label_23f47c;
        case 0x23f480u: goto label_23f480;
        case 0x23f484u: goto label_23f484;
        case 0x23f488u: goto label_23f488;
        case 0x23f48cu: goto label_23f48c;
        case 0x23f490u: goto label_23f490;
        case 0x23f494u: goto label_23f494;
        case 0x23f498u: goto label_23f498;
        case 0x23f49cu: goto label_23f49c;
        case 0x23f4a0u: goto label_23f4a0;
        case 0x23f4a4u: goto label_23f4a4;
        case 0x23f4a8u: goto label_23f4a8;
        case 0x23f4acu: goto label_23f4ac;
        case 0x23f4b0u: goto label_23f4b0;
        case 0x23f4b4u: goto label_23f4b4;
        case 0x23f4b8u: goto label_23f4b8;
        case 0x23f4bcu: goto label_23f4bc;
        case 0x23f4c0u: goto label_23f4c0;
        case 0x23f4c4u: goto label_23f4c4;
        case 0x23f4c8u: goto label_23f4c8;
        case 0x23f4ccu: goto label_23f4cc;
        case 0x23f4d0u: goto label_23f4d0;
        case 0x23f4d4u: goto label_23f4d4;
        case 0x23f4d8u: goto label_23f4d8;
        case 0x23f4dcu: goto label_23f4dc;
        case 0x23f4e0u: goto label_23f4e0;
        case 0x23f4e4u: goto label_23f4e4;
        case 0x23f4e8u: goto label_23f4e8;
        case 0x23f4ecu: goto label_23f4ec;
        case 0x23f4f0u: goto label_23f4f0;
        case 0x23f4f4u: goto label_23f4f4;
        case 0x23f4f8u: goto label_23f4f8;
        case 0x23f4fcu: goto label_23f4fc;
        case 0x23f500u: goto label_23f500;
        case 0x23f504u: goto label_23f504;
        case 0x23f508u: goto label_23f508;
        case 0x23f50cu: goto label_23f50c;
        case 0x23f510u: goto label_23f510;
        case 0x23f514u: goto label_23f514;
        case 0x23f518u: goto label_23f518;
        case 0x23f51cu: goto label_23f51c;
        case 0x23f520u: goto label_23f520;
        case 0x23f524u: goto label_23f524;
        case 0x23f528u: goto label_23f528;
        case 0x23f52cu: goto label_23f52c;
        case 0x23f530u: goto label_23f530;
        case 0x23f534u: goto label_23f534;
        case 0x23f538u: goto label_23f538;
        case 0x23f53cu: goto label_23f53c;
        case 0x23f540u: goto label_23f540;
        case 0x23f544u: goto label_23f544;
        case 0x23f548u: goto label_23f548;
        case 0x23f54cu: goto label_23f54c;
        case 0x23f550u: goto label_23f550;
        case 0x23f554u: goto label_23f554;
        case 0x23f558u: goto label_23f558;
        case 0x23f55cu: goto label_23f55c;
        default: break;
    }

    ctx->pc = 0x23f350u;

label_23f350:
    // 0x23f350: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x23f350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_23f354:
    // 0x23f354: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x23f354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_23f358:
    // 0x23f358: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x23f358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_23f35c:
    // 0x23f35c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x23f35cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23f360:
    // 0x23f360: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x23f360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_23f364:
    // 0x23f364: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x23f364u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23f368:
    // 0x23f368: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x23f368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_23f36c:
    // 0x23f36c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x23f36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_23f370:
    // 0x23f370: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x23f370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_23f374:
    // 0x23f374: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x23f374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_23f378:
    // 0x23f378: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x23f378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_23f37c:
    // 0x23f37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23f380:
    // 0x23f380: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23f380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23f384:
    // 0x23f384: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x23f384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_23f388:
    // 0x23f388: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23f388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23f38c:
    // 0x23f38c: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23f38cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23f390:
    // 0x23f390: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23f390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23f394:
    // 0x23f394: 0x40f809  jalr        $v0
label_23f398:
    if (ctx->pc == 0x23F398u) {
        ctx->pc = 0x23F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F394u;
        // 0x23f398: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F39Cu;
        goto label_23f39c;
    }
    ctx->pc = 0x23F394u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F39Cu);
        ctx->pc = 0x23F398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F394u;
        // 0x23f398: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F394u, 0x23F39Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F39Cu;
label_23f39c:
    // 0x23f39c: 0x8e920024  lw          $s2, 0x24($s4)
    ctx->pc = 0x23f39cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 36)));
label_23f3a0:
    // 0x23f3a0: 0x1240005b  beqz        $s2, . + 4 + (0x5B << 2)
label_23f3a4:
    if (ctx->pc == 0x23F3A4u) {
        ctx->pc = 0x23F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3A0u;
        // 0x23f3a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F3A8u;
        goto label_23f3a8;
    }
    ctx->pc = 0x23F3A0u;
    {
        const bool branch_taken_0x23f3a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3A0u;
        // 0x23f3a4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f3a0) {
            ctx->pc = 0x23F510u;
            goto label_23f510;
        }
    }
    ctx->pc = 0x23F3A8u;
label_23f3a8:
    // 0x23f3a8: 0x2642fff8  addiu       $v0, $s2, -0x8
    ctx->pc = 0x23f3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
label_23f3ac:
    // 0x23f3ac: 0x0  nop
    ctx->pc = 0x23f3acu;
    // NOP
label_23f3b0:
    // 0x23f3b0: 0x8e560000  lw          $s6, 0x0($s2)
    ctx->pc = 0x23f3b0u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_23f3b4:
    // 0x23f3b4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23f3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23f3b8:
    // 0x23f3b8: 0x52800b  movn        $s0, $v0, $s2
    ctx->pc = 0x23f3b8u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_23f3bc:
    // 0x23f3bc: 0x96030004  lhu         $v1, 0x4($s0)
    ctx->pc = 0x23f3bcu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_23f3c0:
    // 0x23f3c0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x23f3c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_23f3c4:
    // 0x23f3c4: 0x14400050  bnez        $v0, . + 4 + (0x50 << 2)
label_23f3c8:
    if (ctx->pc == 0x23F3C8u) {
        ctx->pc = 0x23F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3C4u;
        // 0x23f3c8: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F3CCu;
        goto label_23f3cc;
    }
    ctx->pc = 0x23F3C4u;
    {
        const bool branch_taken_0x23f3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3C4u;
        // 0x23f3c8: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f3c4) {
            ctx->pc = 0x23F508u;
            goto label_23f508;
        }
    }
    ctx->pc = 0x23F3CCu;
label_23f3cc:
    // 0x23f3cc: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x23f3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_23f3d0:
    // 0x23f3d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_23f3d4:
    if (ctx->pc == 0x23F3D4u) {
        ctx->pc = 0x23F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3D0u;
        // 0x23f3d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F3D8u;
        goto label_23f3d8;
    }
    ctx->pc = 0x23F3D0u;
    {
        const bool branch_taken_0x23f3d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3D0u;
        // 0x23f3d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f3d0) {
            ctx->pc = 0x23F3F8u;
            goto label_23f3f8;
        }
    }
    ctx->pc = 0x23F3D8u;
label_23f3d8:
    // 0x23f3d8: 0x8e820020  lw          $v0, 0x20($s4)
    ctx->pc = 0x23f3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 32)));
label_23f3dc:
    // 0x23f3dc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x23f3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_23f3e0:
    // 0x23f3e0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x23f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_23f3e4:
    // 0x23f3e4: 0x40f809  jalr        $v0
label_23f3e8:
    if (ctx->pc == 0x23F3E8u) {
        ctx->pc = 0x23F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3E4u;
        // 0x23f3e8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F3ECu;
        goto label_23f3ec;
    }
    ctx->pc = 0x23F3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F3ECu);
        ctx->pc = 0x23F3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F3E4u;
        // 0x23f3e8: 0x2842021  addu        $a0, $s4, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F3E4u, 0x23F3ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F3ECu;
label_23f3ec:
    // 0x23f3ec: 0x10000046  b           . + 4 + (0x46 << 2)
label_23f3f0:
    if (ctx->pc == 0x23F3F0u) {
        ctx->pc = 0x23F3F4u;
        goto label_23f3f4;
    }
    ctx->pc = 0x23F3ECu;
    {
        const bool branch_taken_0x23f3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f3ec) {
            ctx->pc = 0x23F508u;
            goto label_23f508;
        }
    }
    ctx->pc = 0x23F3F4u;
label_23f3f4:
    // 0x23f3f4: 0x0  nop
    ctx->pc = 0x23f3f4u;
    // NOP
label_23f3f8:
    // 0x23f3f8: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x23f3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
label_23f3fc:
    // 0x23f3fc: 0x10400042  beqz        $v0, . + 4 + (0x42 << 2)
label_23f400:
    if (ctx->pc == 0x23F400u) {
        ctx->pc = 0x23F404u;
        goto label_23f404;
    }
    ctx->pc = 0x23F3FCu;
    {
        const bool branch_taken_0x23f3fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f3fc) {
            ctx->pc = 0x23F508u;
            goto label_23f508;
        }
    }
    ctx->pc = 0x23F404u;
label_23f404:
    // 0x23f404: 0x8e110078  lw          $s1, 0x78($s0)
    ctx->pc = 0x23f404u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_23f408:
    // 0x23f408: 0x12710017  beq         $s3, $s1, . + 4 + (0x17 << 2)
label_23f40c:
    if (ctx->pc == 0x23F40Cu) {
        ctx->pc = 0x23F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F408u;
        // 0x23f40c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F410u;
        goto label_23f410;
    }
    ctx->pc = 0x23F408u;
    {
        const bool branch_taken_0x23f408 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 17));
        ctx->pc = 0x23F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F408u;
        // 0x23f40c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f408) {
            ctx->pc = 0x23F468u;
            goto label_23f468;
        }
    }
    ctx->pc = 0x23F410u;
label_23f410:
    // 0x23f410: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_23f414:
    if (ctx->pc == 0x23F414u) {
        ctx->pc = 0x23F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F410u;
        // 0x23f414: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F418u;
        goto label_23f418;
    }
    ctx->pc = 0x23F410u;
    {
        const bool branch_taken_0x23f410 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F410u;
        // 0x23f414: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f410) {
            ctx->pc = 0x23F430u;
            goto label_23f430;
        }
    }
    ctx->pc = 0x23F418u;
label_23f418:
    // 0x23f418: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x23f418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_23f41c:
    // 0x23f41c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23f420:
    // 0x23f420: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x23f420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_23f424:
    // 0x23f424: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x23f424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_23f428:
    // 0x23f428: 0x40f809  jalr        $v0
label_23f42c:
    if (ctx->pc == 0x23F42Cu) {
        ctx->pc = 0x23F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F428u;
        // 0x23f42c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F430u;
        goto label_23f430;
    }
    ctx->pc = 0x23F428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F430u);
        ctx->pc = 0x23F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F428u;
        // 0x23f42c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F428u, 0x23F430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F430u;
label_23f430:
    // 0x23f430: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x23f430u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_23f434:
    // 0x23f434: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x23f434u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
label_23f438:
    // 0x23f438: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23f438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23f43c:
    // 0x23f43c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23f43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_23f440:
    // 0x23f440: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23f440u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23f444:
    // 0x23f444: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23f444u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23f448:
    // 0x23f448: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x23f448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23f44c:
    // 0x23f44c: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23f44cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23f450:
    // 0x23f450: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x23f450u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23f454:
    // 0x23f454: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23f454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23f458:
    // 0x23f458: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x23f458u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_23f45c:
    // 0x23f45c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x23f45cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_23f460:
    // 0x23f460: 0x40f809  jalr        $v0
label_23f464:
    if (ctx->pc == 0x23F464u) {
        ctx->pc = 0x23F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F460u;
        // 0x23f464: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F468u;
        goto label_23f468;
    }
    ctx->pc = 0x23F460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F468u);
        ctx->pc = 0x23F464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F460u;
        // 0x23f464: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F460u, 0x23F468u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F468u;
label_23f468:
    // 0x23f468: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x23f468u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_23f46c:
    // 0x23f46c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x23f46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_23f470:
    // 0x23f470: 0x2471e848  addiu       $s1, $v1, -0x17B8
    ctx->pc = 0x23f470u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_23f474:
    // 0x23f474: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f474u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23f478:
    // 0x23f478: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23f478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_23f47c:
    // 0x23f47c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23f47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23f480:
    // 0x23f480: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23f480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23f484:
    // 0x23f484: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x23f484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_23f488:
    // 0x23f488: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x23f488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_23f48c:
    // 0x23f48c: 0x40f809  jalr        $v0
label_23f490:
    if (ctx->pc == 0x23F490u) {
        ctx->pc = 0x23F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F48Cu;
        // 0x23f490: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F494u;
        goto label_23f494;
    }
    ctx->pc = 0x23F48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F494u);
        ctx->pc = 0x23F490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F48Cu;
        // 0x23f490: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F48Cu, 0x23F494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F494u;
label_23f494:
    // 0x23f494: 0x1050000c  beq         $v0, $s0, . + 4 + (0xC << 2)
label_23f498:
    if (ctx->pc == 0x23F498u) {
        ctx->pc = 0x23F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F494u;
        // 0x23f498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F49Cu;
        goto label_23f49c;
    }
    ctx->pc = 0x23F494u;
    {
        const bool branch_taken_0x23f494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x23F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F494u;
        // 0x23f498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f494) {
            ctx->pc = 0x23F4C8u;
            goto label_23f4c8;
        }
    }
    ctx->pc = 0x23F49Cu;
label_23f49c:
    // 0x23f49c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x23f49cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_23f4a0:
    // 0x23f4a0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23f4a4:
    // 0x23f4a4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23f4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_23f4a8:
    // 0x23f4a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23f4a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23f4ac:
    // 0x23f4ac: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x23f4acu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23f4b0:
    // 0x23f4b0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23f4b4:
    // 0x23f4b4: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x23f4b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_23f4b8:
    // 0x23f4b8: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x23f4b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_23f4bc:
    // 0x23f4bc: 0x40f809  jalr        $v0
label_23f4c0:
    if (ctx->pc == 0x23F4C0u) {
        ctx->pc = 0x23F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4BCu;
        // 0x23f4c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F4C4u;
        goto label_23f4c4;
    }
    ctx->pc = 0x23F4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F4C4u);
        ctx->pc = 0x23F4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4BCu;
        // 0x23f4c0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F4BCu, 0x23F4C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F4C4u;
label_23f4c4:
    // 0x23f4c4: 0x0  nop
    ctx->pc = 0x23f4c4u;
    // NOP
label_23f4c8:
    // 0x23f4c8: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x23f4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_23f4cc:
    // 0x23f4cc: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x23f4ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_23f4d0:
    // 0x23f4d0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x23f4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_23f4d4:
    // 0x23f4d4: 0x40f809  jalr        $v0
label_23f4d8:
    if (ctx->pc == 0x23F4D8u) {
        ctx->pc = 0x23F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4D4u;
        // 0x23f4d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F4DCu;
        goto label_23f4dc;
    }
    ctx->pc = 0x23F4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F4DCu);
        ctx->pc = 0x23F4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F4D4u;
        // 0x23f4d8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F4D4u, 0x23F4DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F4DCu;
label_23f4dc:
    // 0x23f4dc: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
label_23f4e0:
    if (ctx->pc == 0x23F4E0u) {
        ctx->pc = 0x23F4E4u;
        goto label_23f4e4;
    }
    ctx->pc = 0x23F4DCu;
    {
        const bool branch_taken_0x23f4dc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x23f4dc) {
            ctx->pc = 0x23F508u;
            goto label_23f508;
        }
    }
    ctx->pc = 0x23F4E4u;
label_23f4e4:
    // 0x23f4e4: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x23f4e4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_23f4e8:
    // 0x23f4e8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x23f4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23f4ec:
    // 0x23f4ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x23f4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_23f4f0:
    // 0x23f4f0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23f4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23f4f4:
    // 0x23f4f4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23f4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23f4f8:
    // 0x23f4f8: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x23f4f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_23f4fc:
    // 0x23f4fc: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x23f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_23f500:
    // 0x23f500: 0x40f809  jalr        $v0
label_23f504:
    if (ctx->pc == 0x23F504u) {
        ctx->pc = 0x23F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F500u;
        // 0x23f504: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F508u;
        goto label_23f508;
    }
    ctx->pc = 0x23F500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F508u);
        ctx->pc = 0x23F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F500u;
        // 0x23f504: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F500u, 0x23F508u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F508u;
label_23f508:
    // 0x23f508: 0x16c0ffa9  bnez        $s6, . + 4 + (-0x57 << 2)
label_23f50c:
    if (ctx->pc == 0x23F50Cu) {
        ctx->pc = 0x23F50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F508u;
        // 0x23f50c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F510u;
        goto label_23f510;
    }
    ctx->pc = 0x23F508u;
    {
        const bool branch_taken_0x23f508 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F508u;
        // 0x23f50c: 0x2642fff8  addiu       $v0, $s2, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f508) {
            ctx->pc = 0x23F3B0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_23f3b0;
        }
    }
    ctx->pc = 0x23F510u;
label_23f510:
    // 0x23f510: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
label_23f514:
    if (ctx->pc == 0x23F514u) {
        ctx->pc = 0x23F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F510u;
        // 0x23f514: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F518u;
        goto label_23f518;
    }
    ctx->pc = 0x23F510u;
    {
        const bool branch_taken_0x23f510 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x23F514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F510u;
        // 0x23f514: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f510) {
            ctx->pc = 0x23F530u;
            goto label_23f530;
        }
    }
    ctx->pc = 0x23F518u;
label_23f518:
    // 0x23f518: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x23f518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_23f51c:
    // 0x23f51c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23f51cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23f520:
    // 0x23f520: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x23f520u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_23f524:
    // 0x23f524: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x23f524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_23f528:
    // 0x23f528: 0x40f809  jalr        $v0
label_23f52c:
    if (ctx->pc == 0x23F52Cu) {
        ctx->pc = 0x23F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F528u;
        // 0x23f52c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F530u;
        goto label_23f530;
    }
    ctx->pc = 0x23F528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23F530u);
        ctx->pc = 0x23F52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F528u;
        // 0x23f52c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F528u, 0x23F530u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23F530u;
label_23f530:
    // 0x23f530: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x23f530u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_23f534:
    // 0x23f534: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x23f534u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_23f538:
    // 0x23f538: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x23f538u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_23f53c:
    // 0x23f53c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x23f53cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_23f540:
    // 0x23f540: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x23f540u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23f544:
    // 0x23f544: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x23f544u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23f548:
    // 0x23f548: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x23f548u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23f54c:
    // 0x23f54c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x23f54cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23f550:
    // 0x23f550: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23f554:
    // 0x23f554: 0x3e00008  jr          $ra
label_23f558:
    if (ctx->pc == 0x23F558u) {
        ctx->pc = 0x23F558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F554u;
        // 0x23f558: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23F55Cu;
        goto label_23f55c;
    }
    ctx->pc = 0x23F554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F554u;
        // 0x23f558: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F55Cu;
label_23f55c:
    // 0x23f55c: 0x0  nop
    ctx->pc = 0x23f55cu;
    // NOP
    ctx->pc = 0x23f560u;
}
