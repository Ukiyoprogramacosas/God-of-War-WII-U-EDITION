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

// Function: func_00202E38
// Address: 0x202e38 - 0x202ee0
void func_00202E38_0x202e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00202E38_0x202e38");
#endif

    switch (ctx->pc) {
        case 0x202e38u: goto label_202e38;
        case 0x202e3cu: goto label_202e3c;
        case 0x202e40u: goto label_202e40;
        case 0x202e44u: goto label_202e44;
        case 0x202e48u: goto label_202e48;
        case 0x202e4cu: goto label_202e4c;
        case 0x202e50u: goto label_202e50;
        case 0x202e54u: goto label_202e54;
        case 0x202e58u: goto label_202e58;
        case 0x202e5cu: goto label_202e5c;
        case 0x202e60u: goto label_202e60;
        case 0x202e64u: goto label_202e64;
        case 0x202e68u: goto label_202e68;
        case 0x202e6cu: goto label_202e6c;
        case 0x202e70u: goto label_202e70;
        case 0x202e74u: goto label_202e74;
        case 0x202e78u: goto label_202e78;
        case 0x202e7cu: goto label_202e7c;
        case 0x202e80u: goto label_202e80;
        case 0x202e84u: goto label_202e84;
        case 0x202e88u: goto label_202e88;
        case 0x202e8cu: goto label_202e8c;
        case 0x202e90u: goto label_202e90;
        case 0x202e94u: goto label_202e94;
        case 0x202e98u: goto label_202e98;
        case 0x202e9cu: goto label_202e9c;
        case 0x202ea0u: goto label_202ea0;
        case 0x202ea4u: goto label_202ea4;
        case 0x202ea8u: goto label_202ea8;
        case 0x202eacu: goto label_202eac;
        case 0x202eb0u: goto label_202eb0;
        case 0x202eb4u: goto label_202eb4;
        case 0x202eb8u: goto label_202eb8;
        case 0x202ebcu: goto label_202ebc;
        case 0x202ec0u: goto label_202ec0;
        case 0x202ec4u: goto label_202ec4;
        case 0x202ec8u: goto label_202ec8;
        case 0x202eccu: goto label_202ecc;
        case 0x202ed0u: goto label_202ed0;
        case 0x202ed4u: goto label_202ed4;
        case 0x202ed8u: goto label_202ed8;
        case 0x202edcu: goto label_202edc;
        default: break;
    }

    ctx->pc = 0x202e38u;

label_202e38:
    // 0x202e38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x202e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_202e3c:
    // 0x202e3c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x202e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_202e40:
    // 0x202e40: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x202e40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
label_202e44:
    // 0x202e44: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x202e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_202e48:
    // 0x202e48: 0xc080b3a  jal         func_202CE8
label_202e4c:
    if (ctx->pc == 0x202E4Cu) {
        ctx->pc = 0x202E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E48u;
        // 0x202e4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202E50u;
        goto label_202e50;
    }
    ctx->pc = 0x202E48u;
    SET_GPR_U32(ctx, 31, 0x202E50u);
    ctx->pc = 0x202E4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x202E48u;
    // 0x202e4c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202CE8u, 0x202E48u, 0x202E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x202E50u;
label_202e50:
    // 0x202e50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x202e50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
label_202e54:
    // 0x202e54: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x202e54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
label_202e58:
    // 0x202e58: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x202e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_202e5c:
    // 0x202e5c: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x202e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_202e60:
    // 0x202e60: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x202e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_202e64:
    // 0x202e64: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x202e64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_202e68:
    // 0x202e68: 0x8c4200b4  lw          $v0, 0xB4($v0)
    ctx->pc = 0x202e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_202e6c:
    // 0x202e6c: 0x40f809  jalr        $v0
label_202e70:
    if (ctx->pc == 0x202E70u) {
        ctx->pc = 0x202E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E6Cu;
        // 0x202e70: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202E74u;
        goto label_202e74;
    }
    ctx->pc = 0x202E6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x202E74u);
        ctx->pc = 0x202E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202E6Cu;
        // 0x202e70: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202E6Cu, 0x202E74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x202E74u;
label_202e74:
    // 0x202e74: 0x4600a003  div.s       $f0, $f20, $f0
    ctx->pc = 0x202e74u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[20], ctx->f[0]);
label_202e78:
    // 0x202e78: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x202e78u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_202e7c:
    // 0x202e7c: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x202e7cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_202e80:
    // 0x202e80: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x202e80u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
label_202e84:
    // 0x202e84: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x202e84u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_202e88:
    // 0x202e88: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x202e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_202e8c:
    // 0x202e8c: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x202e8cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_202e90:
    // 0x202e90: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x202e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_202e94:
    // 0x202e94: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x202e94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_202e98:
    // 0x202e98: 0x84430048  lh          $v1, 0x48($v0)
    ctx->pc = 0x202e98u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_202e9c:
    // 0x202e9c: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x202e9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
label_202ea0:
    // 0x202ea0: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x202ea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
label_202ea4:
    // 0x202ea4: 0x3c054180  lui         $a1, 0x4180
    ctx->pc = 0x202ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16768 << 16));
label_202ea8:
    // 0x202ea8: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x202ea8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
label_202eac:
    // 0x202eac: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x202eacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_202eb0:
    // 0x202eb0: 0x4be208d8  vmulx.xyzw  $vf3, $vf1, $vf2x
    ctx->pc = 0x202eb0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_202eb4:
    // 0x202eb4: 0x48251800  qmfc2.ni    $a1, $vf3
    ctx->pc = 0x202eb4u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[3]));
label_202eb8:
    // 0x202eb8: 0x40f809  jalr        $v0
label_202ebc:
    if (ctx->pc == 0x202EBCu) {
        ctx->pc = 0x202EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202EB8u;
        // 0x202ebc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202EC0u;
        goto label_202ec0;
    }
    ctx->pc = 0x202EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x202EC0u);
        ctx->pc = 0x202EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202EB8u;
        // 0x202ebc: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202EB8u, 0x202EC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x202EC0u;
label_202ec0:
    // 0x202ec0: 0xe614002c  swc1        $f20, 0x2C($s0)
    ctx->pc = 0x202ec0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
label_202ec4:
    // 0x202ec4: 0xe6140030  swc1        $f20, 0x30($s0)
    ctx->pc = 0x202ec4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
label_202ec8:
    // 0x202ec8: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x202ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
label_202ecc:
    // 0x202ecc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x202eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_202ed0:
    // 0x202ed0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x202ed0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_202ed4:
    // 0x202ed4: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x202ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_202ed8:
    // 0x202ed8: 0x3e00008  jr          $ra
label_202edc:
    if (ctx->pc == 0x202EDCu) {
        ctx->pc = 0x202EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202ED8u;
        // 0x202edc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x202EE0u;
        goto label_fallthrough_0x202ed8;
    }
    ctx->pc = 0x202ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x202EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x202ED8u;
        // 0x202edc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x202ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x202ed8:
    ctx->pc = 0x202EE0u;
}
