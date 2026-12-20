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

// Function: func_001CB2E0
// Address: 0x1cb2e0 - 0x1cb438
void func_001CB2E0_0x1cb2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001CB2E0_0x1cb2e0");
#endif

    switch (ctx->pc) {
        case 0x1cb2e0u: goto label_1cb2e0;
        case 0x1cb2e4u: goto label_1cb2e4;
        case 0x1cb2e8u: goto label_1cb2e8;
        case 0x1cb2ecu: goto label_1cb2ec;
        case 0x1cb2f0u: goto label_1cb2f0;
        case 0x1cb2f4u: goto label_1cb2f4;
        case 0x1cb2f8u: goto label_1cb2f8;
        case 0x1cb2fcu: goto label_1cb2fc;
        case 0x1cb300u: goto label_1cb300;
        case 0x1cb304u: goto label_1cb304;
        case 0x1cb308u: goto label_1cb308;
        case 0x1cb30cu: goto label_1cb30c;
        case 0x1cb310u: goto label_1cb310;
        case 0x1cb314u: goto label_1cb314;
        case 0x1cb318u: goto label_1cb318;
        case 0x1cb31cu: goto label_1cb31c;
        case 0x1cb320u: goto label_1cb320;
        case 0x1cb324u: goto label_1cb324;
        case 0x1cb328u: goto label_1cb328;
        case 0x1cb32cu: goto label_1cb32c;
        case 0x1cb330u: goto label_1cb330;
        case 0x1cb334u: goto label_1cb334;
        case 0x1cb338u: goto label_1cb338;
        case 0x1cb33cu: goto label_1cb33c;
        case 0x1cb340u: goto label_1cb340;
        case 0x1cb344u: goto label_1cb344;
        case 0x1cb348u: goto label_1cb348;
        case 0x1cb34cu: goto label_1cb34c;
        case 0x1cb350u: goto label_1cb350;
        case 0x1cb354u: goto label_1cb354;
        case 0x1cb358u: goto label_1cb358;
        case 0x1cb35cu: goto label_1cb35c;
        case 0x1cb360u: goto label_1cb360;
        case 0x1cb364u: goto label_1cb364;
        case 0x1cb368u: goto label_1cb368;
        case 0x1cb36cu: goto label_1cb36c;
        case 0x1cb370u: goto label_1cb370;
        case 0x1cb374u: goto label_1cb374;
        case 0x1cb378u: goto label_1cb378;
        case 0x1cb37cu: goto label_1cb37c;
        case 0x1cb380u: goto label_1cb380;
        case 0x1cb384u: goto label_1cb384;
        case 0x1cb388u: goto label_1cb388;
        case 0x1cb38cu: goto label_1cb38c;
        case 0x1cb390u: goto label_1cb390;
        case 0x1cb394u: goto label_1cb394;
        case 0x1cb398u: goto label_1cb398;
        case 0x1cb39cu: goto label_1cb39c;
        case 0x1cb3a0u: goto label_1cb3a0;
        case 0x1cb3a4u: goto label_1cb3a4;
        case 0x1cb3a8u: goto label_1cb3a8;
        case 0x1cb3acu: goto label_1cb3ac;
        case 0x1cb3b0u: goto label_1cb3b0;
        case 0x1cb3b4u: goto label_1cb3b4;
        case 0x1cb3b8u: goto label_1cb3b8;
        case 0x1cb3bcu: goto label_1cb3bc;
        case 0x1cb3c0u: goto label_1cb3c0;
        case 0x1cb3c4u: goto label_1cb3c4;
        case 0x1cb3c8u: goto label_1cb3c8;
        case 0x1cb3ccu: goto label_1cb3cc;
        case 0x1cb3d0u: goto label_1cb3d0;
        case 0x1cb3d4u: goto label_1cb3d4;
        case 0x1cb3d8u: goto label_1cb3d8;
        case 0x1cb3dcu: goto label_1cb3dc;
        case 0x1cb3e0u: goto label_1cb3e0;
        case 0x1cb3e4u: goto label_1cb3e4;
        case 0x1cb3e8u: goto label_1cb3e8;
        case 0x1cb3ecu: goto label_1cb3ec;
        case 0x1cb3f0u: goto label_1cb3f0;
        case 0x1cb3f4u: goto label_1cb3f4;
        case 0x1cb3f8u: goto label_1cb3f8;
        case 0x1cb3fcu: goto label_1cb3fc;
        case 0x1cb400u: goto label_1cb400;
        case 0x1cb404u: goto label_1cb404;
        case 0x1cb408u: goto label_1cb408;
        case 0x1cb40cu: goto label_1cb40c;
        case 0x1cb410u: goto label_1cb410;
        case 0x1cb414u: goto label_1cb414;
        case 0x1cb418u: goto label_1cb418;
        case 0x1cb41cu: goto label_1cb41c;
        case 0x1cb420u: goto label_1cb420;
        case 0x1cb424u: goto label_1cb424;
        case 0x1cb428u: goto label_1cb428;
        case 0x1cb42cu: goto label_1cb42c;
        case 0x1cb430u: goto label_1cb430;
        case 0x1cb434u: goto label_1cb434;
        default: break;
    }

    ctx->pc = 0x1cb2e0u;

