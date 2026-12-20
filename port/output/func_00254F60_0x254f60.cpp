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

// Function: func_00254F60
// Address: 0x254f60 - 0x2551e0
void func_00254F60_0x254f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00254F60_0x254f60");
#endif

    switch (ctx->pc) {
        case 0x255068u: goto label_255068;
        default: break;
    }

    ctx->pc = 0x254f60u;

    // 0x254f60: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x254f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x254f64: 0x48a44800  qmtc2.ni    $a0, $vf9
    ctx->pc = 0x254f64u;
    ctx->vu0_vf[9] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x254f68: 0x48a54000  qmtc2.ni    $a1, $vf8
    ctx->pc = 0x254f68u;
    ctx->vu0_vf[8] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x254f6c: 0x8fa400a8  lw          $a0, 0xA8($sp)
    ctx->pc = 0x254f6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x254f70: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x254f70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x254f74: 0x4be001ec  vsub.xyzw   $vf7, $vf0, $vf0
    ctx->pc = 0x254f74u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
    // 0x254f78: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x254f78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x254f7c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x254f7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x254f80: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x254f80u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254f84: 0x4a2138c0  vaddx.w     $vf3, $vf7, $vf1x
    ctx->pc = 0x254f84u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254f88: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x254f88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x254f8c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x254f8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x254f90: 0xd8c60000  lqc2        $vf6, 0x0($a2)
    ctx->pc = 0x254f90u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x254f94: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x254f94u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x254f98: 0x4a25033c  vmove.w     $vf5, $vf0
    ctx->pc = 0x254f98u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254f9c: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x254f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254fa0: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x254fa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254fa4: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x254fa4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x254fa8: 0x4be6492c  vsub.xyzw   $vf4, $vf9, $vf6
    ctx->pc = 0x254fa8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[9], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254fac: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x254facu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254fb0: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x254fb0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254fb4: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x254fb4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254fb8: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x254fb8u;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254fbc: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x254fbcu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254fc0: 0x46000004  c1          0x4
    ctx->pc = 0x254fc0u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x254fc4: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x254fc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x254fc8: 0x48ac1000  qmtc2.ni    $t4, $vf2
    ctx->pc = 0x254fc8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x254fcc: 0xdba10010  lqc2        $vf1, 0x10($sp)
    ctx->pc = 0x254fccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x254fd0: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x254fd0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254fd4: 0x4a25409b  vmulw.w     $vf2, $vf8, $vf5w
    ctx->pc = 0x254fd4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254fd8: 0x4be2211b  vmulw.xyzw  $vf4, $vf4, $vf2w
    ctx->pc = 0x254fd8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254fdc: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x254fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254fe0: 0xfba40020  sqc2        $vf4, 0x20($sp)
    ctx->pc = 0x254fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x254fe4: 0x4b010858  vmulx.x     $vf1, $vf1, $vf1x
    ctx->pc = 0x254fe4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254fe8: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x254fe8u;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254fec: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x254fecu;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254ff0: 0x46000803  div.s       $f0, $f1, $f0
    ctx->pc = 0x254ff0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x254ff4: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x254ff4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x254ff8: 0x48ac0800  qmtc2.ni    $t4, $vf1
    ctx->pc = 0x254ff8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x254ffc: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x254ffcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x255000: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x255000u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x255004: 0x4be40868  vadd.xyzw   $vf1, $vf1, $vf4
    ctx->pc = 0x255004u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255008: 0x4be618ec  vsub.xyzw   $vf3, $vf3, $vf6
    ctx->pc = 0x255008u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25500c: 0x4be3085b  vmulw.xyzw  $vf1, $vf1, $vf3w
    ctx->pc = 0x25500cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255010: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x255010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255014: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x255014u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255018: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x255018u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25501c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25501cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x255020: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x255020u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x255024: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x255024u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x255028: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x255028u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25502c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x25502cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255030: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x255030u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255034: 0x4be328db  vmulw.xyzw  $vf3, $vf5, $vf3w
    ctx->pc = 0x255034u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255038: 0x4be330e8  vadd.xyzw   $vf3, $vf6, $vf3
    ctx->pc = 0x255038u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25503c: 0x4a212b3c  vmove.w     $vf1, $vf5
    ctx->pc = 0x25503cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x255040: 0x4a23333c  vmove.w     $vf3, $vf6
    ctx->pc = 0x255040u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[6], _mm_castsi128_ps(mask)); }
    // 0x255044: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x255044u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x255048: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x255048u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25504c: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x25504cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x255050: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x255050u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x255054: 0x4a2138c0  vaddx.w     $vf3, $vf7, $vf1x
    ctx->pc = 0x255054u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255058: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x255058u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x25505c: 0x1080005d  beqz        $a0, . + 4 + (0x5D << 2)
    ctx->pc = 0x25505Cu;
    {
        const bool branch_taken_0x25505c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x255060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25505Cu;
        // 0x255060: 0xfba30040  sqc2        $vf3, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25505c) {
            ctx->pc = 0x2551D4u;
            goto label_2551d4;
        }
    }
    ctx->pc = 0x255064u;
    // 0x255064: 0x0  nop
    ctx->pc = 0x255064u;
    // NOP
