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

// Function: func_001F4F58
// Address: 0x1f4f58 - 0x1f5078
void func_001F4F58_0x1f4f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F4F58_0x1f4f58");
#endif

    ctx->pc = 0x1f4f58u;

    // 0x1f4f58: 0x48a62800  qmtc2.ni    $a2, $vf5
    ctx->pc = 0x1f4f58u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x1f4f5c: 0x4b050043  vaddw.x     $vf1, $vf0, $vf5w
    ctx->pc = 0x1f4f5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4f60: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x1f4f60u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x1f4f64: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1f4f64u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f4f68: 0x48a42000  qmtc2.ni    $a0, $vf4
    ctx->pc = 0x1f4f68u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1f4f6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1f4f6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4f70: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x1f4f70u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f4f74: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f4f74u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4f78: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f4f78u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4f7c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f4f7cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f4f80: 0x4be520ac  vsub.xyzw   $vf2, $vf4, $vf5
    ctx->pc = 0x1f4f80u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f4f84: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x1f4f84u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x1f4f88: 0x4be218ea  vmul.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x1f4f88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f4f8c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1f4f8cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4f90: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1f4f90u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4f94: 0x3c024000  lui         $v0, 0x4000
    ctx->pc = 0x1f4f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16384 << 16));
    // 0x1f4f98: 0x48a23000  qmtc2.ni    $v0, $vf6
    ctx->pc = 0x1f4f98u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1f4f9c: 0x4b060858  vmulx.x     $vf1, $vf1, $vf6x
    ctx->pc = 0x1f4f9cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fa0: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f4fa0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f4fa4: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x1f4fa4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x1f4fa8: 0x4be4206a  vmul.xyzw   $vf1, $vf4, $vf4
    ctx->pc = 0x1f4fa8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fac: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x1f4facu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fb0: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x1f4fb0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fb4: 0x4be528ea  vmul.xyzw   $vf3, $vf5, $vf5
    ctx->pc = 0x1f4fb4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fb8: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1f4fb8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fbc: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1f4fbcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fc0: 0x4be5212a  vmul.xyzw   $vf4, $vf4, $vf5
    ctx->pc = 0x1f4fc0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fc4: 0x4b011080  vaddx.x     $vf2, $vf2, $vf1x
    ctx->pc = 0x1f4fc4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fc8: 0x4b042041  vaddy.x     $vf1, $vf4, $vf4y
    ctx->pc = 0x1f4fc8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fcc: 0x4b040842  vaddz.x     $vf1, $vf1, $vf4z
    ctx->pc = 0x1f4fccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fd0: 0x4b060858  vmulx.x     $vf1, $vf1, $vf6x
    ctx->pc = 0x1f4fd0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fd4: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x1f4fd4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x1f4fd8: 0x4b011084  vsubx.x     $vf2, $vf2, $vf1x
    ctx->pc = 0x1f4fd8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fdc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1f4fdcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1f4fe0: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x1f4fe0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1f4fe4: 0x4b011084  vsubx.x     $vf2, $vf2, $vf1x
    ctx->pc = 0x1f4fe4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f4fe8: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x1f4fe8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x1f4fec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f4fecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f4ff0: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1f4ff0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1f4ff4: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x1f4ff4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f4ff8: 0x46042082  mul.s       $f2, $f4, $f4
    ctx->pc = 0x1f4ff8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[4], ctx->f[4]);
    // 0x1f4ffc: 0x46001802  mul.s       $f0, $f3, $f0
    ctx->pc = 0x1f4ffcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[3], ctx->f[0]);
    // 0x1f5000: 0x44802800  mtc1        $zero, $f5
    ctx->pc = 0x1f5000u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x1f5004: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1f5004u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x1f5008: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x1f5008u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f500c: 0x46051034  c.lt.s      $f2, $f5
    ctx->pc = 0x1f500cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5010: 0x0  nop
    ctx->pc = 0x1f5010u;
    // NOP
    // 0x1f5014: 0x45010015  bc1t        . + 4 + (0x15 << 2)
    ctx->pc = 0x1F5014u;
    {
        const bool branch_taken_0x1f5014 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1F5018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5014u;
        // 0x1f5018: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5014) {
            ctx->pc = 0x1F506Cu;
            goto label_1f506c;
        }
    }
    ctx->pc = 0x1F501Cu;
    // 0x1f501c: 0x46051032  c.eq.s      $f2, $f5
    ctx->pc = 0x1f501cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5020: 0x0  nop
    ctx->pc = 0x1f5020u;
    // NOP
    // 0x1f5024: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x1F5024u;
    {
        const bool branch_taken_0x1f5024 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5024) {
            ctx->pc = 0x1F5028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5024u;
            // 0x1f5028: 0x46002007  neg.s       $f0, $f4 (Delay Slot)
            ctx->f[0] = FPU_NEG_S(ctx->f[4]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5058u;
            goto label_1f5058;
        }
    }
    ctx->pc = 0x1F502Cu;
    // 0x1f502c: 0x46002047  neg.s       $f1, $f4
    ctx->pc = 0x1f502cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[4]);
    // 0x1f5030: 0x46020084  c1          0x20084
    ctx->pc = 0x1f5030u;
    ctx->f[2] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x1f5034: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x1f5034u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
    // 0x1f5038: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1f5038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1f503c: 0x46020800  add.s       $f0, $f1, $f2
    ctx->pc = 0x1f503cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x1f5040: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x1f5040u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x1f5044: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x1f5044u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
    // 0x1f5048: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x1f5048u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[3]);
    // 0x1f504c: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1f504cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x1f5050: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5050u;
        // 0x1f5054: 0xe5010000  swc1        $f1, 0x0($t0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5058u;
label_1f5058:
    // 0x1f5058: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f5058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f505c: 0x46031840  add.s       $f1, $f3, $f3
    ctx->pc = 0x1f505cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
    // 0x1f5060: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f5060u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1f5064: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x1f5064u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x1f5068: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x1f5068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
label_1f506c:
    // 0x1f506c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F506Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F506Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F5074u;
    // 0x1f5074: 0x0  nop
    ctx->pc = 0x1f5074u;
    // NOP
    ctx->pc = 0x1f5078u;
}
