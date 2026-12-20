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

// Function: func_001F50A0
// Address: 0x1f50a0 - 0x1f5730
void func_001F50A0_0x1f50a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F50A0_0x1f50a0");
#endif

    switch (ctx->pc) {
        case 0x1f5178u: goto label_1f5178;
        case 0x1f5240u: goto label_1f5240;
        case 0x1f5274u: goto label_1f5274;
        case 0x1f52ccu: goto label_1f52cc;
        case 0x1f52e4u: goto label_1f52e4;
        case 0x1f5408u: goto label_1f5408;
        case 0x1f552cu: goto label_1f552c;
        case 0x1f557cu: goto label_1f557c;
        case 0x1f55a8u: goto label_1f55a8;
        case 0x1f567cu: goto label_1f567c;
        default: break;
    }

    ctx->pc = 0x1f50a0u;

    // 0x1f50a0: 0x27bdfdb0  addiu       $sp, $sp, -0x250
    ctx->pc = 0x1f50a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966704));
    // 0x1f50a4: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1f50a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1f50a8: 0xe7ba0230  swc1        $f26, 0x230($sp)
    ctx->pc = 0x1f50a8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 560), bits); }
    // 0x1f50ac: 0x244233c0  addiu       $v0, $v0, 0x33C0
    ctx->pc = 0x1f50acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13248));
    // 0x1f50b0: 0x7fa401a0  sq          $a0, 0x1A0($sp)
    ctx->pc = 0x1f50b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 4));
    // 0x1f50b4: 0x46006686  mov.s       $f26, $f12
    ctx->pc = 0x1f50b4u;
    ctx->f[26] = FPU_MOV_S(ctx->f[12]);
    // 0x1f50b8: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x1f50b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x1f50bc: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x1f50bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x1f50c0: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x1f50c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x1f50c4: 0xe7bd0248  swc1        $f29, 0x248($sp)
    ctx->pc = 0x1f50c4u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 584), bits); }
    // 0x1f50c8: 0xe7bc0240  swc1        $f28, 0x240($sp)
    ctx->pc = 0x1f50c8u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 576), bits); }
    // 0x1f50cc: 0xe7bb0238  swc1        $f27, 0x238($sp)
    ctx->pc = 0x1f50ccu;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 568), bits); }
    // 0x1f50d0: 0xe7b90228  swc1        $f25, 0x228($sp)
    ctx->pc = 0x1f50d0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 552), bits); }
    // 0x1f50d4: 0xe7b80220  swc1        $f24, 0x220($sp)
    ctx->pc = 0x1f50d4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 544), bits); }
    // 0x1f50d8: 0xe7b70218  swc1        $f23, 0x218($sp)
    ctx->pc = 0x1f50d8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 536), bits); }
    // 0x1f50dc: 0xe7b60210  swc1        $f22, 0x210($sp)
    ctx->pc = 0x1f50dcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 528), bits); }
    // 0x1f50e0: 0xe7b50208  swc1        $f21, 0x208($sp)
    ctx->pc = 0x1f50e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 520), bits); }
    // 0x1f50e4: 0xe7b40200  swc1        $f20, 0x200($sp)
    ctx->pc = 0x1f50e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
    // 0x1f50e8: 0x78430010  lq          $v1, 0x10($v0)
    ctx->pc = 0x1f50e8u;
    SET_GPR_VEC(ctx, 3, FAST_READ128(0x3033D0u));
    // 0x1f50ec: 0x7fa50190  sq          $a1, 0x190($sp)
    ctx->pc = 0x1f50ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 5));
    // 0x1f50f0: 0x7fa30170  sq          $v1, 0x170($sp)
    ctx->pc = 0x1f50f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 3));
    // 0x1f50f4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x1f50f4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1f50f8: 0x78420000  lq          $v0, 0x0($v0)
    ctx->pc = 0x1f50f8u;
    SET_GPR_VEC(ctx, 2, FAST_READ128(0x3033C0u));
    // 0x1f50fc: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1f50fcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1f5100: 0x7fa20180  sq          $v0, 0x180($sp)
    ctx->pc = 0x1f5100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 2));
    // 0x1f5104: 0x4be2092c  vsub.xyzw   $vf4, $vf1, $vf2
    ctx->pc = 0x1f5104u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1f5108: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x1f5108u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x1f510c: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x1f510cu;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1f5110: 0x4be518ac  vsub.xyzw   $vf2, $vf3, $vf5
    ctx->pc = 0x1f5110u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f5114: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x1f5114u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f5118: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1f5118u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f511c: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1f511cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5120: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1f5120u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1f5124: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f5124u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f5128: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x1f5128u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f512c: 0x4a0002ff  vnop
    ctx->pc = 0x1f512cu;
    // NOP operation, no action needed for VU0
    // 0x1f5130: 0x4a0002ff  vnop
    ctx->pc = 0x1f5130u;
    // NOP operation, no action needed for VU0
    // 0x1f5134: 0x4be420ea  vmul.xyzw   $vf3, $vf4, $vf4
    ctx->pc = 0x1f5134u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f5138: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x1f5138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1f513c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1f513cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5140: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1f5140u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5144: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1f5144u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1f5148: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f5148u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f514c: 0x4bc0211c  vmulq.xyz   $vf4, $vf4, $Q
    ctx->pc = 0x1f514cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1f5150: 0x4a0002ff  vnop
    ctx->pc = 0x1f5150u;
    // NOP operation, no action needed for VU0
    // 0x1f5154: 0x4a0002ff  vnop
    ctx->pc = 0x1f5154u;
    // NOP operation, no action needed for VU0
    // 0x1f5158: 0x4be410aa  vmul.xyzw   $vf2, $vf2, $vf4
    ctx->pc = 0x1f5158u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f515c: 0xfba40010  sqc2        $vf4, 0x10($sp)
    ctx->pc = 0x1f515cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1f5160: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f5160u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5164: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f5164u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5168: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f5168u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f516c: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1f516cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f5170: 0xc060f88  jal         func_183E20
    ctx->pc = 0x1F5170u;
    SET_GPR_U32(ctx, 31, 0x1F5178u);
    ctx->pc = 0x183E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E20u, 0x1F5170u, 0x1F5178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5178u;
