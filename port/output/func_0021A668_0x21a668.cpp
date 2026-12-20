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

// Function: func_0021A668
// Address: 0x21a668 - 0x21aa50
void func_0021A668_0x21a668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021A668_0x21a668");
#endif

    switch (ctx->pc) {
        case 0x21a7b8u: goto label_21a7b8;
        case 0x21a838u: goto label_21a838;
        case 0x21a83cu: goto label_21a83c;
        case 0x21a8a8u: goto label_21a8a8;
        case 0x21aa28u: goto label_21aa28;
        default: break;
    }

    ctx->pc = 0x21a668u;

    // 0x21a668: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x21a668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x21a66c: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x21a66cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x21a670: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x21a670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x21a674: 0xe7b401b0  swc1        $f20, 0x1B0($sp)
    ctx->pc = 0x21a674u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x21a678: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21a678u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a67c: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x21a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x21a680: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x21a680u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x21a684: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x21a684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x21a688: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x21a688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x21a68c: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x21a68cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x21a690: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x21a690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
    // 0x21a694: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21a694u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a698: 0x78830040  lq          $v1, 0x40($a0)
    ctx->pc = 0x21a698u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x21a69c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21a69cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21a6a0: 0x7fa30120  sq          $v1, 0x120($sp)
    ctx->pc = 0x21a6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 3));
    // 0x21a6a4: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21a6a4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a6a8: 0x48310800  qmfc2.ni    $s1, $vf1
    ctx->pc = 0x21a6a8u;
    SET_GPR_VEC(ctx, 17, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a6ac: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x21a6acu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21a6b0: 0xd8820060  lqc2        $vf2, 0x60($a0)
    ctx->pc = 0x21a6b0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x21a6b4: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x21a6b4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a6b8: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x21a6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21a6bc: 0xd8830070  lqc2        $vf3, 0x70($a0)
    ctx->pc = 0x21a6bcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x21a6c0: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21a6c0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21a6c4: 0xfba300a0  sqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x21a6c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21a6c8: 0x4be0012c  vsub.xyzw   $vf4, $vf0, $vf0
    ctx->pc = 0x21a6c8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21a6cc: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x21a6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x21a6d0: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21a6d0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a6d4: 0x4a212080  vaddx.w     $vf2, $vf4, $vf1x
    ctx->pc = 0x21a6d4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a6d8: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x21a6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21a6dc: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x21a6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x21a6e0: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21a6e0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a6e4: 0x4a2120c0  vaddx.w     $vf3, $vf4, $vf1x
    ctx->pc = 0x21a6e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21a6e8: 0xfba300a0  sqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x21a6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21a6ec: 0x3c02c1c0  lui         $v0, 0xC1C0
    ctx->pc = 0x21a6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49600 << 16));
    // 0x21a6f0: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21a6f0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a6f4: 0x4be1233c  vmove.xyzw  $vf1, $vf4
    ctx->pc = 0x21a6f4u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x21a6f8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x21a6fc: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x21a6fcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a700: 0x8c45c658  lw          $a1, -0x39A8($v0)
    ctx->pc = 0x21a700u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952536)));
    // 0x21a704: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x21a704u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x21a708: 0xfba100b0  sqc2        $vf1, 0xB0($sp)
    ctx->pc = 0x21a708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a70c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x21a70cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a710: 0xd8820010  lqc2        $vf2, 0x10($a0)
    ctx->pc = 0x21a710u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x21a714: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21a714u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a718: 0xfba100c0  sqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x21a718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a71c: 0x48b11000  qmtc2.ni    $s1, $vf2
    ctx->pc = 0x21a71cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 17));
    // 0x21a720: 0x4be1106f  vmini.xyzw  $vf1, $vf2, $vf1
    ctx->pc = 0x21a720u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a724: 0xfba100c0  sqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x21a724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a728: 0x4be1206c  vsub.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21a728u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a72c: 0x4be1106f  vmini.xyzw  $vf1, $vf2, $vf1
    ctx->pc = 0x21a72cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a730: 0xfba100d0  sqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x21a730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a734: 0x4be1212c  vsub.xyzw   $vf4, $vf4, $vf1
    ctx->pc = 0x21a734u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21a738: 0xfba400c0  sqc2        $vf4, 0xC0($sp)
    ctx->pc = 0x21a738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x21a73c: 0x3c12002c  lui         $s2, 0x2C
    ctx->pc = 0x21a73cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)44 << 16));
    // 0x21a740: 0x8e427560  lw          $v0, 0x7560($s2)
    ctx->pc = 0x21a740u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C7560u));
    // 0x21a744: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x21A744u;
    {
        const bool branch_taken_0x21a744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A744u;
        // 0x21a748: 0x3c10002c  lui         $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a744) {
            ctx->pc = 0x21A7D0u;
            goto label_21a7d0;
        }
    }
    ctx->pc = 0x21A74Cu;
    // 0x21a74c: 0x26107530  addiu       $s0, $s0, 0x7530
    ctx->pc = 0x21a74cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30000));
    // 0x21a750: 0x3c04bd4c  lui         $a0, 0xBD4C
    ctx->pc = 0x21a750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48460 << 16));
    // 0x21a754: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x21a754u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x21a758: 0x3c05bd4c  lui         $a1, 0xBD4C
    ctx->pc = 0x21a758u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48460 << 16));
    // 0x21a75c: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x21a75cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x21a760: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21a760u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21a764: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21a764u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21a768: 0x3c05bd4c  lui         $a1, 0xBD4C
    ctx->pc = 0x21a768u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48460 << 16));
    // 0x21a76c: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x21a76cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x21a770: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21a770u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21a774: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21a774u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21a778: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x21a778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x21a77c: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x21a77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x21a780: 0x3c043dcc  lui         $a0, 0x3DCC
    ctx->pc = 0x21a780u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15820 << 16));
    // 0x21a784: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x21a784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x21a788: 0x3c053dcc  lui         $a1, 0x3DCC
    ctx->pc = 0x21a788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15820 << 16));
    // 0x21a78c: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x21a78cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x21a790: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21a790u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21a794: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21a794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21a798: 0x3c053dcc  lui         $a1, 0x3DCC
    ctx->pc = 0x21a798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15820 << 16));
    // 0x21a79c: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x21a79cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x21a7a0: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21a7a0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21a7a4: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21a7a4u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21a7a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a7a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a7ac: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x21a7acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x21a7b0: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21A7B0u;
    SET_GPR_U32(ctx, 31, 0x21A7B8u);
    ctx->pc = 0x21A7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A7B0u;
    // 0x21a7b4: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21A7B0u, 0x21A7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A7B8u;
