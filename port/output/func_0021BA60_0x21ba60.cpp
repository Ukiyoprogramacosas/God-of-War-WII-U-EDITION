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

// Function: func_0021BA60
// Address: 0x21ba60 - 0x21bcd8
void func_0021BA60_0x21ba60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021BA60_0x21ba60");
#endif

    switch (ctx->pc) {
        case 0x21baacu: goto label_21baac;
        case 0x21bb3cu: goto label_21bb3c;
        case 0x21bb40u: goto label_21bb40;
        case 0x21bb44u: goto label_21bb44;
        case 0x21bca8u: goto label_21bca8;
        default: break;
    }

    ctx->pc = 0x21ba60u;

    // 0x21ba60: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x21ba60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x21ba64: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21ba64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x21ba68: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x21ba68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x21ba6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x21ba6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba70: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x21ba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x21ba74: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x21ba74u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x21ba78: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x21ba78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ba7c: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x21ba7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CD58u));
    // 0x21ba80: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x21ba80u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x21ba84: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x21ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x21ba88: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x21ba88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x21ba8c: 0xe7b600d0  swc1        $f22, 0xD0($sp)
    ctx->pc = 0x21ba8cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x21ba90: 0x10800087  beqz        $a0, . + 4 + (0x87 << 2)
    ctx->pc = 0x21BA90u;
    {
        const bool branch_taken_0x21ba90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BA90u;
        // 0x21ba94: 0xe7b500c8  swc1        $f21, 0xC8($sp) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ba90) {
            ctx->pc = 0x21BCB0u;
            goto label_21bcb0;
        }
    }
    ctx->pc = 0x21BA98u;
    // 0x21ba98: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x21ba98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21ba9c: 0x52000085  beql        $s0, $zero, . + 4 + (0x85 << 2)
    ctx->pc = 0x21BA9Cu;
    {
        const bool branch_taken_0x21ba9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x21ba9c) {
            ctx->pc = 0x21BAA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21BA9Cu;
            // 0x21baa0: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21BCB4u;
            goto label_21bcb4;
        }
    }
    ctx->pc = 0x21BAA4u;
    // 0x21baa4: 0xc0909c4  jal         func_242710
    ctx->pc = 0x21BAA4u;
    SET_GPR_U32(ctx, 31, 0x21BAACu);
    ctx->pc = 0x21BAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BAA4u;
    // 0x21baa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x242710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x242710u, 0x21BAA4u, 0x21BAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BAACu;
label_21baac:
    // 0x21baac: 0xd8420030  lqc2        $vf2, 0x30($v0)
    ctx->pc = 0x21baacu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x21bab0: 0xda210000  lqc2        $vf1, 0x0($s1)
    ctx->pc = 0x21bab0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x21bab4: 0x4be110ec  vsub.xyzw   $vf3, $vf2, $vf1
    ctx->pc = 0x21bab4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21bab8: 0xfba30060  sqc2        $vf3, 0x60($sp)
    ctx->pc = 0x21bab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21babc: 0xda0100e0  lqc2        $vf1, 0xE0($s0)
    ctx->pc = 0x21babcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x21bac0: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x21bac0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21bac4: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x21bac4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21bac8: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x21bac8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21bacc: 0x3c0142c0  lui         $at, 0x42C0
    ctx->pc = 0x21baccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17088 << 16));
    // 0x21bad0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x21bad0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x21bad4: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x21bad4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21bad8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x21bad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x21badc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x21badcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x21bae0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x21bae0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21bae4: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x21bae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x21bae8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x21bae8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x21baec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x21baecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21baf0: 0x46000004  c1          0x4
    ctx->pc = 0x21baf0u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
    // 0x21baf4: 0x46030003  div.s       $f0, $f0, $f3
    ctx->pc = 0x21baf4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[3]);
    // 0x21baf8: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x21baf8u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x21bafc: 0xc6230090  lwc1        $f3, 0x90($s1)
    ctx->pc = 0x21bafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x21bb00: 0x46020029  min.s       $f0, $f0, $f2
    ctx->pc = 0x21bb00u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[2]);
    // 0x21bb04: 0x3c013d80  lui         $at, 0x3D80
    ctx->pc = 0x21bb04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15744 << 16));
    // 0x21bb08: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x21bb08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21bb0c: 0x46031581  sub.s       $f22, $f2, $f3
    ctx->pc = 0x21bb0cu;
    ctx->f[22] = FPU_SUB_S(ctx->f[2], ctx->f[3]);
    // 0x21bb10: 0x46000d43  div.s       $f21, $f1, $f0
    ctx->pc = 0x21bb10u;
    ctx->f[21] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x21bb14: 0x3c023ca3  lui         $v0, 0x3CA3
    ctx->pc = 0x21bb14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)15523 << 16));
    // 0x21bb18: 0x3442d70a  ori         $v0, $v0, 0xD70A
    ctx->pc = 0x21bb18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)55050);
    // 0x21bb1c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21bb1cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21bb20: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x21bb20u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21bb24: 0x4b020840  vaddx.x     $vf1, $vf1, $vf2x
    ctx->pc = 0x21bb24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21bb28: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x21bb28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21bb2c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x21bb2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21bb30: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x21bb30u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x21bb34: 0xc056db4  jal         func_15B6D0
    ctx->pc = 0x21BB34u;
    SET_GPR_U32(ctx, 31, 0x21BB3Cu);
    ctx->pc = 0x21BB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BB34u;
    // 0x21bb38: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B6D0u, 0x21BB34u, 0x21BB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BB3Cu;
