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

// Function: func_0021B4C8
// Address: 0x21b4c8 - 0x21b8d8
void func_0021B4C8_0x21b4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021B4C8_0x21b4c8");
#endif

    switch (ctx->pc) {
        case 0x21b620u: goto label_21b620;
        case 0x21b6a8u: goto label_21b6a8;
        case 0x21b6acu: goto label_21b6ac;
        case 0x21b71cu: goto label_21b71c;
        case 0x21b8b0u: goto label_21b8b0;
        default: break;
    }

    ctx->pc = 0x21b4c8u;

    // 0x21b4c8: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x21b4c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x21b4cc: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x21b4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x21b4d0: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x21b4d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x21b4d4: 0xe7b401b0  swc1        $f20, 0x1B0($sp)
    ctx->pc = 0x21b4d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 432), bits); }
    // 0x21b4d8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21b4d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b4dc: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x21b4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x21b4e0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x21b4e0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x21b4e4: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x21b4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x21b4e8: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x21b4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x21b4ec: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x21b4ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x21b4f0: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x21b4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
    // 0x21b4f4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21b4f4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b4f8: 0x78830040  lq          $v1, 0x40($a0)
    ctx->pc = 0x21b4f8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x21b4fc: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21b4fcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21b500: 0x7fa30120  sq          $v1, 0x120($sp)
    ctx->pc = 0x21b500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 3));
    // 0x21b504: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21b504u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b508: 0x48310800  qmfc2.ni    $s1, $vf1
    ctx->pc = 0x21b508u;
    SET_GPR_VEC(ctx, 17, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b50c: 0x3c02c080  lui         $v0, 0xC080
    ctx->pc = 0x21b50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49280 << 16));
    // 0x21b510: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21b510u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b514: 0x4be0012c  vsub.xyzw   $vf4, $vf0, $vf0
    ctx->pc = 0x21b514u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21b518: 0x4be1233c  vmove.xyzw  $vf1, $vf4
    ctx->pc = 0x21b518u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x21b51c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21b51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x21b520: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x21b520u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b524: 0x8c45c658  lw          $a1, -0x39A8($v0)
    ctx->pc = 0x21b524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952536)));
    // 0x21b528: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x21b528u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x21b52c: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x21b52cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b530: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x21b530u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b534: 0xd8820010  lqc2        $vf2, 0x10($a0)
    ctx->pc = 0x21b534u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x21b538: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21b538u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b53c: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x21b53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b540: 0x48b11000  qmtc2.ni    $s1, $vf2
    ctx->pc = 0x21b540u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 17));
    // 0x21b544: 0x4be1106f  vmini.xyzw  $vf1, $vf2, $vf1
    ctx->pc = 0x21b544u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b548: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x21b548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b54c: 0x4be1206c  vsub.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21b54cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b550: 0x4be1106f  vmini.xyzw  $vf1, $vf2, $vf1
    ctx->pc = 0x21b550u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b554: 0xfba100b0  sqc2        $vf1, 0xB0($sp)
    ctx->pc = 0x21b554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b558: 0x4be1206c  vsub.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21b558u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b55c: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x21b55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b560: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x21b560u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b564: 0xd8820060  lqc2        $vf2, 0x60($a0)
    ctx->pc = 0x21b564u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x21b568: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x21b568u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b56c: 0xfba200c0  sqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x21b56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21b570: 0xd8830070  lqc2        $vf3, 0x70($a0)
    ctx->pc = 0x21b570u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x21b574: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21b574u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b578: 0xfba300d0  sqc2        $vf3, 0xD0($sp)
    ctx->pc = 0x21b578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21b57c: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x21b57cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x21b580: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21b580u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b584: 0x4a212080  vaddx.w     $vf2, $vf4, $vf1x
    ctx->pc = 0x21b584u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b588: 0xfba200c0  sqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x21b588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21b58c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x21b58cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x21b590: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21b590u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b594: 0x4a2120c0  vaddx.w     $vf3, $vf4, $vf1x
    ctx->pc = 0x21b594u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b598: 0xfba300d0  sqc2        $vf3, 0xD0($sp)
    ctx->pc = 0x21b598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21b59c: 0x3c12002c  lui         $s2, 0x2C
    ctx->pc = 0x21b59cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)44 << 16));
    // 0x21b5a0: 0x8e4275e0  lw          $v0, 0x75E0($s2)
    ctx->pc = 0x21b5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C75E0u));
    // 0x21b5a4: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x21B5A4u;
    {
        const bool branch_taken_0x21b5a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B5A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B5A4u;
        // 0x21b5a8: 0x3c10002c  lui         $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b5a4) {
            ctx->pc = 0x21B638u;
            goto label_21b638;
        }
    }
    ctx->pc = 0x21B5ACu;
    // 0x21b5ac: 0x261075b0  addiu       $s0, $s0, 0x75B0
    ctx->pc = 0x21b5acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30128));
    // 0x21b5b0: 0x3c04bc75  lui         $a0, 0xBC75
    ctx->pc = 0x21b5b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48245 << 16));
    // 0x21b5b4: 0x3484c28f  ori         $a0, $a0, 0xC28F
    ctx->pc = 0x21b5b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49807);
    // 0x21b5b8: 0x3c05bc75  lui         $a1, 0xBC75
    ctx->pc = 0x21b5b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48245 << 16));
    // 0x21b5bc: 0x34a5c28f  ori         $a1, $a1, 0xC28F
    ctx->pc = 0x21b5bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)49807);
    // 0x21b5c0: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21b5c0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21b5c4: 0x3c04be19  lui         $a0, 0xBE19
    ctx->pc = 0x21b5c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48665 << 16));
    // 0x21b5c8: 0x3484999a  ori         $a0, $a0, 0x999A
    ctx->pc = 0x21b5c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
    // 0x21b5cc: 0x3c05bc75  lui         $a1, 0xBC75
    ctx->pc = 0x21b5ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48245 << 16));
    // 0x21b5d0: 0x34a5c28f  ori         $a1, $a1, 0xC28F
    ctx->pc = 0x21b5d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)49807);
    // 0x21b5d4: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21b5d4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21b5d8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21b5d8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21b5dc: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x21b5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x21b5e0: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x21b5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x21b5e4: 0x3c043cf5  lui         $a0, 0x3CF5
    ctx->pc = 0x21b5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15605 << 16));
    // 0x21b5e8: 0x3484c28f  ori         $a0, $a0, 0xC28F
    ctx->pc = 0x21b5e8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)49807);
    // 0x21b5ec: 0x3c053cf5  lui         $a1, 0x3CF5
    ctx->pc = 0x21b5ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15605 << 16));
    // 0x21b5f0: 0x34a5c28f  ori         $a1, $a1, 0xC28F
    ctx->pc = 0x21b5f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)49807);
    // 0x21b5f4: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21b5f4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21b5f8: 0x3c043e99  lui         $a0, 0x3E99
    ctx->pc = 0x21b5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16025 << 16));
    // 0x21b5fc: 0x3484999a  ori         $a0, $a0, 0x999A
    ctx->pc = 0x21b5fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
    // 0x21b600: 0x3c053cf5  lui         $a1, 0x3CF5
    ctx->pc = 0x21b600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15605 << 16));
    // 0x21b604: 0x34a5c28f  ori         $a1, $a1, 0xC28F
    ctx->pc = 0x21b604u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)49807);
    // 0x21b608: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21b608u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21b60c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21b60cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21b610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21b610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b614: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x21b614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x21b618: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21B618u;
    SET_GPR_U32(ctx, 31, 0x21B620u);
    ctx->pc = 0x21B61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B618u;
    // 0x21b61c: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21B618u, 0x21B620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B620u;
