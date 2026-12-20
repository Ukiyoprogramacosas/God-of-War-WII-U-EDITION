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

// Function: func_002555F0
// Address: 0x2555f0 - 0x255660
void func_002555F0_0x2555f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002555F0_0x2555f0");
#endif

    switch (ctx->pc) {
        case 0x255608u: goto label_255608;
        default: break;
    }

    ctx->pc = 0x2555f0u;

    // 0x2555f0: 0x48a42800  qmtc2.ni    $a0, $vf5
    ctx->pc = 0x2555f0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x2555f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2555f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2555f8: 0x48a52000  qmtc2.ni    $a1, $vf4
    ctx->pc = 0x2555f8u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2555fc: 0x11600016  beqz        $t3, . + 4 + (0x16 << 2)
    ctx->pc = 0x2555FCu;
    {
        const bool branch_taken_0x2555fc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x255600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2555FCu;
        // 0x255600: 0x2564ffff  addiu       $a0, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2555fc) {
            ctx->pc = 0x255658u;
            goto label_255658;
        }
    }
    ctx->pc = 0x255604u;
    // 0x255604: 0x0  nop
    ctx->pc = 0x255604u;
    // NOP
label_255608:
    // 0x255608: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x255608u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25560c: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x25560cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255610: 0x4be510ac  vsub.xyzw   $vf2, $vf2, $vf5
    ctx->pc = 0x255610u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255614: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x255614u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x255618: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x255618u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25561c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x25561cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255620: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x255620u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255624: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x255624u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x255628: 0x4a0003bf  vwaitq
    ctx->pc = 0x255628u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x25562c: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x25562cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255630: 0x4a0002ff  vnop
    ctx->pc = 0x255630u;
    // NOP operation, no action needed for VU0
    // 0x255634: 0x4a0002ff  vnop
    ctx->pc = 0x255634u;
    // NOP operation, no action needed for VU0
    // 0x255638: 0x4be4105b  vmulw.xyzw  $vf1, $vf2, $vf4w
    ctx->pc = 0x255638u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25563c: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x25563cu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255640: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x255640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x255644: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x255644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x255648: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x255648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x25564c: 0x1483ffee  bne         $a0, $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x25564Cu;
    {
        const bool branch_taken_0x25564c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x255650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25564Cu;
        // 0x255650: 0xc23021  addu        $a2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25564c) {
            ctx->pc = 0x255608u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_255608;
        }
    }
    ctx->pc = 0x255654u;
    // 0x255654: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x255654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_255658:
    // 0x255658: 0x3e00008  jr          $ra
    ctx->pc = 0x255658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25565Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255658u;
        // 0x25565c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255660u;
}