label_21a7b8:
    // 0x21a7b8: 0x7ba400e0  lq          $a0, 0xE0($sp)
    ctx->pc = 0x21a7b8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21a7bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21a7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21a7c0: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x21a7c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21a7c4: 0xae437560  sw          $v1, 0x7560($s2)
    ctx->pc = 0x21a7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 30048), GPR_U32(ctx, 3));
    // 0x21a7c8: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x21a7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x21a7cc: 0x7e040010  sq          $a0, 0x10($s0)
    ctx->pc = 0x21a7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 4));
label_21a7d0:
    // 0x21a7d0: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21a7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21a7d4: 0x3c05be19  lui         $a1, 0xBE19
    ctx->pc = 0x21a7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48665 << 16));
    // 0x21a7d8: 0x34a5999a  ori         $a1, $a1, 0x999A
    ctx->pc = 0x21a7d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39322);
    // 0x21a7dc: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21a7dcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21a7e0: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21a7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21a7e4: 0x3c05be19  lui         $a1, 0xBE19
    ctx->pc = 0x21a7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48665 << 16));
    // 0x21a7e8: 0x34a5999a  ori         $a1, $a1, 0x999A
    ctx->pc = 0x21a7e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39322);
    // 0x21a7ec: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21a7ecu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21a7f0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21a7f0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21a7f4: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x21a7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x21a7f8: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x21a7f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x21a7fc: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21a7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21a800: 0x3c053e19  lui         $a1, 0x3E19
    ctx->pc = 0x21a800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15897 << 16));
    // 0x21a804: 0x34a5999a  ori         $a1, $a1, 0x999A
    ctx->pc = 0x21a804u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39322);
    // 0x21a808: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21a808u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21a80c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21a80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21a810: 0x3c053e19  lui         $a1, 0x3E19
    ctx->pc = 0x21a810u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15897 << 16));
    // 0x21a814: 0x34a5999a  ori         $a1, $a1, 0x999A
    ctx->pc = 0x21a814u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39322);
    // 0x21a818: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21a818u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21a81c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x21a81cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x21a820: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21a820u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21a824: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21a824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a828: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x21a828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x21a82c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x21a82cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21a830: 0xc056db4  jal         func_15B6D0
    ctx->pc = 0x21A830u;
    SET_GPR_U32(ctx, 31, 0x21A838u);
    ctx->pc = 0x21A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A830u;
    // 0x21a834: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B6D0u, 0x21A830u, 0x21A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A838u;
