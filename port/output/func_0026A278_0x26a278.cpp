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

// Function: func_0026A278
// Address: 0x26a278 - 0x26a438
void func_0026A278_0x26a278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A278_0x26a278");
#endif

    switch (ctx->pc) {
        case 0x26a278u: goto label_26a278;
        case 0x26a27cu: goto label_26a27c;
        case 0x26a280u: goto label_26a280;
        case 0x26a284u: goto label_26a284;
        case 0x26a288u: goto label_26a288;
        case 0x26a28cu: goto label_26a28c;
        case 0x26a290u: goto label_26a290;
        case 0x26a294u: goto label_26a294;
        case 0x26a298u: goto label_26a298;
        case 0x26a29cu: goto label_26a29c;
        case 0x26a2a0u: goto label_26a2a0;
        case 0x26a2a4u: goto label_26a2a4;
        case 0x26a2a8u: goto label_26a2a8;
        case 0x26a2acu: goto label_26a2ac;
        case 0x26a2b0u: goto label_26a2b0;
        case 0x26a2b4u: goto label_26a2b4;
        case 0x26a2b8u: goto label_26a2b8;
        case 0x26a2bcu: goto label_26a2bc;
        case 0x26a2c0u: goto label_26a2c0;
        case 0x26a2c4u: goto label_26a2c4;
        case 0x26a2c8u: goto label_26a2c8;
        case 0x26a2ccu: goto label_26a2cc;
        case 0x26a2d0u: goto label_26a2d0;
        case 0x26a2d4u: goto label_26a2d4;
        case 0x26a2d8u: goto label_26a2d8;
        case 0x26a2dcu: goto label_26a2dc;
        case 0x26a2e0u: goto label_26a2e0;
        case 0x26a2e4u: goto label_26a2e4;
        case 0x26a2e8u: goto label_26a2e8;
        case 0x26a2ecu: goto label_26a2ec;
        case 0x26a2f0u: goto label_26a2f0;
        case 0x26a2f4u: goto label_26a2f4;
        case 0x26a2f8u: goto label_26a2f8;
        case 0x26a2fcu: goto label_26a2fc;
        case 0x26a300u: goto label_26a300;
        case 0x26a304u: goto label_26a304;
        case 0x26a308u: goto label_26a308;
        case 0x26a30cu: goto label_26a30c;
        case 0x26a310u: goto label_26a310;
        case 0x26a314u: goto label_26a314;
        case 0x26a318u: goto label_26a318;
        case 0x26a31cu: goto label_26a31c;
        case 0x26a320u: goto label_26a320;
        case 0x26a324u: goto label_26a324;
        case 0x26a328u: goto label_26a328;
        case 0x26a32cu: goto label_26a32c;
        case 0x26a330u: goto label_26a330;
        case 0x26a334u: goto label_26a334;
        case 0x26a338u: goto label_26a338;
        case 0x26a33cu: goto label_26a33c;
        case 0x26a340u: goto label_26a340;
        case 0x26a344u: goto label_26a344;
        case 0x26a348u: goto label_26a348;
        case 0x26a34cu: goto label_26a34c;
        case 0x26a350u: goto label_26a350;
        case 0x26a354u: goto label_26a354;
        case 0x26a358u: goto label_26a358;
        case 0x26a35cu: goto label_26a35c;
        case 0x26a360u: goto label_26a360;
        case 0x26a364u: goto label_26a364;
        case 0x26a368u: goto label_26a368;
        case 0x26a36cu: goto label_26a36c;
        case 0x26a370u: goto label_26a370;
        case 0x26a374u: goto label_26a374;
        case 0x26a378u: goto label_26a378;
        case 0x26a37cu: goto label_26a37c;
        case 0x26a380u: goto label_26a380;
        case 0x26a384u: goto label_26a384;
        case 0x26a388u: goto label_26a388;
        case 0x26a38cu: goto label_26a38c;
        case 0x26a390u: goto label_26a390;
        case 0x26a394u: goto label_26a394;
        case 0x26a398u: goto label_26a398;
        case 0x26a39cu: goto label_26a39c;
        case 0x26a3a0u: goto label_26a3a0;
        case 0x26a3a4u: goto label_26a3a4;
        case 0x26a3a8u: goto label_26a3a8;
        case 0x26a3acu: goto label_26a3ac;
        case 0x26a3b0u: goto label_26a3b0;
        case 0x26a3b4u: goto label_26a3b4;
        case 0x26a3b8u: goto label_26a3b8;
        case 0x26a3bcu: goto label_26a3bc;
        case 0x26a3c0u: goto label_26a3c0;
        case 0x26a3c4u: goto label_26a3c4;
        case 0x26a3c8u: goto label_26a3c8;
        case 0x26a3ccu: goto label_26a3cc;
        case 0x26a3d0u: goto label_26a3d0;
        case 0x26a3d4u: goto label_26a3d4;
        case 0x26a3d8u: goto label_26a3d8;
        case 0x26a3dcu: goto label_26a3dc;
        case 0x26a3e0u: goto label_26a3e0;
        case 0x26a3e4u: goto label_26a3e4;
        case 0x26a3e8u: goto label_26a3e8;
        case 0x26a3ecu: goto label_26a3ec;
        case 0x26a3f0u: goto label_26a3f0;
        case 0x26a3f4u: goto label_26a3f4;
        case 0x26a3f8u: goto label_26a3f8;
        case 0x26a3fcu: goto label_26a3fc;
        case 0x26a400u: goto label_26a400;
        case 0x26a404u: goto label_26a404;
        case 0x26a408u: goto label_26a408;
        case 0x26a40cu: goto label_26a40c;
        case 0x26a410u: goto label_26a410;
        case 0x26a414u: goto label_26a414;
        case 0x26a418u: goto label_26a418;
        case 0x26a41cu: goto label_26a41c;
        case 0x26a420u: goto label_26a420;
        case 0x26a424u: goto label_26a424;
        case 0x26a428u: goto label_26a428;
        case 0x26a42cu: goto label_26a42c;
        case 0x26a430u: goto label_26a430;
        case 0x26a434u: goto label_26a434;
        default: break;
    }

    ctx->pc = 0x26a278u;

