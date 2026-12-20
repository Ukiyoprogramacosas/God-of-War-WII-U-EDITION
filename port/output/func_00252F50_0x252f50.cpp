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

// Function: func_00252F50
// Address: 0x252f50 - 0x2530f8
void func_00252F50_0x252f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252F50_0x252f50");
#endif

    switch (ctx->pc) {
        case 0x252fe8u: goto label_252fe8;
        default: break;
    }

    ctx->pc = 0x252f50u;

    // 0x252f50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x252f50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x252f54: 0x48a53800  qmtc2.ni    $a1, $vf7
    ctx->pc = 0x252f54u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x252f58: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x252f58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x252f5c: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x252f5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x252f60: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x252f60u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x252f64: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x252f64u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252f68: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x252f68u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x252f6c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x252f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x252f70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x252f70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x252f74: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x252f74u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x252f78: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x252f78u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x252f7c: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x252f7cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x252f80: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x252f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x252f84: 0x4be7209b  vmulw.xyzw  $vf2, $vf4, $vf7w
    ctx->pc = 0x252f84u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x252f88: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x252f88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x252f8c: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x252f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x252f90: 0x4b0400c3  vaddw.x     $vf3, $vf0, $vf4w
    ctx->pc = 0x252f90u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x252f94: 0x48221800  qmfc2.ni    $v0, $vf3
    ctx->pc = 0x252f94u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x252f98: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x252f98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x252f9c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x252f9cu;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x252fa0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x252fa0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x252fa4: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x252fa4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x252fa8: 0x4be31098  vmulx.xyzw  $vf2, $vf2, $vf3x
    ctx->pc = 0x252fa8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x252fac: 0x4be220a8  vadd.xyzw   $vf2, $vf4, $vf2
    ctx->pc = 0x252facu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x252fb0: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x252fb0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x252fb4: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x252fb4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x252fb8: 0x4a22233c  vmove.w     $vf2, $vf4
    ctx->pc = 0x252fb8u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x252fbc: 0x4a212b3c  vmove.w     $vf1, $vf5
    ctx->pc = 0x252fbcu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x252fc0: 0xf9010000  sqc2        $vf1, 0x0($t0)
    ctx->pc = 0x252fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x252fc4: 0xf9220000  sqc2        $vf2, 0x0($t1)
    ctx->pc = 0x252fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x252fc8: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x252fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x252fcc: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x252fccu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x252fd0: 0x4be001ac  vsub.xyzw   $vf6, $vf0, $vf0
    ctx->pc = 0x252fd0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x252fd4: 0x4a223040  vaddx.w     $vf1, $vf6, $vf2x
    ctx->pc = 0x252fd4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x252fd8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x252fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x252fdc: 0x10800043  beqz        $a0, . + 4 + (0x43 << 2)
    ctx->pc = 0x252FDCu;
    {
        const bool branch_taken_0x252fdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x252FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252FDCu;
        // 0x252fe0: 0xfba10020  sqc2        $vf1, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252fdc) {
            ctx->pc = 0x2530ECu;
            goto label_2530ec;
        }
    }
    ctx->pc = 0x252FE4u;
    // 0x252fe4: 0x0  nop
    ctx->pc = 0x252fe4u;
    // NOP
label_252fe8:
    // 0x252fe8: 0xb1900  sll         $v1, $t3, 4
    ctx->pc = 0x252fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x252fec: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x252fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x252ff0: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x252ff0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x252ff4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x252ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x252ff8: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x252ff8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x252ffc: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x252ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x253000: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x253000u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x253004: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x253004u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x253008: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x253008u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25300c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x25300cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x253010: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x253010u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x253014: 0x4be720db  vmulw.xyzw  $vf3, $vf4, $vf7w
    ctx->pc = 0x253014u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253018: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->pc = 0x253018u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25301c: 0x4be218d8  vmulx.xyzw  $vf3, $vf3, $vf2x
    ctx->pc = 0x25301cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253020: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x253020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x253024: 0x4b040043  vaddw.x     $vf1, $vf0, $vf4w
    ctx->pc = 0x253024u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253028: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x253028u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25302c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25302cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x253030: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x253030u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x253034: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x253034u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x253038: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x253038u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25303c: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x25303cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253040: 0x4be320e8  vadd.xyzw   $vf3, $vf4, $vf3
    ctx->pc = 0x253040u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253044: 0x4be22098  vmulx.xyzw  $vf2, $vf4, $vf2x
    ctx->pc = 0x253044u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253048: 0x4be228a8  vadd.xyzw   $vf2, $vf5, $vf2
    ctx->pc = 0x253048u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25304c: 0x4a23233c  vmove.w     $vf3, $vf4
    ctx->pc = 0x25304cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x253050: 0x4a222b3c  vmove.w     $vf2, $vf5
    ctx->pc = 0x253050u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x253054: 0xdba50020  lqc2        $vf5, 0x20($sp)
    ctx->pc = 0x253054u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253058: 0xf9020000  sqc2        $vf2, 0x0($t0)
    ctx->pc = 0x253058u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25305c: 0x4be5112c  vsub.xyzw   $vf4, $vf2, $vf5
    ctx->pc = 0x25305cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x253060: 0xf9230000  sqc2        $vf3, 0x0($t1)
    ctx->pc = 0x253060u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x253064: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x253064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x253068: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x253068u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25306c: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x25306cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253070: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x253070u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253074: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x253074u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253078: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x253078u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25307c: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x25307cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x253080: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x253080u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x253084: 0x46020044  c1          0x20044
    ctx->pc = 0x253084u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x253088: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x253088u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x25308c: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x25308cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x253090: 0x0  nop
    ctx->pc = 0x253090u;
    // NOP
    // 0x253094: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x253094u;
    {
        const bool branch_taken_0x253094 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x253098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253094u;
        // 0x253098: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253094) {
            ctx->pc = 0x2530E0u;
            goto label_2530e0;
        }
    }
    ctx->pc = 0x25309Cu;
    // 0x25309c: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x25309cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2530a0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2530a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x2530a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2530a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2530a8: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x2530a8u;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x2530ac: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x2530acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x2530b0: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x2530b0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x2530b4: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x2530b4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2530b8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2530b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2530bc: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x2530bcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2530c0: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x2530c0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2530c4: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x2530c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2530c8: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x2530c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2530cc: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x2530ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2530d0: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x2530d0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2530d4: 0x4a223040  vaddx.w     $vf1, $vf6, $vf2x
    ctx->pc = 0x2530d4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2530d8: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x2530d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2530dc: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x2530dcu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_2530e0:
    // 0x2530e0: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2530e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2530e4: 0x1480ffc0  bnez        $a0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x2530E4u;
    {
        const bool branch_taken_0x2530e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2530E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530E4u;
        // 0x2530e8: 0x7fa20020  sq          $v0, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2530e4) {
            ctx->pc = 0x252FE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_252fe8;
        }
    }
    ctx->pc = 0x2530ECu;
label_2530ec:
    // 0x2530ec: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x2530ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2530f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2530F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2530F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2530F0u;
        // 0x2530f4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2530F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2530F8u;
}
