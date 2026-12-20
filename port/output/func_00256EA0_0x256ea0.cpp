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

// Function: func_00256EA0
// Address: 0x256ea0 - 0x257280
void func_00256EA0_0x256ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00256EA0_0x256ea0");
#endif

    switch (ctx->pc) {
        case 0x256f88u: goto label_256f88;
        case 0x256f98u: goto label_256f98;
        case 0x256fa8u: goto label_256fa8;
        case 0x257068u: goto label_257068;
        case 0x2570f8u: goto label_2570f8;
        case 0x257108u: goto label_257108;
        case 0x257118u: goto label_257118;
        default: break;
    }

    ctx->pc = 0x256ea0u;

    // 0x256ea0: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x256ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x256ea4: 0x7fb001f0  sq          $s0, 0x1F0($sp)
    ctx->pc = 0x256ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 16));
    // 0x256ea8: 0x7fb101e0  sq          $s1, 0x1E0($sp)
    ctx->pc = 0x256ea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 17));
    // 0x256eac: 0x7fb201d0  sq          $s2, 0x1D0($sp)
    ctx->pc = 0x256eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 18));
    // 0x256eb0: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x256eb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256eb4: 0x7fb301c0  sq          $s3, 0x1C0($sp)
    ctx->pc = 0x256eb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 19));
    // 0x256eb8: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x256eb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256ebc: 0x7fb401b0  sq          $s4, 0x1B0($sp)
    ctx->pc = 0x256ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 20));
    // 0x256ec0: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x256ec0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256ec4: 0x7fb501a0  sq          $s5, 0x1A0($sp)
    ctx->pc = 0x256ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 21));
    // 0x256ec8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x256ec8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256ecc: 0x7fb60190  sq          $s6, 0x190($sp)
    ctx->pc = 0x256eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 22));
    // 0x256ed0: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x256ed0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256ed4: 0x8fb00220  lw          $s0, 0x220($sp)
    ctx->pc = 0x256ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x256ed8: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x256ed8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256edc: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x256edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x256ee0: 0xe7b70218  swc1        $f23, 0x218($sp)
    ctx->pc = 0x256ee0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 536), bits); }
    // 0x256ee4: 0xe7b60210  swc1        $f22, 0x210($sp)
    ctx->pc = 0x256ee4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 528), bits); }
    // 0x256ee8: 0xe7b50208  swc1        $f21, 0x208($sp)
    ctx->pc = 0x256ee8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 520), bits); }
    // 0x256eec: 0xe7b40200  swc1        $f20, 0x200($sp)
    ctx->pc = 0x256eecu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 512), bits); }
    // 0x256ef0: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x256ef0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256ef4: 0xfba10120  sqc2        $vf1, 0x120($sp)
    ctx->pc = 0x256ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256ef8: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x256ef8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256efc: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x256efcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256f00: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x256f00u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x256f04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x256f04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x256f08: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x256f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x256f0c: 0xdba30120  lqc2        $vf3, 0x120($sp)
    ctx->pc = 0x256f0cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x256f10: 0x7a620000  lq          $v0, 0x0($s3)
    ctx->pc = 0x256f10u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x256f14: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x256f14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256f18: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x256f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256f1c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x256f1cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x256f20: 0x7fa20130  sq          $v0, 0x130($sp)
    ctx->pc = 0x256f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 2));
    // 0x256f24: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x256f24u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x256f28: 0xfba10130  sqc2        $vf1, 0x130($sp)
    ctx->pc = 0x256f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256f2c: 0x7a820000  lq          $v0, 0x0($s4)
    ctx->pc = 0x256f2cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x256f30: 0x7fa20140  sq          $v0, 0x140($sp)
    ctx->pc = 0x256f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 2));
    // 0x256f34: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x256f34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x256f38: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x256f38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x256f3c: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x256f3cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256f40: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x256f40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x256f44: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x256f44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x256f48: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x256f48u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256f4c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x256f4cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x256f50: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x256f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x256f54: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x256f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x256f58: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x256f58u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x256f5c: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x256f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x256f60: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x256f60u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256f64: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x256f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x256f68: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x256f68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x256f6c: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x256f6cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x256f70: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x256f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x256f74: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x256f74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x256f78: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x256f78u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x256f7c: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x256f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x256f80: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x256F80u;
    SET_GPR_U32(ctx, 31, 0x256F88u);
    ctx->pc = 0x256F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F80u;
    // 0x256f84: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x256F80u, 0x256F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F88u;