label_1f5178:
    // 0x1f5178: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x1f5178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x1f517c: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x1f517cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x1f5180: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1f5180u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f5184: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f5184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f5188: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x1f5188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x1f518c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1f518cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5190: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f5190u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1f5194: 0x8c42e2d4  lw          $v0, -0x1D2C($v0)
    ctx->pc = 0x1f5194u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E2D4u));
    // 0x1f5198: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F5198u;
    {
        const bool branch_taken_0x1f5198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F519Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5198u;
        // 0x1f519c: 0x460200c2  mul.s       $f3, $f0, $f2 (Delay Slot)
        ctx->f[3] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5198) {
            ctx->pc = 0x1F51BCu;
            goto label_1f51bc;
        }
    }
    ctx->pc = 0x1F51A0u;
    // 0x1f51a0: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x1f51a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x1f51a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f51a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f51a8: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x1f51a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f51ac: 0x0  nop
    ctx->pc = 0x1f51acu;
    // NOP
    // 0x1f51b0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F51B0u;
    {
        const bool branch_taken_0x1f51b0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f51b0) {
            ctx->pc = 0x1F51B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F51B0u;
            // 0x1f51b4: 0x460310c1  sub.s       $f3, $f2, $f3 (Delay Slot)
            ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F51B8u;
            goto label_1f51b8;
        }
    }
    ctx->pc = 0x1F51B8u;
label_1f51b8:
    // 0x1f51b8: 0x460018c5  abs.s       $f3, $f3
    ctx->pc = 0x1f51b8u;
    ctx->f[3] = FPU_ABS_S(ctx->f[3]);
label_1f51bc:
    // 0x1f51bc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f51bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f51c0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f51c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f51c4: 0xc440e2d8  lwc1        $f0, -0x1D28($v0)
    ctx->pc = 0x1f51c4u;
    { uint32_t bits = FAST_READ32(0x29E2D8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f51c8: 0x3c110030  lui         $s1, 0x30
    ctx->pc = 0x1f51c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)48 << 16));
    // 0x1f51cc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f51ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f51d0: 0x26303380  addiu       $s0, $s1, 0x3380
    ctx->pc = 0x1f51d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 13184));
    // 0x1f51d4: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x1f51d4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x1f51d8: 0xc442e2dc  lwc1        $f2, -0x1D24($v0)
    ctx->pc = 0x1f51d8u;
    { uint32_t bits = FAST_READ32(0x29E2DCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f51dc: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x1f51dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x3033E0u));
    // 0x1f51e0: 0x8e030064  lw          $v1, 0x64($s0)
    ctx->pc = 0x1f51e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x3033E4u));
    // 0x1f51e4: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x1f51e4u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x1f51e8: 0xdba10180  lqc2        $vf1, 0x180($sp)
    ctx->pc = 0x1f51e8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1f51ec: 0xdba30190  lqc2        $vf3, 0x190($sp)
    ctx->pc = 0x1f51ecu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1f51f0: 0x46020742  mul.s       $f29, $f0, $f2
    ctx->pc = 0x1f51f0u;
    ctx->f[29] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1f51f4: 0xc4540044  lwc1        $f20, 0x44($v0)
    ctx->pc = 0x1f51f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f51f8: 0x4be308ac  vsub.xyzw   $vf2, $vf1, $vf3
    ctx->pc = 0x1f51f8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f51fc: 0xc4750044  lwc1        $f21, 0x44($v1)
    ctx->pc = 0x1f51fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f5200: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x1f5200u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f5204: 0x4be209bc  vmulax.xyzw $ACC, $vf1, $vf2x
    ctx->pc = 0x1f5204u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f5208: 0xda010010  lqc2        $vf1, 0x10($s0)
    ctx->pc = 0x1f5208u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1f520c: 0x4be208bd  vmadday.xyzw $ACC, $vf1, $vf2y
    ctx->pc = 0x1f520cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f5210: 0xda030030  lqc2        $vf3, 0x30($s0)
    ctx->pc = 0x1f5210u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1f5214: 0xda010020  lqc2        $vf1, 0x20($s0)
    ctx->pc = 0x1f5214u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f5218: 0x4be208be  vmaddaz.xyzw $ACC, $vf1, $vf2z
    ctx->pc = 0x1f5218u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f521c: 0x4be218cb  vmaddw.xyzw $vf3, $vf3, $vf2w
    ctx->pc = 0x1f521cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f5220: 0x4b030044  vsubx.x     $vf1, $vf0, $vf3x
    ctx->pc = 0x1f5220u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5224: 0x4b030086  vsubz.x     $vf2, $vf0, $vf3z
    ctx->pc = 0x1f5224u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f5228: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f5228u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f522c: 0x48241000  qmfc2.ni    $a0, $vf2
    ctx->pc = 0x1f522cu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1f5230: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1f5230u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f5234: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1f5234u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f5238: 0xc060efc  jal         func_183BF0
    ctx->pc = 0x1F5238u;
    SET_GPR_U32(ctx, 31, 0x1F5240u);
    ctx->pc = 0x1F523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5238u;
    // 0x1f523c: 0xfba301c0  sqc2        $vf3, 0x1C0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x1F5238u, 0x1F5240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5240u;