label_1cb2e0:
    // 0x1cb2e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1cb2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_1cb2e4:
    // 0x1cb2e4: 0x48a60800  qmtc2.ni    $a2, $vf1
    ctx->pc = 0x1cb2e4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
label_1cb2e8:
    // 0x1cb2e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1cb2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1cb2ec:
    // 0x1cb2ec: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x1cb2ecu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_1cb2f0:
    // 0x1cb2f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cb2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_1cb2f4:
    // 0x1cb2f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1cb2f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1cb2f8:
    // 0x1cb2f8: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x1cb2f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_1cb2fc:
    // 0x1cb2fc: 0x4be308ac  vsub.xyzw   $vf2, $vf1, $vf3
    ctx->pc = 0x1cb2fcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1cb300:
    // 0x1cb300: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1cb300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1cb304:
    // 0x1cb304: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x1cb304u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_1cb308:
    // 0x1cb308: 0x8e240320  lw          $a0, 0x320($s1)
    ctx->pc = 0x1cb308u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 800)));
label_1cb30c:
    // 0x1cb30c: 0xc090aa6  jal         func_242A98
label_1cb310:
    if (ctx->pc == 0x1CB310u) {
        ctx->pc = 0x1CB310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB30Cu;
        // 0x1cb310: 0xfba20000  sqc2        $vf2, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB314u;
        goto label_1cb314;
    }
    ctx->pc = 0x1CB30Cu;
    SET_GPR_U32(ctx, 31, 0x1CB314u);
    ctx->pc = 0x1CB310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB30Cu;
    // 0x1cb310: 0xfba20000  sqc2        $vf2, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242A98u, 0x1CB30Cu, 0x1CB314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB314u;
label_1cb314:
    // 0x1cb314: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1cb314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1cb318:
    // 0x1cb318: 0xc44000f0  lwc1        $f0, 0xF0($v0)
    ctx->pc = 0x1cb318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_1cb31c:
    // 0x1cb31c: 0xc461c658  lwc1        $f1, -0x39A8($v1)
    ctx->pc = 0x1cb31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1cb320:
    // 0x1cb320: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1cb320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_1cb324:
    // 0x1cb324: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1cb324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1cb328:
    // 0x1cb328: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cb328u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1cb32c:
    // 0x1cb32c: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->pc = 0x1cb32cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_1cb330:
    // 0x1cb330: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1cb330u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_1cb334:
    // 0x1cb334: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1cb334u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cb338:
    // 0x1cb338: 0x4be210aa  vmul.xyzw   $vf2, $vf2, $vf2
    ctx->pc = 0x1cb338u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1cb33c:
    // 0x1cb33c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1cb33cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_1cb340:
    // 0x1cb340: 0x46010082  mul.s       $f2, $f0, $f1
    ctx->pc = 0x1cb340u;
    ctx->f[2] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1cb344:
    // 0x1cb344: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1cb344u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1cb348:
    // 0x1cb348: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1cb348u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1cb34c:
    // 0x1cb34c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x1cb34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_1cb350:
    // 0x1cb350: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x1cb350u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
label_1cb354:
    // 0x1cb354: 0xc601004c  lwc1        $f1, 0x4C($s0)
    ctx->pc = 0x1cb354u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1cb358:
    // 0x1cb358: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1cb358u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1cb35c:
    // 0x1cb35c: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x1cb35cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_1cb360:
    // 0x1cb360: 0x46000504  c1          0x504
    ctx->pc = 0x1cb360u;
    ctx->f[20] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_1cb364:
    // 0x1cb364: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x1cb364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
label_1cb368:
    // 0x1cb368: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_1cb36c:
    if (ctx->pc == 0x1CB36Cu) {
        ctx->pc = 0x1CB36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB368u;
        // 0x1cb36c: 0x46140841  sub.s       $f1, $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB370u;
        goto label_1cb370;
    }
    ctx->pc = 0x1CB368u;
    {
        const bool branch_taken_0x1cb368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB368u;
        // 0x1cb36c: 0x46140841  sub.s       $f1, $f1, $f20 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb368) {
            ctx->pc = 0x1CB418u;
            goto label_1cb418;
        }
    }
    ctx->pc = 0x1CB370u;
