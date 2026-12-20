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

// Function: func_00254C28
// Address: 0x254c28 - 0x254ce8
void func_00254C28_0x254c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00254C28_0x254c28");
#endif

    switch (ctx->pc) {
        case 0x254c40u: goto label_254c40;
        default: break;
    }

    ctx->pc = 0x254c28u;

    // 0x254c28: 0x48a43000  qmtc2.ni    $a0, $vf6
    ctx->pc = 0x254c28u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x254c2c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x254c2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x254c30: 0x48a52800  qmtc2.ni    $a1, $vf5
    ctx->pc = 0x254c30u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x254c34: 0x1160002a  beqz        $t3, . + 4 + (0x2A << 2)
    ctx->pc = 0x254C34u;
    {
        const bool branch_taken_0x254c34 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x254C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C34u;
        // 0x254c38: 0x2564ffff  addiu       $a0, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c34) {
            ctx->pc = 0x254CE0u;
            goto label_254ce0;
        }
    }
    ctx->pc = 0x254C3Cu;
    // 0x254c3c: 0x0  nop
    ctx->pc = 0x254c3cu;
    // NOP
label_254c40:
    // 0x254c40: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x254c40u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x254c44: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x254c44u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x254c48: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x254c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x254c4c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x254c4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x254c50: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x254c50u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254c54: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x254c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254c58: 0x4be330ec  vsub.xyzw   $vf3, $vf6, $vf3
    ctx->pc = 0x254c58u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254c5c: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x254c5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x254c60: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x254c60u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254c64: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x254c64u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254c68: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x254c68u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254c6c: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x254c6cu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254c70: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x254c70u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254c74: 0x46000004  c1          0x4
    ctx->pc = 0x254c74u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x254c78: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x254c78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x254c7c: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x254c7cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x254c80: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x254c80u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254c84: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x254c84u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254c88: 0x4a24291b  vmulw.w     $vf4, $vf5, $vf4w
    ctx->pc = 0x254c88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254c8c: 0x4be418db  vmulw.xyzw  $vf3, $vf3, $vf4w
    ctx->pc = 0x254c8cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254c90: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x254c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254c94: 0xfba30010  sqc2        $vf3, 0x10($sp)
    ctx->pc = 0x254c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254c98: 0x4b010858  vmulx.x     $vf1, $vf1, $vf1x
    ctx->pc = 0x254c98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254c9c: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x254c9cu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254ca0: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x254ca0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254ca4: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x254ca4u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x254ca8: 0x44050800  mfc1        $a1, $f1
    ctx->pc = 0x254ca8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x254cac: 0x48a50800  qmtc2.ni    $a1, $vf1
    ctx->pc = 0x254cacu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x254cb0: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x254cb0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254cb4: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x254cb4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x254cb8: 0x4be30868  vadd.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x254cb8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254cbc: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x254cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254cc0: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x254cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x254cc4: 0xa1900  sll         $v1, $t2, 4
    ctx->pc = 0x254cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x254cc8: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x254cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x254ccc: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x254cccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x254cd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x254cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x254cd4: 0x1482ffda  bne         $a0, $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x254CD4u;
    {
        const bool branch_taken_0x254cd4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x254CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CD4u;
        // 0x254cd8: 0xe33821  addu        $a3, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254cd4) {
            ctx->pc = 0x254C40u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_254c40;
        }
    }
    ctx->pc = 0x254CDCu;
    // 0x254cdc: 0x0  nop
    ctx->pc = 0x254cdcu;
    // NOP
label_254ce0:
    // 0x254ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x254CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254CE0u;
        // 0x254ce4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254CE8u;
}
