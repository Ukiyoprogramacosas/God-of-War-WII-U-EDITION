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

// Function: func_0023A380
// Address: 0x23a380 - 0x23a538
void func_0023A380_0x23a380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023A380_0x23a380");
#endif

    switch (ctx->pc) {
        case 0x23a380u: goto label_23a380;
        case 0x23a384u: goto label_23a384;
        case 0x23a388u: goto label_23a388;
        case 0x23a38cu: goto label_23a38c;
        case 0x23a390u: goto label_23a390;
        case 0x23a394u: goto label_23a394;
        case 0x23a398u: goto label_23a398;
        case 0x23a39cu: goto label_23a39c;
        case 0x23a3a0u: goto label_23a3a0;
        case 0x23a3a4u: goto label_23a3a4;
        case 0x23a3a8u: goto label_23a3a8;
        case 0x23a3acu: goto label_23a3ac;
        case 0x23a3b0u: goto label_23a3b0;
        case 0x23a3b4u: goto label_23a3b4;
        case 0x23a3b8u: goto label_23a3b8;
        case 0x23a3bcu: goto label_23a3bc;
        case 0x23a3c0u: goto label_23a3c0;
        case 0x23a3c4u: goto label_23a3c4;
        case 0x23a3c8u: goto label_23a3c8;
        case 0x23a3ccu: goto label_23a3cc;
        case 0x23a3d0u: goto label_23a3d0;
        case 0x23a3d4u: goto label_23a3d4;
        case 0x23a3d8u: goto label_23a3d8;
        case 0x23a3dcu: goto label_23a3dc;
        case 0x23a3e0u: goto label_23a3e0;
        case 0x23a3e4u: goto label_23a3e4;
        case 0x23a3e8u: goto label_23a3e8;
        case 0x23a3ecu: goto label_23a3ec;
        case 0x23a3f0u: goto label_23a3f0;
        case 0x23a3f4u: goto label_23a3f4;
        case 0x23a3f8u: goto label_23a3f8;
        case 0x23a3fcu: goto label_23a3fc;
        case 0x23a400u: goto label_23a400;
        case 0x23a404u: goto label_23a404;
        case 0x23a408u: goto label_23a408;
        case 0x23a40cu: goto label_23a40c;
        case 0x23a410u: goto label_23a410;
        case 0x23a414u: goto label_23a414;
        case 0x23a418u: goto label_23a418;
        case 0x23a41cu: goto label_23a41c;
        case 0x23a420u: goto label_23a420;
        case 0x23a424u: goto label_23a424;
        case 0x23a428u: goto label_23a428;
        case 0x23a42cu: goto label_23a42c;
        case 0x23a430u: goto label_23a430;
        case 0x23a434u: goto label_23a434;
        case 0x23a438u: goto label_23a438;
        case 0x23a43cu: goto label_23a43c;
        case 0x23a440u: goto label_23a440;
        case 0x23a444u: goto label_23a444;
        case 0x23a448u: goto label_23a448;
        case 0x23a44cu: goto label_23a44c;
        case 0x23a450u: goto label_23a450;
        case 0x23a454u: goto label_23a454;
        case 0x23a458u: goto label_23a458;
        case 0x23a45cu: goto label_23a45c;
        case 0x23a460u: goto label_23a460;
        case 0x23a464u: goto label_23a464;
        case 0x23a468u: goto label_23a468;
        case 0x23a46cu: goto label_23a46c;
        case 0x23a470u: goto label_23a470;
        case 0x23a474u: goto label_23a474;
        case 0x23a478u: goto label_23a478;
        case 0x23a47cu: goto label_23a47c;
        case 0x23a480u: goto label_23a480;
        case 0x23a484u: goto label_23a484;
        case 0x23a488u: goto label_23a488;
        case 0x23a48cu: goto label_23a48c;
        case 0x23a490u: goto label_23a490;
        case 0x23a494u: goto label_23a494;
        case 0x23a498u: goto label_23a498;
        case 0x23a49cu: goto label_23a49c;
        case 0x23a4a0u: goto label_23a4a0;
        case 0x23a4a4u: goto label_23a4a4;
        case 0x23a4a8u: goto label_23a4a8;
        case 0x23a4acu: goto label_23a4ac;
        case 0x23a4b0u: goto label_23a4b0;
        case 0x23a4b4u: goto label_23a4b4;
        case 0x23a4b8u: goto label_23a4b8;
        case 0x23a4bcu: goto label_23a4bc;
        case 0x23a4c0u: goto label_23a4c0;
        case 0x23a4c4u: goto label_23a4c4;
        case 0x23a4c8u: goto label_23a4c8;
        case 0x23a4ccu: goto label_23a4cc;
        case 0x23a4d0u: goto label_23a4d0;
        case 0x23a4d4u: goto label_23a4d4;
        case 0x23a4d8u: goto label_23a4d8;
        case 0x23a4dcu: goto label_23a4dc;
        case 0x23a4e0u: goto label_23a4e0;
        case 0x23a4e4u: goto label_23a4e4;
        case 0x23a4e8u: goto label_23a4e8;
        case 0x23a4ecu: goto label_23a4ec;
        case 0x23a4f0u: goto label_23a4f0;
        case 0x23a4f4u: goto label_23a4f4;
        case 0x23a4f8u: goto label_23a4f8;
        case 0x23a4fcu: goto label_23a4fc;
        case 0x23a500u: goto label_23a500;
        case 0x23a504u: goto label_23a504;
        case 0x23a508u: goto label_23a508;
        case 0x23a50cu: goto label_23a50c;
        case 0x23a510u: goto label_23a510;
        case 0x23a514u: goto label_23a514;
        case 0x23a518u: goto label_23a518;
        case 0x23a51cu: goto label_23a51c;
        case 0x23a520u: goto label_23a520;
        case 0x23a524u: goto label_23a524;
        case 0x23a528u: goto label_23a528;
        case 0x23a52cu: goto label_23a52c;
        case 0x23a530u: goto label_23a530;
        case 0x23a534u: goto label_23a534;
        default: break;
    }

    ctx->pc = 0x23a380u;