label_1f5240:
    // 0x1f5240: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x1f5240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x1f5244: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x1f5244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x1f5248: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x1f5248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x1f524c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1f524cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1f5250: 0xdba301c0  lqc2        $vf3, 0x1C0($sp)
    ctx->pc = 0x1f5250u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1f5254: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x1f5254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x1f5258: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x1f5258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1f525c: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1f525cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x1f5260: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x1f5260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1f5264: 0x46180003  div.s       $f0, $f0, $f24
    ctx->pc = 0x1f5264u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[24]);
    // 0x1f5268: 0x48241800  qmfc2.ni    $a0, $vf3
    ctx->pc = 0x1f5268u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f526c: 0xc07d41e  jal         func_1F5078
    ctx->pc = 0x1F526Cu;
    SET_GPR_U32(ctx, 31, 0x1F5274u);
    ctx->pc = 0x1F5270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F526Cu;
    // 0x1f5270: 0x46160642  mul.s       $f25, $f0, $f22 (Delay Slot)
    ctx->f[25] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5078u, 0x1F526Cu, 0x1F5274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F5274u;
label_1f5274:
    // 0x1f5274: 0x4617a502  mul.s       $f20, $f20, $f23
    ctx->pc = 0x1f5274u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
    // 0x1f5278: 0x460006c6  mov.s       $f27, $f0
    ctx->pc = 0x1f5278u;
    ctx->f[27] = FPU_MOV_S(ctx->f[0]);
    // 0x1f527c: 0xdba10170  lqc2        $vf1, 0x170($sp)
    ctx->pc = 0x1f527cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1f5280: 0xdba30190  lqc2        $vf3, 0x190($sp)
    ctx->pc = 0x1f5280u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1f5284: 0x461ba503  div.s       $f20, $f20, $f27
    ctx->pc = 0x1f5284u;
    ctx->f[20] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[27]);
    // 0x1f5288: 0x4be308ac  vsub.xyzw   $vf2, $vf1, $vf3
    ctx->pc = 0x1f5288u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f528c: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x1f528cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f5290: 0x4be209bc  vmulax.xyzw $ACC, $vf1, $vf2x
    ctx->pc = 0x1f5290u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f5294: 0xda010010  lqc2        $vf1, 0x10($s0)
    ctx->pc = 0x1f5294u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1f5298: 0x4be208bd  vmadday.xyzw $ACC, $vf1, $vf2y
    ctx->pc = 0x1f5298u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f529c: 0xda030030  lqc2        $vf3, 0x30($s0)
    ctx->pc = 0x1f529cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1f52a0: 0xda010020  lqc2        $vf1, 0x20($s0)
    ctx->pc = 0x1f52a0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x1f52a4: 0x4be208be  vmaddaz.xyzw $ACC, $vf1, $vf2z
    ctx->pc = 0x1f52a4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f52a8: 0x4be218cb  vmaddw.xyzw $vf3, $vf3, $vf2w
    ctx->pc = 0x1f52a8u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f52ac: 0x4b030044  vsubx.x     $vf1, $vf0, $vf3x
    ctx->pc = 0x1f52acu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f52b0: 0x4b030086  vsubz.x     $vf2, $vf0, $vf3z
    ctx->pc = 0x1f52b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f52b4: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f52b4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f52b8: 0x48241000  qmfc2.ni    $a0, $vf2
    ctx->pc = 0x1f52b8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1f52bc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1f52bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f52c0: 0x44846800  mtc1        $a0, $f13
    ctx->pc = 0x1f52c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f52c4: 0xc060efc  jal         func_183BF0
    ctx->pc = 0x1F52C4u;
    SET_GPR_U32(ctx, 31, 0x1F52CCu);
    ctx->pc = 0x1F52C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F52C4u;
    // 0x1f52c8: 0xfba301c0  sqc2        $vf3, 0x1C0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x1F52C4u, 0x1F52CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F52CCu;
label_1f52cc:
    // 0x1f52cc: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x1f52ccu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x1f52d0: 0xdba301c0  lqc2        $vf3, 0x1C0($sp)
    ctx->pc = 0x1f52d0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1f52d4: 0x46180003  div.s       $f0, $f0, $f24
    ctx->pc = 0x1f52d4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[24]);
    // 0x1f52d8: 0x48241800  qmfc2.ni    $a0, $vf3
    ctx->pc = 0x1f52d8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f52dc: 0xc07d41e  jal         func_1F5078
    ctx->pc = 0x1F52DCu;
    SET_GPR_U32(ctx, 31, 0x1F52E4u);
    ctx->pc = 0x1F52E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F52DCu;
    // 0x1f52e0: 0x46160582  mul.s       $f22, $f0, $f22 (Delay Slot)
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F5078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F5078u, 0x1F52DCu, 0x1F52E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F52E4u;
label_1f52e4:
    // 0x1f52e4: 0x4617ad42  mul.s       $f21, $f21, $f23
    ctx->pc = 0x1f52e4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[23]);
    // 0x1f52e8: 0x46000606  mov.s       $f24, $f0
    ctx->pc = 0x1f52e8u;
    ctx->f[24] = FPU_MOV_S(ctx->f[0]);
    // 0x1f52ec: 0x4619b034  c.lt.s      $f22, $f25
    ctx->pc = 0x1f52ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f52f0: 0x4618a803  div.s       $f0, $f21, $f24
    ctx->pc = 0x1f52f0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[21], ctx->f[24]);
    // 0x1f52f4: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1F52F4u;
    {
        const bool branch_taken_0x1f52f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f52f4) {
            ctx->pc = 0x1F52F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F52F4u;
            // 0x1f52f8: 0x4600b0c0  add.s       $f3, $f22, $f0 (Delay Slot)
            ctx->f[3] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5310u;
            goto label_1f5310;
        }
    }
    ctx->pc = 0x1F52FCu;
    // 0x1f52fc: 0x4600b041  sub.s       $f1, $f22, $f0
    ctx->pc = 0x1f52fcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x1f5300: 0x4600b080  add.s       $f2, $f22, $f0
    ctx->pc = 0x1f5300u;
    ctx->f[2] = FPU_ADD_S(ctx->f[22], ctx->f[0]);
    // 0x1f5304: 0x4614c8c0  add.s       $f3, $f25, $f20
    ctx->pc = 0x1f5304u;
    ctx->f[3] = FPU_ADD_S(ctx->f[25], ctx->f[20]);
    // 0x1f5308: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F5308u;
    {
        const bool branch_taken_0x1f5308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F530Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5308u;
        // 0x1f530c: 0x4614c801  sub.s       $f0, $f25, $f20 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[25], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5308) {
            ctx->pc = 0x1F531Cu;
            goto label_1f531c;
        }
    }
    ctx->pc = 0x1F5310u;
