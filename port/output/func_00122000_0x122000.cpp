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

// Function: func_00122000
// Address: 0x122000 - 0x122310
void func_00122000_0x122000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00122000_0x122000");
#endif

    switch (ctx->pc) {
        case 0x122050u: goto label_122050;
        case 0x122080u: goto label_122080;
        case 0x1220a4u: goto label_1220a4;
        case 0x1220f0u: goto label_1220f0;
        case 0x122118u: goto label_122118;
        case 0x122128u: goto label_122128;
        case 0x122168u: goto label_122168;
        case 0x122190u: goto label_122190;
        case 0x1221a0u: goto label_1221a0;
        case 0x1221d8u: goto label_1221d8;
        case 0x1221fcu: goto label_1221fc;
        case 0x122248u: goto label_122248;
        case 0x122270u: goto label_122270;
        case 0x122280u: goto label_122280;
        case 0x1222c0u: goto label_1222c0;
        case 0x1222e8u: goto label_1222e8;
        case 0x1222f8u: goto label_1222f8;
        default: break;
    }

    ctx->pc = 0x122000u;

label_122000:
    // 0x122000: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x122000u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x122004: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x122004u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x122008: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x122008u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x12200c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x12200cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x122010: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x122010u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x122014: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x122014u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x122018: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x122018u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x12201c: 0x4a0003bf  vwaitq
    ctx->pc = 0x12201cu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x122020: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x122020u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x122024: 0x4a0002ff  vnop
    ctx->pc = 0x122024u;
    // NOP operation, no action needed for VU0
    // 0x122028: 0x4a0002ff  vnop
    ctx->pc = 0x122028u;
    // NOP operation, no action needed for VU0
    // 0x12202c: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x12202cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x122030: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x122030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x122034: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x122034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x122038: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x122038u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x12203c: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x12203cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x122040: 0x4b020840  vaddx.x     $vf1, $vf1, $vf2x
    ctx->pc = 0x122040u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x122044: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x122044u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x122048: 0xc048796  jal         func_121E58
    ctx->pc = 0x122048u;
    SET_GPR_U32(ctx, 31, 0x122050u);
    ctx->pc = 0x12204Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122048u;
    // 0x12204c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121E58u, 0x122048u, 0x122050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122050u;
label_122050:
    // 0x122050: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x122050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x122054: 0x3e00008  jr          $ra
    ctx->pc = 0x122054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122054u;
        // 0x122058: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12205Cu;
    // 0x12205c: 0x0  nop
    ctx->pc = 0x12205cu;
    // NOP
    // 0x122060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x122060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x122064: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x122064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122068: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x122068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x12206c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x12206cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x122070: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x122070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122074: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x122074u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x122078: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x122078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x12207c: 0x0  nop
    ctx->pc = 0x12207cu;
    // NOP
label_122080:
    // 0x122080: 0x0  nop
    ctx->pc = 0x122080u;
    // NOP
    // 0x122084: 0x0  nop
    ctx->pc = 0x122084u;
    // NOP
    // 0x122088: 0x0  nop
    ctx->pc = 0x122088u;
    // NOP
    // 0x12208c: 0x0  nop
    ctx->pc = 0x12208cu;
    // NOP
    // 0x122090: 0x0  nop
    ctx->pc = 0x122090u;
    // NOP
    // 0x122094: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x122094u;
    {
        const bool branch_taken_0x122094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122094u;
        // 0x122098: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122094) {
            ctx->pc = 0x122080u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_122080;
        }
    }
    ctx->pc = 0x12209Cu;
    // 0x12209c: 0xc048800  jal         func_122000
    ctx->pc = 0x12209Cu;
    SET_GPR_U32(ctx, 31, 0x1220A4u);
    ctx->pc = 0x1220A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x12209Cu;
    // 0x1220a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122000u;
    goto label_122000;
    ctx->pc = 0x1220A4u;