label_256f88:
    // 0x256f88: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x256f88u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x256f8c: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x256f8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x256f90: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x256F90u;
    SET_GPR_U32(ctx, 31, 0x256F98u);
    ctx->pc = 0x256F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256F90u;
    // 0x256f94: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x256F90u, 0x256F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256F98u;
label_256f98:
    // 0x256f98: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x256f98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x256f9c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x256f9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x256fa0: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x256FA0u;
    SET_GPR_U32(ctx, 31, 0x256FA8u);
    ctx->pc = 0x256FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256FA0u;
    // 0x256fa4: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x256FA0u, 0x256FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256FA8u;
label_256fa8:
    // 0x256fa8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x256fa8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256fac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x256facu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x256fb0: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x256fb0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x256fb4: 0x4406a000  mfc1        $a2, $f20
    ctx->pc = 0x256fb4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x256fb8: 0x4407a800  mfc1        $a3, $f21
    ctx->pc = 0x256fb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x256fbc: 0x70c71b89  pcpyld      $v1, $a2, $a3
    ctx->pc = 0x256fbcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x256fc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x256fc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256fc4: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x256fc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x256fc8: 0x70c71389  pcpyld      $v0, $a2, $a3
    ctx->pc = 0x256fc8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 6), GPR_VEC(ctx, 7)));
    // 0x256fcc: 0xdba30070  lqc2        $vf3, 0x70($sp)
    ctx->pc = 0x256fccu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x256fd0: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x256fd0u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x256fd4: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x256fd4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x256fd8: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x256fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x256fdc: 0x4be308ec  vsub.xyzw   $vf3, $vf1, $vf3
    ctx->pc = 0x256fdcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256fe0: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x256fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x256fe4: 0xdba10080  lqc2        $vf1, 0x80($sp)
    ctx->pc = 0x256fe4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x256fe8: 0x4be118ea  vmul.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x256fe8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256fec: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x256fecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x256ff0: 0xdba20140  lqc2        $vf2, 0x140($sp)
    ctx->pc = 0x256ff0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x256ff4: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x256ff4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256ff8: 0x4be118db  vmulw.xyzw  $vf3, $vf3, $vf1w
    ctx->pc = 0x256ff8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256ffc: 0xfba300a0  sqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x256ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x257000: 0xdba40130  lqc2        $vf4, 0x130($sp)
    ctx->pc = 0x257000u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x257004: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x257004u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257008: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x257008u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25700c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25700cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x257010: 0x4600bdc3  div.s       $f23, $f23, $f0
    ctx->pc = 0x257010u;
    ctx->f[23] = ps2FpuDivide(ctx->fcr31, ctx->f[23], ctx->f[0]);
    // 0x257014: 0x4403b800  mfc1        $v1, $f23
    ctx->pc = 0x257014u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[23], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x257018: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x257018u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25701c: 0x4be218d8  vmulx.xyzw  $vf3, $vf3, $vf2x
    ctx->pc = 0x25701cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257020: 0x4be320e8  vadd.xyzw   $vf3, $vf4, $vf3
    ctx->pc = 0x257020u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257024: 0x4be1205b  vmulw.xyzw  $vf1, $vf4, $vf1w
    ctx->pc = 0x257024u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257028: 0xdba20140  lqc2        $vf2, 0x140($sp)
    ctx->pc = 0x257028u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x25702c: 0x4be11068  vadd.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x25702cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257030: 0x4a23233c  vmove.w     $vf3, $vf4
    ctx->pc = 0x257030u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x257034: 0x4a21133c  vmove.w     $vf1, $vf2
    ctx->pc = 0x257034u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x257038: 0xfa410000  sqc2        $vf1, 0x0($s2)
    ctx->pc = 0x257038u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25703c: 0xfa230000  sqc2        $vf3, 0x0($s1)
    ctx->pc = 0x25703cu;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x257040: 0xfba100b0  sqc2        $vf1, 0xB0($sp)
    ctx->pc = 0x257040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257044: 0x4be2033c  vmove.xyzw  $vf2, $vf0
    ctx->pc = 0x257044u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x257048: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x257048u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x25704c: 0x7fa20150  sq          $v0, 0x150($sp)
    ctx->pc = 0x25704cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
    // 0x257050: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x257050u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x257054: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x257054u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257058: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x257058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x25705c: 0x12000079  beqz        $s0, . + 4 + (0x79 << 2)
    ctx->pc = 0x25705Cu;
    {
        const bool branch_taken_0x25705c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x257060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25705Cu;
        // 0x257060: 0xfba100b0  sqc2        $vf1, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25705c) {
            ctx->pc = 0x257244u;
            goto label_257244;
        }
    }
    ctx->pc = 0x257064u;
    // 0x257064: 0x0  nop
    ctx->pc = 0x257064u;
    // NOP