label_21b620:
    // 0x21b620: 0x7ba400e0  lq          $a0, 0xE0($sp)
    ctx->pc = 0x21b620u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21b624: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21b624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21b628: 0x7ba200f0  lq          $v0, 0xF0($sp)
    ctx->pc = 0x21b628u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21b62c: 0xae4375e0  sw          $v1, 0x75E0($s2)
    ctx->pc = 0x21b62cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 30176), GPR_U32(ctx, 3));
    // 0x21b630: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x21b630u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x21b634: 0x7e040010  sq          $a0, 0x10($s0)
    ctx->pc = 0x21b634u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 4));
label_21b638:
    // 0x21b638: 0x3c04be19  lui         $a0, 0xBE19
    ctx->pc = 0x21b638u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48665 << 16));
    // 0x21b63c: 0x3484999a  ori         $a0, $a0, 0x999A
    ctx->pc = 0x21b63cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
    // 0x21b640: 0x3c05be19  lui         $a1, 0xBE19
    ctx->pc = 0x21b640u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48665 << 16));
    // 0x21b644: 0x34a5999a  ori         $a1, $a1, 0x999A
    ctx->pc = 0x21b644u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39322);
    // 0x21b648: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21b648u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21b64c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21b64cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21b650: 0x3c05be19  lui         $a1, 0xBE19
    ctx->pc = 0x21b650u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48665 << 16));
    // 0x21b654: 0x34a5999a  ori         $a1, $a1, 0x999A
    ctx->pc = 0x21b654u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39322);
    // 0x21b658: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21b658u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21b65c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21b65cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21b660: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x21b660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x21b664: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x21b664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x21b668: 0x3c043e19  lui         $a0, 0x3E19
    ctx->pc = 0x21b668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15897 << 16));
    // 0x21b66c: 0x3484999a  ori         $a0, $a0, 0x999A
    ctx->pc = 0x21b66cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)39322);
    // 0x21b670: 0x3c053e19  lui         $a1, 0x3E19
    ctx->pc = 0x21b670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15897 << 16));
    // 0x21b674: 0x34a5999a  ori         $a1, $a1, 0x999A
    ctx->pc = 0x21b674u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39322);
    // 0x21b678: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21b678u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21b67c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x21b67cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x21b680: 0x3c053e19  lui         $a1, 0x3E19
    ctx->pc = 0x21b680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15897 << 16));
    // 0x21b684: 0x34a5999a  ori         $a1, $a1, 0x999A
    ctx->pc = 0x21b684u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)39322);
    // 0x21b688: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21b688u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21b68c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x21b68cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x21b690: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21b690u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21b694: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21b694u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b698: 0x7fa20110  sq          $v0, 0x110($sp)
    ctx->pc = 0x21b698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 2));
    // 0x21b69c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x21b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21b6a0: 0xc056db4  jal         func_15B6D0
    ctx->pc = 0x21B6A0u;
    SET_GPR_U32(ctx, 31, 0x21B6A8u);
    ctx->pc = 0x21B6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B6A0u;
    // 0x21b6a4: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B6D0u, 0x21B6A0u, 0x21B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B6A8u;