label_26a278:
    // 0x26a278: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x26a278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_26a27c:
    // 0x26a27c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x26a27cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_26a280:
    // 0x26a280: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x26a280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_26a284:
    // 0x26a284: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x26a284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_26a288:
    // 0x26a288: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x26a288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_26a28c:
    // 0x26a28c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26a28cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26a290:
    // 0x26a290: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x26a290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_26a294:
    // 0x26a294: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x26a294u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26a298:
    // 0x26a298: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x26a298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_26a29c:
    // 0x26a29c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x26a29cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26a2a0:
    // 0x26a2a0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x26a2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_26a2a4:
    // 0x26a2a4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x26a2a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_26a2a8:
    // 0x26a2a8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x26a2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_26a2ac:
    // 0x26a2ac: 0x8eb20030  lw          $s2, 0x30($s5)
    ctx->pc = 0x26a2acu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
label_26a2b0:
    // 0x26a2b0: 0x96c30000  lhu         $v1, 0x0($s6)
    ctx->pc = 0x26a2b0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 22), 0)));
label_26a2b4:
    // 0x26a2b4: 0x1462004e  bne         $v1, $v0, . + 4 + (0x4E << 2)
label_26a2b8:
    if (ctx->pc == 0x26A2B8u) {
        ctx->pc = 0x26A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A2B4u;
        // 0x26a2b8: 0x26530010  addiu       $s3, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A2BCu;
        goto label_26a2bc;
    }
    ctx->pc = 0x26A2B4u;
    {
        const bool branch_taken_0x26a2b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A2B4u;
        // 0x26a2b8: 0x26530010  addiu       $s3, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a2b4) {
            ctx->pc = 0x26A3F0u;
            goto label_26a3f0;
        }
    }
    ctx->pc = 0x26A2BCu;
label_26a2bc:
    // 0x26a2bc: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x26a2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_26a2c0:
    // 0x26a2c0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26a2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26a2c4:
    // 0x26a2c4: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x26a2c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_26a2c8:
    // 0x26a2c8: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x26a2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_26a2cc:
    // 0x26a2cc: 0x40f809  jalr        $v0
label_26a2d0:
    if (ctx->pc == 0x26A2D0u) {
        ctx->pc = 0x26A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A2CCu;
        // 0x26a2d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A2D4u;
        goto label_26a2d4;
    }
    ctx->pc = 0x26A2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A2D4u);
        ctx->pc = 0x26A2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A2CCu;
        // 0x26a2d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A2CCu, 0x26A2D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A2D4u;
label_26a2d4:
    // 0x26a2d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26a2d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26a2d8:
    // 0x26a2d8: 0x8e110054  lw          $s1, 0x54($s0)
    ctx->pc = 0x26a2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_26a2dc:
    // 0x26a2dc: 0x5220001f  beql        $s1, $zero, . + 4 + (0x1F << 2)
