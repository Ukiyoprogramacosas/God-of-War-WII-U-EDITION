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

// Function: func_00253A78
// Address: 0x253a78 - 0x253ad0
void func_00253A78_0x253a78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00253A78_0x253a78");
#endif

    switch (ctx->pc) {
        case 0x253a88u: goto label_253a88;
        default: break;
    }

    ctx->pc = 0x253a78u;

    // 0x253a78: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x253a78u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x253a7c: 0x11600012  beqz        $t3, . + 4 + (0x12 << 2)
    ctx->pc = 0x253A7Cu;
    {
        const bool branch_taken_0x253a7c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x253A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253A7Cu;
        // 0x253a80: 0x2564ffff  addiu       $a0, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253a7c) {
            ctx->pc = 0x253AC8u;
            goto label_253ac8;
        }
    }
    ctx->pc = 0x253A84u;
    // 0x253a84: 0x0  nop
    ctx->pc = 0x253a84u;
    // NOP
label_253a88:
    // 0x253a88: 0xd8e20000  lqc2        $vf2, 0x0($a3)
    ctx->pc = 0x253a88u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x253a8c: 0x4a22033c  vmove.w     $vf2, $vf0
    ctx->pc = 0x253a8cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x253a90: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x253a90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253a94: 0x4be3109b  vmulw.xyzw  $vf2, $vf2, $vf3w
    ctx->pc = 0x253a94u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253a98: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x253a98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x253a9c: 0x4be218aa  vmul.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x253a9cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253aa0: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x253aa0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253aa4: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x253aa4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253aa8: 0x4be11858  vmulx.xyzw  $vf1, $vf3, $vf1x
    ctx->pc = 0x253aa8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253aac: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x253aacu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253ab0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x253ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x253ab4: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x253ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x253ab8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x253ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x253abc: 0x1483fff2  bne         $a0, $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x253ABCu;
    {
        const bool branch_taken_0x253abc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x253AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253ABCu;
        // 0x253ac0: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253abc) {
            ctx->pc = 0x253A88u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_253a88;
        }
    }
    ctx->pc = 0x253AC4u;
    // 0x253ac4: 0x0  nop
    ctx->pc = 0x253ac4u;
    // NOP
label_253ac8:
    // 0x253ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x253AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253AD0u;
}