label_23a380:
    // 0x23a380: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x23a380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_23a384:
    // 0x23a384: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x23a384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_23a388:
    // 0x23a388: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x23a388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_23a38c:
    // 0x23a38c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23a38cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23a390:
    // 0x23a390: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x23a390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23a394:
    // 0x23a394: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x23a394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_23a398:
    // 0x23a398: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x23a398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_23a39c:
    // 0x23a39c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x23a39cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_23a3a0:
    // 0x23a3a0: 0xc04c6ba  jal         func_131AE8
label_23a3a4:
    if (ctx->pc == 0x23A3A4u) {
        ctx->pc = 0x23A3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3A0u;
        // 0x23a3a4: 0x26240188  addiu       $a0, $s1, 0x188 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A3A8u;
        goto label_23a3a8;
    }
    ctx->pc = 0x23A3A0u;
    SET_GPR_U32(ctx, 31, 0x23A3A8u);
    ctx->pc = 0x23A3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A3A0u;
    // 0x23a3a4: 0x26240188  addiu       $a0, $s1, 0x188 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131AE8u, 0x23A3A0u, 0x23A3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A3A8u;
label_23a3a8:
    // 0x23a3a8: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x23a3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_23a3ac:
    // 0x23a3ac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23a3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_23a3b0:
    // 0x23a3b0: 0x14400057  bnez        $v0, . + 4 + (0x57 << 2)
label_23a3b4:
    if (ctx->pc == 0x23A3B4u) {
        ctx->pc = 0x23A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3B0u;
        // 0x23a3b4: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A3B8u;
        goto label_23a3b8;
    }
    ctx->pc = 0x23A3B0u;
    {
        const bool branch_taken_0x23a3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23A3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3B0u;
        // 0x23a3b4: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a3b0) {
            ctx->pc = 0x23A510u;
            goto label_23a510;
        }
    }
    ctx->pc = 0x23A3B8u;
