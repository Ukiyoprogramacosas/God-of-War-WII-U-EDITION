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

// Function: func_00255E90
// Address: 0x255e90 - 0x255f08
void func_00255E90_0x255e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00255E90_0x255e90");
#endif

    switch (ctx->pc) {
        case 0x255ea0u: goto label_255ea0;
        case 0x255ee0u: goto label_255ee0;
        default: break;
    }

    ctx->pc = 0x255e90u;

    // 0x255e90: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x255e90u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x255e94: 0x1160000a  beqz        $t3, . + 4 + (0xA << 2)
    ctx->pc = 0x255E94u;
    {
        const bool branch_taken_0x255e94 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x255E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255E94u;
        // 0x255e98: 0x2563ffff  addiu       $v1, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255e94) {
            ctx->pc = 0x255EC0u;
            goto label_255ec0;
        }
    }
    ctx->pc = 0x255E9Cu;
    // 0x255e9c: 0x0  nop
    ctx->pc = 0x255e9cu;
    // NOP
label_255ea0:
    // 0x255ea0: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x255ea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255ea4: 0x4be2105b  vmulw.xyzw  $vf1, $vf2, $vf2w
    ctx->pc = 0x255ea4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255ea8: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x255ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255eac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x255eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x255eb0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x255eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x255eb4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x255EB4u;
    {
        const bool branch_taken_0x255eb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x255EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EB4u;
        // 0x255eb8: 0x25080010  addiu       $t0, $t0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255eb4) {
            ctx->pc = 0x255EA0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_255ea0;
        }
    }
    ctx->pc = 0x255EBCu;
    // 0x255ebc: 0x0  nop
    ctx->pc = 0x255ebcu;
    // NOP
label_255ec0:
    // 0x255ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x255EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255EC8u;
    // 0x255ec8: 0x48a51800  qmtc2.ni    $a1, $vf3
    ctx->pc = 0x255ec8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x255ecc: 0x1160000c  beqz        $t3, . + 4 + (0xC << 2)
    ctx->pc = 0x255ECCu;
    {
        const bool branch_taken_0x255ecc = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x255ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255ECCu;
        // 0x255ed0: 0x2563ffff  addiu       $v1, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ecc) {
            ctx->pc = 0x255F00u;
            goto label_255f00;
        }
    }
    ctx->pc = 0x255ED4u;
    // 0x255ed4: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x255ed4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255ed8: 0x4be3189b  vmulw.xyzw  $vf2, $vf3, $vf3w
    ctx->pc = 0x255ed8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x255edc: 0x0  nop
    ctx->pc = 0x255edcu;
    // NOP
label_255ee0:
    // 0x255ee0: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x255ee0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x255ee4: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x255ee4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x255ee8: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x255ee8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x255eec: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x255eecu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x255ef0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x255ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x255ef4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x255ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x255ef8: 0x1462fff9  bne         $v1, $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x255EF8u;
    {
        const bool branch_taken_0x255ef8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x255EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255EF8u;
        // 0x255efc: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255ef8) {
            ctx->pc = 0x255EE0u;
            if (runtime->eeCheckpointDue(8u)) {
                return;
            }
            goto label_255ee0;
        }
    }
    ctx->pc = 0x255F00u;
label_255f00:
    // 0x255f00: 0x3e00008  jr          $ra
    ctx->pc = 0x255F00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255F00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255F08u;
}
