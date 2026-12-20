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

// Function: func_00254CE8
// Address: 0x254ce8 - 0x254f60
void func_00254CE8_0x254ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00254CE8_0x254ce8");
#endif

    switch (ctx->pc) {
        case 0x254de8u: goto label_254de8;
        default: break;
    }

    ctx->pc = 0x254ce8u;

    // 0x254ce8: 0x48a44000  qmtc2.ni    $a0, $vf8
    ctx->pc = 0x254ce8u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x254cec: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x254cecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x254cf0: 0x48a53800  qmtc2.ni    $a1, $vf7
    ctx->pc = 0x254cf0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x254cf4: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x254cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x254cf8: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x254cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x254cfc: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x254cfcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254d00: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x254d00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254d04: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->pc = 0x254d04u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254d08: 0x4b010100  vaddx.x     $vf4, $vf0, $vf1x
    ctx->pc = 0x254d08u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254d0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x254d0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x254d10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x254d10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x254d14: 0xd8c60000  lqc2        $vf6, 0x0($a2)
    ctx->pc = 0x254d14u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x254d18: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x254d18u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x254d1c: 0x4a25033c  vmove.w     $vf5, $vf0
    ctx->pc = 0x254d1cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254d20: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x254d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x254d24: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x254d24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254d28: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x254d28u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x254d2c: 0x4be640ec  vsub.xyzw   $vf3, $vf8, $vf6
    ctx->pc = 0x254d2cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[8], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254d30: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x254d30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254d34: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x254d34u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254d38: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x254d38u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254d3c: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x254d3cu;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254d40: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x254d40u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254d44: 0x46000004  c1          0x4
    ctx->pc = 0x254d44u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x254d48: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x254d48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x254d4c: 0x48ac1000  qmtc2.ni    $t4, $vf2
    ctx->pc = 0x254d4cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x254d50: 0xdba10010  lqc2        $vf1, 0x10($sp)
    ctx->pc = 0x254d50u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254d54: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x254d54u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254d58: 0x4a25389b  vmulw.w     $vf2, $vf7, $vf5w
    ctx->pc = 0x254d58u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254d5c: 0x4be218db  vmulw.xyzw  $vf3, $vf3, $vf2w
    ctx->pc = 0x254d5cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254d60: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x254d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254d64: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x254d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254d68: 0x4b010858  vmulx.x     $vf1, $vf1, $vf1x
    ctx->pc = 0x254d68u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254d6c: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x254d6cu;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254d70: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x254d70u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254d74: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x254d74u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x254d78: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x254d78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x254d7c: 0x48ac0800  qmtc2.ni    $t4, $vf1
    ctx->pc = 0x254d7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x254d80: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x254d80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254d84: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x254d84u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254d88: 0x4be30868  vadd.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x254d88u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254d8c: 0x4be40858  vmulx.xyzw  $vf1, $vf1, $vf4x
    ctx->pc = 0x254d8cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254d90: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x254d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254d94: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x254d94u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254d98: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x254d98u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254d9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x254d9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254da0: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x254da0u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x254da4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x254da4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254da8: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x254da8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254dac: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x254dacu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254db0: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x254db0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254db4: 0x4be42918  vmulx.xyzw  $vf4, $vf5, $vf4x
    ctx->pc = 0x254db4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254db8: 0x4be43128  vadd.xyzw   $vf4, $vf6, $vf4
    ctx->pc = 0x254db8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254dbc: 0x4a212b3c  vmove.w     $vf1, $vf5
    ctx->pc = 0x254dbcu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x254dc0: 0x4a24333c  vmove.w     $vf4, $vf6
    ctx->pc = 0x254dc0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[6], _mm_castsi128_ps(mask)); }
    // 0x254dc4: 0xf9040000  sqc2        $vf4, 0x0($t0)
    ctx->pc = 0x254dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x254dc8: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x254dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254dcc: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x254dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x254dd0: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x254dd0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254dd4: 0x4be001ac  vsub.xyzw   $vf6, $vf0, $vf0
    ctx->pc = 0x254dd4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x254dd8: 0x4a213100  vaddx.w     $vf4, $vf6, $vf1x
    ctx->pc = 0x254dd8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254ddc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x254ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x254de0: 0x1080005c  beqz        $a0, . + 4 + (0x5C << 2)
    ctx->pc = 0x254DE0u;
    {
        const bool branch_taken_0x254de0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x254DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254DE0u;
        // 0x254de4: 0xfba40040  sqc2        $vf4, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254de0) {
            ctx->pc = 0x254F54u;
            goto label_254f54;
        }
    }
    ctx->pc = 0x254DE8u;