label_23a3b8:
    // 0x23a3b8: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x23a3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_23a3bc:
    // 0x23a3bc: 0x26300038  addiu       $s0, $s1, 0x38
    ctx->pc = 0x23a3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 56));
label_23a3c0:
    // 0x23a3c0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x23a3c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_23a3c4:
    // 0x23a3c4: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x23a3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_23a3c8:
    // 0x23a3c8: 0x40f809  jalr        $v0
label_23a3cc:
    if (ctx->pc == 0x23A3CCu) {
        ctx->pc = 0x23A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3C8u;
        // 0x23a3cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A3D0u;
        goto label_23a3d0;
    }
    ctx->pc = 0x23A3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A3D0u);
        ctx->pc = 0x23A3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3C8u;
        // 0x23a3cc: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A3C8u, 0x23A3D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A3D0u;
label_23a3d0:
    // 0x23a3d0: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x23a3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_23a3d4:
    // 0x23a3d4: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x23a3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_23a3d8:
    // 0x23a3d8: 0x10500015  beq         $v0, $s0, . + 4 + (0x15 << 2)
label_23a3dc:
    if (ctx->pc == 0x23A3DCu) {
        ctx->pc = 0x23A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3D8u;
        // 0x23a3dc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A3E0u;
        goto label_23a3e0;
    }
    ctx->pc = 0x23A3D8u;
    {
        const bool branch_taken_0x23a3d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x23A3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A3D8u;
        // 0x23a3dc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a3d8) {
            ctx->pc = 0x23A430u;
            goto label_23a430;
        }
    }
    ctx->pc = 0x23A3E0u;
label_23a3e0:
    // 0x23a3e0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23a3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23a3e4:
    // 0x23a3e4: 0x0  nop
    ctx->pc = 0x23a3e4u;
    // NOP
label_23a3e8:
    // 0x23a3e8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23a3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_23a3ec:
    // 0x23a3ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23a3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a3f0:
    // 0x23a3f0: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x23a3f0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_23a3f4:
    // 0x23a3f4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x23a3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_23a3f8:
    // 0x23a3f8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23a3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23a3fc:
    // 0x23a3fc: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23a3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_23a400:
    // 0x23a400: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23a400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23a404:
    // 0x23a404: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23a404u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23a408:
    // 0x23a408: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23a408u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23a40c:
    // 0x23a40c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a40cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a410:
    // 0x23a410: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x23a410u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_23a414:
    // 0x23a414: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x23a414u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_23a418:
    // 0x23a418: 0x40f809  jalr        $v0
label_23a41c:
    if (ctx->pc == 0x23A41Cu) {
        ctx->pc = 0x23A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A418u;
        // 0x23a41c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A420u;
        goto label_23a420;
    }
    ctx->pc = 0x23A418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A420u);
        ctx->pc = 0x23A41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A418u;
        // 0x23a41c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A418u, 0x23A420u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A420u;
label_23a420:
    // 0x23a420: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23a420u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23a424:
    // 0x23a424: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23a424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23a428:
    // 0x23a428: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_23a42c:
    if (ctx->pc == 0x23A42Cu) {
        ctx->pc = 0x23A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A428u;
        // 0x23a42c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A430u;
        goto label_23a430;
    }
    ctx->pc = 0x23A428u;
    {
        const bool branch_taken_0x23a428 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23A42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A428u;
        // 0x23a42c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a428) {
            ctx->pc = 0x23A3E8u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_23a3e8;
        }
    }
    ctx->pc = 0x23A430u;
label_23a430:
    // 0x23a430: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x23a430u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_23a434:
    // 0x23a434: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x23a434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_23a438:
    // 0x23a438: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x23a438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