label_21a838:
    // 0x21a838: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x21a838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_21a83c:
    // 0x21a83c: 0x1040007c  beqz        $v0, . + 4 + (0x7C << 2)
    ctx->pc = 0x21A83Cu;
    {
        const bool branch_taken_0x21a83c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A83Cu;
        // 0x21a840: 0x93a30075  lbu         $v1, 0x75($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 117)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a83c) {
            ctx->pc = 0x21AA30u;
            goto label_21aa30;
        }
    }
    ctx->pc = 0x21A844u;
    // 0x21a844: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x21a844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21a848: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21a848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21a84c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21a84cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21a850: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21a850u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21a854: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21a854u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21a858: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21a858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21a85c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a85cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a860: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21a860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21a864: 0xd8630000  lqc2        $vf3, 0x0($v1)
    ctx->pc = 0x21a864u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21a868: 0x93a30076  lbu         $v1, 0x76($sp)
    ctx->pc = 0x21a868u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 118)));
    // 0x21a86c: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x21a86cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x21a870: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21a870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21a874: 0x24847530  addiu       $a0, $a0, 0x7530
    ctx->pc = 0x21a874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30000));
    // 0x21a878: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21a878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21a87c: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21a87cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21a880: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21a880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21a884: 0x78850010  lq          $a1, 0x10($a0)
    ctx->pc = 0x21a884u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x21a888: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21a888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21a88c: 0x78860020  lq          $a2, 0x20($a0)
    ctx->pc = 0x21a88cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x21a890: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a894: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21a894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21a898: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21a898u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21a89c: 0xfba30150  sqc2        $vf3, 0x150($sp)
    ctx->pc = 0x21a89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21a8a0: 0xc090650  jal         func_241940
    ctx->pc = 0x21A8A0u;
    SET_GPR_U32(ctx, 31, 0x21A8A8u);
    ctx->pc = 0x21A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A8A0u;
    // 0x21a8a4: 0xfba10140  sqc2        $vf1, 0x140($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21A8A0u, 0x21A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A8A8u;
