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

// Function: func_002532A8
// Address: 0x2532a8 - 0x2532f0
void func_002532A8_0x2532a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002532A8_0x2532a8");
#endif

    switch (ctx->pc) {
        case 0x2532b8u: goto label_2532b8;
        default: break;
    }

    ctx->pc = 0x2532a8u;

    // 0x2532a8: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x2532a8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2532ac: 0x1160000e  beqz        $t3, . + 4 + (0xE << 2)
    ctx->pc = 0x2532ACu;
    {
        const bool branch_taken_0x2532ac = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x2532B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532ACu;
        // 0x2532b0: 0x2564ffff  addiu       $a0, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2532ac) {
            ctx->pc = 0x2532E8u;
            goto label_2532e8;
        }
    }
    ctx->pc = 0x2532B4u;
    // 0x2532b4: 0x0  nop
    ctx->pc = 0x2532b4u;
    // NOP
label_2532b8:
    // 0x2532b8: 0xd8e10000  lqc2        $vf1, 0x0($a3)
    ctx->pc = 0x2532b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2532bc: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x2532bcu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2532c0: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x2532c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2532c4: 0x4be2085b  vmulw.xyzw  $vf1, $vf1, $vf2w
    ctx->pc = 0x2532c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2532c8: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x2532c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x2532cc: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x2532ccu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2532d0: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2532d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2532d4: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x2532d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x2532d8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x2532d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2532dc: 0x1483fff6  bne         $a0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x2532DCu;
    {
        const bool branch_taken_0x2532dc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2532E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532DCu;
        // 0x2532e0: 0xe23821  addu        $a3, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2532dc) {
            ctx->pc = 0x2532B8u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_2532b8;
        }
    }
    ctx->pc = 0x2532E4u;
    // 0x2532e4: 0x0  nop
    ctx->pc = 0x2532e4u;
    // NOP
label_2532e8:
    // 0x2532e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2532E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2532E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2532F0u;
}