label_1f5310:
    // 0x1f5310: 0x4614c841  sub.s       $f1, $f25, $f20
    ctx->pc = 0x1f5310u;
    ctx->f[1] = FPU_SUB_S(ctx->f[25], ctx->f[20]);
    // 0x1f5314: 0x4614c880  add.s       $f2, $f25, $f20
    ctx->pc = 0x1f5314u;
    ctx->f[2] = FPU_ADD_S(ctx->f[25], ctx->f[20]);
    // 0x1f5318: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x1f5318u;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
label_1f531c:
    // 0x1f531c: 0x46011901  sub.s       $f4, $f3, $f1
    ctx->pc = 0x1f531cu;
    ctx->f[4] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x1f5320: 0x46001501  sub.s       $f20, $f2, $f0
    ctx->pc = 0x1f5320u;
    ctx->f[20] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x1f5324: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x1f5324u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f5328: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f5328u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f532c: 0x8c42e2ec  lw          $v0, -0x1D14($v0)
    ctx->pc = 0x1f532cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29E2ECu));
    // 0x1f5330: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F5330u;
    {
        const bool branch_taken_0x1f5330 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F5334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5330u;
        // 0x1f5334: 0x4600a528  max.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5330) {
            ctx->pc = 0x1F5348u;
            goto label_1f5348;
        }
    }
    ctx->pc = 0x1F5338u;
    // 0x1f5338: 0x4618d834  c.lt.s      $f27, $f24
    ctx->pc = 0x1f5338u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[27], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f533c: 0x0  nop
    ctx->pc = 0x1f533cu;
    // NOP
    // 0x1f5340: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F5340u;
    {
        const bool branch_taken_0x1f5340 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5340) {
            ctx->pc = 0x1F5344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5340u;
            // 0x1f5344: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5348u;
            goto label_1f5348;
        }
    }
    ctx->pc = 0x1F5348u;
label_1f5348:
    // 0x1f5348: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f5348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f534c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1f534cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1f5350: 0xc440e2e0  lwc1        $f0, -0x1D20($v0)
    ctx->pc = 0x1f5350u;
    { uint32_t bits = FAST_READ32(0x29E2E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5354: 0xc461e2e4  lwc1        $f1, -0x1D1C($v1)
    ctx->pc = 0x1f5354u;
    { uint32_t bits = FAST_READ32(0x29E2E4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f5358: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f5358u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f535c: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x1f535cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x1f5360: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1f5360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1f5364: 0x46012041  sub.s       $f1, $f4, $f1
    ctx->pc = 0x1f5364u;
    ctx->f[1] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x1f5368: 0xc443e2f0  lwc1        $f3, -0x1D10($v0)
    ctx->pc = 0x1f5368u;
    { uint32_t bits = FAST_READ32(0x29E2F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f536c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x1f536cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5370: 0xc464e2e8  lwc1        $f4, -0x1D18($v1)
    ctx->pc = 0x1f5370u;
    { uint32_t bits = FAST_READ32(0x29E2E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x1f5374: 0x46141f02  mul.s       $f28, $f3, $f20
    ctx->pc = 0x1f5374u;
    ctx->f[28] = FPU_MUL_S(ctx->f[3], ctx->f[20]);
    // 0x1f5378: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x1f5378u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x1f537c: 0xdba101a0  lqc2        $vf1, 0x1A0($sp)
    ctx->pc = 0x1f537cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1f5380: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x1f5380u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x1f5384: 0xdba20190  lqc2        $vf2, 0x190($sp)
    ctx->pc = 0x1f5384u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1f5388: 0x46002642  mul.s       $f25, $f4, $f0
    ctx->pc = 0x1f5388u;
    ctx->f[25] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x1f538c: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1f538cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5390: 0xfba101b0  sqc2        $vf1, 0x1B0($sp)
    ctx->pc = 0x1f5390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f5394: 0x26223380  addiu       $v0, $s1, 0x3380
    ctx->pc = 0x1f5394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 13184));
    // 0x1f5398: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x1f5398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x1f539c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1f539cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f53a0: 0x461ad040  add.s       $f1, $f26, $f26
    ctx->pc = 0x1f53a0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[26], ctx->f[26]);
    // 0x1f53a4: 0x8c460078  lw          $a2, 0x78($v0)
    ctx->pc = 0x1f53a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
    // 0x1f53a8: 0x4600d002  mul.s       $f0, $f26, $f0
    ctx->pc = 0x1f53a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[26], ctx->f[0]);
    // 0x1f53ac: 0x461a0002  mul.s       $f0, $f0, $f26
    ctx->pc = 0x1f53acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[26]);
    // 0x1f53b0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x1f53b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x1f53b4: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x1f53b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x1f53b8: 0x70471b89  pcpyld      $v1, $v0, $a3
    ctx->pc = 0x1f53b8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 7)));
    // 0x1f53bc: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1f53bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x1f53c0: 0x3c053f80  lui         $a1, 0x3F80
    ctx->pc = 0x1f53c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16256 << 16));
    // 0x1f53c4: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x1f53c4u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x1f53c8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x1f53c8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1f53cc: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x1f53ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1f53d0: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x1f53d0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1f53d4: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x1f53d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x1f53d8: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x1f53d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x1f53dc: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x1f53dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f53e0: 0x18400013  blez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1F53E0u;
    {
        const bool branch_taken_0x1f53e0 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x1F53E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F53E0u;
        // 0x1f53e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f53e0) {
            ctx->pc = 0x1F5430u;
            goto label_1f5430;
        }
    }
    ctx->pc = 0x1F53E8u;
    // 0x1f53e8: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x1f53e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1f53ec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x1f53ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f53f0: 0x4600d036  c.le.s      $f26, $f0
    ctx->pc = 0x1f53f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[26], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f53f4: 0x0  nop
    ctx->pc = 0x1f53f4u;
    // NOP
    // 0x1f53f8: 0x4503000e  bc1tl       . + 4 + (0xE << 2)
    ctx->pc = 0x1F53F8u;
    {
        const bool branch_taken_0x1f53f8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f53f8) {
            ctx->pc = 0x1F53FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F53F8u;
            // 0x1f53fc: 0x8cc30008  lw          $v1, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5434u;
            goto label_1f5434;
        }
    }
    ctx->pc = 0x1F5400u;
    // 0x1f5400: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x1f5400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1f5404: 0x0  nop
    ctx->pc = 0x1f5404u;
    // NOP
