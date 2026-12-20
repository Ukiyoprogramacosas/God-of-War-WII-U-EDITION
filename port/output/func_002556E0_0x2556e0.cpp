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

// Function: func_002556E0
// Address: 0x2556e0 - 0x255908
void func_002556E0_0x2556e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002556E0_0x2556e0");
#endif

    switch (ctx->pc) {
        case 0x2557b8u: goto label_2557b8;
        default: break;
    }

    ctx->pc = 0x2556e0u;

    // 0x2556e0: 0x48a44800  qmtc2.ni    $a0, $vf9
    ctx->pc = 0x2556e0u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x2556e4: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2556e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2556e8: 0x48a54000  qmtc2.ni    $a1, $vf8
    ctx->pc = 0x2556e8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2556ec: 0x8fa40088  lw          $a0, 0x88($sp)
    ctx->pc = 0x2556ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x2556f0: 0x8fa50080  lw          $a1, 0x80($sp)
    ctx->pc = 0x2556f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2556f4: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x2556f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2556f8: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x2556f8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2556fc: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x2556fcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x255700: 0x4b0100c0  vaddx.x     $vf3, $vf0, $vf1x
    ctx->pc = 0x255700u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255704: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x255704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x255708: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x255708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x25570c: 0xd8c60000  lqc2        $vf6, 0x0($a2)
    ctx->pc = 0x25570cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x255710: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x255710u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x255714: 0x4a25033c  vmove.w     $vf5, $vf0
    ctx->pc = 0x255714u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x255718: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x255718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25571c: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x25571cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255720: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x255720u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x255724: 0x4be930ac  vsub.xyzw   $vf2, $vf6, $vf9
    ctx->pc = 0x255724u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255728: 0x4be2112a  vmul.xyzw   $vf4, $vf2, $vf2
    ctx->pc = 0x255728u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x25572c: 0x4b042041  vaddy.x     $vf1, $vf4, $vf4y
    ctx->pc = 0x25572cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255730: 0x4b040842  vaddz.x     $vf1, $vf1, $vf4z
    ctx->pc = 0x255730u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255734: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x255734u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x255738: 0x4a0003bf  vwaitq
    ctx->pc = 0x255738u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x25573c: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x25573cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255740: 0x4a0002ff  vnop
    ctx->pc = 0x255740u;
    // NOP operation, no action needed for VU0
    // 0x255744: 0x4a0002ff  vnop
    ctx->pc = 0x255744u;
    // NOP operation, no action needed for VU0
    // 0x255748: 0x4be8111b  vmulw.xyzw  $vf4, $vf2, $vf8w
    ctx->pc = 0x255748u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x25574c: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x25574cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x255750: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x255750u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x255754: 0x4be40868  vadd.xyzw   $vf1, $vf1, $vf4
    ctx->pc = 0x255754u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255758: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x255758u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25575c: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x25575cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255760: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x255760u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255764: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x255764u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x255768: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x255768u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25576c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x25576cu;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x255770: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x255770u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x255774: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x255774u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x255778: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x255778u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25577c: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x25577cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255780: 0x4be328d8  vmulx.xyzw  $vf3, $vf5, $vf3x
    ctx->pc = 0x255780u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255784: 0x4be330e8  vadd.xyzw   $vf3, $vf6, $vf3
    ctx->pc = 0x255784u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255788: 0x4a212b3c  vmove.w     $vf1, $vf5
    ctx->pc = 0x255788u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x25578c: 0x4a23333c  vmove.w     $vf3, $vf6
    ctx->pc = 0x25578cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[6], _mm_castsi128_ps(mask)); }
    // 0x255790: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x255790u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x255794: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x255794u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255798: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x255798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25579c: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x25579cu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2557a0: 0x4be001ec  vsub.xyzw   $vf7, $vf0, $vf0
    ctx->pc = 0x2557a0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x2557a4: 0x4a2138c0  vaddx.w     $vf3, $vf7, $vf1x
    ctx->pc = 0x2557a4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2557a8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2557a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2557ac: 0x10800052  beqz        $a0, . + 4 + (0x52 << 2)
    ctx->pc = 0x2557ACu;
    {
        const bool branch_taken_0x2557ac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2557B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2557ACu;
        // 0x2557b0: 0xfba30040  sqc2        $vf3, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2557ac) {
            ctx->pc = 0x2558F8u;
            goto label_2558f8;
        }
    }
    ctx->pc = 0x2557B4u;
    // 0x2557b4: 0x0  nop
    ctx->pc = 0x2557b4u;
    // NOP