label_21b6a8:
    // 0x21b6a8: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x21b6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_21b6ac:
    // 0x21b6ac: 0x10400082  beqz        $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x21B6ACu;
    {
        const bool branch_taken_0x21b6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B6ACu;
        // 0x21b6b0: 0x93a30075  lbu         $v1, 0x75($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 117)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b6ac) {
            ctx->pc = 0x21B8B8u;
            goto label_21b8b8;
        }
    }
    ctx->pc = 0x21B6B4u;
    // 0x21b6b4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x21b6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21b6b8: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b6b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b6bc: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21b6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21b6c0: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21b6c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21b6c4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b6c8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x21b6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x21b6cc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b6d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21b6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21b6d4: 0xd8630000  lqc2        $vf3, 0x0($v1)
    ctx->pc = 0x21b6d4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b6d8: 0x93a30076  lbu         $v1, 0x76($sp)
    ctx->pc = 0x21b6d8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 118)));
    // 0x21b6dc: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x21b6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x21b6e0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b6e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x21b6e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21b6e8: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21b6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21b6ec: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21b6ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21b6f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b6f4: 0x248475b0  addiu       $a0, $a0, 0x75B0
    ctx->pc = 0x21b6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30128));
    // 0x21b6f8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21b6fc: 0x78850010  lq          $a1, 0x10($a0)
    ctx->pc = 0x21b6fcu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x21b700: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b704: 0x78860020  lq          $a2, 0x20($a0)
    ctx->pc = 0x21b704u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x21b708: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21b708u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21b70c: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b70cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b710: 0xfba30150  sqc2        $vf3, 0x150($sp)
    ctx->pc = 0x21b710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21b714: 0xc090650  jal         func_241940
    ctx->pc = 0x21B714u;
    SET_GPR_U32(ctx, 31, 0x21B71Cu);
    ctx->pc = 0x21B718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B714u;
    // 0x21b718: 0xfba10140  sqc2        $vf1, 0x140($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21B714u, 0x21B71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B71Cu;