label_1f5408:
    // 0x1f5408: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x1f5408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x1f540c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x1f540cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1f5410: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F5410u;
    {
        const bool branch_taken_0x1f5410 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5410u;
        // 0x1f5414: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f5410) {
            ctx->pc = 0x1F5430u;
            goto label_1f5430;
        }
    }
    ctx->pc = 0x1F5418u;
    // 0x1f5418: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f5418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f541c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x1f541cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f5420: 0x4600d036  c.le.s      $f26, $f0
    ctx->pc = 0x1f5420u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[26], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f5424: 0x0  nop
    ctx->pc = 0x1f5424u;
    // NOP
    // 0x1f5428: 0x4502fff7  bc1fl       . + 4 + (-0x9 << 2)
    ctx->pc = 0x1F5428u;
    {
        const bool branch_taken_0x1f5428 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f5428) {
            ctx->pc = 0x1F542Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F5428u;
            // 0x1f542c: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F5408u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_1f5408;
        }
    }
    ctx->pc = 0x1F5430u;
label_1f5430:
    // 0x1f5430: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x1f5430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_1f5434:
    // 0x1f5434: 0x41180  sll         $v0, $a0, 6
    ctx->pc = 0x1f5434u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1f5438: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1f5438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1f543c: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x1f543cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1f5440: 0x4be309bc  vmulax.xyzw $ACC, $vf1, $vf3x
    ctx->pc = 0x1f5440u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f5444: 0xd8420030  lqc2        $vf2, 0x30($v0)
    ctx->pc = 0x1f5444u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1f5448: 0xd8410010  lqc2        $vf1, 0x10($v0)
    ctx->pc = 0x1f5448u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1f544c: 0x4be308bd  vmadday.xyzw $ACC, $vf1, $vf3y
    ctx->pc = 0x1f544cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f5450: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x1f5450u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1f5454: 0x4be308be  vmaddaz.xyzw $ACC, $vf1, $vf3z
    ctx->pc = 0x1f5454u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f5458: 0x4be3108b  vmaddw.xyzw $vf2, $vf2, $vf3w
    ctx->pc = 0x1f5458u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f545c: 0x3c043f80  lui         $a0, 0x3F80
    ctx->pc = 0x1f545cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16256 << 16));
    // 0x1f5460: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1f5460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x1f5464: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x1f5464u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x1f5468: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x1f5468u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x1f546c: 0x24050000  addiu       $a1, $zero, 0x0
    ctx->pc = 0x1f546cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x1f5470: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x1f5470u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x1f5474: 0x4be2112a  vmul.xyzw   $vf4, $vf2, $vf2
    ctx->pc = 0x1f5474u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1f5478: 0x704324c8  ppacw       $a0, $v0, $v1
    ctx->pc = 0x1f5478u;
    SET_GPR_VEC(ctx, 4, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x1f547c: 0x48a41800  qmtc2.ni    $a0, $vf3
    ctx->pc = 0x1f547cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1f5480: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x1f5480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f5484: 0xfba30110  sqc2        $vf3, 0x110($sp)
    ctx->pc = 0x1f5484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f5488: 0x4b042041  vaddy.x     $vf1, $vf4, $vf4y
    ctx->pc = 0x1f5488u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f548c: 0x4b040842  vaddz.x     $vf1, $vf1, $vf4z
    ctx->pc = 0x1f548cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5490: 0x4be5133c  vmove.xyzw  $vf5, $vf2
    ctx->pc = 0x1f5490u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x1f5494: 0x4bc21afe  vopmula.xyz $ACC, $vf3, $vf2
    ctx->pc = 0x1f5494u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1f5498: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1f5498u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1f549c: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f549cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f54a0: 0x4bc0295c  vmulq.xyz   $vf5, $vf5, $Q
    ctx->pc = 0x1f54a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1f54a4: 0x4a0002ff  vnop
    ctx->pc = 0x1f54a4u;
    // NOP operation, no action needed for VU0
    // 0x1f54a8: 0x4a0002ff  vnop
    ctx->pc = 0x1f54a8u;
    // NOP operation, no action needed for VU0
    // 0x1f54ac: 0x4bc310ee  vopmsub.xyz $vf3, $vf2, $vf3
    ctx->pc = 0x1f54acu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f54b0: 0xfba50040  sqc2        $vf5, 0x40($sp)
    ctx->pc = 0x1f54b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1f54b4: 0x4a2318ec  vsub.w      $vf3, $vf3, $vf3
    ctx->pc = 0x1f54b4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f54b8: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x1f54b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f54bc: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f54bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f54c0: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f54c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f54c4: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1f54c4u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1f54c8: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f54c8u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f54cc: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x1f54ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1f54d0: 0x4a0002ff  vnop
    ctx->pc = 0x1f54d0u;
    // NOP operation, no action needed for VU0
    // 0x1f54d4: 0x4a0002ff  vnop
    ctx->pc = 0x1f54d4u;
    // NOP operation, no action needed for VU0
    // 0x1f54d8: 0x4bc32afe  vopmula.xyz $ACC, $vf5, $vf3
    ctx->pc = 0x1f54d8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x1f54dc: 0xfba30050  sqc2        $vf3, 0x50($sp)
    ctx->pc = 0x1f54dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f54e0: 0x4bc5186e  vopmsub.xyz $vf1, $vf3, $vf5
    ctx->pc = 0x1f54e0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f54e4: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x1f54e4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f54e8: 0x4be1092a  vmul.xyzw   $vf4, $vf1, $vf1
    ctx->pc = 0x1f54e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1f54ec: 0x4b042081  vaddy.x     $vf2, $vf4, $vf4y
    ctx->pc = 0x1f54ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f54f0: 0x4b041082  vaddz.x     $vf2, $vf2, $vf4z
    ctx->pc = 0x1f54f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f54f4: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x1f54f4u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1f54f8: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f54f8u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f54fc: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x1f54fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5500: 0x4a0002ff  vnop
    ctx->pc = 0x1f5500u;
    // NOP operation, no action needed for VU0
    // 0x1f5504: 0x4a0002ff  vnop
    ctx->pc = 0x1f5504u;
    // NOP operation, no action needed for VU0
    // 0x1f5508: 0x4be4033c  vmove.xyzw  $vf4, $vf0
    ctx->pc = 0x1f5508u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x1f550c: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x1f550cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f5510: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x1f5510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1f5514: 0xfba100c0  sqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x1f5514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f5518: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x1f5518u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1f551c: 0xfba500d0  sqc2        $vf5, 0xD0($sp)
    ctx->pc = 0x1f551cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x1f5520: 0x27a500b0  addiu       $a1, $sp, 0xB0
    ctx->pc = 0x1f5520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1f5524: 0xc0613b4  jal         func_184ED0
    ctx->pc = 0x1F5524u;
    SET_GPR_U32(ctx, 31, 0x1F552Cu);
    ctx->pc = 0x1F5528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5524u;
    // 0x1f5528: 0xfba400e0  sqc2        $vf4, 0xE0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[4]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184ED0u, 0x1F5524u, 0x1F552Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F552Cu;
label_1f552c:
    // 0x1f552c: 0xdba201b0  lqc2        $vf2, 0x1B0($sp)
    ctx->pc = 0x1f552cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1f5530: 0xdba10070  lqc2        $vf1, 0x70($sp)
    ctx->pc = 0x1f5530u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f5534: 0x4be209bc  vmulax.xyzw $ACC, $vf1, $vf2x
    ctx->pc = 0x1f5534u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f5538: 0xdba10080  lqc2        $vf1, 0x80($sp)
    ctx->pc = 0x1f5538u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f553c: 0x4be208bd  vmadday.xyzw $ACC, $vf1, $vf2y
    ctx->pc = 0x1f553cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f5540: 0xdba10090  lqc2        $vf1, 0x90($sp)
    ctx->pc = 0x1f5540u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1f5544: 0x4be208be  vmaddaz.xyzw $ACC, $vf1, $vf2z
    ctx->pc = 0x1f5544u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
    // 0x1f5548: 0xdba100a0  lqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x1f5548u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1f554c: 0x4be2084b  vmaddw.xyzw $vf1, $vf1, $vf2w
    ctx->pc = 0x1f554cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5550: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f5550u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f5554: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1f5554u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f5558: 0x70031789  pexew       $v0, $v1
    ctx->pc = 0x1f5558u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 3)));
    // 0x1f555c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1f555cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x1f5560: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x1f5560u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x1f5564: 0x46006b47  neg.s       $f13, $f13
    ctx->pc = 0x1f5564u;
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
    // 0x1f5568: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x1f5568u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x1f556c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1f556cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x1f5570: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x1f5570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x1f5574: 0xc060efc  jal         func_183BF0
    ctx->pc = 0x1F5574u;
    SET_GPR_U32(ctx, 31, 0x1F557Cu);
    ctx->pc = 0x1F5578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5574u;
    // 0x1f5578: 0x26313380  addiu       $s1, $s1, 0x3380 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 13184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x1F5574u, 0x1F557Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F557Cu;
