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

// Function: func_002532F0
// Address: 0x2532f0 - 0x253340
void func_002532F0_0x2532f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002532F0_0x2532f0");
#endif

    switch (ctx->pc) {
        case 0x253300u: goto label_253300;
        default: break;
    }

    ctx->pc = 0x2532f0u;

    // 0x2532f0: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x2532f0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2532f4: 0x11600010  beqz        $t3, . + 4 + (0x10 << 2)
    ctx->pc = 0x2532F4u;
    {
        const bool branch_taken_0x2532f4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x2532F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2532F4u;
        // 0x2532f8: 0x2563ffff  addiu       $v1, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2532f4) {
            ctx->pc = 0x253338u;
            goto label_253338;
        }
    }
    ctx->pc = 0x2532FCu;
    // 0x2532fc: 0xd8e20000  lqc2        $vf2, 0x0($a3)
    ctx->pc = 0x2532fcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
label_253300:
    // 0x253300: 0x4a22033c  vmove.w     $vf2, $vf0
    ctx->pc = 0x253300u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x253304: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x253304u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253308: 0x4be3109b  vmulw.xyzw  $vf2, $vf2, $vf3w
    ctx->pc = 0x253308u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25330c: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x25330cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x253310: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x253310u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253314: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x253314u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253318: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x253318u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25331c: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x25331cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x253320: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x253320u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x253324: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x253324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x253328: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x253328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25332c: 0x5462fff4  bnel        $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x25332Cu;
    {
        const bool branch_taken_0x25332c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x25332c) {
            ctx->pc = 0x253330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25332Cu;
            // 0x253330: 0xd8e20000  lqc2        $vf2, 0x0($a3) (Delay Slot)
            ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253300u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_253300;
        }
    }
    ctx->pc = 0x253334u;
    // 0x253334: 0x0  nop
    ctx->pc = 0x253334u;
    // NOP
label_253338:
    // 0x253338: 0x3e00008  jr          $ra
    ctx->pc = 0x253338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253340u;
}