label_21b71c:
    // 0x21b71c: 0xdba10140  lqc2        $vf1, 0x140($sp)
    ctx->pc = 0x21b71cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x21b720: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21b720u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b724: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21b724u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b728: 0xdba20100  lqc2        $vf2, 0x100($sp)
    ctx->pc = 0x21b728u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21b72c: 0x4be2086b  vmax.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21b72cu;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b730: 0xdba20110  lqc2        $vf2, 0x110($sp)
    ctx->pc = 0x21b730u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21b734: 0x4be2092f  vmini.xyzw  $vf4, $vf1, $vf2
    ctx->pc = 0x21b734u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21b738: 0xdba100a0  lqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x21b738u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21b73c: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21b73cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b740: 0xdba30150  lqc2        $vf3, 0x150($sp)
    ctx->pc = 0x21b740u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x21b744: 0x4be118e8  vadd.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21b744u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b748: 0xdba10120  lqc2        $vf1, 0x120($sp)
    ctx->pc = 0x21b748u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21b74c: 0x4be3086c  vsub.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x21b74cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b750: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x21b750u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b754: 0xdba20130  lqc2        $vf2, 0x130($sp)
    ctx->pc = 0x21b754u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21b758: 0x700217ff  psraw       $v0, $v0, 31
    ctx->pc = 0x21b758u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 31));
    // 0x21b75c: 0x4be218ac  vsub.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x21b75cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b760: 0x70511489  pand        $v0, $v0, $s1
    ctx->pc = 0x21b760u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 17)));
    // 0x21b764: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x21b764u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21b768: 0x70031fff  psraw       $v1, $v1, 31
    ctx->pc = 0x21b768u;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 31));
    // 0x21b76c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21b76cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b770: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21b770u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b774: 0x70711c89  pand        $v1, $v1, $s1
    ctx->pc = 0x21b774u;
    SET_GPR_VEC(ctx, 3, PS2_PAND(GPR_VEC(ctx, 3), GPR_VEC(ctx, 17)));
    // 0x21b778: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x21b778u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21b77c: 0x4be218e8  vadd.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x21b77cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b780: 0xdba100c0  lqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x21b780u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21b784: 0x4be1186b  vmax.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x21b784u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b788: 0xdba200d0  lqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x21b788u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21b78c: 0x4be2086f  vmini.xyzw  $vf1, $vf1, $vf2
    ctx->pc = 0x21b78cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b790: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x21b790u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b794: 0x48241800  qmfc2.ni    $a0, $vf3
    ctx->pc = 0x21b794u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21b798: 0x706410a8  pceqw       $v0, $v1, $a0
    ctx->pc = 0x21b798u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x21b79c: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x21b79cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x21b7a0: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x21b7a0u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21b7a4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x21b7a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21b7a8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21b7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21b7ac: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x21b7acu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x21b7b0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x21B7B0u;
    {
        const bool branch_taken_0x21b7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7B0u;
        // 0x21b7b4: 0x93a30074  lbu         $v1, 0x74($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b7b0) {
            ctx->pc = 0x21B7D0u;
            goto label_21b7d0;
        }
    }
    ctx->pc = 0x21B7B8u;
    // 0x21b7b8: 0x4b040043  vaddw.x     $vf1, $vf0, $vf4w
    ctx->pc = 0x21b7b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b7bc: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x21b7bcu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b7c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x21b7c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21b7c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x21B7C4u;
    {
        const bool branch_taken_0x21b7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B7C4u;
        // 0x21b7c8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b7c4) {
            ctx->pc = 0x21B7DCu;
            goto label_21b7dc;
        }
    }
    ctx->pc = 0x21B7CCu;
    // 0x21b7cc: 0x0  nop
    ctx->pc = 0x21b7ccu;
    // NOP