label_1f557c:
    // 0x1f557c: 0x4600b506  mov.s       $f20, $f22
    ctx->pc = 0x1f557cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[22]);
    // 0x1f5580: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x1f5580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x1f5584: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x1f5584u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x1f5588: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1f5588u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f558c: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x1f558cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x1f5590: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1f5590u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1f5594: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f5594u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x1f5598: 0xc62e0074  lwc1        $f14, 0x74($s1)
    ctx->pc = 0x1f5598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x1f559c: 0xc62d0070  lwc1        $f13, 0x70($s1)
    ctx->pc = 0x1f559cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x1f55a0: 0xc07c052  jal         func_1F0148
    ctx->pc = 0x1F55A0u;
    SET_GPR_U32(ctx, 31, 0x1F55A8u);
    ctx->pc = 0x1F55A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F55A0u;
    // 0x1f55a4: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F0148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F0148u, 0x1F55A0u, 0x1F55A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F55A8u;
label_1f55a8:
    // 0x1f55a8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f55a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f55ac: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1f55acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x1f55b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1f55b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f55b4: 0xc441e300  lwc1        $f1, -0x1D00($v0)
    ctx->pc = 0x1f55b4u;
    { uint32_t bits = FAST_READ32(0x29E300u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f55b8: 0x461bc129  min.s       $f4, $f24, $f27
    ctx->pc = 0x1f55b8u;
    ctx->f[4] = std::min(ctx->f[24], ctx->f[27]);
    // 0x1f55bc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f55bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f55c0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1f55c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1f55c4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x1f55c4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f55c8: 0xc463e304  lwc1        $f3, -0x1CFC($v1)
    ctx->pc = 0x1f55c8u;
    { uint32_t bits = FAST_READ32(0x29E304u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x1f55cc: 0xc442e2fc  lwc1        $f2, -0x1D04($v0)
    ctx->pc = 0x1f55ccu;
    { uint32_t bits = FAST_READ32(0x29E2FCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f55d0: 0x7ba401a0  lq          $a0, 0x1A0($sp)
    ctx->pc = 0x1f55d0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1f55d4: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x1f55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x1f55d8: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x1f55d8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1f55dc: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x1f55dcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x1f55e0: 0xe7b60160  swc1        $f22, 0x160($sp)
    ctx->pc = 0x1f55e0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 352), bits); }
    // 0x1f55e4: 0x46020602  mul.s       $f24, $f0, $f2
    ctx->pc = 0x1f55e4u;
    ctx->f[24] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1f55e8: 0xe7b60164  swc1        $f22, 0x164($sp)
    ctx->pc = 0x1f55e8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 356), bits); }
    // 0x1f55ec: 0x7fa40120  sq          $a0, 0x120($sp)
    ctx->pc = 0x1f55ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 4));
    // 0x1f55f0: 0x4601b068  max.s       $f1, $f22, $f1
    ctx->pc = 0x1f55f0u;
    ctx->f[1] = std::max(ctx->f[22], ctx->f[1]);
    // 0x1f55f4: 0x46030d42  mul.s       $f21, $f1, $f3
    ctx->pc = 0x1f55f4u;
    ctx->f[21] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x1f55f8: 0x48a42000  qmtc2.ni    $a0, $vf4
    ctx->pc = 0x1f55f8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1f55fc: 0x4a830100  vaddx.y     $vf4, $vf0, $vf3x
    ctx->pc = 0x1f55fcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x1f5600: 0xdba101b0  lqc2        $vf1, 0x1B0($sp)
    ctx->pc = 0x1f5600u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1f5604: 0xfba40120  sqc2        $vf4, 0x120($sp)
    ctx->pc = 0x1f5604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1f5608: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x1f5608u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f560c: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f560cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5610: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f5610u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5614: 0xdba501b0  lqc2        $vf5, 0x1B0($sp)
    ctx->pc = 0x1f5614u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x1f5618: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1f5618u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1f561c: 0x4a0003bf  vwaitq
    ctx->pc = 0x1f561cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1f5620: 0x4bc0295c  vmulq.xyz   $vf5, $vf5, $Q
    ctx->pc = 0x1f5620u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x1f5624: 0x4a0002ff  vnop
    ctx->pc = 0x1f5624u;
    // NOP operation, no action needed for VU0
    // 0x1f5628: 0x4a0002ff  vnop
    ctx->pc = 0x1f5628u;
    // NOP operation, no action needed for VU0
    // 0x1f562c: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x1f562cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f5630: 0x4be12b3c  vmove.xyzw  $vf1, $vf5
    ctx->pc = 0x1f5630u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x1f5634: 0xfba100f0  sqc2        $vf1, 0xF0($sp)
    ctx->pc = 0x1f5634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f5638: 0xfba10130  sqc2        $vf1, 0x130($sp)
    ctx->pc = 0x1f5638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f563c: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1f563cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f5640: 0xfba20140  sqc2        $vf2, 0x140($sp)
    ctx->pc = 0x1f5640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1f5644: 0x4a830080  vaddx.y     $vf2, $vf0, $vf3x
    ctx->pc = 0x1f5644u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f5648: 0xfba20140  sqc2        $vf2, 0x140($sp)
    ctx->pc = 0x1f5648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1f564c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1f564cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1f5650: 0x24423370  addiu       $v0, $v0, 0x3370
    ctx->pc = 0x1f5650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13168));
    // 0x1f5654: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x1f5654u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(FAST_READ128(0x303370u));
    // 0x1f5658: 0xfba10150  sqc2        $vf1, 0x150($sp)
    ctx->pc = 0x1f5658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f565c: 0x4a830040  vaddx.y     $vf1, $vf0, $vf3x
    ctx->pc = 0x1f565cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f5660: 0x48242000  qmfc2.ni    $a0, $vf4
    ctx->pc = 0x1f5660u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1f5664: 0x27a70160  addiu       $a3, $sp, 0x160
    ctx->pc = 0x1f5664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1f5668: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x1f5668u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1f566c: 0x27a80164  addiu       $t0, $sp, 0x164
    ctx->pc = 0x1f566cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 356));
    // 0x1f5670: 0x48260800  qmfc2.ni    $a2, $vf1
    ctx->pc = 0x1f5670u;
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f5674: 0xc07d3d6  jal         func_1F4F58
    ctx->pc = 0x1F5674u;
    SET_GPR_U32(ctx, 31, 0x1F567Cu);
    ctx->pc = 0x1F5678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F5674u;
    // 0x1f5678: 0xfba10150  sqc2        $vf1, 0x150($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F4F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F4F58u, 0x1F5674u, 0x1F567Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F567Cu;
