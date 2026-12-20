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

// Function: func_00253AD0
// Address: 0x253ad0 - 0x253b30
void func_00253AD0_0x253ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00253AD0_0x253ad0");
#endif

    switch (ctx->pc) {
        case 0x253ae0u: goto label_253ae0;
        default: break;
    }

    ctx->pc = 0x253ad0u;

    // 0x253ad0: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x253ad0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x253ad4: 0x11600014  beqz        $t3, . + 4 + (0x14 << 2)
    ctx->pc = 0x253AD4u;
    {
        const bool branch_taken_0x253ad4 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x253AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253AD4u;
        // 0x253ad8: 0x2563ffff  addiu       $v1, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253ad4) {
            ctx->pc = 0x253B28u;
            goto label_253b28;
        }
    }
    ctx->pc = 0x253ADCu;
    // 0x253adc: 0xd8e10000  lqc2        $vf1, 0x0($a3)
    ctx->pc = 0x253adcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
label_253ae0:
    // 0x253ae0: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x253ae0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x253ae4: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x253ae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253ae8: 0x4be3085b  vmulw.xyzw  $vf1, $vf1, $vf3w
    ctx->pc = 0x253ae8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253aec: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x253aecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x253af0: 0x4be1186a  vmul.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x253af0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253af4: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x253af4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253af8: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x253af8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253afc: 0x4be21898  vmulx.xyzw  $vf2, $vf3, $vf2x
    ctx->pc = 0x253afcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253b00: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x253b00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253b04: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x253b04u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253b08: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x253b08u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253b0c: 0xa1100  sll         $v0, $t2, 4
    ctx->pc = 0x253b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x253b10: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x253b10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x253b14: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x253b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x253b18: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x253b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x253b1c: 0x5462fff0  bnel        $v1, $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x253B1Cu;
    {
        const bool branch_taken_0x253b1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x253b1c) {
            ctx->pc = 0x253B20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x253B1Cu;
            // 0x253b20: 0xd8e10000  lqc2        $vf1, 0x0($a3) (Delay Slot)
            ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x253AE0u;
            if (runtime->eeCheckpointDue(17u)) {
                return;
            }
            goto label_253ae0;
        }
    }
    ctx->pc = 0x253B24u;
    // 0x253b24: 0x0  nop
    ctx->pc = 0x253b24u;
    // NOP
label_253b28:
    // 0x253b28: 0x3e00008  jr          $ra
    ctx->pc = 0x253B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253B30u;
}
