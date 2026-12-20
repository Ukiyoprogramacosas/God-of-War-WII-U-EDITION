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

// Function: func_0010A6E0
// Address: 0x10a6e0 - 0x10a8a0
void func_0010A6E0_0x10a6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010A6E0_0x10a6e0");
#endif

    switch (ctx->pc) {
        case 0x10a80cu: goto label_10a80c;
        case 0x10a818u: goto label_10a818;
        case 0x10a830u: goto label_10a830;
        case 0x10a83cu: goto label_10a83c;
        default: break;
    }

    ctx->pc = 0x10a6e0u;

    // 0x10a6e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x10a6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x10a6e4: 0x3c013c03  lui         $at, 0x3C03
    ctx->pc = 0x10a6e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15363 << 16));
    // 0x10a6e8: 0x3421126f  ori         $at, $at, 0x126F
    ctx->pc = 0x10a6e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4719);
    // 0x10a6ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x10a6ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10a6f0: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x10a6f0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x10a6f4: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x10a6f4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x10a6f8: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x10a6f8u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x10a6fc: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x10a6fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x10a700: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x10a700u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10a704: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x10a704u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x10a708: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x10a708u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x10a70c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x10A70Cu;
    {
        const bool branch_taken_0x10a70c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10A710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A70Cu;
        // 0x10a710: 0x7fa50060  sq          $a1, 0x60($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a70c) {
            ctx->pc = 0x10A71Cu;
            goto label_10a71c;
        }
    }
    ctx->pc = 0x10A714u;
    // 0x10a714: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x10A714u;
    {
        const bool branch_taken_0x10a714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A714u;
        // 0x10a718: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a714) {
            ctx->pc = 0x10A888u;
            goto label_10a888;
        }
    }
    ctx->pc = 0x10A71Cu;
