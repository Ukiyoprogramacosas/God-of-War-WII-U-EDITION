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

// Function: func_00256AE0
// Address: 0x256ae0 - 0x256ea0
void func_00256AE0_0x256ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00256AE0_0x256ae0");
#endif

    switch (ctx->pc) {
        case 0x256bbcu: goto label_256bbc;
        case 0x256bccu: goto label_256bcc;
        case 0x256bdcu: goto label_256bdc;
        case 0x256c90u: goto label_256c90;
        case 0x256d20u: goto label_256d20;
        case 0x256d30u: goto label_256d30;
        case 0x256d40u: goto label_256d40;
        default: break;
    }

    ctx->pc = 0x256ae0u;

    // 0x256ae0: 0x27bdfdf0  addiu       $sp, $sp, -0x210
    ctx->pc = 0x256ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966768));
    // 0x256ae4: 0x7fb001e0  sq          $s0, 0x1E0($sp)
    ctx->pc = 0x256ae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 16));
    // 0x256ae8: 0x8fb00210  lw          $s0, 0x210($sp)
    ctx->pc = 0x256ae8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x256aec: 0x7fb101d0  sq          $s1, 0x1D0($sp)
    ctx->pc = 0x256aecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 17));
    // 0x256af0: 0x7fb201c0  sq          $s2, 0x1C0($sp)
    ctx->pc = 0x256af0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 18));
    // 0x256af4: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x256af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256af8: 0x7fb301b0  sq          $s3, 0x1B0($sp)
    ctx->pc = 0x256af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 19));
    // 0x256afc: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x256afcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b00: 0x7fb401a0  sq          $s4, 0x1A0($sp)
    ctx->pc = 0x256b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 20));
    // 0x256b04: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x256b04u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b08: 0x7fb50190  sq          $s5, 0x190($sp)
    ctx->pc = 0x256b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 21));
    // 0x256b0c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x256b0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b10: 0x7fb60180  sq          $s6, 0x180($sp)
    ctx->pc = 0x256b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 22));
    // 0x256b14: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x256b14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b18: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x256b18u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256b1c: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x256b1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x256b20: 0xe7b70208  swc1        $f23, 0x208($sp)
    ctx->pc = 0x256b20u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 520), bits); }
    // 0x256b24: 0xe7b60200  swc1        $f22, 0x200($sp)
    ctx->pc = 0x256b24u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
    // 0x256b28: 0xe7b501f8  swc1        $f21, 0x1F8($sp)
    ctx->pc = 0x256b28u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 504), bits); }
    // 0x256b2c: 0xe7b401f0  swc1        $f20, 0x1F0($sp)
    ctx->pc = 0x256b2cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 496), bits); }
    // 0x256b30: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x256b30u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256b34: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x256b34u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256b38: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x256b38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x256b3c: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x256b3cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256b40: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x256b40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x256b44: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x256b44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x256b48: 0x7a640000  lq          $a0, 0x0($s3)
    ctx->pc = 0x256b48u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x256b4c: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x256b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256b50: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x256b50u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x256b54: 0x7fa40120  sq          $a0, 0x120($sp)
    ctx->pc = 0x256b54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 4));
    // 0x256b58: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x256b58u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x256b5c: 0xfba10120  sqc2        $vf1, 0x120($sp)
    ctx->pc = 0x256b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256b60: 0x7a820000  lq          $v0, 0x0($s4)
    ctx->pc = 0x256b60u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x256b64: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x256b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
    // 0x256b68: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x256b68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x256b6c: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x256b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x256b70: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x256b70u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256b74: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x256b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x256b78: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x256b78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x256b7c: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x256b7cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256b80: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x256b80u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x256b84: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x256b84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x256b88: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x256b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x256b8c: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x256b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x256b90: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x256b90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x256b94: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x256b94u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256b98: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x256b98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x256b9c: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x256b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x256ba0: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x256ba0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256ba4: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x256ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x256ba8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x256ba8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x256bac: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x256bacu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x256bb0: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x256bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x256bb4: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x256BB4u;
    SET_GPR_U32(ctx, 31, 0x256BBCu);
    ctx->pc = 0x256BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256BB4u;
    // 0x256bb8: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x256BB4u, 0x256BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BBCu;