label_1220a4:
    // 0x1220a4: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x1220a4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1220a8: 0x7ba30010  lq          $v1, 0x10($sp)
    ctx->pc = 0x1220a8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1220ac: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x1220acu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x1220b0: 0x7e030010  sq          $v1, 0x10($s0)
    ctx->pc = 0x1220b0u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 3));
    // 0x1220b4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1220b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1220b8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1220b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1220bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1220BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1220C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1220BCu;
        // 0x1220c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1220BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1220C4u;
    // 0x1220c4: 0x0  nop
    ctx->pc = 0x1220c4u;
    // NOP
    // 0x1220c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1220c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1220cc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1220ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1220d0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1220d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1220d4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1220d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1220d8: 0x700484a9  por         $s0, $zero, $a0
    ctx->pc = 0x1220d8u;
    SET_GPR_VEC(ctx, 16, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 4)));
    // 0x1220dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1220dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1220e0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1220e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1220e4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1220e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1220e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1220e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1220ec: 0x0  nop
    ctx->pc = 0x1220ecu;
    // NOP
label_1220f0:
    // 0x1220f0: 0x0  nop
    ctx->pc = 0x1220f0u;
    // NOP
    // 0x1220f4: 0x0  nop
    ctx->pc = 0x1220f4u;
    // NOP
    // 0x1220f8: 0x0  nop
    ctx->pc = 0x1220f8u;
    // NOP
    // 0x1220fc: 0x0  nop
    ctx->pc = 0x1220fcu;
    // NOP
    // 0x122100: 0x0  nop
    ctx->pc = 0x122100u;
    // NOP
    // 0x122104: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x122104u;
    {
        const bool branch_taken_0x122104 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122104u;
        // 0x122108: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x122104) {
            ctx->pc = 0x1220F0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1220f0;
        }
    }
    ctx->pc = 0x12210Cu;
    // 0x12210c: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x12210cu;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    // 0x122110: 0xc048800  jal         func_122000
    ctx->pc = 0x122110u;
    SET_GPR_U32(ctx, 31, 0x122118u);
    ctx->pc = 0x122114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122110u;
    // 0x122114: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122000u;
    goto label_122000;
    ctx->pc = 0x122118u;
label_122118:
    // 0x122118: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x122118u;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    // 0x12211c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x12211cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122120: 0xc0487e0  jal         func_121F80
    ctx->pc = 0x122120u;
    SET_GPR_U32(ctx, 31, 0x122128u);
    ctx->pc = 0x122124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122120u;
    // 0x122124: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F80u, 0x122120u, 0x122128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122128u;
label_122128:
    // 0x122128: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x122128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x12212c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x12212cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x122130: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x122130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x122134: 0x3e00008  jr          $ra
    ctx->pc = 0x122134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122134u;
        // 0x122138: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12213Cu;
    // 0x12213c: 0x0  nop
    ctx->pc = 0x12213cu;
    // NOP
    // 0x122140: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x122140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x122144: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x122144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122148: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x122148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x12214c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x12214cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x122150: 0x700484a9  por         $s0, $zero, $a0
    ctx->pc = 0x122150u;
    SET_GPR_VEC(ctx, 16, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 4)));
    // 0x122154: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x122154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x122158: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x122158u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12215c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12215cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x122160: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x122160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122164: 0x0  nop
    ctx->pc = 0x122164u;
    // NOP
label_122168:
    // 0x122168: 0x0  nop
    ctx->pc = 0x122168u;
    // NOP
    // 0x12216c: 0x0  nop
    ctx->pc = 0x12216cu;
    // NOP
    // 0x122170: 0x0  nop
    ctx->pc = 0x122170u;
    // NOP
    // 0x122174: 0x0  nop
    ctx->pc = 0x122174u;
    // NOP
    // 0x122178: 0x0  nop
    ctx->pc = 0x122178u;
    // NOP
    // 0x12217c: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12217Cu;
    {
        const bool branch_taken_0x12217c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12217Cu;
        // 0x122180: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12217c) {
            ctx->pc = 0x122168u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_122168;
        }
    }
    ctx->pc = 0x122184u;
    // 0x122184: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x122184u;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    // 0x122188: 0xc048800  jal         func_122000
    ctx->pc = 0x122188u;
    SET_GPR_U32(ctx, 31, 0x122190u);
    ctx->pc = 0x12218Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122188u;
    // 0x12218c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x122000u;
    goto label_122000;
    ctx->pc = 0x122190u;
