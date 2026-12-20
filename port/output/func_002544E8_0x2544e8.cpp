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

// Function: func_002544E8
// Address: 0x2544e8 - 0x2546c0
void func_002544E8_0x2544e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002544E8_0x2544e8");
#endif

    switch (ctx->pc) {
        case 0x254598u: goto label_254598;
        default: break;
    }

    ctx->pc = 0x2544e8u;

    // 0x2544e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2544e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2544ec: 0x48a53800  qmtc2.ni    $a1, $vf7
    ctx->pc = 0x2544ecu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2544f0: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x2544f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2544f4: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x2544f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2544f8: 0x4be001ac  vsub.xyzw   $vf6, $vf0, $vf0
    ctx->pc = 0x2544f8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x2544fc: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x2544fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254500: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x254500u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254504: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x254504u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254508: 0x4a2130c0  vaddx.w     $vf3, $vf6, $vf1x
    ctx->pc = 0x254508u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25450c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x25450cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x254510: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x254510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x254514: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x254514u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x254518: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x254518u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x25451c: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x25451cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254520: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x254520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254524: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x254524u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254528: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x254528u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x25452c: 0x4be7385b  vmulw.xyzw  $vf1, $vf7, $vf7w
    ctx->pc = 0x25452cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254530: 0x4be4085b  vmulw.xyzw  $vf1, $vf1, $vf4w
    ctx->pc = 0x254530u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254534: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x254534u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254538: 0x4be110a8  vadd.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x254538u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25453c: 0x4be518ec  vsub.xyzw   $vf3, $vf3, $vf5
    ctx->pc = 0x25453cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254540: 0x4be3109b  vmulw.xyzw  $vf2, $vf2, $vf3w
    ctx->pc = 0x254540u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254544: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x254544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254548: 0x4b040043  vaddw.x     $vf1, $vf0, $vf4w
    ctx->pc = 0x254548u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25454c: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x25454cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254550: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x254550u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254554: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x254554u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x254558: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x254558u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x25455c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x25455cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254560: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x254560u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254564: 0x4be220a8  vadd.xyzw   $vf2, $vf4, $vf2
    ctx->pc = 0x254564u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254568: 0x4be320db  vmulw.xyzw  $vf3, $vf4, $vf3w
    ctx->pc = 0x254568u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25456c: 0x4be328e8  vadd.xyzw   $vf3, $vf5, $vf3
    ctx->pc = 0x25456cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254570: 0x4a22233c  vmove.w     $vf2, $vf4
    ctx->pc = 0x254570u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x254574: 0x4a232b3c  vmove.w     $vf3, $vf5
    ctx->pc = 0x254574u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x254578: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x254578u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25457c: 0xf9220000  sqc2        $vf2, 0x0($t1)
    ctx->pc = 0x25457cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254580: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x254580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254584: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x254584u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254588: 0x4a2130c0  vaddx.w     $vf3, $vf6, $vf1x
    ctx->pc = 0x254588u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25458c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x25458cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x254590: 0x10800048  beqz        $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x254590u;
    {
        const bool branch_taken_0x254590 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x254594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254590u;
        // 0x254594: 0xfba30020  sqc2        $vf3, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254590) {
            ctx->pc = 0x2546B4u;
            goto label_2546b4;
        }
    }
    ctx->pc = 0x254598u;
label_254598:
    // 0x254598: 0xb1100  sll         $v0, $t3, 4
    ctx->pc = 0x254598u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x25459c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x25459cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2545a0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2545a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2545a4: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x2545a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2545a8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x2545a8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2545ac: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x2545acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2545b0: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x2545b0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2545b4: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x2545b4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x2545b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2545b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2545bc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x2545bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2545c0: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x2545c0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2545c4: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x2545c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2545c8: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x2545c8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x2545cc: 0x4be7385b  vmulw.xyzw  $vf1, $vf7, $vf7w
    ctx->pc = 0x2545ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2545d0: 0x4be4085b  vmulw.xyzw  $vf1, $vf1, $vf4w
    ctx->pc = 0x2545d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2545d4: 0xd8430000  lqc2        $vf3, 0x0($v0)
    ctx->pc = 0x2545d4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2545d8: 0x4be118e8  vadd.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x2545d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2545dc: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x2545dcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2545e0: 0x4be5086c  vsub.xyzw   $vf1, $vf1, $vf5
    ctx->pc = 0x2545e0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2545e4: 0x4be118db  vmulw.xyzw  $vf3, $vf3, $vf1w
    ctx->pc = 0x2545e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2545e8: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x2545e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x2545ec: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x2545ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2545f0: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x2545f0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2545f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2545f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2545f8: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x2545f8u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x2545fc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2545fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254600: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x254600u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254604: 0x4be218d8  vmulx.xyzw  $vf3, $vf3, $vf2x
    ctx->pc = 0x254604u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254608: 0x4be320e8  vadd.xyzw   $vf3, $vf4, $vf3
    ctx->pc = 0x254608u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25460c: 0x4be1205b  vmulw.xyzw  $vf1, $vf4, $vf1w
    ctx->pc = 0x25460cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254610: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x254610u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254614: 0x4a23233c  vmove.w     $vf3, $vf4
    ctx->pc = 0x254614u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x254618: 0x4a212b3c  vmove.w     $vf1, $vf5
    ctx->pc = 0x254618u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x25461c: 0xdba50020  lqc2        $vf5, 0x20($sp)
    ctx->pc = 0x25461cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x254620: 0xf9010000  sqc2        $vf1, 0x0($t0)
    ctx->pc = 0x254620u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254624: 0x4be5092c  vsub.xyzw   $vf4, $vf1, $vf5
    ctx->pc = 0x254624u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254628: 0xf9230000  sqc2        $vf3, 0x0($t1)
    ctx->pc = 0x254628u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25462c: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x25462cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x254630: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x254630u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254634: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x254634u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254638: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x254638u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25463c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x25463cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254640: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x254640u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254644: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x254644u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x254648: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x254648u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25464c: 0x46020044  c1          0x20044
    ctx->pc = 0x25464cu;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x254650: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x254650u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x254654: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x254654u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x254658: 0x0  nop
    ctx->pc = 0x254658u;
    // NOP
    // 0x25465c: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x25465Cu;
    {
        const bool branch_taken_0x25465c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x254660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25465Cu;
        // 0x254660: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25465c) {
            ctx->pc = 0x2546A8u;
            goto label_2546a8;
        }
    }
    ctx->pc = 0x254664u;
    // 0x254664: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x254664u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x254668: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x254668u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x25466c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25466cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254670: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x254670u;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x254674: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x254674u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x254678: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x254678u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x25467c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x25467cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x254680: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x254680u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254684: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x254684u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254688: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x254688u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25468c: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x25468cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254690: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x254690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254694: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x254694u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254698: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x254698u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25469c: 0x4a223040  vaddx.w     $vf1, $vf6, $vf2x
    ctx->pc = 0x25469cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2546a0: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x2546a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2546a4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x2546a4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_2546a8:
    // 0x2546a8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2546a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2546ac: 0x1480ffba  bnez        $a0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x2546ACu;
    {
        const bool branch_taken_0x2546ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2546B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546ACu;
        // 0x2546b0: 0x7fa20020  sq          $v0, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2546ac) {
            ctx->pc = 0x254598u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_254598;
        }
    }
    ctx->pc = 0x2546B4u;
label_2546b4:
    // 0x2546b4: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x2546b4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2546b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2546B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2546BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2546B8u;
        // 0x2546bc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2546B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2546C0u;
}
