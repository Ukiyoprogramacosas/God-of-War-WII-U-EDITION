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

// Function: func_00253340
// Address: 0x253340 - 0x253508
void func_00253340_0x253340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00253340_0x253340");
#endif

    switch (ctx->pc) {
        case 0x2533e8u: goto label_2533e8;
        default: break;
    }

    ctx->pc = 0x253340u;

    // 0x253340: 0x48a53800  qmtc2.ni    $a1, $vf7
    ctx->pc = 0x253340u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x253344: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x253344u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x253348: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x253348u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x25334c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x25334cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x253350: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x253350u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x253354: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x253354u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x253358: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->pc = 0x253358u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25335c: 0x4b010080  vaddx.x     $vf2, $vf0, $vf1x
    ctx->pc = 0x25335cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253360: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x253360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x253364: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x253364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x253368: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x253368u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25336c: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x25336cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x253370: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x253370u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x253374: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x253374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x253378: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x253378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25337c: 0x4be720db  vmulw.xyzw  $vf3, $vf4, $vf7w
    ctx->pc = 0x25337cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253380: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x253380u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x253384: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x253384u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253388: 0x4be30868  vadd.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x253388u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25338c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x25338cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253390: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x253390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253394: 0x4b0400c3  vaddw.x     $vf3, $vf0, $vf4w
    ctx->pc = 0x253394u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253398: 0x48221800  qmfc2.ni    $v0, $vf3
    ctx->pc = 0x253398u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25339c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25339cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2533a0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x2533a0u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x2533a4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x2533a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2533a8: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x2533a8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2533ac: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x2533acu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2533b0: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x2533b0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2533b4: 0x4be22098  vmulx.xyzw  $vf2, $vf4, $vf2x
    ctx->pc = 0x2533b4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2533b8: 0x4be228a8  vadd.xyzw   $vf2, $vf5, $vf2
    ctx->pc = 0x2533b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2533bc: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x2533bcu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x2533c0: 0x4a222b3c  vmove.w     $vf2, $vf5
    ctx->pc = 0x2533c0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x2533c4: 0xf9020000  sqc2        $vf2, 0x0($t0)
    ctx->pc = 0x2533c4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2533c8: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x2533c8u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2533cc: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x2533ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2533d0: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x2533d0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2533d4: 0x4be001ac  vsub.xyzw   $vf6, $vf0, $vf0
    ctx->pc = 0x2533d4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2533d8: 0x4a213080  vaddx.w     $vf2, $vf6, $vf1x
    ctx->pc = 0x2533d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2533dc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2533dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2533e0: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x2533E0u;
    {
        const bool branch_taken_0x2533e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2533E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2533E0u;
        // 0x2533e4: 0xfba20020  sqc2        $vf2, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2533e0) {
            ctx->pc = 0x2534FCu;
            goto label_2534fc;
        }
    }
    ctx->pc = 0x2533E8u;
label_2533e8:
    // 0x2533e8: 0xb1100  sll         $v0, $t3, 4
    ctx->pc = 0x2533e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x2533ec: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2533ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2533f0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2533f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2533f4: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x2533f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2533f8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x2533f8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2533fc: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x2533fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x253400: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x253400u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x253404: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x253404u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x253408: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x253408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25340c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x25340cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x253410: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x253410u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x253414: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x253414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253418: 0x4be7209b  vmulw.xyzw  $vf2, $vf4, $vf7w
    ctx->pc = 0x253418u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25341c: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x25341cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x253420: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x253420u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253424: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x253424u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253428: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x253428u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25342c: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x25342cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253430: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x253430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253434: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x253434u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253438: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x253438u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25343c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25343cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x253440: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x253440u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x253444: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x253444u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x253448: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x253448u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25344c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x25344cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253450: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x253450u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253454: 0x4be320d8  vmulx.xyzw  $vf3, $vf4, $vf3x
    ctx->pc = 0x253454u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253458: 0x4be328e8  vadd.xyzw   $vf3, $vf5, $vf3
    ctx->pc = 0x253458u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25345c: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x25345cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x253460: 0x4a232b3c  vmove.w     $vf3, $vf5
    ctx->pc = 0x253460u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x253464: 0xdba50020  lqc2        $vf5, 0x20($sp)
    ctx->pc = 0x253464u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253468: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x253468u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25346c: 0x4be5192c  vsub.xyzw   $vf4, $vf3, $vf5
    ctx->pc = 0x25346cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x253470: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x253470u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253474: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x253474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x253478: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x253478u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25347c: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x25347cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253480: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x253480u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253484: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x253484u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253488: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x253488u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25348c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x25348cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x253490: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x253490u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x253494: 0x46020044  c1          0x20044
    ctx->pc = 0x253494u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x253498: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x253498u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x25349c: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x25349cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2534a0: 0x0  nop
    ctx->pc = 0x2534a0u;
    // NOP
    // 0x2534a4: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x2534A4u;
    {
        const bool branch_taken_0x2534a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2534A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534A4u;
        // 0x2534a8: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2534a4) {
            ctx->pc = 0x2534F0u;
            goto label_2534f0;
        }
    }
    ctx->pc = 0x2534ACu;
    // 0x2534ac: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2534acu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2534b0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2534b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x2534b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2534b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2534b8: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x2534b8u;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x2534bc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x2534bcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2534c0: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x2534c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x2534c4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2534c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2534c8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2534c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2534cc: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x2534ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2534d0: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x2534d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2534d4: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x2534d4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2534d8: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x2534d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2534dc: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x2534dcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2534e0: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x2534e0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2534e4: 0x4a223040  vaddx.w     $vf1, $vf6, $vf2x
    ctx->pc = 0x2534e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2534e8: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x2534e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2534ec: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x2534ecu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_2534f0:
    // 0x2534f0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2534f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2534f4: 0x1480ffbc  bnez        $a0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x2534F4u;
    {
        const bool branch_taken_0x2534f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2534F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2534F4u;
        // 0x2534f8: 0x7fa20020  sq          $v0, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2534f4) {
            ctx->pc = 0x2533E8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2533e8;
        }
    }
    ctx->pc = 0x2534FCu;
label_2534fc:
    // 0x2534fc: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x2534fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253500: 0x3e00008  jr          $ra
    ctx->pc = 0x253500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253500u;
        // 0x253504: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253508u;
}