label_254de8:
    // 0x254de8: 0xb1100  sll         $v0, $t3, 4
    ctx->pc = 0x254de8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x254dec: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x254decu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x254df0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x254df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x254df4: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x254df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x254df8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x254df8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x254dfc: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x254dfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x254e00: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x254e00u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x254e04: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x254e04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x254e08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x254e08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x254e0c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x254e0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x254e10: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x254e10u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254e14: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x254e14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254e18: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x254e18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x254e1c: 0x4be540ec  vsub.xyzw   $vf3, $vf8, $vf5
    ctx->pc = 0x254e1cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[8], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254e20: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x254e20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254e24: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x254e24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254e28: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x254e28u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254e2c: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x254e2cu;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254e30: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x254e30u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254e34: 0x46000004  c1          0x4
    ctx->pc = 0x254e34u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x254e38: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x254e38u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x254e3c: 0x48ac1000  qmtc2.ni    $t4, $vf2
    ctx->pc = 0x254e3cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x254e40: 0xdba10050  lqc2        $vf1, 0x50($sp)
    ctx->pc = 0x254e40u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x254e44: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x254e44u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254e48: 0x4a24389b  vmulw.w     $vf2, $vf7, $vf4w
    ctx->pc = 0x254e48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254e4c: 0x4be218db  vmulw.xyzw  $vf3, $vf3, $vf2w
    ctx->pc = 0x254e4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254e50: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x254e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254e54: 0xfba30060  sqc2        $vf3, 0x60($sp)
    ctx->pc = 0x254e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254e58: 0x4b010858  vmulx.x     $vf1, $vf1, $vf1x
    ctx->pc = 0x254e58u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254e5c: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x254e5cu;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254e60: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x254e60u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254e64: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x254e64u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x254e68: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x254e68u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x254e6c: 0x48ac0800  qmtc2.ni    $t4, $vf1
    ctx->pc = 0x254e6cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x254e70: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x254e70u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254e74: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x254e74u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254e78: 0x4be30868  vadd.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x254e78u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254e7c: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x254e7cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254e80: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x254e80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254e84: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x254e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254e88: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x254e88u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254e8c: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x254e8cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254e90: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x254e90u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254e94: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x254e94u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x254e98: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x254e98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254e9c: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x254e9cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254ea0: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x254ea0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254ea4: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x254ea4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254ea8: 0x4be320d8  vmulx.xyzw  $vf3, $vf4, $vf3x
    ctx->pc = 0x254ea8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254eac: 0x4be328e8  vadd.xyzw   $vf3, $vf5, $vf3
    ctx->pc = 0x254eacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254eb0: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x254eb0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x254eb4: 0x4a232b3c  vmove.w     $vf3, $vf5
    ctx->pc = 0x254eb4u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x254eb8: 0xdba50040  lqc2        $vf5, 0x40($sp)
    ctx->pc = 0x254eb8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254ebc: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x254ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254ec0: 0x4be5192c  vsub.xyzw   $vf4, $vf3, $vf5
    ctx->pc = 0x254ec0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254ec4: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x254ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254ec8: 0xfba40080  sqc2        $vf4, 0x80($sp)
    ctx->pc = 0x254ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x254ecc: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x254eccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254ed0: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x254ed0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254ed4: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x254ed4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254ed8: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x254ed8u;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254edc: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x254edcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254ee0: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x254ee0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x254ee4: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x254ee4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x254ee8: 0x46020044  c1          0x20044
    ctx->pc = 0x254ee8u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x254eec: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x254eecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x254ef0: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x254ef0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x254ef4: 0x0  nop
    ctx->pc = 0x254ef4u;
    // NOP
    // 0x254ef8: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x254EF8u;
    {
        const bool branch_taken_0x254ef8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x254EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254EF8u;
        // 0x254efc: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254ef8) {
            ctx->pc = 0x254F48u;
            goto label_254f48;
        }
    }
    ctx->pc = 0x254F00u;
    // 0x254f00: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x254f00u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x254f04: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x254f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x254f08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x254f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254f0c: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x254f0cu;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x254f10: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x254f10u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x254f14: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x254f14u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x254f18: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x254f18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x254f1c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x254f1cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254f20: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x254f20u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254f24: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x254f24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254f28: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x254f28u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254f2c: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x254f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254f30: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x254f30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x254f34: 0x48ac1000  qmtc2.ni    $t4, $vf2
    ctx->pc = 0x254f34u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x254f38: 0x4a223040  vaddx.w     $vf1, $vf6, $vf2x
    ctx->pc = 0x254f38u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254f3c: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x254f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254f40: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x254f40u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254f44: 0x0  nop
    ctx->pc = 0x254f44u;
    // NOP
label_254f48:
    // 0x254f48: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x254f48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x254f4c: 0x1480ffa6  bnez        $a0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x254F4Cu;
    {
        const bool branch_taken_0x254f4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x254F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254F4Cu;
        // 0x254f50: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254f4c) {
            ctx->pc = 0x254DE8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_254de8;
        }
    }
    ctx->pc = 0x254F54u;
label_254f54:
    // 0x254f54: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x254f54u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x254f58: 0x3e00008  jr          $ra
    ctx->pc = 0x254F58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254F58u;
        // 0x254f5c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254F58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254F60u;
}