label_23a43c:
    // 0x23a43c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x23a43cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_23a440:
    // 0x23a440: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x23a440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_23a444:
    // 0x23a444: 0x5050000c  beql        $v0, $s0, . + 4 + (0xC << 2)
label_23a448:
    if (ctx->pc == 0x23A448u) {
        ctx->pc = 0x23A448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A444u;
        // 0x23a448: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A44Cu;
        goto label_23a44c;
    }
    ctx->pc = 0x23A444u;
    {
        const bool branch_taken_0x23a444 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x23a444) {
            ctx->pc = 0x23A448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A444u;
            // 0x23a448: 0x8e650030  lw          $a1, 0x30($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A478u;
            goto label_23a478;
        }
    }
    ctx->pc = 0x23A44Cu;
label_23a44c:
    // 0x23a44c: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x23a44cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_23a450:
    // 0x23a450: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23a450u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_23a454:
    // 0x23a454: 0x8c447910  lw          $a0, 0x7910($v0)
    ctx->pc = 0x23a454u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 30992)));
label_23a458:
    // 0x23a458: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23a458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23a45c:
    // 0x23a45c: 0xc04f6c6  jal         func_13DB18
label_23a460:
    if (ctx->pc == 0x23A460u) {
        ctx->pc = 0x23A460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A45Cu;
        // 0x23a460: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A464u;
        goto label_23a464;
    }
    ctx->pc = 0x23A45Cu;
    SET_GPR_U32(ctx, 31, 0x23A464u);
    ctx->pc = 0x23A460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23A45Cu;
    // 0x23a460: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23A45Cu, 0x23A464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A464u;
label_23a464:
    // 0x23a464: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x23a464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_23a468:
    // 0x23a468: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x23a468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_23a46c:
    // 0x23a46c: 0x1462fff8  bne         $v1, $v0, . + 4 + (-0x8 << 2)
label_23a470:
    if (ctx->pc == 0x23A470u) {
        ctx->pc = 0x23A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A46Cu;
        // 0x23a470: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A474u;
        goto label_23a474;
    }
    ctx->pc = 0x23A46Cu;
    {
        const bool branch_taken_0x23a46c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23A470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A46Cu;
        // 0x23a470: 0x8fa50014  lw          $a1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a46c) {
            ctx->pc = 0x23A450u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23a450;
        }
    }
    ctx->pc = 0x23A474u;
label_23a474:
    // 0x23a474: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x23a474u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_23a478:
    // 0x23a478: 0xae100004  sw          $s0, 0x4($s0)
    ctx->pc = 0x23a478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
label_23a47c:
    // 0x23a47c: 0x8ca30020  lw          $v1, 0x20($a1)
    ctx->pc = 0x23a47cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_23a480:
    // 0x23a480: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x23a480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_23a484:
    // 0x23a484: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x23a484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_23a488:
    // 0x23a488: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x23a488u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_23a48c:
    // 0x23a48c: 0x40f809  jalr        $v0
label_23a490:
    if (ctx->pc == 0x23A490u) {
        ctx->pc = 0x23A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A48Cu;
        // 0x23a490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A494u;
        goto label_23a494;
    }
    ctx->pc = 0x23A48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A494u);
        ctx->pc = 0x23A490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A48Cu;
        // 0x23a490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A48Cu, 0x23A494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A494u;
label_23a494:
    // 0x23a494: 0x54510008  bnel        $v0, $s1, . + 4 + (0x8 << 2)
label_23a498:
    if (ctx->pc == 0x23A498u) {
        ctx->pc = 0x23A498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A494u;
        // 0x23a498: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A49Cu;
        goto label_23a49c;
    }
    ctx->pc = 0x23A494u;
    {
        const bool branch_taken_0x23a494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x23a494) {
            ctx->pc = 0x23A498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23A494u;
            // 0x23a498: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23A4B8u;
            goto label_23a4b8;
        }
    }
    ctx->pc = 0x23A49Cu;