label_1cb370:
    // 0x1cb370: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x1cb370u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cb374:
    // 0x1cb374: 0x0  nop
    ctx->pc = 0x1cb374u;
    // NOP
label_1cb378:
    // 0x1cb378: 0x45020020  bc1fl       . + 4 + (0x20 << 2)
label_1cb37c:
    if (ctx->pc == 0x1CB37Cu) {
        ctx->pc = 0x1CB37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB378u;
        // 0x1cb37c: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB380u;
        goto label_1cb380;
    }
    ctx->pc = 0x1CB378u;
    {
        const bool branch_taken_0x1cb378 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1cb378) {
            ctx->pc = 0x1CB37Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB378u;
            // 0x1cb37c: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB3FCu;
            goto label_1cb3fc;
        }
    }
    ctx->pc = 0x1CB380u;
label_1cb380:
    // 0x1cb380: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x1cb380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_1cb384:
    // 0x1cb384: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1cb384u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1cb388:
    // 0x1cb388: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1cb388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1cb38c:
    // 0x1cb38c: 0x40f809  jalr        $v0
label_1cb390:
    if (ctx->pc == 0x1CB390u) {
        ctx->pc = 0x1CB390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB38Cu;
        // 0x1cb390: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB394u;
        goto label_1cb394;
    }
    ctx->pc = 0x1CB38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CB394u);
        ctx->pc = 0x1CB390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB38Cu;
        // 0x1cb390: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB38Cu, 0x1CB394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CB394u;
label_1cb394:
    // 0x1cb394: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x1cb394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_1cb398:
    // 0x1cb398: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
label_1cb39c:
    if (ctx->pc == 0x1CB39Cu) {
        ctx->pc = 0x1CB39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB398u;
        // 0x1cb39c: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB3A0u;
        goto label_1cb3a0;
    }
    ctx->pc = 0x1CB398u;
    {
        const bool branch_taken_0x1cb398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb398) {
            ctx->pc = 0x1CB39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB398u;
            // 0x1cb39c: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB3FCu;
            goto label_1cb3fc;
        }
    }
    ctx->pc = 0x1CB3A0u;
label_1cb3a0:
    // 0x1cb3a0: 0x8e230174  lw          $v1, 0x174($s1)
    ctx->pc = 0x1cb3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 372)));
label_1cb3a4:
    // 0x1cb3a4: 0x3062000c  andi        $v0, $v1, 0xC
    ctx->pc = 0x1cb3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)12);
label_1cb3a8:
    // 0x1cb3a8: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_1cb3ac:
    if (ctx->pc == 0x1CB3ACu) {
        ctx->pc = 0x1CB3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB3A8u;
        // 0x1cb3ac: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB3B0u;
        goto label_1cb3b0;
    }
    ctx->pc = 0x1CB3A8u;
    {
        const bool branch_taken_0x1cb3a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3a8) {
            ctx->pc = 0x1CB3ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB3A8u;
            // 0x1cb3ac: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB3FCu;
            goto label_1cb3fc;
        }
    }
    ctx->pc = 0x1CB3B0u;
label_1cb3b0:
    // 0x1cb3b0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x1cb3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_1cb3b4:
    // 0x1cb3b4: 0x54400011  bnel        $v0, $zero, . + 4 + (0x11 << 2)
label_1cb3b8:
    if (ctx->pc == 0x1CB3B8u) {
        ctx->pc = 0x1CB3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB3B4u;
        // 0x1cb3b8: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB3BCu;
        goto label_1cb3bc;
    }
    ctx->pc = 0x1CB3B4u;
    {
        const bool branch_taken_0x1cb3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3b4) {
            ctx->pc = 0x1CB3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB3B4u;
            // 0x1cb3b8: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB3FCu;
            goto label_1cb3fc;
        }
    }
    ctx->pc = 0x1CB3BCu;
label_1cb3bc:
    // 0x1cb3bc: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x1cb3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
label_1cb3c0:
    // 0x1cb3c0: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_1cb3c4:
    if (ctx->pc == 0x1CB3C4u) {
        ctx->pc = 0x1CB3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB3C0u;
        // 0x1cb3c4: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB3C8u;
        goto label_1cb3c8;
    }
    ctx->pc = 0x1CB3C0u;
    {
        const bool branch_taken_0x1cb3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3c0) {
            ctx->pc = 0x1CB3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB3C0u;
            // 0x1cb3c4: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB3E0u;
            goto label_1cb3e0;
        }
    }
    ctx->pc = 0x1CB3C8u;