label_255068:
    // 0x255068: 0xb1100  sll         $v0, $t3, 4
    ctx->pc = 0x255068u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x25506c: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x25506cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x255070: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x255070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x255074: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x255074u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x255078: 0xd8c60000  lqc2        $vf6, 0x0($a2)
    ctx->pc = 0x255078u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25507c: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x25507cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x255080: 0xd8e50000  lqc2        $vf5, 0x0($a3)
    ctx->pc = 0x255080u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x255084: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x255084u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x255088: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x255088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25508c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x25508cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x255090: 0x4a25033c  vmove.w     $vf5, $vf0
    ctx->pc = 0x255090u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x255094: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x255094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255098: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x255098u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x25509c: 0x4be6492c  vsub.xyzw   $vf4, $vf9, $vf6
    ctx->pc = 0x25509cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[9], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2550a0: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x2550a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2550a4: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x2550a4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2550a8: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x2550a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2550ac: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x2550acu;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2550b0: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x2550b0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2550b4: 0x46000004  c1          0x4
    ctx->pc = 0x2550b4u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x2550b8: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x2550b8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x2550bc: 0x48ac1000  qmtc2.ni    $t4, $vf2
    ctx->pc = 0x2550bcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x2550c0: 0xdba10050  lqc2        $vf1, 0x50($sp)
    ctx->pc = 0x2550c0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2550c4: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x2550c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2550c8: 0x4a25409b  vmulw.w     $vf2, $vf8, $vf5w
    ctx->pc = 0x2550c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2550cc: 0x4be2211b  vmulw.xyzw  $vf4, $vf4, $vf2w
    ctx->pc = 0x2550ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2550d0: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x2550d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2550d4: 0xfba40060  sqc2        $vf4, 0x60($sp)
    ctx->pc = 0x2550d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x2550d8: 0x4b010858  vmulx.x     $vf1, $vf1, $vf1x
    ctx->pc = 0x2550d8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2550dc: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x2550dcu;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2550e0: 0x448c0000  mtc1        $t4, $f0
    ctx->pc = 0x2550e0u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2550e4: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x2550e4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x2550e8: 0x440c0000  mfc1        $t4, $f0
    ctx->pc = 0x2550e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x2550ec: 0x48ac0800  qmtc2.ni    $t4, $vf1
    ctx->pc = 0x2550ecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x2550f0: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x2550f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2550f4: 0xd8430000  lqc2        $vf3, 0x0($v0)
    ctx->pc = 0x2550f4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2550f8: 0x4be418e8  vadd.xyzw   $vf3, $vf3, $vf4
    ctx->pc = 0x2550f8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2550fc: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x2550fcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255100: 0x4be6086c  vsub.xyzw   $vf1, $vf1, $vf6
    ctx->pc = 0x255100u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255104: 0x4be118db  vmulw.xyzw  $vf3, $vf3, $vf1w
    ctx->pc = 0x255104u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255108: 0xfba30070  sqc2        $vf3, 0x70($sp)
    ctx->pc = 0x255108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25510c: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x25510cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255110: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x255110u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x255114: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x255114u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x255118: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x255118u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x25511c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x25511cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x255120: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x255120u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x255124: 0x4be218d8  vmulx.xyzw  $vf3, $vf3, $vf2x
    ctx->pc = 0x255124u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255128: 0x4be328e8  vadd.xyzw   $vf3, $vf5, $vf3
    ctx->pc = 0x255128u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25512c: 0x4be1285b  vmulw.xyzw  $vf1, $vf5, $vf1w
    ctx->pc = 0x25512cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255130: 0x4be13068  vadd.xyzw   $vf1, $vf6, $vf1
    ctx->pc = 0x255130u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255134: 0x4a232b3c  vmove.w     $vf3, $vf5
    ctx->pc = 0x255134u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x255138: 0x4a21333c  vmove.w     $vf1, $vf6
    ctx->pc = 0x255138u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[6], _mm_castsi128_ps(mask)); }
    // 0x25513c: 0xdba50040  lqc2        $vf5, 0x40($sp)
    ctx->pc = 0x25513cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x255140: 0xf9010000  sqc2        $vf1, 0x0($t0)
    ctx->pc = 0x255140u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255144: 0x4be5092c  vsub.xyzw   $vf4, $vf1, $vf5
    ctx->pc = 0x255144u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x255148: 0xf9230000  sqc2        $vf3, 0x0($t1)
    ctx->pc = 0x255148u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25514c: 0xfba40080  sqc2        $vf4, 0x80($sp)
    ctx->pc = 0x25514cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x255150: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x255150u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255154: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x255154u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255158: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x255158u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25515c: 0x482c0800  qmfc2.ni    $t4, $vf1
    ctx->pc = 0x25515cu;
    SET_GPR_VEC(ctx, 12, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255160: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x255160u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255164: 0x448c1000  mtc1        $t4, $f2
    ctx->pc = 0x255164u;
    { uint32_t bits = GPR_U32(ctx, 12); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x255168: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x255168u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25516c: 0x46020044  c1          0x20044
    ctx->pc = 0x25516cu;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x255170: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x255170u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x255174: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x255174u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x255178: 0x0  nop
    ctx->pc = 0x255178u;
    // NOP
    // 0x25517c: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x25517Cu;
    {
        const bool branch_taken_0x25517c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x255180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25517Cu;
        // 0x255180: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25517c) {
            ctx->pc = 0x2551C8u;
            goto label_2551c8;
        }
    }
    ctx->pc = 0x255184u;
    // 0x255184: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x255184u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x255188: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x255188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x25518c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x25518cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x255190: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x255190u;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x255194: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x255194u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x255198: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x255198u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x25519c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x25519cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x2551a0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2551a0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2551a4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x2551a4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2551a8: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x2551a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2551ac: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x2551acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2551b0: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x2551b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2551b4: 0x440c0800  mfc1        $t4, $f1
    ctx->pc = 0x2551b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 12, bits); }
    // 0x2551b8: 0x48ac1000  qmtc2.ni    $t4, $vf2
    ctx->pc = 0x2551b8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 12));
    // 0x2551bc: 0x4a223840  vaddx.w     $vf1, $vf7, $vf2x
    ctx->pc = 0x2551bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2551c0: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x2551c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2551c4: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x2551c4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
label_2551c8:
    // 0x2551c8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2551c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2551cc: 0x1480ffa6  bnez        $a0, . + 4 + (-0x5A << 2)
    ctx->pc = 0x2551CCu;
    {
        const bool branch_taken_0x2551cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2551D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2551CCu;
        // 0x2551d0: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2551cc) {
            ctx->pc = 0x255068u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_255068;
        }
    }
    ctx->pc = 0x2551D4u;
label_2551d4:
    // 0x2551d4: 0x7ba20040  lq          $v0, 0x40($sp)
    ctx->pc = 0x2551d4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2551d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2551D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2551DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2551D8u;
        // 0x2551dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2551D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2551E0u;
}