label_1f567c:
    // 0x1f567c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1F567Cu;
    {
        const bool branch_taken_0x1f567c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F5680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F567Cu;
        // 0x1f5680: 0xc7a10164  lwc1        $f1, 0x164($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f567c) {
            ctx->pc = 0x1F56A8u;
            goto label_1f56a8;
        }
    }
    ctx->pc = 0x1F5684u;
    // 0x1f5684: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f5684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f5688: 0xc7a00160  lwc1        $f0, 0x160($sp)
    ctx->pc = 0x1f5688u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 352)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1f568c: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x1f568cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x1f5690: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1f5690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1f5694: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x1f5694u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x1f5698: 0x460205c2  mul.s       $f23, $f0, $f2
    ctx->pc = 0x1f5698u;
    ctx->f[23] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x1f569c: 0xc441e308  lwc1        $f1, -0x1CF8($v0)
    ctx->pc = 0x1f569cu;
    { uint32_t bits = FAST_READ32(0x29E308u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f56a0: 0x46170d01  sub.s       $f20, $f1, $f23
    ctx->pc = 0x1f56a0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[23]);
    // 0x1f56a4: 0x0  nop
    ctx->pc = 0x1f56a4u;
    // NOP
label_1f56a8:
    // 0x1f56a8: 0x4600b006  mov.s       $f0, $f22
    ctx->pc = 0x1f56a8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[22]);
    // 0x1f56ac: 0x4600b834  c.lt.s      $f23, $f0
    ctx->pc = 0x1f56acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f56b0: 0x0  nop
    ctx->pc = 0x1f56b0u;
    // NOP
    // 0x1f56b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F56B4u;
    {
        const bool branch_taken_0x1f56b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f56b4) {
            ctx->pc = 0x1F56B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F56B4u;
            // 0x1f56b8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F56BCu;
            goto label_1f56bc;
        }
    }
    ctx->pc = 0x1F56BCu;
