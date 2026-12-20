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

// Function: func_00254278
// Address: 0x254278 - 0x2542c0
void func_00254278_0x254278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00254278_0x254278");
#endif

    switch (ctx->pc) {
        case 0x254288u: goto label_254288;
        default: break;
    }

    ctx->pc = 0x254278u;

    // 0x254278: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x254278u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x25427c: 0x1160000e  beqz        $t3, . + 4 + (0xE << 2)
    ctx->pc = 0x25427Cu;
    {
        const bool branch_taken_0x25427c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x254280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25427Cu;
        // 0x254280: 0x2564ffff  addiu       $a0, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25427c) {
            ctx->pc = 0x2542B8u;
            goto label_2542b8;
        }
    }
    ctx->pc = 0x254284u;
    // 0x254284: 0x0  nop
    ctx->pc = 0x254284u;
    // NOP
label_254288:
    // 0x254288: 0xd8e20000  lqc2        $vf2, 0x0($a3)
    ctx->pc = 0x254288u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x25428c: 0x4a22033c  vmove.w     $vf2, $vf0
    ctx->pc = 0x25428cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254290: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x254290u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254294: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x254294u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x254298: 0x4be3185b  vmulw.xyzw  $vf1, $vf3, $vf3w
    ctx->pc = 0x254298u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25429c: 0x4be2085b  vmulw.xyzw  $vf1, $vf1, $vf2w
    ctx->pc = 0x25429cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2542a0: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x2542a0u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2542a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2542a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2542a8: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x2542a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x2542ac: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2542acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2542b0: 0x1483fff5  bne         $a0, $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x2542B0u;
    {
        const bool branch_taken_0x2542b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2542B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2542B0u;
        // 0x2542b4: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2542b0) {
            ctx->pc = 0x254288u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_254288;
        }
    }
    ctx->pc = 0x2542B8u;
label_2542b8:
    // 0x2542b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2542B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2542B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2542C0u;
}