label_256bbc:
    // 0x256bbc: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x256bbcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x256bc0: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x256bc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x256bc4: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x256BC4u;
    SET_GPR_U32(ctx, 31, 0x256BCCu);
    ctx->pc = 0x256BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256BC4u;
    // 0x256bc8: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x256BC4u, 0x256BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BCCu;
label_256bcc:
    // 0x256bcc: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x256bccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x256bd0: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x256bd0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x256bd4: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x256BD4u;
    SET_GPR_U32(ctx, 31, 0x256BDCu);
    ctx->pc = 0x256BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256BD4u;
    // 0x256bd8: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x256BD4u, 0x256BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256BDCu;
label_256bdc:
    // 0x256bdc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x256bdcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256be0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x256be0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x256be4: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x256be4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x256be8: 0x4406a000  mfc1        $a2, $f20
    ctx->pc = 0x256be8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x256bec: 0x4407a800  mfc1        $a3, $f21
    ctx->pc = 0x256becu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x256bf0: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x256bf0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x256bf4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x256bf4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256bf8: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x256bf8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x256bfc: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x256bfcu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x256c00: 0xdba10070  lqc2        $vf1, 0x70($sp)
    ctx->pc = 0x256c00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x256c04: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x256c04u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x256c08: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x256c08u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x256c0c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x256c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x256c10: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x256c10u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256c14: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x256c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x256c18: 0xdba20080  lqc2        $vf2, 0x80($sp)
    ctx->pc = 0x256c18u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x256c1c: 0x4be2086a  vmul.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x256c1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256c20: 0xdba30060  lqc2        $vf3, 0x60($sp)
    ctx->pc = 0x256c20u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x256c24: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x256c24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256c28: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x256c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256c2c: 0xdba40120  lqc2        $vf4, 0x120($sp)
    ctx->pc = 0x256c2cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x256c30: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x256c30u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256c34: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x256c34u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x256c38: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x256c38u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256c3c: 0x4600bdc3  div.s       $f23, $f23, $f0
    ctx->pc = 0x256c3cu;
    ctx->f[23] = ps2FpuDivide(ctx->fcr31, ctx->f[23], ctx->f[0]);
    // 0x256c40: 0x4403b800  mfc1        $v1, $f23
    ctx->pc = 0x256c40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[23], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256c44: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x256c44u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256c48: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x256c48u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256c4c: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x256c4cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256c50: 0x4be320d8  vmulx.xyzw  $vf3, $vf4, $vf3x
    ctx->pc = 0x256c50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256c54: 0xdba20130  lqc2        $vf2, 0x130($sp)
    ctx->pc = 0x256c54u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x256c58: 0x4be310e8  vadd.xyzw   $vf3, $vf2, $vf3
    ctx->pc = 0x256c58u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256c5c: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x256c5cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x256c60: 0x4a23133c  vmove.w     $vf3, $vf2
    ctx->pc = 0x256c60u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x256c64: 0xfa430000  sqc2        $vf3, 0x0($s2)
    ctx->pc = 0x256c64u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x256c68: 0xfa210000  sqc2        $vf1, 0x0($s1)
    ctx->pc = 0x256c68u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256c6c: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x256c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x256c70: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x256c70u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x256c74: 0x4be0012c  vsub.xyzw   $vf4, $vf0, $vf0
    ctx->pc = 0x256c74u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x256c78: 0xfba40140  sqc2        $vf4, 0x140($sp)
    ctx->pc = 0x256c78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x256c7c: 0x4a2120c0  vaddx.w     $vf3, $vf4, $vf1x
    ctx->pc = 0x256c7cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256c80: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x256c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x256c84: 0x12000077  beqz        $s0, . + 4 + (0x77 << 2)
    ctx->pc = 0x256C84u;
    {
        const bool branch_taken_0x256c84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x256C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256C84u;
        // 0x256c88: 0xfba300b0  sqc2        $vf3, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256c84) {
            ctx->pc = 0x256E64u;
            goto label_256e64;
        }
    }
    ctx->pc = 0x256C8Cu;
    // 0x256c8c: 0x0  nop
    ctx->pc = 0x256c8cu;
    // NOP
