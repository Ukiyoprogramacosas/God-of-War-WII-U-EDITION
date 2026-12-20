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

// Function: func_002428C8
// Address: 0x2428c8 - 0x242910
void func_002428C8_0x2428c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002428C8_0x2428c8");
#endif

    ctx->pc = 0x2428c8u;

    // 0x2428c8: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x2428c8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2428cc: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x2428ccu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2428d0: 0x70a310a8  pceqw       $v0, $a1, $v1
    ctx->pc = 0x2428d0u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 5), GPR_VEC(ctx, 3)));
    // 0x2428d4: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x2428d4u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x2428d8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x2428d8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x2428dc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2428dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2428e0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2428e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2428e4: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2428e4u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2428e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2428E8u;
    {
        const bool branch_taken_0x2428e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2428e8) {
            ctx->pc = 0x242908u;
            goto label_242908;
        }
    }
    ctx->pc = 0x2428F0u;
    // 0x2428f0: 0x3c0238d1  lui         $v0, 0x38D1
    ctx->pc = 0x2428f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)14545 << 16));
    // 0x2428f4: 0x3442b717  ori         $v0, $v0, 0xB717
    ctx->pc = 0x2428f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)46871);
    // 0x2428f8: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x2428f8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x2428fc: 0x4a811080  vaddx.y     $vf2, $vf2, $vf1x
    ctx->pc = 0x2428fcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x242900: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x242900u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x242904: 0x0  nop
    ctx->pc = 0x242904u;
    // NOP
label_242908:
    // 0x242908: 0x3e00008  jr          $ra
    ctx->pc = 0x242908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24290Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242908u;
        // 0x24290c: 0x7c8500f0  sq          $a1, 0xF0($a0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 4), 240), GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242910u;
}