label_122190:
    // 0x122190: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x122190u;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    // 0x122194: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x122194u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122198: 0xc0487f0  jal         func_121FC0
    ctx->pc = 0x122198u;
    SET_GPR_U32(ctx, 31, 0x1221A0u);
    ctx->pc = 0x12219Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122198u;
    // 0x12219c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121FC0u, 0x122198u, 0x1221A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221A0u;
label_1221a0:
    // 0x1221a0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1221a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1221a4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1221a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1221a8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1221a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1221ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1221ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1221B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221ACu;
        // 0x1221b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1221ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1221B4u;
    // 0x1221b4: 0x0  nop
    ctx->pc = 0x1221b4u;
    // NOP
    // 0x1221b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1221b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1221bc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1221bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1221c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1221c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1221c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1221c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1221c8: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x1221c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1221cc: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1221ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1221d0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1221d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1221d4: 0x0  nop
    ctx->pc = 0x1221d4u;
    // NOP
label_1221d8:
    // 0x1221d8: 0x0  nop
    ctx->pc = 0x1221d8u;
    // NOP
    // 0x1221dc: 0x0  nop
    ctx->pc = 0x1221dcu;
    // NOP
    // 0x1221e0: 0x0  nop
    ctx->pc = 0x1221e0u;
    // NOP
    // 0x1221e4: 0x0  nop
    ctx->pc = 0x1221e4u;
    // NOP
    // 0x1221e8: 0x0  nop
    ctx->pc = 0x1221e8u;
    // NOP
    // 0x1221ec: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1221ECu;
    {
        const bool branch_taken_0x1221ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1221F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1221ECu;
        // 0x1221f0: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1221ec) {
            ctx->pc = 0x1221D8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1221d8;
        }
    }
    ctx->pc = 0x1221F4u;
    // 0x1221f4: 0xc048796  jal         func_121E58
    ctx->pc = 0x1221F4u;
    SET_GPR_U32(ctx, 31, 0x1221FCu);
    ctx->pc = 0x1221F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1221F4u;
    // 0x1221f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121E58u, 0x1221F4u, 0x1221FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1221FCu;
label_1221fc:
    // 0x1221fc: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x1221fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x122200: 0x7ba30010  lq          $v1, 0x10($sp)
    ctx->pc = 0x122200u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x122204: 0x7e020000  sq          $v0, 0x0($s0)
    ctx->pc = 0x122204u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 0), GPR_VEC(ctx, 2));
    // 0x122208: 0x7e030010  sq          $v1, 0x10($s0)
    ctx->pc = 0x122208u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 3));
    // 0x12220c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x12220cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x122210: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x122210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x122214: 0x3e00008  jr          $ra
    ctx->pc = 0x122214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122214u;
        // 0x122218: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12221Cu;
    // 0x12221c: 0x0  nop
    ctx->pc = 0x12221cu;
    // NOP
    // 0x122220: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x122220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x122224: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x122224u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x122228: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x122228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x12222c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x12222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x122230: 0x700484a9  por         $s0, $zero, $a0
    ctx->pc = 0x122230u;
    SET_GPR_VEC(ctx, 16, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 4)));
    // 0x122234: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x122234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x122238: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x122238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x12223c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x12223cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x122240: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x122240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x122244: 0x0  nop
    ctx->pc = 0x122244u;
    // NOP
