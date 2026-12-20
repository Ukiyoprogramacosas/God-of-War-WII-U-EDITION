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

// Function: func_00254B70
// Address: 0x254b70 - 0x254c28
void func_00254B70_0x254b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00254B70_0x254b70");
#endif

    switch (ctx->pc) {
        case 0x254b88u: goto label_254b88;
        default: break;
    }

    ctx->pc = 0x254b70u;

    // 0x254b70: 0x48a52800  qmtc2.ni    $a1, $vf5
    ctx->pc = 0x254b70u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x254b74: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x254b74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x254b78: 0x48a43000  qmtc2.ni    $a0, $vf6
    ctx->pc = 0x254b78u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x254b7c: 0x11600028  beqz        $t3, . + 4 + (0x28 << 2)
    ctx->pc = 0x254B7Cu;
    {
        const bool branch_taken_0x254b7c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        ctx->pc = 0x254B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254B7Cu;
        // 0x254b80: 0x2565ffff  addiu       $a1, $t3, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254b7c) {
            ctx->pc = 0x254C20u;
            goto label_254c20;
        }
    }
    ctx->pc = 0x254B84u;
    // 0x254b84: 0x0  nop
    ctx->pc = 0x254b84u;
    // NOP
label_254b88:
    // 0x254b88: 0xd8c30000  lqc2        $vf3, 0x0($a2)
    ctx->pc = 0x254b88u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x254b8c: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x254b8cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x254b90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x254b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x254b94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x254b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x254b98: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x254b98u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x254b9c: 0x100102d  daddu       $v0, $t0, $zero
    ctx->pc = 0x254b9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x254ba0: 0x4be330ec  vsub.xyzw   $vf3, $vf6, $vf3
    ctx->pc = 0x254ba0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254ba4: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x254ba4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x254ba8: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x254ba8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x254bac: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x254bacu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254bb0: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x254bb0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254bb4: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x254bb4u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254bb8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x254bb8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254bbc: 0x46000004  c1          0x4
    ctx->pc = 0x254bbcu;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x254bc0: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x254bc0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x254bc4: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x254bc4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x254bc8: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x254bc8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x254bcc: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x254bccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254bd0: 0x4a24291b  vmulw.w     $vf4, $vf5, $vf4w
    ctx->pc = 0x254bd0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x254bd4: 0x4be418db  vmulw.xyzw  $vf3, $vf3, $vf4w
    ctx->pc = 0x254bd4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254bd8: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x254bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254bdc: 0xfba30010  sqc2        $vf3, 0x10($sp)
    ctx->pc = 0x254bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254be0: 0x4b010858  vmulx.x     $vf1, $vf1, $vf1x
    ctx->pc = 0x254be0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x254be4: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x254be4u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x254be8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x254be8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x254bec: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x254becu;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x254bf0: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x254bf0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x254bf4: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x254bf4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x254bf8: 0x4be118d8  vmulx.xyzw  $vf3, $vf3, $vf1x
    ctx->pc = 0x254bf8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x254bfc: 0xf8430000  sqc2        $vf3, 0x0($v0)
    ctx->pc = 0x254bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x254c00: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x254c00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x254c04: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x254c04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x254c08: 0xa1900  sll         $v1, $t2, 4
    ctx->pc = 0x254c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 10), 4));
    // 0x254c0c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x254c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x254c10: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x254c10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x254c14: 0x14a4ffdc  bne         $a1, $a0, . + 4 + (-0x24 << 2)
    ctx->pc = 0x254C14u;
    {
        const bool branch_taken_0x254c14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x254C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C14u;
        // 0x254c18: 0xe33821  addu        $a3, $a3, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x254c14) {
            ctx->pc = 0x254B88u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_254b88;
        }
    }
    ctx->pc = 0x254C1Cu;
    // 0x254c1c: 0x0  nop
    ctx->pc = 0x254c1cu;
    // NOP
label_254c20:
    // 0x254c20: 0x3e00008  jr          $ra
    ctx->pc = 0x254C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x254C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x254C20u;
        // 0x254c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x254C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x254C28u;
}
