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

// Function: func_001A0C20
// Address: 0x1a0c20 - 0x1a0d10
void func_001A0C20_0x1a0c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0C20_0x1a0c20");
#endif

    switch (ctx->pc) {
        case 0x1a0ca0u: goto label_1a0ca0;
        default: break;
    }

    ctx->pc = 0x1a0c20u;

    // 0x1a0c20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a0c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a0c24: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1a0c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a0c28: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a0c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1a0c2c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a0c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a0c30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1a0c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0c34: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a0c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a0c38: 0xd8430050  lqc2        $vf3, 0x50($v0)
    ctx->pc = 0x1a0c38u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x1a0c3c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a0c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a0c40: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1a0c40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1a0c44: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x1a0c44u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1a0c48: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x1a0c48u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c4c: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x1a0c4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c50: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1a0c50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c54: 0xd8440020  lqc2        $vf4, 0x20($v0)
    ctx->pc = 0x1a0c54u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1a0c58: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1a0c58u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c5c: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1a0c5cu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1a0c60: 0x4a0003bf  vwaitq
    ctx->pc = 0x1a0c60u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1a0c64: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x1a0c64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c68: 0x4a0002ff  vnop
    ctx->pc = 0x1a0c68u;
    // NOP operation, no action needed for VU0
    // 0x1a0c6c: 0x4a0002ff  vnop
    ctx->pc = 0x1a0c6cu;
    // NOP operation, no action needed for VU0
    // 0x1a0c70: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x1a0c70u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c74: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x1a0c74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a0c78: 0xfba40010  sqc2        $vf4, 0x10($sp)
    ctx->pc = 0x1a0c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1a0c7c: 0x4be410ac  vsub.xyzw   $vf2, $vf2, $vf4
    ctx->pc = 0x1a0c7cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c80: 0x4be218aa  vmul.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x1a0c80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c84: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1a0c84u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c88: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1a0c88u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a0c8c: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x1a0c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a0c90: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1a0c90u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a0c94: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a0c94u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a0c98: 0xc060f88  jal         func_183E20
    ctx->pc = 0x1A0C98u;
    SET_GPR_U32(ctx, 31, 0x1A0CA0u);
    ctx->pc = 0x183E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E20u, 0x1A0C98u, 0x1A0CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0CA0u;
label_1a0ca0:
    // 0x1a0ca0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a0ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a0ca4: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x1a0ca4u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x1a0ca8: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x1a0ca8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a0cac: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a0cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a0cb0: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x1a0cb0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1a0cb4: 0x4be118ea  vmul.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x1a0cb4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a0cb8: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1a0cb8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a0cbc: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1a0cbcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a0cc0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1a0cc0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0cc4: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1a0cc4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a0cc8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a0cc8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0ccc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a0cccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0cd0: 0x3c014265  lui         $at, 0x4265
    ctx->pc = 0x1a0cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16997 << 16));
    // 0x1a0cd4: 0x34212ee4  ori         $at, $at, 0x2EE4
    ctx->pc = 0x1a0cd4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12004);
    // 0x1a0cd8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a0cd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0cdc: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x1A0CDCu;
    {
        const bool branch_taken_0x1a0cdc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a0cdc) {
            ctx->pc = 0x1A0CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A0CDCu;
            // 0x1a0ce0: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A0CF8u;
            goto label_1a0cf8;
        }
    }
    ctx->pc = 0x1A0CE4u;
    // 0x1a0ce4: 0x3c01c265  lui         $at, 0xC265
    ctx->pc = 0x1a0ce4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49765 << 16));
    // 0x1a0ce8: 0x34212ee4  ori         $at, $at, 0x2EE4
    ctx->pc = 0x1a0ce8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12004);
    // 0x1a0cec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a0cecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0cf0: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1a0cf0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x1a0cf4: 0x0  nop
    ctx->pc = 0x1a0cf4u;
    // NOP
label_1a0cf8:
    // 0x1a0cf8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a0cf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a0cfc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a0cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a0d00: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a0d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a0d04: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a0d04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0d08: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D08u;
        // 0x1a0d0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0D10u;
}
