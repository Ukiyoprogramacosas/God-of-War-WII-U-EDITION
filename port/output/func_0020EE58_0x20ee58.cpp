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

// Function: func_0020EE58
// Address: 0x20ee58 - 0x20ef68
void func_0020EE58_0x20ee58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0020EE58_0x20ee58");
#endif

    switch (ctx->pc) {
        case 0x20ef30u: goto label_20ef30;
        default: break;
    }

    ctx->pc = 0x20ee58u;

    // 0x20ee58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x20ee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x20ee5c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x20ee5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x20ee60: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x20ee60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x20ee64: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x20ee64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x20ee68: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x20ee68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x20ee6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x20ee6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20ee70: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x20ee70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x20ee74: 0x26250120  addiu       $a1, $s1, 0x120
    ctx->pc = 0x20ee74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 288));
    // 0x20ee78: 0x8e220260  lw          $v0, 0x260($s1)
    ctx->pc = 0x20ee78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
    // 0x20ee7c: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x20ee7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20ee80: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x20ee80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x20ee84: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x20ee84u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x20ee88: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x20ee88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x20ee8c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x20ee8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x20ee90: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x20ee90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x20ee94: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x20ee94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x20ee98: 0x70622389  pcpyld      $a0, $v1, $v0
    ctx->pc = 0x20ee98u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x20ee9c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x20ee9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20eea0: 0x71021b89  pcpyld      $v1, $t0, $v0
    ctx->pc = 0x20eea0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 8), GPR_VEC(ctx, 2)));
    // 0x20eea4: 0x70641cc8  ppacw       $v1, $v1, $a0
    ctx->pc = 0x20eea4u;
    SET_GPR_VEC(ctx, 3, PS2_PPACW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x20eea8: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x20eea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x20eeac: 0x7fa30020  sq          $v1, 0x20($sp)
    ctx->pc = 0x20eeacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 3));
    // 0x20eeb0: 0x3c0640cc  lui         $a2, 0x40CC
    ctx->pc = 0x20eeb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16588 << 16));
    // 0x20eeb4: 0x34c6cccd  ori         $a2, $a2, 0xCCCD
    ctx->pc = 0x20eeb4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)52429);
    // 0x20eeb8: 0x24070000  addiu       $a3, $zero, 0x0
    ctx->pc = 0x20eeb8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x20eebc: 0x70c72389  pcpyld      $a0, $a2, $a3
    ctx->pc = 0x20eebcu;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x20eec0: 0x24060000  addiu       $a2, $zero, 0x0
    ctx->pc = 0x20eec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x20eec4: 0x24070000  addiu       $a3, $zero, 0x0
    ctx->pc = 0x20eec4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x20eec8: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x20eec8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x20eecc: 0x7e230120  sq          $v1, 0x120($s1)
    ctx->pc = 0x20eeccu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 288), GPR_VEC(ctx, 3));
    // 0x20eed0: 0x704414c8  ppacw       $v0, $v0, $a0
    ctx->pc = 0x20eed0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 4)));
    // 0x20eed4: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x20eed4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x20eed8: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x20eed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x20eedc: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x20eedcu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x20eee0: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x20eee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x20eee4: 0x4a831045  vsuby.y     $vf1, $vf2, $vf3y
    ctx->pc = 0x20eee4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x20eee8: 0x7ca20010  sq          $v0, 0x10($a1)
    ctx->pc = 0x20eee8u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 16), GPR_VEC(ctx, 2));
    // 0x20eeec: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x20eeecu;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x20eef0: 0x70041fc9  prot3w      $v1, $a0
    ctx->pc = 0x20eef0u;
    SET_GPR_VEC(ctx, 3, PS2_PROT3W(GPR_VEC(ctx, 4)));
    // 0x20eef4: 0xaca30020  sw          $v1, 0x20($a1)
    ctx->pc = 0x20eef4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 3));
    // 0x20eef8: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x20eef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x20eefc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x20eefcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x20ef00: 0x8e300260  lw          $s0, 0x260($s1)
    ctx->pc = 0x20ef00u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
    // 0x20ef04: 0x3c014049  lui         $at, 0x4049
    ctx->pc = 0x20ef04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16457 << 16));
    // 0x20ef08: 0x34210fd8  ori         $at, $at, 0xFD8
    ctx->pc = 0x20ef08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4056);
    // 0x20ef0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x20ef0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x20ef10: 0xc60c004c  lwc1        $f12, 0x4C($s0)
    ctx->pc = 0x20ef10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x20ef14: 0x8e030054  lw          $v1, 0x54($s0)
    ctx->pc = 0x20ef14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x20ef18: 0x46016303  div.s       $f12, $f12, $f1
    ctx->pc = 0x20ef18u;
    ctx->f[12] = ps2FpuDivide(ctx->fcr31, ctx->f[12], ctx->f[1]);
    // 0x20ef1c: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x20ef1cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x20ef20: 0xae230290  sw          $v1, 0x290($s1)
    ctx->pc = 0x20ef20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 656), GPR_U32(ctx, 3));
    // 0x20ef24: 0xa6220264  sh          $v0, 0x264($s1)
    ctx->pc = 0x20ef24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 612), (uint16_t)GPR_U32(ctx, 2));
    // 0x20ef28: 0xc060e52  jal         func_183948
    ctx->pc = 0x20EF28u;
    SET_GPR_U32(ctx, 31, 0x20EF30u);
    ctx->pc = 0x20EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20EF28u;
    // 0x20ef2c: 0x46006302  mul.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x183948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183948u, 0x20EF28u, 0x20EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20EF30u;
label_20ef30:
    // 0x20ef30: 0x8e230260  lw          $v1, 0x260($s1)
    ctx->pc = 0x20ef30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 608)));
    // 0x20ef34: 0x8e22028c  lw          $v0, 0x28C($s1)
    ctx->pc = 0x20ef34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 652)));
    // 0x20ef38: 0xc6030048  lwc1        $f3, 0x48($s0)
    ctx->pc = 0x20ef38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x20ef3c: 0xc6020044  lwc1        $f2, 0x44($s0)
    ctx->pc = 0x20ef3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x20ef40: 0xc4610050  lwc1        $f1, 0x50($v1)
    ctx->pc = 0x20ef40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x20ef44: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x20ef44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20ef48: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x20ef48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20ef4c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x20ef4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x20ef50: 0xe4410030  swc1        $f1, 0x30($v0)
    ctx->pc = 0x20ef50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 48), bits); }
    // 0x20ef54: 0xe4420024  swc1        $f2, 0x24($v0)
    ctx->pc = 0x20ef54u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x20ef58: 0xe4430028  swc1        $f3, 0x28($v0)
    ctx->pc = 0x20ef58u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x20ef5c: 0xe440002c  swc1        $f0, 0x2C($v0)
    ctx->pc = 0x20ef5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x20ef60: 0x3e00008  jr          $ra
    ctx->pc = 0x20EF60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20EF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20EF60u;
        // 0x20ef64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20EF60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20EF68u;
}