label_26a2e0:
    if (ctx->pc == 0x26A2E0u) {
        ctx->pc = 0x26A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A2DCu;
        // 0x26a2e0: 0x92820004  lbu         $v0, 0x4($s4) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A2E4u;
        goto label_26a2e4;
    }
    ctx->pc = 0x26A2DCu;
    {
        const bool branch_taken_0x26a2dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a2dc) {
            ctx->pc = 0x26A2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26A2DCu;
            // 0x26a2e0: 0x92820004  lbu         $v0, 0x4($s4) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26A35Cu;
            goto label_26a35c;
        }
    }
    ctx->pc = 0x26A2E4u;
label_26a2e4:
    // 0x26a2e4: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x26a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_26a2e8:
    // 0x26a2e8: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x26a2e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_26a2ec:
    // 0x26a2ec: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26a2f0:
    // 0x26a2f0: 0xc080818  jal         func_202060
label_26a2f4:
    if (ctx->pc == 0x26A2F4u) {
        ctx->pc = 0x26A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A2F0u;
        // 0x26a2f4: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A2F8u;
        goto label_26a2f8;
    }
    ctx->pc = 0x26A2F0u;
    SET_GPR_U32(ctx, 31, 0x26A2F8u);
    ctx->pc = 0x26A2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A2F0u;
    // 0x26a2f4: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202060u, 0x26A2F0u, 0x26A2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A2F8u;
label_26a2f8:
    // 0x26a2f8: 0x1622002e  bne         $s1, $v0, . + 4 + (0x2E << 2)
label_26a2fc:
    if (ctx->pc == 0x26A2FCu) {
        ctx->pc = 0x26A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A2F8u;
        // 0x26a2fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A300u;
        goto label_26a300;
    }
    ctx->pc = 0x26A2F8u;
    {
        const bool branch_taken_0x26a2f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x26A2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A2F8u;
        // 0x26a2fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a2f8) {
            ctx->pc = 0x26A3B4u;
            goto label_26a3b4;
        }
    }
    ctx->pc = 0x26A300u;
label_26a300:
    // 0x26a300: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x26a300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_26a304:
    // 0x26a304: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x26a304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
label_26a308:
    // 0x26a308: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x26a308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_26a30c:
    // 0x26a30c: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x26a30cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_26a310:
    // 0x26a310: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x26a310u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_26a314:
    // 0x26a314: 0x0  nop
    ctx->pc = 0x26a314u;
    // NOP
label_26a318:
    // 0x26a318: 0x45000026  bc1f        . + 4 + (0x26 << 2)
label_26a31c:
    if (ctx->pc == 0x26A31Cu) {
        ctx->pc = 0x26A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A318u;
        // 0x26a31c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A320u;
        goto label_26a320;
    }
    ctx->pc = 0x26A318u;
    {
        const bool branch_taken_0x26a318 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x26A31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A318u;
        // 0x26a31c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a318) {
            ctx->pc = 0x26A3B4u;
            goto label_26a3b4;
        }
    }
    ctx->pc = 0x26A320u;
label_26a320:
    // 0x26a320: 0x92620086  lbu         $v0, 0x86($s3)
    ctx->pc = 0x26a320u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 134)));
label_26a324:
    // 0x26a324: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_26a328:
    if (ctx->pc == 0x26A328u) {
        ctx->pc = 0x26A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A324u;
        // 0x26a328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A32Cu;
        goto label_26a32c;
    }
    ctx->pc = 0x26A324u;
    {
        const bool branch_taken_0x26a324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A324u;
        // 0x26a328: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a324) {
            ctx->pc = 0x26A3B0u;
            goto label_26a3b0;
        }
    }
    ctx->pc = 0x26A32Cu;
label_26a32c:
    // 0x26a32c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x26a32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_26a330:
    // 0x26a330: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x26a330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26a334:
    // 0x26a334: 0x0  nop
    ctx->pc = 0x26a334u;
    // NOP
label_26a338:
    // 0x26a338: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26a338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_26a33c:
    // 0x26a33c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26a33cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_26a340:
    // 0x26a340: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x26a340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_26a344:
    // 0x26a344: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26a344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_26a348:
    // 0x26a348: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26a348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_26a34c:
    // 0x26a34c: 0x1080fffa  beqz        $a0, . + 4 + (-0x6 << 2)