label_10a71c:
    // 0x10a71c: 0x3c013f7d  lui         $at, 0x3F7D
    ctx->pc = 0x10a71cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16253 << 16));
    // 0x10a720: 0x3421f3b6  ori         $at, $at, 0xF3B6
    ctx->pc = 0x10a720u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62390);
    // 0x10a724: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x10a724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10a728: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x10a728u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10a72c: 0x0  nop
    ctx->pc = 0x10a72cu;
    // NOP
    // 0x10a730: 0x45010055  bc1t        . + 4 + (0x55 << 2)
    ctx->pc = 0x10A730u;
    {
        const bool branch_taken_0x10a730 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x10A734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A730u;
        // 0x10a734: 0x700514a9  por         $v0, $zero, $a1 (Delay Slot)
        SET_GPR_VEC(ctx, 2, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a730) {
            ctx->pc = 0x10A888u;
            goto label_10a888;
        }
    }
    ctx->pc = 0x10A738u;
    // 0x10a738: 0x4be5286a  vmul.xyzw   $vf1, $vf5, $vf5
    ctx->pc = 0x10a738u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a73c: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x10a73cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10a740: 0x4a210842  vaddz.w     $vf1, $vf1, $vf1z
    ctx->pc = 0x10a740u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a744: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x10a744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10a748: 0x4b011083  vaddw.x     $vf2, $vf2, $vf1w
    ctx->pc = 0x10a748u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10a74c: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x10a74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10a750: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x10a750u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x10a754: 0x4a0003bf  vwaitq
    ctx->pc = 0x10a754u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x10a758: 0x4be0285c  vmulq.xyzw  $vf1, $vf5, $Q
    ctx->pc = 0x10a758u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a75c: 0x4a0002ff  vnop
    ctx->pc = 0x10a75cu;
    // NOP operation, no action needed for VU0
    // 0x10a760: 0x4a0002ff  vnop
    ctx->pc = 0x10a760u;
    // NOP operation, no action needed for VU0
    // 0x10a764: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x10a764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10a768: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x10a768u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x10a76c: 0x4be3186a  vmul.xyzw   $vf1, $vf3, $vf3
    ctx->pc = 0x10a76cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a770: 0xdba50070  lqc2        $vf5, 0x70($sp)
    ctx->pc = 0x10a770u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10a774: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x10a774u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10a778: 0x4a210842  vaddz.w     $vf1, $vf1, $vf1z
    ctx->pc = 0x10a778u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a77c: 0xfba20020  sqc2        $vf2, 0x20($sp)
    ctx->pc = 0x10a77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10a780: 0x4b011083  vaddw.x     $vf2, $vf2, $vf1w
    ctx->pc = 0x10a780u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10a784: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x10a784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10a788: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x10a788u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x10a78c: 0x4a0003bf  vwaitq
    ctx->pc = 0x10a78cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x10a790: 0x4be0191c  vmulq.xyzw  $vf4, $vf3, $Q
    ctx->pc = 0x10a790u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x10a794: 0x4a0002ff  vnop
    ctx->pc = 0x10a794u;
    // NOP operation, no action needed for VU0
    // 0x10a798: 0x4a0002ff  vnop
    ctx->pc = 0x10a798u;
    // NOP operation, no action needed for VU0
    // 0x10a79c: 0xfba40060  sqc2        $vf4, 0x60($sp)
    ctx->pc = 0x10a79cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x10a7a0: 0xdba20070  lqc2        $vf2, 0x70($sp)
    ctx->pc = 0x10a7a0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10a7a4: 0x4be4106a  vmul.xyzw   $vf1, $vf2, $vf4
    ctx->pc = 0x10a7a4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a7a8: 0x4b0108c1  vaddy.x     $vf3, $vf1, $vf1y
    ctx->pc = 0x10a7a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10a7ac: 0x4a210842  vaddz.w     $vf1, $vf1, $vf1z
    ctx->pc = 0x10a7acu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a7b0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x10a7b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10a7b4: 0x4b011883  vaddw.x     $vf2, $vf3, $vf1w
    ctx->pc = 0x10a7b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10a7b8: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x10a7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x10a7bc: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x10a7bcu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x10a7c0: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x10a7c0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x10a7c4: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x10a7c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10a7c8: 0x0  nop
    ctx->pc = 0x10a7c8u;
    // NOP
    // 0x10a7cc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x10A7CCu;
    {
        const bool branch_taken_0x10a7cc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x10A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A7CCu;
        // 0x10a7d0: 0xfba10050  sqc2        $vf1, 0x50($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a7cc) {
            ctx->pc = 0x10A7E8u;
            goto label_10a7e8;
        }
    }
    ctx->pc = 0x10A7D4u;
    // 0x10a7d4: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x10a7d4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a7d8: 0x4be4086c  vsub.xyzw   $vf1, $vf1, $vf4
    ctx->pc = 0x10a7d8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a7dc: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x10a7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x10a7e0: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x10a7e0u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x10a7e4: 0x0  nop
    ctx->pc = 0x10a7e4u;
    // NOP
label_10a7e8:
    // 0x10a7e8: 0x3c013f77  lui         $at, 0x3F77
    ctx->pc = 0x10a7e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16247 << 16));
    // 0x10a7ec: 0x34214bc7  ori         $at, $at, 0x4BC7
    ctx->pc = 0x10a7ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)19399);
    // 0x10a7f0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x10a7f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x10a7f4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x10a7f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x10a7f8: 0x0  nop
    ctx->pc = 0x10a7f8u;
    // NOP
    // 0x10a7fc: 0x4501001c  bc1t        . + 4 + (0x1C << 2)
    ctx->pc = 0x10A7FCu;
    {
        const bool branch_taken_0x10a7fc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x10A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A7FCu;
        // 0x10a800: 0xdba10060  lqc2        $vf1, 0x60($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a7fc) {
            ctx->pc = 0x10A870u;
            goto label_10a870;
        }
    }
    ctx->pc = 0x10A804u;
    // 0x10a804: 0xc060f88  jal         func_183E20
    ctx->pc = 0x10A804u;
    SET_GPR_U32(ctx, 31, 0x10A80Cu);
    ctx->pc = 0x183E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E20u, 0x10A804u, 0x10A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A80Cu;