label_21bb3c:
    // 0x21bb3c: 0x0  nop
    ctx->pc = 0x21bb3cu;
    // NOP
label_21bb40:
    // 0x21bb40: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x21bb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_21bb44:
    // 0x21bb44: 0x1040005a  beqz        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x21BB44u;
    {
        const bool branch_taken_0x21bb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BB44u;
        // 0x21bb48: 0x93a30035  lbu         $v1, 0x35($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 53)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bb44) {
            ctx->pc = 0x21BCB0u;
            goto label_21bcb0;
        }
    }
    ctx->pc = 0x21BB4Cu;
    // 0x21bb4c: 0x27aa0010  addiu       $t2, $sp, 0x10
    ctx->pc = 0x21bb4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21bb50: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21bb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21bb54: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21bb54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21bb58: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21bb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21bb5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21bb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21bb60: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x21bb60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x21bb64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21bb64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21bb68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21bb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21bb6c: 0xd8660000  lqc2        $vf6, 0x0($v1)
    ctx->pc = 0x21bb6cu;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bb70: 0x93a30036  lbu         $v1, 0x36($sp)
    ctx->pc = 0x21bb70u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 54)));
    // 0x21bb74: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21bb74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21bb78: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x21bb78u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21bb7c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21bb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21bb80: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21bb80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21bb84: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21bb84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21bb88: 0x4be130ac  vsub.xyzw   $vf2, $vf6, $vf1
    ctx->pc = 0x21bb88u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[6], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21bb8c: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x21bb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x21bb90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21bb90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21bb94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21bb94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21bb98: 0xd8640000  lqc2        $vf4, 0x0($v1)
    ctx->pc = 0x21bb98u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21bb9c: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x21bb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21bba0: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x21bba0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21bba4: 0x4b03183d  vadday.x    $ACC, $vf3, $vf3y
    ctx->pc = 0x21bba4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x21bba8: 0x4be00053  vmaxw.xyzw  $vf1, $vf0, $vf0w
    ctx->pc = 0x21bba8u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21bbac: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x21bbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21bbb0: 0x48a22800  qmtc2.ni    $v0, $vf5
    ctx->pc = 0x21bbb0u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21bbb4: 0x4b03084a  vmaddz.x    $vf1, $vf1, $vf3z
    ctx->pc = 0x21bbb4u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21bbb8: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x21bbb8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21bbbc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x21bbbcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21bbc0: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x21bbc0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x21bbc4: 0x4a850080  vaddx.y     $vf2, $vf0, $vf5x
    ctx->pc = 0x21bbc4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21bbc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x21bbc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x21bbcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21bbccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21bbd0: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x21bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21bbd4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x21bbd4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x21bbd8: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x21bbd8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x21bbdc: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21bbdcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21bbe0: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x21bbe0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21bbe4: 0x4be231a8  vadd.xyzw   $vf6, $vf6, $vf2
    ctx->pc = 0x21bbe4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x21bbe8: 0x4be6212c  vsub.xyzw   $vf4, $vf4, $vf6
    ctx->pc = 0x21bbe8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21bbec: 0xdba10070  lqc2        $vf1, 0x70($sp)
    ctx->pc = 0x21bbecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21bbf0: 0x4be12118  vmulx.xyzw  $vf4, $vf4, $vf1x
    ctx->pc = 0x21bbf0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21bbf4: 0x4be431a8  vadd.xyzw   $vf6, $vf6, $vf4
    ctx->pc = 0x21bbf4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x21bbf8: 0x93a30034  lbu         $v1, 0x34($sp)
    ctx->pc = 0x21bbf8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x21bbfc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x21bbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21bc00: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21bc00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21bc04: 0x8fa90018  lw          $t1, 0x18($sp)
    ctx->pc = 0x21bc04u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21bc08: 0xc21023  subu        $v0, $a2, $v0
    ctx->pc = 0x21bc08u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x21bc0c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21bc0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21bc10: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21bc10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21bc14: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x21bc14u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21bc18: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x21bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x21bc1c: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x21bc1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21bc20: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21bc20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21bc24: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x21bc24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21bc28: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x21bc28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21bc2c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21bc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21bc30: 0xe4760000  swc1        $f22, 0x0($v1)
    ctx->pc = 0x21bc30u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x21bc34: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x21bc34u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21bc38: 0x1254821  addu        $t1, $t1, $a1
    ctx->pc = 0x21bc38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x21bc3c: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x21bc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x21bc40: 0x93a20035  lbu         $v0, 0x35($sp)
    ctx->pc = 0x21bc40u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 53)));
    // 0x21bc44: 0xe43821  addu        $a3, $a3, $a0
    ctx->pc = 0x21bc44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x21bc48: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x21bc48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21bc4c: 0x1044021  addu        $t0, $t0, $a0
    ctx->pc = 0x21bc4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x21bc50: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x21bc50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x21bc54: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x21bc54u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x21bc58: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x21bc58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x21bc5c: 0xafa5002c  sw          $a1, 0x2C($sp)
    ctx->pc = 0x21bc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 5));
    // 0x21bc60: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x21bc60u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x21bc64: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x21bc64u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x21bc68: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x21bc68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x21bc6c: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x21bc6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x21bc70: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x21bc70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x21bc74: 0xafa7001c  sw          $a3, 0x1C($sp)
    ctx->pc = 0x21bc74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 7));
    // 0x21bc78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21bc78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21bc7c: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21bc7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21bc80: 0x4bc1333c  vmove.xyz   $vf1, $vf6
    ctx->pc = 0x21bc80u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[6], _mm_castsi128_ps(mask)); }
    // 0x21bc84: 0xafa80014  sw          $t0, 0x14($sp)
    ctx->pc = 0x21bc84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 8));
    // 0x21bc88: 0x14a0ffad  bnez        $a1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x21BC88u;
    {
        const bool branch_taken_0x21bc88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x21BC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BC88u;
        // 0x21bc8c: 0xf8410000  sqc2        $vf1, 0x0($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bc88) {
            ctx->pc = 0x21BB40u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21bb40;
        }
    }
    ctx->pc = 0x21BC90u;
    // 0x21bc90: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x21bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21bc94: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x21bc94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x21bc98: 0x1040ffa9  beqz        $v0, . + 4 + (-0x57 << 2)
    ctx->pc = 0x21BC98u;
    {
        const bool branch_taken_0x21bc98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BC98u;
        // 0x21bc9c: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bc98) {
            ctx->pc = 0x21BB40u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21bb40;
        }
    }
    ctx->pc = 0x21BCA0u;
    // 0x21bca0: 0xc056d86  jal         func_15B618
    ctx->pc = 0x21BCA0u;
    SET_GPR_U32(ctx, 31, 0x21BCA8u);
    ctx->pc = 0x21BCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21BCA0u;
    // 0x21bca4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B618u, 0x21BCA0u, 0x21BCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21BCA8u;
label_21bca8:
    // 0x21bca8: 0x1000ffa6  b           . + 4 + (-0x5A << 2)
    ctx->pc = 0x21BCA8u;
    {
        const bool branch_taken_0x21bca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21BCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BCA8u;
        // 0x21bcac: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21bca8) {
            ctx->pc = 0x21BB44u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21bb44;
        }
    }
    ctx->pc = 0x21BCB0u;
label_21bcb0:
    // 0x21bcb0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x21bcb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_21bcb4:
    // 0x21bcb4: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x21bcb4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21bcb8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x21bcb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21bcbc: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x21bcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21bcc0: 0xc7b600d0  lwc1        $f22, 0xD0($sp)
    ctx->pc = 0x21bcc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x21bcc4: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x21bcc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x21bcc8: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x21bcc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x21bccc: 0x3e00008  jr          $ra
    ctx->pc = 0x21BCCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21BCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21BCCCu;
        // 0x21bcd0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21BCCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21BCD4u;
    // 0x21bcd4: 0x0  nop
    ctx->pc = 0x21bcd4u;
    // NOP
    ctx->pc = 0x21bcd8u;
}