label_26a350:
    if (ctx->pc == 0x26A350u) {
        ctx->pc = 0x26A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A34Cu;
        // 0x26a350: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A354u;
        goto label_26a354;
    }
    ctx->pc = 0x26A34Cu;
    {
        const bool branch_taken_0x26a34c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A34Cu;
        // 0x26a350: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a34c) {
            ctx->pc = 0x26A338u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_26a338;
        }
    }
    ctx->pc = 0x26A354u;
label_26a354:
    // 0x26a354: 0x10000016  b           . + 4 + (0x16 << 2)
label_26a358:
    if (ctx->pc == 0x26A358u) {
        ctx->pc = 0x26A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A354u;
        // 0x26a358: 0xa2600086  sb          $zero, 0x86($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 134), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A35Cu;
        goto label_26a35c;
    }
    ctx->pc = 0x26A354u;
    {
        const bool branch_taken_0x26a354 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A354u;
        // 0x26a358: 0xa2600086  sb          $zero, 0x86($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 134), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a354) {
            ctx->pc = 0x26A3B0u;
            goto label_26a3b0;
        }
    }
    ctx->pc = 0x26A35Cu;
label_26a35c:
    // 0x26a35c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_26a360:
    if (ctx->pc == 0x26A360u) {
        ctx->pc = 0x26A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A35Cu;
        // 0x26a360: 0x92620086  lbu         $v0, 0x86($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 134)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A364u;
        goto label_26a364;
    }
    ctx->pc = 0x26A35Cu;
    {
        const bool branch_taken_0x26a35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26a35c) {
            ctx->pc = 0x26A360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26A35Cu;
            // 0x26a360: 0x92620086  lbu         $v0, 0x86($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 134)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26A378u;
            goto label_26a378;
        }
    }
    ctx->pc = 0x26A364u;
label_26a364:
    // 0x26a364: 0x920201c5  lbu         $v0, 0x1C5($s0)
    ctx->pc = 0x26a364u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 453)));
label_26a368:
    // 0x26a368: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x26a368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
label_26a36c:
    // 0x26a36c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_26a370:
    if (ctx->pc == 0x26A370u) {
        ctx->pc = 0x26A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A36Cu;
        // 0x26a370: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A374u;
        goto label_26a374;
    }
    ctx->pc = 0x26A36Cu;
    {
        const bool branch_taken_0x26a36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26A370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A36Cu;
        // 0x26a370: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a36c) {
            ctx->pc = 0x26A3B4u;
            goto label_26a3b4;
        }
    }
    ctx->pc = 0x26A374u;
label_26a374:
    // 0x26a374: 0x92620086  lbu         $v0, 0x86($s3)
    ctx->pc = 0x26a374u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 134)));
label_26a378:
    // 0x26a378: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_26a37c:
    if (ctx->pc == 0x26A37Cu) {
        ctx->pc = 0x26A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A378u;
        // 0x26a37c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A380u;
        goto label_26a380;
    }
    ctx->pc = 0x26A378u;
    {
        const bool branch_taken_0x26a378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A378u;
        // 0x26a37c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a378) {
            ctx->pc = 0x26A3A8u;
            goto label_26a3a8;
        }
    }
    ctx->pc = 0x26A380u;
label_26a380:
    // 0x26a380: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x26a380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_26a384:
    // 0x26a384: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x26a384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26a388:
    // 0x26a388: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x26a388u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_26a38c:
    // 0x26a38c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x26a38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_26a390:
    // 0x26a390: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x26a390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_26a394:
    // 0x26a394: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x26a394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_26a398:
    // 0x26a398: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x26a398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_26a39c:
    // 0x26a39c: 0x1080fffa  beqz        $a0, . + 4 + (-0x6 << 2)
label_26a3a0:
    if (ctx->pc == 0x26A3A0u) {
        ctx->pc = 0x26A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A39Cu;
        // 0x26a3a0: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A3A4u;
        goto label_26a3a4;
    }
    ctx->pc = 0x26A39Cu;
    {
        const bool branch_taken_0x26a39c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A39Cu;
        // 0x26a3a0: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a39c) {
            ctx->pc = 0x26A388u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_26a388;
        }
    }
    ctx->pc = 0x26A3A4u;
label_26a3a4:
    // 0x26a3a4: 0xa2600086  sb          $zero, 0x86($s3)
    ctx->pc = 0x26a3a4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 134), (uint8_t)GPR_U32(ctx, 0));
label_26a3a8:
    // 0x26a3a8: 0x10000002  b           . + 4 + (0x2 << 2)
