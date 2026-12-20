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

// Function: func_001A1158
// Address: 0x1a1158 - 0x1a1240
void func_001A1158_0x1a1158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A1158_0x1a1158");
#endif

    switch (ctx->pc) {
        case 0x1a11d8u: goto label_1a11d8;
        default: break;
    }

    ctx->pc = 0x1a1158u;

    // 0x1a1158: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1a1158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1a115c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a115cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a1160: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1a1160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1a1164: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1a1164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1a1168: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1a1168u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a116c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a116cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a1170: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x1a1170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a1174: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1a1174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1a1178: 0xd8630050  lqc2        $vf3, 0x50($v1)
    ctx->pc = 0x1a1178u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1a117c: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x1a117cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1a1180: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x1a1180u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a1184: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x1a1184u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a1188: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1a1188u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a118c: 0xd8440020  lqc2        $vf4, 0x20($v0)
    ctx->pc = 0x1a118cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1a1190: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1a1190u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a1194: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1a1194u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x1a1198: 0x4a0003bf  vwaitq
    ctx->pc = 0x1a1198u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x1a119c: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x1a119cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a11a0: 0x4a0002ff  vnop
    ctx->pc = 0x1a11a0u;
    // NOP operation, no action needed for VU0
    // 0x1a11a4: 0x4a0002ff  vnop
    ctx->pc = 0x1a11a4u;
    // NOP operation, no action needed for VU0
    // 0x1a11a8: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x1a11a8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a11ac: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x1a11acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a11b0: 0xfba40010  sqc2        $vf4, 0x10($sp)
    ctx->pc = 0x1a11b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x1a11b4: 0x4be410ac  vsub.xyzw   $vf2, $vf2, $vf4
    ctx->pc = 0x1a11b4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a11b8: 0x4be218aa  vmul.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x1a11b8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a11bc: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1a11bcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a11c0: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1a11c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a11c4: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x1a11c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x1a11c8: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1a11c8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a11cc: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1a11ccu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1a11d0: 0xc060f88  jal         func_183E20
    ctx->pc = 0x1A11D0u;
    SET_GPR_U32(ctx, 31, 0x1A11D8u);
    ctx->pc = 0x183E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183E20u, 0x1A11D0u, 0x1A11D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A11D8u;
label_1a11d8:
    // 0x1a11d8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1a11d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a11dc: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x1a11dcu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x1a11e0: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x1a11e0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a11e4: 0xd8410020  lqc2        $vf1, 0x20($v0)
    ctx->pc = 0x1a11e4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1a11e8: 0x4be118ea  vmul.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x1a11e8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1a11ec: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1a11ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a11f0: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1a11f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a11f4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1a11f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a11f8: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1a11f8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a11fc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a11fcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1200: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1a1200u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a1204: 0x3c014265  lui         $at, 0x4265
    ctx->pc = 0x1a1204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16997 << 16));
    // 0x1a1208: 0x34212ee4  ori         $at, $at, 0x2EE4
    ctx->pc = 0x1a1208u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12004);
    // 0x1a120c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a120cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1210: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1210u;
    {
        const bool branch_taken_0x1a1210 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1a1210) {
            ctx->pc = 0x1A1214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1210u;
            // 0x1a1214: 0x46001002  mul.s       $f0, $f2, $f0 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1228u;
            goto label_1a1228;
        }
    }
    ctx->pc = 0x1A1218u;
    // 0x1a1218: 0x3c01c265  lui         $at, 0xC265
    ctx->pc = 0x1a1218u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49765 << 16));
    // 0x1a121c: 0x34212ee4  ori         $at, $at, 0x2EE4
    ctx->pc = 0x1a121cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12004);
    // 0x1a1220: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1a1220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a1224: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x1a1224u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1a1228:
    // 0x1a1228: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x1a1228u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x1a122c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1a122cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a1230: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1a1230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a1234: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1a1234u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1238: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1238u;
        // 0x1a123c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1238u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1240u;
}