label_257068:
    // 0x257068: 0x151900  sll         $v1, $s5, 4
    ctx->pc = 0x257068u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 21), 4));
    // 0x25706c: 0x161100  sll         $v0, $s6, 4
    ctx->pc = 0x25706cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 4));
    // 0x257070: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x257070u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x257074: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x257074u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x257078: 0x7a640000  lq          $a0, 0x0($s3)
    ctx->pc = 0x257078u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x25707c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x25707cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x257080: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x257080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x257084: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x257084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x257088: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x257088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x25708c: 0x7fa40160  sq          $a0, 0x160($sp)
    ctx->pc = 0x25708cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 4));
    // 0x257090: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x257090u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x257094: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x257094u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x257098: 0x7a860000  lq          $a2, 0x0($s4)
    ctx->pc = 0x257098u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x25709c: 0xfba10160  sqc2        $vf1, 0x160($sp)
    ctx->pc = 0x25709cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2570a0: 0x7fa60170  sq          $a2, 0x170($sp)
    ctx->pc = 0x2570a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 6));
    // 0x2570a4: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x2570a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x2570a8: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x2570a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x2570ac: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x2570acu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2570b0: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x2570b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2570b4: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x2570b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x2570b8: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x2570b8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2570bc: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x2570bcu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x2570c0: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x2570c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x2570c4: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x2570c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x2570c8: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x2570c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x2570cc: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x2570ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x2570d0: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x2570d0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2570d4: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x2570d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2570d8: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x2570d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x2570dc: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x2570dcu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2570e0: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x2570e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x2570e4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x2570e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x2570e8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x2570e8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x2570ec: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x2570ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x2570f0: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x2570F0u;
    SET_GPR_U32(ctx, 31, 0x2570F8u);
    ctx->pc = 0x2570F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2570F0u;
    // 0x2570f4: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x2570F0u, 0x2570F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2570F8u;
label_2570f8:
    // 0x2570f8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x2570f8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2570fc: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x2570fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x257100: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257100u;
    SET_GPR_U32(ctx, 31, 0x257108u);
    ctx->pc = 0x257104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257100u;
    // 0x257104: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257100u, 0x257108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257108u;
label_257108:
    // 0x257108: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x257108u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25710c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25710cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x257110: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257110u;
    SET_GPR_U32(ctx, 31, 0x257118u);
    ctx->pc = 0x257114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257110u;
    // 0x257114: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257110u, 0x257118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257118u;