label_21b7d0:
    // 0x21b7d0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x21b7d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x21b7d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21b7d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21b7d8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21b7d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_21b7dc:
    // 0x21b7dc: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x21b7dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x21b7e0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b7e4: 0x8fa9005c  lw          $t1, 0x5C($sp)
    ctx->pc = 0x21b7e4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x21b7e8: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x21b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21b7ec: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21b7ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21b7f0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b7f4: 0x8faa0054  lw          $t2, 0x54($sp)
    ctx->pc = 0x21b7f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21b7f8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21b7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21b7fc: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x21b7fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21b800: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b804: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x21b804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x21b808: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x21b808u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21b80c: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x21b80cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21b810: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21b810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21b814: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x21b814u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x21b818: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21b818u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21b81c: 0xafa7006c  sw          $a3, 0x6C($sp)
    ctx->pc = 0x21b81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 7));
    // 0x21b820: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x21b820u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21b824: 0x93a30075  lbu         $v1, 0x75($sp)
    ctx->pc = 0x21b824u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 117)));
    // 0x21b828: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x21b828u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x21b82c: 0x1254821  addu        $t1, $t1, $a1
    ctx->pc = 0x21b82cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x21b830: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x21b830u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x21b834: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b838: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x21b838u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21b83c: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21b83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21b840: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b840u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b844: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21b844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21b848: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b84c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21b84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21b850: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b850u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b854: 0x4bc11b3c  vmove.xyz   $vf1, $vf3
    ctx->pc = 0x21b854u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x21b858: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b858u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b85c: 0x93a20076  lbu         $v0, 0x76($sp)
    ctx->pc = 0x21b85cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 118)));
    // 0x21b860: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x21b860u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x21b864: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x21b864u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21b868: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x21b868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x21b86c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x21b86cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21b870: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x21b870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x21b874: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x21b874u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b878: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x21b878u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x21b87c: 0xafa9005c  sw          $t1, 0x5C($sp)
    ctx->pc = 0x21b87cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 9));
    // 0x21b880: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b884: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21b884u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b888: 0x4bc1233c  vmove.xyz   $vf1, $vf4
    ctx->pc = 0x21b888u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x21b88c: 0xafaa0054  sw          $t2, 0x54($sp)
    ctx->pc = 0x21b88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 10));
    // 0x21b890: 0x14e0ff85  bnez        $a3, . + 4 + (-0x7B << 2)
    ctx->pc = 0x21B890u;
    {
        const bool branch_taken_0x21b890 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B890u;
        // 0x21b894: 0xf8410000  sqc2        $vf1, 0x0($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b890) {
            ctx->pc = 0x21B6A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b6a8;
        }
    }
    ctx->pc = 0x21B898u;
    // 0x21b898: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x21b898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x21b89c: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x21b89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x21b8a0: 0x1040ff81  beqz        $v0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x21B8A0u;
    {
        const bool branch_taken_0x21b8a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8A0u;
        // 0x21b8a4: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8a0) {
            ctx->pc = 0x21B6A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b6a8;
        }
    }
    ctx->pc = 0x21B8A8u;
    // 0x21b8a8: 0xc056d86  jal         func_15B618
    ctx->pc = 0x21B8A8u;
    SET_GPR_U32(ctx, 31, 0x21B8B0u);
    ctx->pc = 0x21B8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B8A8u;
    // 0x21b8ac: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B618u, 0x21B8A8u, 0x21B8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B8B0u;
label_21b8b0:
    // 0x21b8b0: 0x1000ff7e  b           . + 4 + (-0x82 << 2)
    ctx->pc = 0x21B8B0u;
    {
        const bool branch_taken_0x21b8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8B0u;
        // 0x21b8b4: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b8b0) {
            ctx->pc = 0x21B6ACu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b6ac;
        }
    }
    ctx->pc = 0x21B8B8u;
label_21b8b8:
    // 0x21b8b8: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x21b8b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x21b8bc: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x21b8bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x21b8c0: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x21b8c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x21b8c4: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x21b8c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x21b8c8: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x21b8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x21b8cc: 0xc7b401b0  lwc1        $f20, 0x1B0($sp)
    ctx->pc = 0x21b8ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x21b8d0: 0x3e00008  jr          $ra
    ctx->pc = 0x21B8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B8D0u;
        // 0x21b8d4: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B8D8u;
}