label_1cb3c8:
    // 0x1cb3c8: 0x8e2202d8  lw          $v0, 0x2D8($s1)
    ctx->pc = 0x1cb3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 728)));
label_1cb3cc:
    // 0x1cb3cc: 0x30420300  andi        $v0, $v0, 0x300
    ctx->pc = 0x1cb3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)768);
label_1cb3d0:
    // 0x1cb3d0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_1cb3d4:
    if (ctx->pc == 0x1CB3D4u) {
        ctx->pc = 0x1CB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB3D0u;
        // 0x1cb3d4: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB3D8u;
        goto label_1cb3d8;
    }
    ctx->pc = 0x1CB3D0u;
    {
        const bool branch_taken_0x1cb3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cb3d0) {
            ctx->pc = 0x1CB3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB3D0u;
            // 0x1cb3d4: 0xa2000087  sb          $zero, 0x87($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB3FCu;
            goto label_1cb3fc;
        }
    }
    ctx->pc = 0x1CB3D8u;
label_1cb3d8:
    // 0x1cb3d8: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x1cb3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_1cb3dc:
    // 0x1cb3dc: 0x0  nop
    ctx->pc = 0x1cb3dcu;
    // NOP
label_1cb3e0:
    // 0x1cb3e0: 0x92030087  lbu         $v1, 0x87($s0)
    ctx->pc = 0x1cb3e0u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 135)));
label_1cb3e4:
    // 0x1cb3e4: 0x9042009a  lbu         $v0, 0x9A($v0)
    ctx->pc = 0x1cb3e4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 154)));
label_1cb3e8:
    // 0x1cb3e8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1cb3e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_1cb3ec:
    // 0x1cb3ec: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_1cb3f0:
    if (ctx->pc == 0x1CB3F0u) {
        ctx->pc = 0x1CB3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB3ECu;
        // 0x1cb3f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB3F4u;
        goto label_1cb3f4;
    }
    ctx->pc = 0x1CB3ECu;
    {
        const bool branch_taken_0x1cb3ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB3ECu;
        // 0x1cb3f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb3ec) {
            ctx->pc = 0x1CB41Cu;
            goto label_1cb41c;
        }
    }
    ctx->pc = 0x1CB3F4u;
label_1cb3f4:
    // 0x1cb3f4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x1cb3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_1cb3f8:
    // 0x1cb3f8: 0xa2020087  sb          $v0, 0x87($s0)
    ctx->pc = 0x1cb3f8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 135), (uint8_t)GPR_U32(ctx, 2));
label_1cb3fc:
    // 0x1cb3fc: 0x3c023f0c  lui         $v0, 0x3F0C
    ctx->pc = 0x1cb3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16140 << 16));
label_1cb400:
    // 0x1cb400: 0x3442cccd  ori         $v0, $v0, 0xCCCD
    ctx->pc = 0x1cb400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)52429);
label_1cb404:
    // 0x1cb404: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1cb404u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1cb408:
    // 0x1cb408: 0xe614004c  swc1        $f20, 0x4C($s0)
    ctx->pc = 0x1cb408u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 76), bits); }
label_1cb40c:
    // 0x1cb40c: 0xda010010  lqc2        $vf1, 0x10($s0)
    ctx->pc = 0x1cb40cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_1cb410:
    // 0x1cb410: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x1cb410u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1cb414:
    // 0x1cb414: 0xfa010010  sqc2        $vf1, 0x10($s0)
    ctx->pc = 0x1cb414u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_1cb418:
    // 0x1cb418: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cb418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cb41c:
    // 0x1cb41c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1cb41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1cb420:
    // 0x1cb420: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cb420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1cb424:
    // 0x1cb424: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cb424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1cb428:
    // 0x1cb428: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x1cb428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1cb42c:
    // 0x1cb42c: 0x3e00008  jr          $ra
label_1cb430:
    if (ctx->pc == 0x1CB430u) {
        ctx->pc = 0x1CB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB42Cu;
        // 0x1cb430: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CB434u;
        goto label_1cb434;
    }
    ctx->pc = 0x1CB42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB42Cu;
        // 0x1cb430: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CB42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CB434u;
label_1cb434:
    // 0x1cb434: 0x0  nop
    ctx->pc = 0x1cb434u;
    // NOP
    ctx->pc = 0x1cb438u;
}