label_257118:
    // 0x257118: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x257118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25711c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25711cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x257120: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x257120u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x257124: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x257124u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x257128: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x257128u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25712c: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x25712cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257130: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x257130u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x257134: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x257134u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257138: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x257138u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x25713c: 0xdba300c0  lqc2        $vf3, 0xC0($sp)
    ctx->pc = 0x25713cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x257140: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257140u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257144: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x257144u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x257148: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x257148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
    // 0x25714c: 0x4be308ec  vsub.xyzw   $vf3, $vf1, $vf3
    ctx->pc = 0x25714cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257150: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x257150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x257154: 0xdba100d0  lqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x257154u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x257158: 0x4be118ea  vmul.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x257158u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25715c: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x25715cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257160: 0xdba20170  lqc2        $vf2, 0x170($sp)
    ctx->pc = 0x257160u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x257164: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x257164u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257168: 0x4be118db  vmulw.xyzw  $vf3, $vf3, $vf1w
    ctx->pc = 0x257168u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25716c: 0xfba300f0  sqc2        $vf3, 0xF0($sp)
    ctx->pc = 0x25716cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x257170: 0xdba40160  lqc2        $vf4, 0x160($sp)
    ctx->pc = 0x257170u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x257174: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x257174u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257178: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x257178u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25717c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25717cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x257180: 0x4600b803  div.s       $f0, $f23, $f0
    ctx->pc = 0x257180u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[23], ctx->f[0]);
    // 0x257184: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x257184u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x257188: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x257188u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25718c: 0x4be218d8  vmulx.xyzw  $vf3, $vf3, $vf2x
    ctx->pc = 0x25718cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257190: 0x4be320e8  vadd.xyzw   $vf3, $vf4, $vf3
    ctx->pc = 0x257190u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257194: 0x4be1205b  vmulw.xyzw  $vf1, $vf4, $vf1w
    ctx->pc = 0x257194u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257198: 0xdba20170  lqc2        $vf2, 0x170($sp)
    ctx->pc = 0x257198u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x25719c: 0x4be11068  vadd.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x25719cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2571a0: 0x4a23233c  vmove.w     $vf3, $vf4
    ctx->pc = 0x2571a0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x2571a4: 0xdba500b0  lqc2        $vf5, 0xB0($sp)
    ctx->pc = 0x2571a4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2571a8: 0x4a21133c  vmove.w     $vf1, $vf2
    ctx->pc = 0x2571a8u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x2571ac: 0xfa410000  sqc2        $vf1, 0x0($s2)
    ctx->pc = 0x2571acu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2571b0: 0x4be5092c  vsub.xyzw   $vf4, $vf1, $vf5
    ctx->pc = 0x2571b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2571b4: 0xfa230000  sqc2        $vf3, 0x0($s1)
    ctx->pc = 0x2571b4u;
    WRITE128(ADD32(GPR_U32(ctx, 17), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x2571b8: 0xfba40100  sqc2        $vf4, 0x100($sp)
    ctx->pc = 0x2571b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x2571bc: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x2571bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2571c0: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x2571c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2571c4: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x2571c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2571c8: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x2571c8u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2571cc: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x2571ccu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2571d0: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x2571d0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x2571d4: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x2571d4u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2571d8: 0x46020044  c1          0x20044
    ctx->pc = 0x2571d8u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x2571dc: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x2571dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x2571e0: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x2571e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2571e4: 0x0  nop
    ctx->pc = 0x2571e4u;
    // NOP
    // 0x2571e8: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x2571E8u;
    {
        const bool branch_taken_0x2571e8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2571ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2571E8u;
        // 0x2571ec: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2571e8) {
            ctx->pc = 0x257238u;
            goto label_257238;
        }
    }
    ctx->pc = 0x2571F0u;
    // 0x2571f0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x2571f0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x2571f4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x2571f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x2571f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x2571f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2571fc: 0x4602b896  rsqrt.s     $f2, $f23, $f2
    ctx->pc = 0x2571fcu;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[23], ctx->f[2]);
    // 0x257200: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x257200u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x257204: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x257204u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x257208: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x257208u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x25720c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x25720cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x257210: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x257210u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x257214: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x257214u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257218: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x257218u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25721c: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x25721cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257220: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x257220u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257224: 0x48a61000  qmtc2.ni    $a2, $vf2
    ctx->pc = 0x257224u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x257228: 0xdba30150  lqc2        $vf3, 0x150($sp)
    ctx->pc = 0x257228u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x25722c: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x25722cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257230: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x257230u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257234: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x257234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
label_257238:
    // 0x257238: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x257238u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x25723c: 0x1600ff8a  bnez        $s0, . + 4 + (-0x76 << 2)
    ctx->pc = 0x25723Cu;
    {
        const bool branch_taken_0x25723c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x257240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25723Cu;
        // 0x257240: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25723c) {
            ctx->pc = 0x257068u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_257068;
        }
    }
    ctx->pc = 0x257244u;
label_257244:
    // 0x257244: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x257244u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x257248: 0x7bb001f0  lq          $s0, 0x1F0($sp)
    ctx->pc = 0x257248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x25724c: 0x7bb101e0  lq          $s1, 0x1E0($sp)
    ctx->pc = 0x25724cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x257250: 0x7bb201d0  lq          $s2, 0x1D0($sp)
    ctx->pc = 0x257250u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x257254: 0x7bb301c0  lq          $s3, 0x1C0($sp)
    ctx->pc = 0x257254u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x257258: 0x7bb401b0  lq          $s4, 0x1B0($sp)
    ctx->pc = 0x257258u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x25725c: 0x7bb501a0  lq          $s5, 0x1A0($sp)
    ctx->pc = 0x25725cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x257260: 0x7bb60190  lq          $s6, 0x190($sp)
    ctx->pc = 0x257260u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x257264: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x257264u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x257268: 0xc7b70218  lwc1        $f23, 0x218($sp)
    ctx->pc = 0x257268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x25726c: 0xc7b60210  lwc1        $f22, 0x210($sp)
    ctx->pc = 0x25726cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x257270: 0xc7b50208  lwc1        $f21, 0x208($sp)
    ctx->pc = 0x257270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x257274: 0xc7b40200  lwc1        $f20, 0x200($sp)
    ctx->pc = 0x257274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x257278: 0x3e00008  jr          $ra
    ctx->pc = 0x257278u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257278u;
        // 0x25727c: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257278u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257280u;
}
