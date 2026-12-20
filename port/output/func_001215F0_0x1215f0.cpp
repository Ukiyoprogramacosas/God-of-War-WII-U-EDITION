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

// Function: func_001215F0
// Address: 0x1215f0 - 0x121688
void func_001215F0_0x1215f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001215F0_0x1215f0");
#endif

    ctx->pc = 0x1215f0u;

    // 0x1215f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1215f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1215f4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x1215f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x1215f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1215f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1215fc: 0x244277d0  addiu       $v0, $v0, 0x77D0
    ctx->pc = 0x1215fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30672));
    // 0x121600: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x121600u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x121604: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x121604u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(FAST_READ128(0x2C77D0u));
    // 0x121608: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x121608u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x12160c: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x12160cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121610: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x121610u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x121614: 0x0  nop
    ctx->pc = 0x121614u;
    // NOP
    // 0x121618: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x121618u;
    {
        const bool branch_taken_0x121618 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x121618) {
            ctx->pc = 0x12161Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121618u;
            // 0x12161c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12167Cu;
            goto label_12167c;
        }
    }
    ctx->pc = 0x121620u;
    // 0x121620: 0x700517c9  prot3w      $v0, $a1
    ctx->pc = 0x121620u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 5)));
    // 0x121624: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x121624u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121628: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x121628u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x12162c: 0x0  nop
    ctx->pc = 0x12162cu;
    // NOP
    // 0x121630: 0x45020012  bc1fl       . + 4 + (0x12 << 2)
    ctx->pc = 0x121630u;
    {
        const bool branch_taken_0x121630 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x121630) {
            ctx->pc = 0x121634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121630u;
            // 0x121634: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12167Cu;
            goto label_12167c;
        }
    }
    ctx->pc = 0x121638u;
    // 0x121638: 0x70051789  pexew       $v0, $a1
    ctx->pc = 0x121638u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 5)));
    // 0x12163c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x12163cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x121640: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x121640u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x121644: 0x0  nop
    ctx->pc = 0x121644u;
    // NOP
    // 0x121648: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x121648u;
    {
        const bool branch_taken_0x121648 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x121648) {
            ctx->pc = 0x12164Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121648u;
            // 0x12164c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12167Cu;
            goto label_12167c;
        }
    }
    ctx->pc = 0x121650u;
    // 0x121650: 0x4b020043  vaddw.x     $vf1, $vf0, $vf2w
    ctx->pc = 0x121650u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x121654: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x121654u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x121658: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x121658u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x12165c: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x12165cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x121660: 0x0  nop
    ctx->pc = 0x121660u;
    // NOP
    // 0x121664: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x121664u;
    {
        const bool branch_taken_0x121664 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x121664) {
            ctx->pc = 0x121668u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121664u;
            // 0x121668: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12167Cu;
            goto label_12167c;
        }
    }
    ctx->pc = 0x12166Cu;
    // 0x12166c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x12166cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x121670: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x121670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x121674: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x121674u;
    {
        const bool branch_taken_0x121674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x121674) {
            ctx->pc = 0x121678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x121674u;
            // 0x121678: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x12167Cu;
            goto label_12167c;
        }
    }
    ctx->pc = 0x12167Cu;
label_12167c:
    // 0x12167c: 0x3e00008  jr          $ra
    ctx->pc = 0x12167Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x121680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12167Cu;
        // 0x121680: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12167Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x121684u;
    // 0x121684: 0x0  nop
    ctx->pc = 0x121684u;
    // NOP
    ctx->pc = 0x121688u;
}
