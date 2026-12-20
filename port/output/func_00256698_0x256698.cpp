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

// Function: func_00256698
// Address: 0x256698 - 0x2566f8
void func_00256698_0x256698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00256698_0x256698");
#endif

    switch (ctx->pc) {
        case 0x2566b0u: goto label_2566b0;
        default: break;
    }

    ctx->pc = 0x256698u;

    // 0x256698: 0x48a42000  qmtc2.ni    $a0, $vf4
    ctx->pc = 0x256698u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x25669c: 0x2563ffff  addiu       $v1, $t3, -0x1
    ctx->pc = 0x25669cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
    // 0x2566a0: 0x11600013  beqz        $t3, . + 4 + (0x13 << 2)
    ctx->pc = 0x2566A0u;
    {
        const bool branch_taken_0x2566a0 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x2566A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2566A0u;
        // 0x2566a4: 0x48a51800  qmtc2.ni    $a1, $vf3 (Delay Slot)
        ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2566a0) {
            ctx->pc = 0x2566F0u;
            goto label_2566f0;
        }
    }
    ctx->pc = 0x2566A8u;
    // 0x2566a8: 0xd8c20000  lqc2        $vf2, 0x0($a2)
    ctx->pc = 0x2566a8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2566ac: 0x0  nop
    ctx->pc = 0x2566acu;
    // NOP
label_2566b0:
    // 0x2566b0: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x2566b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2566b4: 0x4be410ac  vsub.xyzw   $vf2, $vf2, $vf4
    ctx->pc = 0x2566b4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2566b8: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x2566b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x2566bc: 0x4bc21afe  vopmula.xyz $ACC, $vf3, $vf2
    ctx->pc = 0x2566bcu;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x2566c0: 0x4bc310ae  vopmsub.xyz $vf2, $vf2, $vf3
    ctx->pc = 0x2566c0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2566c4: 0x4a2210ac  vsub.w      $vf2, $vf2, $vf2
    ctx->pc = 0x2566c4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2566c8: 0x4be3109b  vmulw.xyzw  $vf2, $vf2, $vf3w
    ctx->pc = 0x2566c8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2566cc: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x2566ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2566d0: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x2566d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2566d4: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x2566d4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2566d8: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x2566d8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x2566dc: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2566dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2566e0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2566e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2566e4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2566e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2566e8: 0x5462fff1  bnel        $v1, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x2566E8u;
    {
        const bool branch_taken_0x2566e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2566e8) {
            ctx->pc = 0x2566ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2566E8u;
            // 0x2566ec: 0xd8c20000  lqc2        $vf2, 0x0($a2) (Delay Slot)
            ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2566B0u;
            if (runtime->eeCheckpointDue(16u)) {
                return;
            }
            goto label_2566b0;
        }
    }
    ctx->pc = 0x2566F0u;
label_2566f0:
    // 0x2566f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2566F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2566F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2566F8u;
}