label_10a80c:
    // 0x10a80c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x10a80cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x10a810: 0xc060e80  jal         func_183A00
    ctx->pc = 0x10A810u;
    SET_GPR_U32(ctx, 31, 0x10A818u);
    ctx->pc = 0x10A814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A810u;
    // 0x10a814: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183A00u, 0x10A810u, 0x10A818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A818u;
label_10a818:
    // 0x10a818: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x10a818u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x10a81c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x10a81cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x10a820: 0x4616ab01  sub.s       $f12, $f21, $f22
    ctx->pc = 0x10a820u;
    ctx->f[12] = FPU_SUB_S(ctx->f[21], ctx->f[22]);
    // 0x10a824: 0x4600ad43  div.s       $f21, $f21, $f0
    ctx->pc = 0x10a824u;
    ctx->f[21] = ps2FpuDivide(ctx->fcr31, ctx->f[21], ctx->f[0]);
    // 0x10a828: 0xc060e80  jal         func_183A00
    ctx->pc = 0x10A828u;
    SET_GPR_U32(ctx, 31, 0x10A830u);
    ctx->pc = 0x10A82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A828u;
    // 0x10a82c: 0x46146302  mul.s       $f12, $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183A00u, 0x10A828u, 0x10A830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A830u;
label_10a830:
    // 0x10a830: 0x4614b302  mul.s       $f12, $f22, $f20
    ctx->pc = 0x10a830u;
    ctx->f[12] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x10a834: 0xc060e80  jal         func_183A00
    ctx->pc = 0x10A834u;
    SET_GPR_U32(ctx, 31, 0x10A83Cu);
    ctx->pc = 0x10A838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x10A834u;
    // 0x10a838: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183A00u, 0x10A834u, 0x10A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x10A83Cu;
label_10a83c:
    // 0x10a83c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x10a83cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x10a840: 0xdba20060  lqc2        $vf2, 0x60($sp)
    ctx->pc = 0x10a840u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x10a844: 0x4615a502  mul.s       $f20, $f20, $f21
    ctx->pc = 0x10a844u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
    // 0x10a848: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x10a848u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x10a84c: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x10a84cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x10a850: 0x4be31098  vmulx.xyzw  $vf2, $vf2, $vf3x
    ctx->pc = 0x10a850u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10a854: 0x4403a000  mfc1        $v1, $f20
    ctx->pc = 0x10a854u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x10a858: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x10a858u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x10a85c: 0xdba30070  lqc2        $vf3, 0x70($sp)
    ctx->pc = 0x10a85cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x10a860: 0x4be11858  vmulx.xyzw  $vf1, $vf3, $vf1x
    ctx->pc = 0x10a860u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a864: 0x4be208e8  vadd.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x10a864u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x10a868: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x10A868u;
    {
        const bool branch_taken_0x10a868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x10A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A868u;
        // 0x10a86c: 0x48221800  qmfc2.ni    $v0, $vf3 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x10a868) {
            ctx->pc = 0x10A888u;
            goto label_10a888;
        }
    }
    ctx->pc = 0x10A870u;
label_10a870:
    // 0x10a870: 0x4403b000  mfc1        $v1, $f22
    ctx->pc = 0x10a870u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[22], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x10a874: 0x4be5086c  vsub.xyzw   $vf1, $vf1, $vf5
    ctx->pc = 0x10a874u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a878: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x10a878u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x10a87c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x10a87cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x10a880: 0x4be128a8  vadd.xyzw   $vf2, $vf5, $vf1
    ctx->pc = 0x10a880u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x10a884: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x10a884u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
label_10a888:
    // 0x10a888: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x10a888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x10a88c: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x10a88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x10a890: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x10a890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x10a894: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x10a894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x10a898: 0x3e00008  jr          $ra
    ctx->pc = 0x10A898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10A898u;
        // 0x10a89c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10A898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10A8A0u;
}