label_1f56bc:
    // 0x1f56bc: 0x4619e800  add.s       $f0, $f29, $f25
    ctx->pc = 0x1f56bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[29], ctx->f[25]);
    // 0x1f56c0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1f56c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1f56c4: 0xc442e30c  lwc1        $f2, -0x1CF4($v0)
    ctx->pc = 0x1f56c4u;
    { uint32_t bits = FAST_READ32(0x29E30Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f56c8: 0x4614b068  max.s       $f1, $f22, $f20
    ctx->pc = 0x1f56c8u;
    ctx->f[1] = std::max(ctx->f[22], ctx->f[20]);
    // 0x1f56cc: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x1f56ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x1f56d0: 0x461c0000  add.s       $f0, $f0, $f28
    ctx->pc = 0x1f56d0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[28]);
    // 0x1f56d4: 0x46020d02  mul.s       $f20, $f1, $f2
    ctx->pc = 0x1f56d4u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x1f56d8: 0x46180000  add.s       $f0, $f0, $f24
    ctx->pc = 0x1f56d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[24]);
    // 0x1f56dc: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x1f56dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x1f56e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F56E0u;
    {
        const bool branch_taken_0x1f56e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F56E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F56E0u;
        // 0x1f56e4: 0x46140000  add.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f56e0) {
            ctx->pc = 0x1F56F0u;
            goto label_1f56f0;
        }
    }
    ctx->pc = 0x1F56E8u;
    // 0x1f56e8: 0xae20006c  sw          $zero, 0x6C($s1)
    ctx->pc = 0x1f56e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 0));
    // 0x1f56ec: 0x0  nop
    ctx->pc = 0x1f56ecu;
    // NOP
label_1f56f0:
    // 0x1f56f0: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x1f56f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1f56f4: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x1f56f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1f56f8: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x1f56f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1f56fc: 0xc7bd0248  lwc1        $f29, 0x248($sp)
    ctx->pc = 0x1f56fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 584)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x1f5700: 0xc7bc0240  lwc1        $f28, 0x240($sp)
    ctx->pc = 0x1f5700u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 576)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x1f5704: 0xc7bb0238  lwc1        $f27, 0x238($sp)
    ctx->pc = 0x1f5704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x1f5708: 0xc7ba0230  lwc1        $f26, 0x230($sp)
    ctx->pc = 0x1f5708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x1f570c: 0xc7b90228  lwc1        $f25, 0x228($sp)
    ctx->pc = 0x1f570cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x1f5710: 0xc7b80220  lwc1        $f24, 0x220($sp)
    ctx->pc = 0x1f5710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x1f5714: 0xc7b70218  lwc1        $f23, 0x218($sp)
    ctx->pc = 0x1f5714u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x1f5718: 0xc7b60210  lwc1        $f22, 0x210($sp)
    ctx->pc = 0x1f5718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x1f571c: 0xc7b50208  lwc1        $f21, 0x208($sp)
    ctx->pc = 0x1f571cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x1f5720: 0xc7b40200  lwc1        $f20, 0x200($sp)
    ctx->pc = 0x1f5720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x1f5724: 0x3e00008  jr          $ra
    ctx->pc = 0x1F5724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F5728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F5724u;
        // 0x1f5728: 0x27bd0250  addiu       $sp, $sp, 0x250 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 592));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F5724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F572Cu;
    // 0x1f572c: 0x0  nop
    ctx->pc = 0x1f572cu;
    // NOP
    ctx->pc = 0x1f5730u;
}