label_21a8a8:
    // 0x21a8a8: 0xdba10140  lqc2        $vf1, 0x140($sp)
    ctx->pc = 0x21a8a8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x21a8ac: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21a8acu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a8b0: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21a8b0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a8b4: 0xdba20100  lqc2        $vf2, 0x100($sp)
    ctx->pc = 0x21a8b4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21a8b8: 0x4be2086b  vmax.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21a8b8u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a8bc: 0xdba20110  lqc2        $vf2, 0x110($sp)
    ctx->pc = 0x21a8bcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21a8c0: 0x4be2092f  vmini.xyzw  $vf4, $vf1, $vf2
    ctx->pc = 0x21a8c0u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21a8c4: 0xdba100c0  lqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x21a8c4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21a8c8: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21a8c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a8cc: 0xdba30150  lqc2        $vf3, 0x150($sp)
    ctx->pc = 0x21a8ccu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x21a8d0: 0x4be118e8  vadd.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21a8d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21a8d4: 0xdba10120  lqc2        $vf1, 0x120($sp)
    ctx->pc = 0x21a8d4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21a8d8: 0x4be3086c  vsub.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x21a8d8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a8dc: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x21a8dcu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a8e0: 0xdba20130  lqc2        $vf2, 0x130($sp)
    ctx->pc = 0x21a8e0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21a8e4: 0x700217ff  psraw       $v0, $v0, 31
    ctx->pc = 0x21a8e4u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 31));
    // 0x21a8e8: 0x4be218ac  vsub.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x21a8e8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a8ec: 0x70511489  pand        $v0, $v0, $s1
    ctx->pc = 0x21a8ecu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 17)));
    // 0x21a8f0: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x21a8f0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21a8f4: 0x70031fff  psraw       $v1, $v1, 31
    ctx->pc = 0x21a8f4u;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 31));
    // 0x21a8f8: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21a8f8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a8fc: 0x70711c89  pand        $v1, $v1, $s1
    ctx->pc = 0x21a8fcu;
    SET_GPR_VEC(ctx, 3, PS2_PAND(GPR_VEC(ctx, 3), GPR_VEC(ctx, 17)));
    // 0x21a900: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21a900u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21a904: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x21a904u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21a908: 0x4be218e8  vadd.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x21a908u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21a90c: 0x48221800  qmfc2.ni    $v0, $vf3
    ctx->pc = 0x21a90cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21a910: 0xdba10090  lqc2        $vf1, 0x90($sp)
    ctx->pc = 0x21a910u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21a914: 0x4be1186b  vmax.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x21a914u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a918: 0xdba200a0  lqc2        $vf2, 0xA0($sp)
    ctx->pc = 0x21a918u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21a91c: 0x4be2086f  vmini.xyzw  $vf1, $vf1, $vf2
    ctx->pc = 0x21a91cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a920: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x21a920u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a924: 0x706210a8  pceqw       $v0, $v1, $v0
    ctx->pc = 0x21a924u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x21a928: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x21a928u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x21a92c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x21a92cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21a930: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x21a930u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21a934: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x21a934u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21a938: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21a938u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21a93c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x21a93cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x21a940: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A940u;
    {
        const bool branch_taken_0x21a940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A940u;
        // 0x21a944: 0x93a30074  lbu         $v1, 0x74($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a940) {
            ctx->pc = 0x21A950u;
            goto label_21a950;
        }
    }
    ctx->pc = 0x21A948u;
    // 0x21a948: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x21a948u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x21a94c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21a94cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_21a950:
    // 0x21a950: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a950u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a954: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x21a954u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x21a958: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21a958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21a95c: 0x8fa9005c  lw          $t1, 0x5C($sp)
    ctx->pc = 0x21a95cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x21a960: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x21a960u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21a964: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21a964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21a968: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21a968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21a96c: 0x8faa0054  lw          $t2, 0x54($sp)
    ctx->pc = 0x21a96cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21a970: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21a970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21a974: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x21a974u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21a978: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a97c: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x21a97cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x21a980: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x21a980u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21a984: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x21a984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21a988: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21a988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21a98c: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x21a98cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x21a990: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21a990u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21a994: 0xafa7006c  sw          $a3, 0x6C($sp)
    ctx->pc = 0x21a994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 7));
    // 0x21a998: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x21a998u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21a99c: 0x93a30075  lbu         $v1, 0x75($sp)
    ctx->pc = 0x21a99cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 117)));
    // 0x21a9a0: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x21a9a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x21a9a4: 0x1254821  addu        $t1, $t1, $a1
    ctx->pc = 0x21a9a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x21a9a8: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x21a9a8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x21a9ac: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21a9acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21a9b0: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x21a9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21a9b4: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21a9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21a9b8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21a9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21a9bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21a9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21a9c0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a9c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a9c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21a9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21a9c8: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21a9c8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21a9cc: 0x4bc11b3c  vmove.xyz   $vf1, $vf3
    ctx->pc = 0x21a9ccu;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x21a9d0: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21a9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a9d4: 0x93a20076  lbu         $v0, 0x76($sp)
    ctx->pc = 0x21a9d4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 118)));
    // 0x21a9d8: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x21a9d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x21a9dc: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x21a9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21a9e0: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x21a9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x21a9e4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x21a9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21a9e8: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x21a9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x21a9ec: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x21a9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21a9f0: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x21a9f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x21a9f4: 0xafa9005c  sw          $t1, 0x5C($sp)
    ctx->pc = 0x21a9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 9));
    // 0x21a9f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a9fc: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21a9fcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21aa00: 0x4bc1233c  vmove.xyz   $vf1, $vf4
    ctx->pc = 0x21aa00u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x21aa04: 0xafaa0054  sw          $t2, 0x54($sp)
    ctx->pc = 0x21aa04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 10));
    // 0x21aa08: 0x14e0ff8b  bnez        $a3, . + 4 + (-0x75 << 2)
    ctx->pc = 0x21AA08u;
    {
        const bool branch_taken_0x21aa08 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA08u;
        // 0x21aa0c: 0xf8410000  sqc2        $vf1, 0x0($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa08) {
            ctx->pc = 0x21A838u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21a838;
        }
    }
    ctx->pc = 0x21AA10u;
    // 0x21aa10: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x21aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x21aa14: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x21aa14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x21aa18: 0x1040ff87  beqz        $v0, . + 4 + (-0x79 << 2)
    ctx->pc = 0x21AA18u;
    {
        const bool branch_taken_0x21aa18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA18u;
        // 0x21aa1c: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa18) {
            ctx->pc = 0x21A838u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21a838;
        }
    }
    ctx->pc = 0x21AA20u;
    // 0x21aa20: 0xc056d86  jal         func_15B618
    ctx->pc = 0x21AA20u;
    SET_GPR_U32(ctx, 31, 0x21AA28u);
    ctx->pc = 0x21AA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA20u;
    // 0x21aa24: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B618u, 0x21AA20u, 0x21AA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA28u;
label_21aa28:
    // 0x21aa28: 0x1000ff84  b           . + 4 + (-0x7C << 2)
    ctx->pc = 0x21AA28u;
    {
        const bool branch_taken_0x21aa28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA28u;
        // 0x21aa2c: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa28) {
            ctx->pc = 0x21A83Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21a83c;
        }
    }
    ctx->pc = 0x21AA30u;
label_21aa30:
    // 0x21aa30: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x21aa30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x21aa34: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x21aa34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x21aa38: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x21aa38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x21aa3c: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x21aa3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x21aa40: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x21aa40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x21aa44: 0xc7b401b0  lwc1        $f20, 0x1B0($sp)
    ctx->pc = 0x21aa44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x21aa48: 0x3e00008  jr          $ra
    ctx->pc = 0x21AA48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA48u;
        // 0x21aa4c: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AA48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AA50u;
}