label_23a49c:
    // 0x23a49c: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x23a49cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_23a4a0:
    // 0x23a4a0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23a4a4:
    // 0x23a4a4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x23a4a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_23a4a8:
    // 0x23a4a8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x23a4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_23a4ac:
    // 0x23a4ac: 0x40f809  jalr        $v0
label_23a4b0:
    if (ctx->pc == 0x23A4B0u) {
        ctx->pc = 0x23A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A4ACu;
        // 0x23a4b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A4B4u;
        goto label_23a4b4;
    }
    ctx->pc = 0x23A4ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23A4B4u);
        ctx->pc = 0x23A4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A4ACu;
        // 0x23a4b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A4ACu, 0x23A4B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23A4B4u;
label_23a4b4:
    // 0x23a4b4: 0x8e27001c  lw          $a3, 0x1C($s1)
    ctx->pc = 0x23a4b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_23a4b8:
    // 0x23a4b8: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x23a4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
label_23a4bc:
    // 0x23a4bc: 0x8ca40044  lw          $a0, 0x44($a1)
    ctx->pc = 0x23a4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
label_23a4c0:
    // 0x23a4c0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23a4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23a4c4:
    // 0x23a4c4: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x23a4c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_23a4c8:
    // 0x23a4c8: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x23a4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
label_23a4cc:
    // 0x23a4cc: 0x8ca20024  lw          $v0, 0x24($a1)
    ctx->pc = 0x23a4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_23a4d0:
    // 0x23a4d0: 0x24a60034  addiu       $a2, $a1, 0x34
    ctx->pc = 0x23a4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 52));
label_23a4d4:
    // 0x23a4d4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x23a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_23a4d8:
    // 0x23a4d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23a4d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23a4dc:
    // 0x23a4dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23a4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23a4e0:
    // 0x23a4e0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x23a4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_23a4e4:
    // 0x23a4e4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x23a4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_23a4e8:
    // 0x23a4e8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x23a4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_23a4ec:
    // 0x23a4ec: 0x8ca40034  lw          $a0, 0x34($a1)
    ctx->pc = 0x23a4ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_23a4f0:
    // 0x23a4f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x23a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_23a4f4:
    // 0x23a4f4: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x23a4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_23a4f8:
    // 0x23a4f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x23a4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_23a4fc:
    // 0x23a4fc: 0x8e220034  lw          $v0, 0x34($s1)
    ctx->pc = 0x23a4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_23a500:
    // 0x23a500: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x23a500u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_23a504:
    // 0x23a504: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x23a504u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
label_23a508:
    // 0x23a508: 0x10000003  b           . + 4 + (0x3 << 2)
label_23a50c:
    if (ctx->pc == 0x23A50Cu) {
        ctx->pc = 0x23A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A508u;
        // 0x23a50c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A510u;
        goto label_23a510;
    }
    ctx->pc = 0x23A508u;
    {
        const bool branch_taken_0x23a508 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A508u;
        // 0x23a50c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a508) {
            ctx->pc = 0x23A518u;
            goto label_23a518;
        }
    }
    ctx->pc = 0x23A510u;
label_23a510:
    // 0x23a510: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23a510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23a514:
    // 0x23a514: 0x0  nop
    ctx->pc = 0x23a514u;
    // NOP
label_23a518:
    // 0x23a518: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x23a518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_23a51c:
    // 0x23a51c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x23a51cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_23a520:
    // 0x23a520: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x23a520u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23a524:
    // 0x23a524: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x23a524u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23a528:
    // 0x23a528: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x23a528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_23a52c:
    // 0x23a52c: 0x3e00008  jr          $ra
label_23a530:
    if (ctx->pc == 0x23A530u) {
        ctx->pc = 0x23A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A52Cu;
        // 0x23a530: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23A534u;
        goto label_23a534;
    }
    ctx->pc = 0x23A52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A52Cu;
        // 0x23a530: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A534u;
label_23a534:
    // 0x23a534: 0x0  nop
    ctx->pc = 0x23a534u;
    // NOP
    ctx->pc = 0x23a538u;
}