label_256c90:
    // 0x256c90: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x256c90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x256c94: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x256c94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x256c98: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x256c98u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x256c9c: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x256c9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x256ca0: 0x7a640000  lq          $a0, 0x0($s3)
    ctx->pc = 0x256ca0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x256ca4: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x256ca4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x256ca8: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x256ca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x256cac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x256cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x256cb0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x256cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x256cb4: 0x7fa40150  sq          $a0, 0x150($sp)
    ctx->pc = 0x256cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 4));
    // 0x256cb8: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x256cb8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x256cbc: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x256cbcu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x256cc0: 0x7a860000  lq          $a2, 0x0($s4)
    ctx->pc = 0x256cc0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x256cc4: 0xfba10150  sqc2        $vf1, 0x150($sp)
    ctx->pc = 0x256cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256cc8: 0x7fa60160  sq          $a2, 0x160($sp)
    ctx->pc = 0x256cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 6));
    // 0x256ccc: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x256cccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x256cd0: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x256cd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x256cd4: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x256cd4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256cd8: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x256cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x256cdc: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x256cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x256ce0: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x256ce0u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256ce4: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x256ce4u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x256ce8: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x256ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x256cec: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x256cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x256cf0: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x256cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x256cf4: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x256cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x256cf8: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x256cf8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256cfc: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x256cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x256d00: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x256d00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x256d04: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x256d04u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256d08: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x256d08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x256d0c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x256d0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x256d10: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x256d10u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x256d14: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x256d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x256d18: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x256D18u;
    SET_GPR_U32(ctx, 31, 0x256D20u);
    ctx->pc = 0x256D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D18u;
    // 0x256d1c: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x256D18u, 0x256D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D20u;
label_256d20:
    // 0x256d20: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x256d20u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x256d24: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x256d24u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x256d28: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x256D28u;
    SET_GPR_U32(ctx, 31, 0x256D30u);
    ctx->pc = 0x256D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D28u;
    // 0x256d2c: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x256D28u, 0x256D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D30u;
label_256d30:
    // 0x256d30: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x256d30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x256d34: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x256d34u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x256d38: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x256D38u;
    SET_GPR_U32(ctx, 31, 0x256D40u);
    ctx->pc = 0x256D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256D38u;
    // 0x256d3c: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x256D38u, 0x256D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256D40u;
