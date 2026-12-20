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

// Function: func_002546C0
// Address: 0x2546c0 - 0x254918
void func_002546C0_0x2546c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002546C0_0x2546c0");
#endif

    switch (ctx->pc) {
        case 0x2547b0u: goto label_2547b0;
        default: break;
    }

    ctx->pc = 0x2546c0u;

    // 0x2546c0: 0x48a44000  qmtc2.ni    $a0, $vf8
    ctx->pc = 0x2546c0u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x2546c4: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2546c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2546c8: 0x8fa400a0  lw          $a0, 0xA0($sp)
    ctx->pc = 0x2546c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2546cc: 0x48a53800  qmtc2.ni    $a1, $vf7
    ctx->pc = 0x2546ccu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2546d0: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x2546d0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2546d4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x2546d4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2546d8: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->pc = 0x2546d8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2546dc: 0x4b010100  vaddx.x     $vf4, $vf0, $vf1x
    ctx->pc = 0x2546dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2546e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2546e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2546e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2546e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2546e8: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x2546e8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2546ec: 0x4a25033c  vmove.w     $vf5, $vf0
    ctx->pc = 0x2546ecu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2546f0: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x2546f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x2546f4: 0xd8c60000  lqc2        $vf6, 0x0($a2)
    ctx->pc = 0x2546f4u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2546f8: 0x4be640ac  vsub.xyzw   $vf2, $vf8, $vf6
    ctx->pc = 0x2546f8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[8], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2546fc: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x2546fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254700: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x254700u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254704: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x254704u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254708: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x254708u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25470c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25470cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254710: 0x46000004  c1          0x4
    ctx->pc = 0x254710u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x254714: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x254714u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254718: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x254718u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25471c: 0xdba10010  lqc2        $vf1, 0x10($sp)
    ctx->pc = 0x25471cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254720: 0x4b030040  vaddx.x     $vf1, $vf0, $vf3x
    ctx->pc = 0x254720u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254724: 0x4a2538db  vmulw.w     $vf3, $vf7, $vf5w
    ctx->pc = 0x254724u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254728: 0x4be3109b  vmulw.xyzw  $vf2, $vf2, $vf3w
    ctx->pc = 0x254728u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25472c: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x25472cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254730: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x254730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254734: 0x4b010858  vmulx.x     $vf1, $vf1, $vf1x
    ctx->pc = 0x254734u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254738: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x254738u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25473c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x25473cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254740: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x254740u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x254744: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x254744u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254748: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x254748u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25474c: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x25474cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254750: 0x4be41098  vmulx.xyzw  $vf2, $vf2, $vf4x
    ctx->pc = 0x254750u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254754: 0xfba20030  sqc2        $vf2, 0x30($sp)
    ctx->pc = 0x254754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254758: 0x4b050043  vaddw.x     $vf1, $vf0, $vf5w
    ctx->pc = 0x254758u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25475c: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x25475cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254760: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x254760u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254764: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x254764u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x254768: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x254768u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x25476c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x25476cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254770: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x254770u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254774: 0x4be228a8  vadd.xyzw   $vf2, $vf5, $vf2
    ctx->pc = 0x254774u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254778: 0x4be42918  vmulx.xyzw  $vf4, $vf5, $vf4x
    ctx->pc = 0x254778u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x25477c: 0x4be43128  vadd.xyzw   $vf4, $vf6, $vf4
    ctx->pc = 0x25477cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254780: 0x4a222b3c  vmove.w     $vf2, $vf5
    ctx->pc = 0x254780u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x254784: 0x4a24333c  vmove.w     $vf4, $vf6
    ctx->pc = 0x254784u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[6], _mm_castsi128_ps(mask)); }
    // 0x254788: 0xf9040000  sqc2        $vf4, 0x0($t0)
    ctx->pc = 0x254788u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x25478c: 0xf9220000  sqc2        $vf2, 0x0($t1)
    ctx->pc = 0x25478cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254790: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x254790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x254794: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x254794u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254798: 0x4be001ac  vsub.xyzw   $vf6, $vf0, $vf0
    ctx->pc = 0x254798u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x25479c: 0x4a213100  vaddx.w     $vf4, $vf6, $vf1x
    ctx->pc = 0x25479cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2547a0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2547a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2547a4: 0x10800059  beqz        $a0, . + 4 + (0x59 << 2)
    ctx->pc = 0x2547A4u;
    {
        const bool branch_taken_0x2547a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2547A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2547A4u;
        // 0x2547a8: 0xfba40040  sqc2        $vf4, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2547a4) {
            ctx->pc = 0x25490Cu;
            goto label_25490c;
        }
    }
    ctx->pc = 0x2547ACu;
    // 0x2547ac: 0x0  nop
    ctx->pc = 0x2547acu;
    // NOP