label_26a3ac:
    if (ctx->pc == 0x26A3ACu) {
        ctx->pc = 0x26A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3A8u;
        // 0x26a3ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A3B0u;
        goto label_26a3b0;
    }
    ctx->pc = 0x26A3A8u;
    {
        const bool branch_taken_0x26a3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3A8u;
        // 0x26a3ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a3a8) {
            ctx->pc = 0x26A3B4u;
            goto label_26a3b4;
        }
    }
    ctx->pc = 0x26A3B0u;
label_26a3b0:
    // 0x26a3b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x26a3b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26a3b4:
    // 0x26a3b4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_26a3b8:
    if (ctx->pc == 0x26A3B8u) {
        ctx->pc = 0x26A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3B4u;
        // 0x26a3b8: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A3BCu;
        goto label_26a3bc;
    }
    ctx->pc = 0x26A3B4u;
    {
        const bool branch_taken_0x26a3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3B4u;
        // 0x26a3b8: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a3b4) {
            ctx->pc = 0x26A3F0u;
            goto label_26a3f0;
        }
    }
    ctx->pc = 0x26A3BCu;
label_26a3bc:
    // 0x26a3bc: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x26a3bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_26a3c0:
    // 0x26a3c0: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x26a3c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_26a3c4:
    // 0x26a3c4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x26a3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_26a3c8:
    // 0x26a3c8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x26a3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_26a3cc:
    // 0x26a3cc: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x26a3ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_26a3d0:
    // 0x26a3d0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x26a3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_26a3d4:
    // 0x26a3d4: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x26a3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
label_26a3d8:
    // 0x26a3d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26a3d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_26a3dc:
    // 0x26a3dc: 0xc047d6a  jal         func_11F5A8
label_26a3e0:
    if (ctx->pc == 0x26A3E0u) {
        ctx->pc = 0x26A3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3DCu;
        // 0x26a3e0: 0x8ea50018  lw          $a1, 0x18($s5) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A3E4u;
        goto label_26a3e4;
    }
    ctx->pc = 0x26A3DCu;
    SET_GPR_U32(ctx, 31, 0x26A3E4u);
    ctx->pc = 0x26A3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A3DCu;
    // 0x26a3e0: 0x8ea50018  lw          $a1, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x26A3DCu, 0x26A3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A3E4u;
label_26a3e4:
    // 0x26a3e4: 0x1000000a  b           . + 4 + (0xA << 2)
label_26a3e8:
    if (ctx->pc == 0x26A3E8u) {
        ctx->pc = 0x26A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3E4u;
        // 0x26a3e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A3ECu;
        goto label_26a3ec;
    }
    ctx->pc = 0x26A3E4u;
    {
        const bool branch_taken_0x26a3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A3E4u;
        // 0x26a3e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26a3e4) {
            ctx->pc = 0x26A410u;
            goto label_26a410;
        }
    }
    ctx->pc = 0x26A3ECu;
label_26a3ec:
    // 0x26a3ec: 0x0  nop
    ctx->pc = 0x26a3ecu;
    // NOP
label_26a3f0:
    // 0x26a3f0: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x26a3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_26a3f4:
    // 0x26a3f4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x26a3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_26a3f8:
    // 0x26a3f8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x26a3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_26a3fc:
    // 0x26a3fc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26a3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26a400:
    // 0x26a400: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26a400u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26a404:
    // 0x26a404: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26a404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26a408:
    // 0x26a408: 0x40f809  jalr        $v0
label_26a40c:
    if (ctx->pc == 0x26A40Cu) {
        ctx->pc = 0x26A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A408u;
        // 0x26a40c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A410u;
        goto label_26a410;
    }
    ctx->pc = 0x26A408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A410u);
        ctx->pc = 0x26A40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A408u;
        // 0x26a40c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A408u, 0x26A410u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A410u;
label_26a410:
    // 0x26a410: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x26a410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_26a414:
    // 0x26a414: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x26a414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_26a418:
    // 0x26a418: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x26a418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_26a41c:
    // 0x26a41c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x26a41cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_26a420:
    // 0x26a420: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x26a420u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_26a424:
    // 0x26a424: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x26a424u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_26a428:
    // 0x26a428: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x26a428u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_26a42c:
    // 0x26a42c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26a42cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_26a430:
    // 0x26a430: 0x3e00008  jr          $ra
label_26a434:
    if (ctx->pc == 0x26A434u) {
        ctx->pc = 0x26A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A430u;
        // 0x26a434: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A438u;
        goto label_fallthrough_0x26a430;
    }
    ctx->pc = 0x26A430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A430u;
        // 0x26a434: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x26a430:
    ctx->pc = 0x26A438u;
}