label_122248:
    // 0x122248: 0x0  nop
    ctx->pc = 0x122248u;
    // NOP
    // 0x12224c: 0x0  nop
    ctx->pc = 0x12224cu;
    // NOP
    // 0x122250: 0x0  nop
    ctx->pc = 0x122250u;
    // NOP
    // 0x122254: 0x0  nop
    ctx->pc = 0x122254u;
    // NOP
    // 0x122258: 0x0  nop
    ctx->pc = 0x122258u;
    // NOP
    // 0x12225c: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x12225Cu;
    {
        const bool branch_taken_0x12225c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x122260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12225Cu;
        // 0x122260: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12225c) {
            ctx->pc = 0x122248u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_122248;
        }
    }
    ctx->pc = 0x122264u;
    // 0x122264: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x122264u;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    // 0x122268: 0xc048796  jal         func_121E58
    ctx->pc = 0x122268u;
    SET_GPR_U32(ctx, 31, 0x122270u);
    ctx->pc = 0x12226Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122268u;
    // 0x12226c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121E58u, 0x122268u, 0x122270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122270u;
label_122270:
    // 0x122270: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x122270u;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    // 0x122274: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x122274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x122278: 0xc0487e0  jal         func_121F80
    ctx->pc = 0x122278u;
    SET_GPR_U32(ctx, 31, 0x122280u);
    ctx->pc = 0x12227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x122278u;
    // 0x12227c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121F80u, 0x122278u, 0x122280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x122280u;
label_122280:
    // 0x122280: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x122280u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x122284: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x122284u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x122288: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x122288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x12228c: 0x3e00008  jr          $ra
    ctx->pc = 0x12228Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12228Cu;
        // 0x122290: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12228Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x122294u;
    // 0x122294: 0x0  nop
    ctx->pc = 0x122294u;
    // NOP
    // 0x122298: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x122298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x12229c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x12229cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1222a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1222a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1222a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1222a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1222a8: 0x700484a9  por         $s0, $zero, $a0
    ctx->pc = 0x1222a8u;
    SET_GPR_VEC(ctx, 16, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 4)));
    // 0x1222ac: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1222acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1222b0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1222b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1222b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1222b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1222b8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1222b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1222bc: 0x0  nop
    ctx->pc = 0x1222bcu;
    // NOP
label_1222c0:
    // 0x1222c0: 0x0  nop
    ctx->pc = 0x1222c0u;
    // NOP
    // 0x1222c4: 0x0  nop
    ctx->pc = 0x1222c4u;
    // NOP
    // 0x1222c8: 0x0  nop
    ctx->pc = 0x1222c8u;
    // NOP
    // 0x1222cc: 0x0  nop
    ctx->pc = 0x1222ccu;
    // NOP
    // 0x1222d0: 0x0  nop
    ctx->pc = 0x1222d0u;
    // NOP
    // 0x1222d4: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1222D4u;
    {
        const bool branch_taken_0x1222d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1222D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1222D4u;
        // 0x1222d8: 0x2463ffff  addiu       $v1, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1222d4) {
            ctx->pc = 0x1222C0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1222c0;
        }
    }
    ctx->pc = 0x1222DCu;
    // 0x1222dc: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x1222dcu;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    // 0x1222e0: 0xc048796  jal         func_121E58
    ctx->pc = 0x1222E0u;
    SET_GPR_U32(ctx, 31, 0x1222E8u);
    ctx->pc = 0x1222E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1222E0u;
    // 0x1222e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121E58u, 0x1222E0u, 0x1222E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222E8u;
label_1222e8:
    // 0x1222e8: 0x701024a9  por         $a0, $zero, $s0
    ctx->pc = 0x1222e8u;
    SET_GPR_VEC(ctx, 4, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 16)));
    // 0x1222ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1222ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1222f0: 0xc0487f0  jal         func_121FC0
    ctx->pc = 0x1222F0u;
    SET_GPR_U32(ctx, 31, 0x1222F8u);
    ctx->pc = 0x1222F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1222F0u;
    // 0x1222f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121FC0u, 0x1222F0u, 0x1222F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1222F8u;
label_1222f8:
    // 0x1222f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1222f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1222fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1222fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x122300: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x122300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x122304: 0x3e00008  jr          $ra
    ctx->pc = 0x122304u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x122308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x122304u;
        // 0x122308: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x122304u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12230Cu;
    // 0x12230c: 0x0  nop
    ctx->pc = 0x12230cu;
    // NOP
    ctx->pc = 0x122310u;
}