label_2547b0:
    // 0x2547b0: 0xb1900  sll         $v1, $t3, 4
    ctx->pc = 0x2547b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x2547b4: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x2547b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x2547b8: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x2547b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2547bc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2547bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2547c0: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x2547c0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2547c4: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x2547c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2547c8: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x2547c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x2547cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2547ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2547d0: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x2547d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2547d4: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x2547d4u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2547d8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x2547d8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2547dc: 0x4be540ac  vsub.xyzw   $vf2, $vf8, $vf5
    ctx->pc = 0x2547dcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[8], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2547e0: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x2547e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2547e4: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x2547e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2547e8: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x2547e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2547ec: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x2547ecu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2547f0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x2547f0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2547f4: 0x46000004  c1          0x4
    ctx->pc = 0x2547f4u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x2547f8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2547f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2547fc: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x2547fcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254800: 0xdba10050  lqc2        $vf1, 0x50($sp)
    ctx->pc = 0x254800u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x254804: 0x4b030040  vaddx.x     $vf1, $vf0, $vf3x
    ctx->pc = 0x254804u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254808: 0x4a2438db  vmulw.w     $vf3, $vf7, $vf4w
    ctx->pc = 0x254808u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25480c: 0x4be3109b  vmulw.xyzw  $vf2, $vf2, $vf3w
    ctx->pc = 0x25480cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254810: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x254810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254814: 0xfba20060  sqc2        $vf2, 0x60($sp)
    ctx->pc = 0x254814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254818: 0x4b010858  vmulx.x     $vf1, $vf1, $vf1x
    ctx->pc = 0x254818u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25481c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x25481cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254820: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x254820u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254824: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x254824u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x254828: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x254828u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x25482c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x25482cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254830: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x254830u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254834: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x254834u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254838: 0x4be31098  vmulx.xyzw  $vf2, $vf2, $vf3x
    ctx->pc = 0x254838u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25483c: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x25483cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254840: 0x4b040043  vaddw.x     $vf1, $vf0, $vf4w
    ctx->pc = 0x254840u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254844: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x254844u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254848: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x254848u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25484c: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x25484cu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x254850: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x254850u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254854: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x254854u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254858: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x254858u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25485c: 0x4be220a8  vadd.xyzw   $vf2, $vf4, $vf2
    ctx->pc = 0x25485cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254860: 0x4be320d8  vmulx.xyzw  $vf3, $vf4, $vf3x
    ctx->pc = 0x254860u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254864: 0x4be328e8  vadd.xyzw   $vf3, $vf5, $vf3
    ctx->pc = 0x254864u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254868: 0x4a22233c  vmove.w     $vf2, $vf4
    ctx->pc = 0x254868u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x25486c: 0x4a232b3c  vmove.w     $vf3, $vf5
    ctx->pc = 0x25486cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x254870: 0xdba50040  lqc2        $vf5, 0x40($sp)
    ctx->pc = 0x254870u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254874: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x254874u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254878: 0x4be5192c  vsub.xyzw   $vf4, $vf3, $vf5
    ctx->pc = 0x254878u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x25487c: 0xf9220000  sqc2        $vf2, 0x0($t1)
    ctx->pc = 0x25487cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254880: 0xfba40080  sqc2        $vf4, 0x80($sp)
    ctx->pc = 0x254880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x254884: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x254884u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254888: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x254888u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25488c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x25488cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254890: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x254890u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254894: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x254894u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254898: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x254898u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x25489c: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x25489cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2548a0: 0x46020044  c1          0x20044
    ctx->pc = 0x2548a0u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x2548a4: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2548a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2548a8: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x2548a8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2548ac: 0x0  nop
    ctx->pc = 0x2548acu;
    // NOP
    // 0x2548b0: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x2548B0u;
    {
        const bool branch_taken_0x2548b0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2548B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2548B0u;
        // 0x2548b4: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2548b0) {
            ctx->pc = 0x254900u;
            goto label_254900;
        }
    }
    ctx->pc = 0x2548B8u;
    // 0x2548b8: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2548b8u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2548bc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2548bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x2548c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2548c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2548c4: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x2548c4u;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x2548c8: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x2548c8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2548cc: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x2548ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x2548d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2548d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2548d4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2548d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2548d8: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x2548d8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2548dc: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x2548dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2548e0: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x2548e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2548e4: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x2548e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2548e8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x2548e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2548ec: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x2548ecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2548f0: 0x4a223040  vaddx.w     $vf1, $vf6, $vf2x
    ctx->pc = 0x2548f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2548f4: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x2548f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2548f8: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x2548f8u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2548fc: 0x0  nop
    ctx->pc = 0x2548fcu;
    // NOP
label_254900:
    // 0x254900: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x254900u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x254904: 0x1480ffaa  bnez        $a0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x254904u;
    {
        const bool branch_taken_0x254904 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x254908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254904u;
        // 0x254908: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254904) {
            ctx->pc = 0x2547B0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2547b0;
        }
    }
    ctx->pc = 0x25490Cu;
label_25490c:
    // 0x25490c: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x25490cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254910: 0x3e00008  jr          $ra
    ctx->pc = 0x254910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254910u;
        // 0x254914: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254918u;
}
