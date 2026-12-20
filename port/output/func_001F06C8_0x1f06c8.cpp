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

// Function: func_001F06C8
// Address: 0x1f06c8 - 0x1f0738
void func_001F06C8_0x1f06c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F06C8_0x1f06c8");
#endif

    ctx->pc = 0x1f06c8u;

    // 0x1f06c8: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x1f06c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1f06cc: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x1f06ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1f06d0: 0x24425570  addiu       $v0, $v0, 0x5570
    ctx->pc = 0x1f06d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21872));
    // 0x1f06d4: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x1f06d4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x1f06d8: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x1f06d8u;
    { uint32_t bits = FAST_READ32(0x305578u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1f06dc: 0x4be308ac  vsub.xyzw   $vf2, $vf1, $vf3
    ctx->pc = 0x1f06dcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f06e0: 0xc442000c  lwc1        $f2, 0xC($v0)
    ctx->pc = 0x1f06e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x1f06e4: 0x4be210aa  vmul.xyzw   $vf2, $vf2, $vf2
    ctx->pc = 0x1f06e4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1f06e8: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1f06e8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f06ec: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1f06ecu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1f06f0: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1f06f0u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1f06f4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f06f4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1f06f8: 0x46000004  c1          0x4
    ctx->pc = 0x1f06f8u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x1f06fc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f06fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f0700: 0x0  nop
    ctx->pc = 0x1f0700u;
    // NOP
    // 0x1f0704: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x1F0704u;
    {
        const bool branch_taken_0x1f0704 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f0704) {
            ctx->pc = 0x1F0708u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0704u;
            // 0x1f0708: 0x46020001  sub.s       $f0, $f0, $f2 (Delay Slot)
            ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F0718u;
            goto label_1f0718;
        }
    }
    ctx->pc = 0x1F070Cu;
    // 0x1f070c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F070Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F0710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F070Cu;
        // 0x1f0710: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F070Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0714u;
    // 0x1f0714: 0x0  nop
    ctx->pc = 0x1f0714u;
    // NOP
label_1f0718:
    // 0x1f0718: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x1f0718u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1f071c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1f071cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1f0720: 0x0  nop
    ctx->pc = 0x1f0720u;
    // NOP
    // 0x1f0724: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1F0724u;
    {
        const bool branch_taken_0x1f0724 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1f0724) {
            ctx->pc = 0x1F0728u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F0724u;
            // 0x1f0728: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F072Cu;
            goto label_1f072c;
        }
    }
    ctx->pc = 0x1F072Cu;
label_1f072c:
    // 0x1f072c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F072Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F072Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F0734u;
    // 0x1f0734: 0x0  nop
    ctx->pc = 0x1f0734u;
    // NOP
    ctx->pc = 0x1f0738u;
}