label_2557b8:
    // 0x2557b8: 0xb1100  sll         $v0, $t3, 4
    ctx->pc = 0x2557b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x2557bc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2557bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2557c0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2557c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2557c4: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x2557c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2557c8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x2557c8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2557cc: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x2557ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2557d0: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x2557d0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2557d4: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x2557d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x2557d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2557d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2557dc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x2557dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2557e0: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x2557e0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2557e4: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x2557e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2557e8: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x2557e8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x2557ec: 0x4be928ac  vsub.xyzw   $vf2, $vf5, $vf9
    ctx->pc = 0x2557ecu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[9]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2557f0: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x2557f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2557f4: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x2557f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2557f8: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x2557f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2557fc: 0x4be6133c  vmove.xyzw  $vf6, $vf2
    ctx->pc = 0x2557fcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x255800: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x255800u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x255804: 0x4a0003bf  vwaitq
    ctx->pc = 0x255804u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x255808: 0x4bc0319c  vmulq.xyz   $vf6, $vf6, $Q
    ctx->pc = 0x255808u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[6] = _mm_blendv_ps(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x25580c: 0x4a0002ff  vnop
    ctx->pc = 0x25580cu;
    // NOP operation, no action needed for VU0
    // 0x255810: 0x4a0002ff  vnop
    ctx->pc = 0x255810u;
    // NOP operation, no action needed for VU0
    // 0x255814: 0x4be8309b  vmulw.xyzw  $vf2, $vf6, $vf8w
    ctx->pc = 0x255814u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255818: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x255818u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x25581c: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x25581cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255820: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x255820u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x255824: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x255824u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255828: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x255828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25582c: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x25582cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255830: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x255830u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x255834: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x255834u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x255838: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x255838u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x25583c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x25583cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x255840: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x255840u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x255844: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x255844u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255848: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x255848u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25584c: 0x4be320d8  vmulx.xyzw  $vf3, $vf4, $vf3x
    ctx->pc = 0x25584cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255850: 0x4be328e8  vadd.xyzw   $vf3, $vf5, $vf3
    ctx->pc = 0x255850u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255854: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x255854u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x255858: 0x4a232b3c  vmove.w     $vf3, $vf5
    ctx->pc = 0x255858u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x25585c: 0xdba50040  lqc2        $vf5, 0x40($sp)
    ctx->pc = 0x25585cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x255860: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x255860u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x255864: 0x4be5192c  vsub.xyzw   $vf4, $vf3, $vf5
    ctx->pc = 0x255864u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x255868: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x255868u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25586c: 0xfba40060  sqc2        $vf4, 0x60($sp)
    ctx->pc = 0x25586cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x255870: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x255870u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255874: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x255874u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255878: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x255878u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25587c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x25587cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255880: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x255880u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255884: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x255884u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x255888: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x255888u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25588c: 0x46020044  c1          0x20044
    ctx->pc = 0x25588cu;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x255890: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x255890u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x255894: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x255894u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x255898: 0x0  nop
    ctx->pc = 0x255898u;
    // NOP
    // 0x25589c: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x25589Cu;
    {
        const bool branch_taken_0x25589c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2558A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25589Cu;
        // 0x2558a0: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25589c) {
            ctx->pc = 0x2558E8u;
            goto label_2558e8;
        }
    }
    ctx->pc = 0x2558A4u;
    // 0x2558a4: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2558a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2558a8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2558a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x2558ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2558acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2558b0: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x2558b0u;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x2558b4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x2558b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2558b8: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x2558b8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x2558bc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2558bcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2558c0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2558c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2558c4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x2558c4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2558c8: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x2558c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2558cc: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x2558ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2558d0: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x2558d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2558d4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x2558d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2558d8: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x2558d8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2558dc: 0x4a223840  vaddx.w     $vf1, $vf7, $vf2x
    ctx->pc = 0x2558dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2558e0: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x2558e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2558e4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x2558e4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_2558e8:
    // 0x2558e8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2558e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2558ec: 0x1480ffb2  bnez        $a0, . + 4 + (-0x4E << 2)
    ctx->pc = 0x2558ECu;
    {
        const bool branch_taken_0x2558ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2558F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2558ECu;
        // 0x2558f0: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2558ec) {
            ctx->pc = 0x2557B8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2557b8;
        }
    }
    ctx->pc = 0x2558F4u;
    // 0x2558f4: 0xfba60010  sqc2        $vf6, 0x10($sp)
    ctx->pc = 0x2558f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[6]));
label_2558f8:
    // 0x2558f8: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x2558f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2558fc: 0x3e00008  jr          $ra
    ctx->pc = 0x2558FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x255900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2558FCu;
        // 0x255900: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2558FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255904u;
    // 0x255904: 0x0  nop
    ctx->pc = 0x255904u;
    // NOP
    ctx->pc = 0x255908u;
}
