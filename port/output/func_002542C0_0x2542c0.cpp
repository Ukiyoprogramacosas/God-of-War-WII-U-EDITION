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

// Function: func_002542C0
// Address: 0x2542c0 - 0x254310
void func_002542C0_0x2542c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002542C0_0x2542c0");
#endif

    switch (ctx->pc) {
        case 0x2542d0u: goto label_2542d0;
        default: break;
    }

    ctx->pc = 0x2542c0u;

    // 0x2542c0: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x2542c0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2542c4: 0x11600010  beqz        $t3, . + 4 + (0x10 << 2)
    ctx->pc = 0x2542C4u;
    {
        const bool branch_taken_0x2542c4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x2542C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2542C4u;
        // 0x2542c8: 0x2563ffff  addiu       $v1, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2542c4) {
            ctx->pc = 0x254308u;
            goto label_254308;
        }
    }
    ctx->pc = 0x2542CCu;
    // 0x2542cc: 0xd8e10000  lqc2        $vf1, 0x0($a3)
    ctx->pc = 0x2542ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
label_2542d0:
    // 0x2542d0: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x2542d0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2542d4: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x2542d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2542d8: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x2542d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x2542dc: 0x4be3189b  vmulw.xyzw  $vf2, $vf3, $vf3w
    ctx->pc = 0x2542dcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2542e0: 0x4be1109b  vmulw.xyzw  $vf2, $vf2, $vf1w
    ctx->pc = 0x2542e0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2542e4: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x2542e4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2542e8: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x2542e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2542ec: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x2542ecu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2542f0: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x2542f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x2542f4: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x2542f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x2542f8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2542f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2542fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2542fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x254300: 0x5462fff3  bnel        $v1, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x254300u;
    {
        const bool branch_taken_0x254300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x254300) {
            ctx->pc = 0x254304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x254300u;
            // 0x254304: 0xd8e10000  lqc2        $vf1, 0x0($a3) (Delay Slot)
            ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2542D0u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_2542d0;
        }
    }
    ctx->pc = 0x254308u;
label_254308:
    // 0x254308: 0x3e00008  jr          $ra
    ctx->pc = 0x254308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254310u;
}
