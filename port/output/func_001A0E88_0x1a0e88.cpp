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

// Function: func_001A0E88
// Address: 0x1a0e88 - 0x1a0ee0
void func_001A0E88_0x1a0e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0E88_0x1a0e88");
#endif

    ctx->pc = 0x1a0e88u;

    // 0x1a0e88: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a0e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a0e8c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1a0e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a0e90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1a0e90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a0e94: 0xd8620050  lqc2        $vf2, 0x50($v1)
    ctx->pc = 0x1a0e94u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 80)));
    // 0x1a0e98: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1a0e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1a0e9c: 0xd8410030  lqc2        $vf1, 0x30($v0)
    ctx->pc = 0x1a0e9cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1a0ea0: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1a0ea0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a0ea4: 0xd8410010  lqc2        $vf1, 0x10($v0)
    ctx->pc = 0x1a0ea4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1a0ea8: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1a0ea8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1a0eac: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1a0eacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a0eb0: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1a0eb0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1a0eb4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1a0eb4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1a0eb8: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1a0eb8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1a0ebc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1a0ebcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1a0ec0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1a0ec0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1a0ec4: 0x0  nop
    ctx->pc = 0x1a0ec4u;
    // NOP
    // 0x1a0ec8: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0EC8u;
    {
        const bool branch_taken_0x1a0ec8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x1A0ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0EC8u;
        // 0x1a0ecc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0ec8) {
            ctx->pc = 0x1A0ED8u;
            goto label_1a0ed8;
        }
    }
    ctx->pc = 0x1A0ED0u;
    // 0x1a0ed0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0ed0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a0ed4: 0x0  nop
    ctx->pc = 0x1a0ed4u;
    // NOP
label_1a0ed8:
    // 0x1a0ed8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0EE0u;
}