label_256d40:
    // 0x256d40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x256d40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256d44: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x256d44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x256d48: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x256d48u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x256d4c: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x256d4cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x256d50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x256d50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256d54: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x256d54u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x256d58: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x256d58u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x256d5c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x256d5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x256d60: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x256d60u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x256d64: 0xdba200c0  lqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x256d64u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x256d68: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x256d68u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x256d6c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x256d6cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x256d70: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x256d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
    // 0x256d74: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x256d74u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256d78: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x256d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x256d7c: 0xdba100d0  lqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x256d7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x256d80: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x256d80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256d84: 0xdba30060  lqc2        $vf3, 0x60($sp)
    ctx->pc = 0x256d84u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x256d88: 0x4be31098  vmulx.xyzw  $vf2, $vf2, $vf3x
    ctx->pc = 0x256d88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256d8c: 0xfba200f0  sqc2        $vf2, 0xF0($sp)
    ctx->pc = 0x256d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x256d90: 0xdba40150  lqc2        $vf4, 0x150($sp)
    ctx->pc = 0x256d90u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x256d94: 0x4b040043  vaddw.x     $vf1, $vf0, $vf4w
    ctx->pc = 0x256d94u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256d98: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x256d98u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256d9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x256d9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256da0: 0x4600b803  div.s       $f0, $f23, $f0
    ctx->pc = 0x256da0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[23], ctx->f[0]);
    // 0x256da4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x256da4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256da8: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x256da8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256dac: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x256dacu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256db0: 0x4be220a8  vadd.xyzw   $vf2, $vf4, $vf2
    ctx->pc = 0x256db0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256db4: 0x4be320d8  vmulx.xyzw  $vf3, $vf4, $vf3x
    ctx->pc = 0x256db4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256db8: 0xdba10160  lqc2        $vf1, 0x160($sp)
    ctx->pc = 0x256db8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x256dbc: 0x4be308e8  vadd.xyzw   $vf3, $vf1, $vf3
    ctx->pc = 0x256dbcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256dc0: 0x4a22233c  vmove.w     $vf2, $vf4
    ctx->pc = 0x256dc0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x256dc4: 0xdba500b0  lqc2        $vf5, 0xB0($sp)
    ctx->pc = 0x256dc4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x256dc8: 0x4a230b3c  vmove.w     $vf3, $vf1
    ctx->pc = 0x256dc8u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
    // 0x256dcc: 0xfa430000  sqc2        $vf3, 0x0($s2)
    ctx->pc = 0x256dccu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x256dd0: 0x4be5192c  vsub.xyzw   $vf4, $vf3, $vf5
    ctx->pc = 0x256dd0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x256dd4: 0xfa220000  sqc2        $vf2, 0x0($s1)
    ctx->pc = 0x256dd4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x256dd8: 0xfba40100  sqc2        $vf4, 0x100($sp)
    ctx->pc = 0x256dd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x256ddc: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x256ddcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256de0: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x256de0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256de4: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x256de4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256de8: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x256de8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256dec: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x256decu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256df0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x256df0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x256df4: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x256df4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x256df8: 0x46020044  c1          0x20044
    ctx->pc = 0x256df8u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x256dfc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x256dfcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x256e00: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x256e00u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x256e04: 0x0  nop
    ctx->pc = 0x256e04u;
    // NOP
    // 0x256e08: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x256E08u;
    {
        const bool branch_taken_0x256e08 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x256E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E08u;
        // 0x256e0c: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256e08) {
            ctx->pc = 0x256E58u;
            goto label_256e58;
        }
    }
    ctx->pc = 0x256E10u;
    // 0x256e10: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x256e10u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x256e14: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x256e14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x256e18: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x256e18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256e1c: 0x4602b896  rsqrt.s     $f2, $f23, $f2
    ctx->pc = 0x256e1cu;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[23], ctx->f[2]);
    // 0x256e20: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x256e20u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x256e24: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x256e24u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x256e28: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x256e28u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x256e2c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x256e2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x256e30: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x256e30u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x256e34: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x256e34u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256e38: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x256e38u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256e3c: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x256e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256e40: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x256e40u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x256e44: 0x48a61000  qmtc2.ni    $a2, $vf2
    ctx->pc = 0x256e44u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x256e48: 0xdba30140  lqc2        $vf3, 0x140($sp)
    ctx->pc = 0x256e48u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x256e4c: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x256e4cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256e50: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x256e50u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256e54: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x256e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
label_256e58:
    // 0x256e58: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x256e58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x256e5c: 0x1600ff8c  bnez        $s0, . + 4 + (-0x74 << 2)
    ctx->pc = 0x256E5Cu;
    {
        const bool branch_taken_0x256e5c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x256E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E5Cu;
        // 0x256e60: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256e5c) {
            ctx->pc = 0x256C90u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_256c90;
        }
    }
    ctx->pc = 0x256E64u;
label_256e64:
    // 0x256e64: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x256e64u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x256e68: 0x7bb001e0  lq          $s0, 0x1E0($sp)
    ctx->pc = 0x256e68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x256e6c: 0x7bb101d0  lq          $s1, 0x1D0($sp)
    ctx->pc = 0x256e6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x256e70: 0x7bb201c0  lq          $s2, 0x1C0($sp)
    ctx->pc = 0x256e70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x256e74: 0x7bb301b0  lq          $s3, 0x1B0($sp)
    ctx->pc = 0x256e74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x256e78: 0x7bb401a0  lq          $s4, 0x1A0($sp)
    ctx->pc = 0x256e78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x256e7c: 0x7bb50190  lq          $s5, 0x190($sp)
    ctx->pc = 0x256e7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x256e80: 0x7bb60180  lq          $s6, 0x180($sp)
    ctx->pc = 0x256e80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x256e84: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x256e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x256e88: 0xc7b70208  lwc1        $f23, 0x208($sp)
    ctx->pc = 0x256e88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x256e8c: 0xc7b60200  lwc1        $f22, 0x200($sp)
    ctx->pc = 0x256e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x256e90: 0xc7b501f8  lwc1        $f21, 0x1F8($sp)
    ctx->pc = 0x256e90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x256e94: 0xc7b401f0  lwc1        $f20, 0x1F0($sp)
    ctx->pc = 0x256e94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 496)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x256e98: 0x3e00008  jr          $ra
    ctx->pc = 0x256E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256E98u;
        // 0x256e9c: 0x27bd0210  addiu       $sp, $sp, 0x210 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256E98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256EA0u;
}
