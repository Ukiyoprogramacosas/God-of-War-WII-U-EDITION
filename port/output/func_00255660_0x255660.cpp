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

// Function: func_00255660
// Address: 0x255660 - 0x2556e0
void func_00255660_0x255660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00255660_0x255660");
#endif

    switch (ctx->pc) {
        case 0x255678u: goto label_255678;
        default: break;
    }

    ctx->pc = 0x255660u;

    // 0x255660: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x255660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x255664: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x255664u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x255668: 0x48a52000  qmtc2.ni    $a1, $vf4
    ctx->pc = 0x255668u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x25566c: 0x1160001a  beqz        $t3, . + 4 + (0x1A << 2)
    ctx->pc = 0x25566Cu;
    {
        const bool branch_taken_0x25566c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x255670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25566Cu;
        // 0x255670: 0x2563ffff  addiu       $v1, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25566c) {
            ctx->pc = 0x2556D8u;
            goto label_2556d8;
        }
    }
    ctx->pc = 0x255674u;
    // 0x255674: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x255674u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
label_255678:
    // 0x255678: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x255678u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25567c: 0x4be510ac  vsub.xyzw   $vf2, $vf2, $vf5
    ctx->pc = 0x25567cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255680: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x255680u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x255684: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x255684u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x255688: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x255688u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25568c: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x25568cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255690: 0x4be3133c  vmove.xyzw  $vf3, $vf2
    ctx->pc = 0x255690u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x255694: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x255694u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x255698: 0x4a0003bf  vwaitq
    ctx->pc = 0x255698u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x25569c: 0x4bc018dc  vmulq.xyz   $vf3, $vf3, $Q
    ctx->pc = 0x25569cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2556a0: 0x4a0002ff  vnop
    ctx->pc = 0x2556a0u;
    // NOP operation, no action needed for VU0
    // 0x2556a4: 0x4a0002ff  vnop
    ctx->pc = 0x2556a4u;
    // NOP operation, no action needed for VU0
    // 0x2556a8: 0x4be4189b  vmulw.xyzw  $vf2, $vf3, $vf4w
    ctx->pc = 0x2556a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2556ac: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x2556acu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2556b0: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x2556b0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2556b4: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x2556b4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2556b8: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x2556b8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x2556bc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2556bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2556c0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2556c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2556c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2556c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2556c8: 0x5462ffeb  bnel        $v1, $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x2556C8u;
    {
        const bool branch_taken_0x2556c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2556c8) {
            ctx->pc = 0x2556CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2556C8u;
            // 0x2556cc: 0xd8c20000  lqc2        $vf2, 0x0($a2) (Delay Slot)
            ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x255678u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_255678;
        }
    }
    ctx->pc = 0x2556D0u;
    // 0x2556d0: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x2556d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x2556d4: 0x0  nop
    ctx->pc = 0x2556d4u;
    // NOP
label_2556d8:
    // 0x2556d8: 0x3e00008  jr          $ra
    ctx->pc = 0x2556D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2556DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2556D8u;
        // 0x2556dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2556D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2556E0u;
}
