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

// Function: func_00255F08
// Address: 0x255f08 - 0x2560d0
void func_00255F08_0x255f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00255F08_0x255f08");
#endif

    switch (ctx->pc) {
        case 0x255fb0u: goto label_255fb0;
        default: break;
    }

    ctx->pc = 0x255f08u;

    // 0x255f08: 0x48a53000  qmtc2.ni    $a1, $vf6
    ctx->pc = 0x255f08u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x255f0c: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x255f0cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x255f10: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x255f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x255f14: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x255f14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x255f18: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x255f18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x255f1c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x255f1cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x255f20: 0xdba20000  lqc2        $vf2, 0x0($sp)
    ctx->pc = 0x255f20u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255f24: 0x4b010080  vaddx.x     $vf2, $vf0, $vf1x
    ctx->pc = 0x255f24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255f28: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x255f28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x255f2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x255f2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x255f30: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x255f30u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x255f34: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x255f34u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x255f38: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x255f38u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x255f3c: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x255f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x255f40: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x255f40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255f44: 0x4be630db  vmulw.xyzw  $vf3, $vf6, $vf6w
    ctx->pc = 0x255f44u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255f48: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x255f48u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x255f4c: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x255f4cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x255f50: 0x4be30868  vadd.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x255f50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255f54: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x255f54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255f58: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x255f58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255f5c: 0x4b0400c3  vaddw.x     $vf3, $vf0, $vf4w
    ctx->pc = 0x255f5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255f60: 0x48221800  qmfc2.ni    $v0, $vf3
    ctx->pc = 0x255f60u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x255f64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x255f64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x255f68: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x255f68u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x255f6c: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x255f6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x255f70: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x255f70u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x255f74: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x255f74u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255f78: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x255f78u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255f7c: 0x4be22098  vmulx.xyzw  $vf2, $vf4, $vf2x
    ctx->pc = 0x255f7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255f80: 0x4be228a8  vadd.xyzw   $vf2, $vf5, $vf2
    ctx->pc = 0x255f80u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255f84: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x255f84u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x255f88: 0x4a222b3c  vmove.w     $vf2, $vf5
    ctx->pc = 0x255f88u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x255f8c: 0xf9020000  sqc2        $vf2, 0x0($t0)
    ctx->pc = 0x255f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x255f90: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x255f90u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255f94: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x255f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x255f98: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x255f98u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x255f9c: 0x4be001ec  vsub.xyzw   $vf7, $vf0, $vf0
    ctx->pc = 0x255f9cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x255fa0: 0x4a213880  vaddx.w     $vf2, $vf7, $vf1x
    ctx->pc = 0x255fa0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255fa4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x255fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x255fa8: 0x10800046  beqz        $a0, . + 4 + (0x46 << 2)
    ctx->pc = 0x255FA8u;
    {
        const bool branch_taken_0x255fa8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255FA8u;
        // 0x255fac: 0xfba20020  sqc2        $vf2, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255fa8) {
            ctx->pc = 0x2560C4u;
            goto label_2560c4;
        }
    }
    ctx->pc = 0x255FB0u;
label_255fb0:
    // 0x255fb0: 0xb1100  sll         $v0, $t3, 4
    ctx->pc = 0x255fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x255fb4: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x255fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x255fb8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x255fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x255fbc: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x255fbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x255fc0: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x255fc0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x255fc4: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x255fc4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x255fc8: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x255fc8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x255fcc: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x255fccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x255fd0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x255fd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x255fd4: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x255fd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x255fd8: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x255fd8u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x255fdc: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x255fdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255fe0: 0x4be6309b  vmulw.xyzw  $vf2, $vf6, $vf6w
    ctx->pc = 0x255fe0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255fe4: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x255fe4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x255fe8: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x255fe8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x255fec: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x255fecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255ff0: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x255ff0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255ff4: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x255ff4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255ff8: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x255ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255ffc: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x255ffcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256000: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x256000u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x256004: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x256004u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256008: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x256008u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x25600c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x25600cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256010: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x256010u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256014: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x256014u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256018: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x256018u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25601c: 0x4be320d8  vmulx.xyzw  $vf3, $vf4, $vf3x
    ctx->pc = 0x25601cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256020: 0x4be328e8  vadd.xyzw   $vf3, $vf5, $vf3
    ctx->pc = 0x256020u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256024: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x256024u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x256028: 0x4a232b3c  vmove.w     $vf3, $vf5
    ctx->pc = 0x256028u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x25602c: 0xdba50020  lqc2        $vf5, 0x20($sp)
    ctx->pc = 0x25602cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256030: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x256030u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x256034: 0x4be5192c  vsub.xyzw   $vf4, $vf3, $vf5
    ctx->pc = 0x256034u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x256038: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x256038u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25603c: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x25603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x256040: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x256040u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256044: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x256044u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256048: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x256048u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25604c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x25604cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256050: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x256050u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256054: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x256054u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x256058: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x256058u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25605c: 0x46020044  c1          0x20044
    ctx->pc = 0x25605cu;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x256060: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x256060u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x256064: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x256064u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x256068: 0x0  nop
    ctx->pc = 0x256068u;
    // NOP
    // 0x25606c: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x25606Cu;
    {
        const bool branch_taken_0x25606c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x256070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25606Cu;
        // 0x256070: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25606c) {
            ctx->pc = 0x2560B8u;
            goto label_2560b8;
        }
    }
    ctx->pc = 0x256074u;
    // 0x256074: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x256074u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x256078: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x256078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x25607c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25607cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256080: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x256080u;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x256084: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x256084u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x256088: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x256088u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x25608c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x25608cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x256090: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x256090u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256094: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x256094u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256098: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x256098u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25609c: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x25609cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2560a0: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x2560a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2560a4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x2560a4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2560a8: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x2560a8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2560ac: 0x4a223840  vaddx.w     $vf1, $vf7, $vf2x
    ctx->pc = 0x2560acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2560b0: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x2560b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2560b4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x2560b4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_2560b8:
    // 0x2560b8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2560b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2560bc: 0x1480ffbc  bnez        $a0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x2560BCu;
    {
        const bool branch_taken_0x2560bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2560C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560BCu;
        // 0x2560c0: 0x7fa20020  sq          $v0, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2560bc) {
            ctx->pc = 0x255FB0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_255fb0;
        }
    }
    ctx->pc = 0x2560C4u;
label_2560c4:
    // 0x2560c4: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x2560c4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2560c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2560C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2560CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2560C8u;
        // 0x2560cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2560C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2560D0u;
}
