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

// Function: func_002578C8
// Address: 0x2578c8 - 0x257cd8
void func_002578C8_0x2578c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002578C8_0x2578c8");
#endif

    switch (ctx->pc) {
        case 0x2579c4u: goto label_2579c4;
        case 0x2579d4u: goto label_2579d4;
        case 0x2579e4u: goto label_2579e4;
        case 0x257aa8u: goto label_257aa8;
        case 0x257b40u: goto label_257b40;
        case 0x257b50u: goto label_257b50;
        case 0x257b60u: goto label_257b60;
        default: break;
    }

    ctx->pc = 0x2578c8u;

    // 0x2578c8: 0x27bdfdc0  addiu       $sp, $sp, -0x240
    ctx->pc = 0x2578c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966720));
    // 0x2578cc: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x2578ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x2578d0: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x2578d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x2578d4: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x2578d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x2578d8: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x2578d8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578dc: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x2578dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x2578e0: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x2578e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578e4: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x2578e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x2578e8: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x2578e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578ec: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x2578ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x2578f0: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x2578f0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578f4: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x2578f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
    // 0x2578f8: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x2578f8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2578fc: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x2578fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
    // 0x257900: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x257900u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257904: 0x8fb10248  lw          $s1, 0x248($sp)
    ctx->pc = 0x257904u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x257908: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x257908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x25790c: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x25790cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x257910: 0xe7b70238  swc1        $f23, 0x238($sp)
    ctx->pc = 0x257910u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 568), bits); }
    // 0x257914: 0xe7b60230  swc1        $f22, 0x230($sp)
    ctx->pc = 0x257914u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 560), bits); }
    // 0x257918: 0xe7b50228  swc1        $f21, 0x228($sp)
    ctx->pc = 0x257918u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 552), bits); }
    // 0x25791c: 0xe7b40220  swc1        $f20, 0x220($sp)
    ctx->pc = 0x25791cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 544), bits); }
    // 0x257920: 0x8fbe0240  lw          $fp, 0x240($sp)
    ctx->pc = 0x257920u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x257924: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x257924u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257928: 0xfba10120  sqc2        $vf1, 0x120($sp)
    ctx->pc = 0x257928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25792c: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x25792cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x257930: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x257930u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x257934: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x257934u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257938: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x257938u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x25793c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x25793cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x257940: 0x7ac20000  lq          $v0, 0x0($s6)
    ctx->pc = 0x257940u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x257944: 0xdba30120  lqc2        $vf3, 0x120($sp)
    ctx->pc = 0x257944u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x257948: 0x7fa20140  sq          $v0, 0x140($sp)
    ctx->pc = 0x257948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 2));
    // 0x25794c: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x25794cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257950: 0x7aa30000  lq          $v1, 0x0($s5)
    ctx->pc = 0x257950u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x257954: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x257954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257958: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x257958u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25795c: 0x7fa30130  sq          $v1, 0x130($sp)
    ctx->pc = 0x25795cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 3));
    // 0x257960: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x257960u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x257964: 0xfba10130  sqc2        $vf1, 0x130($sp)
    ctx->pc = 0x257964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257968: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x257968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25796c: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x25796cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x257970: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x257970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x257974: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x257974u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x257978: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x257978u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x25797c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x25797cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x257980: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x257980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x257984: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x257984u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x257988: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257988u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x25798c: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x25798cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x257990: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x257990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x257994: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x257994u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x257998: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x257998u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x25799c: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x25799cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2579a0: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x2579a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2579a4: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x2579a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x2579a8: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x2579a8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2579ac: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x2579acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x2579b0: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x2579b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x2579b4: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x2579b4u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x2579b8: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x2579b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x2579bc: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x2579BCu;
    SET_GPR_U32(ctx, 31, 0x2579C4u);
    ctx->pc = 0x2579C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2579BCu;
    // 0x2579c0: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x2579BCu, 0x2579C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2579C4u;
label_2579c4:
    // 0x2579c4: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x2579c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2579c8: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x2579c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x2579cc: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x2579CCu;
    SET_GPR_U32(ctx, 31, 0x2579D4u);
    ctx->pc = 0x2579D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2579CCu;
    // 0x2579d0: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x2579CCu, 0x2579D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2579D4u;
label_2579d4:
    // 0x2579d4: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2579d4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2579d8: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x2579d8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x2579dc: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x2579DCu;
    SET_GPR_U32(ctx, 31, 0x2579E4u);
    ctx->pc = 0x2579E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2579DCu;
    // 0x2579e0: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x2579DCu, 0x2579E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2579E4u;
label_2579e4:
    // 0x2579e4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2579e4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2579e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2579e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2579ec: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x2579ecu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x2579f0: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x2579f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2579f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2579f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2579f8: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x2579f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x2579fc: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x2579fcu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x257a00: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x257a00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257a04: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x257a04u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x257a08: 0xdba20070  lqc2        $vf2, 0x70($sp)
    ctx->pc = 0x257a08u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x257a0c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257a0cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257a10: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x257a10u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x257a14: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x257a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x257a18: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x257a18u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257a1c: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x257a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x257a20: 0xdba10080  lqc2        $vf1, 0x80($sp)
    ctx->pc = 0x257a20u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257a24: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x257a24u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257a28: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x257a28u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x257a2c: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x257a2cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257a30: 0xdba20060  lqc2        $vf2, 0x60($sp)
    ctx->pc = 0x257a30u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257a34: 0xdba30140  lqc2        $vf3, 0x140($sp)
    ctx->pc = 0x257a34u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x257a38: 0x4be310ac  vsub.xyzw   $vf2, $vf2, $vf3
    ctx->pc = 0x257a38u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257a3c: 0x4be2085b  vmulw.xyzw  $vf1, $vf1, $vf2w
    ctx->pc = 0x257a3cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257a40: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x257a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257a44: 0xdba40130  lqc2        $vf4, 0x130($sp)
    ctx->pc = 0x257a44u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x257a48: 0x4b0400c3  vaddw.x     $vf3, $vf0, $vf4w
    ctx->pc = 0x257a48u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257a4c: 0x48221800  qmfc2.ni    $v0, $vf3
    ctx->pc = 0x257a4cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x257a50: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x257a50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x257a54: 0x4600bdc3  div.s       $f23, $f23, $f0
    ctx->pc = 0x257a54u;
    ctx->f[23] = ps2FpuDivide(ctx->fcr31, ctx->f[23], ctx->f[0]);
    // 0x257a58: 0x4403b800  mfc1        $v1, $f23
    ctx->pc = 0x257a58u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[23], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x257a5c: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x257a5cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x257a60: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x257a60u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257a64: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x257a64u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257a68: 0x4be2209b  vmulw.xyzw  $vf2, $vf4, $vf2w
    ctx->pc = 0x257a68u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257a6c: 0xdba30140  lqc2        $vf3, 0x140($sp)
    ctx->pc = 0x257a6cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x257a70: 0x4be218a8  vadd.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x257a70u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257a74: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x257a74u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x257a78: 0x4a221b3c  vmove.w     $vf2, $vf3
    ctx->pc = 0x257a78u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x257a7c: 0xfa820000  sqc2        $vf2, 0x0($s4)
    ctx->pc = 0x257a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x257a80: 0xfa610000  sqc2        $vf1, 0x0($s3)
    ctx->pc = 0x257a80u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257a84: 0xfba200b0  sqc2        $vf2, 0xB0($sp)
    ctx->pc = 0x257a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x257a88: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x257a88u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x257a8c: 0x7ba20120  lq          $v0, 0x120($sp)
    ctx->pc = 0x257a8cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x257a90: 0x7fa20150  sq          $v0, 0x150($sp)
    ctx->pc = 0x257a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 2));
    // 0x257a94: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x257a94u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x257a98: 0x4a211880  vaddx.w     $vf2, $vf3, $vf1x
    ctx->pc = 0x257a98u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257a9c: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x257a9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x257aa0: 0x1220007c  beqz        $s1, . + 4 + (0x7C << 2)
    ctx->pc = 0x257AA0u;
    {
        const bool branch_taken_0x257aa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x257AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257AA0u;
        // 0x257aa4: 0xfba200b0  sqc2        $vf2, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257aa0) {
            ctx->pc = 0x257C94u;
            goto label_257c94;
        }
    }
    ctx->pc = 0x257AA8u;
label_257aa8:
    // 0x257aa8: 0x171100  sll         $v0, $s7, 4
    ctx->pc = 0x257aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x257aac: 0x1e1900  sll         $v1, $fp, 4
    ctx->pc = 0x257aacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x257ab0: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x257ab0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x257ab4: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x257ab4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x257ab8: 0x7ac40000  lq          $a0, 0x0($s6)
    ctx->pc = 0x257ab8u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x257abc: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x257abcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x257ac0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x257ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x257ac4: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x257ac4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x257ac8: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x257ac8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x257acc: 0x7fa40170  sq          $a0, 0x170($sp)
    ctx->pc = 0x257accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 4));
    // 0x257ad0: 0x7aa60000  lq          $a2, 0x0($s5)
    ctx->pc = 0x257ad0u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x257ad4: 0x48a60800  qmtc2.ni    $a2, $vf1
    ctx->pc = 0x257ad4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x257ad8: 0x7fa60160  sq          $a2, 0x160($sp)
    ctx->pc = 0x257ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 6));
    // 0x257adc: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x257adcu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x257ae0: 0xfba10160  sqc2        $vf1, 0x160($sp)
    ctx->pc = 0x257ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257ae4: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x257ae4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257ae8: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x257ae8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x257aec: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x257aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x257af0: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x257af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x257af4: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x257af4u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x257af8: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x257af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x257afc: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x257afcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x257b00: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x257b00u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x257b04: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257b04u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257b08: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x257b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x257b0c: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x257b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x257b10: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x257b10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x257b14: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x257b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x257b18: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x257b18u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x257b1c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x257b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x257b20: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x257b20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x257b24: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x257b24u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x257b28: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x257b28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x257b2c: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x257b2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x257b30: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257b30u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257b34: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x257b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x257b38: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257B38u;
    SET_GPR_U32(ctx, 31, 0x257B40u);
    ctx->pc = 0x257B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257B38u;
    // 0x257b3c: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257B38u, 0x257B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B40u;
label_257b40:
    // 0x257b40: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x257b40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x257b44: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x257b44u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x257b48: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257B48u;
    SET_GPR_U32(ctx, 31, 0x257B50u);
    ctx->pc = 0x257B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257B48u;
    // 0x257b4c: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257B48u, 0x257B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B50u;
label_257b50:
    // 0x257b50: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x257b50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x257b54: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x257b54u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x257b58: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257B58u;
    SET_GPR_U32(ctx, 31, 0x257B60u);
    ctx->pc = 0x257B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257B58u;
    // 0x257b5c: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257B58u, 0x257B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257B60u;
label_257b60:
    // 0x257b60: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x257b60u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x257b64: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x257b64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x257b68: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x257b68u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x257b6c: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x257b6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x257b70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x257b70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257b74: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x257b74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257b78: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x257b78u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x257b7c: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x257b7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257b80: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x257b80u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x257b84: 0xdba200c0  lqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x257b84u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x257b88: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257b88u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257b8c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x257b8cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x257b90: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x257b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
    // 0x257b94: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x257b94u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257b98: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x257b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x257b9c: 0xdba100d0  lqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x257b9cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x257ba0: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x257ba0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257ba4: 0xda030000  lqc2        $vf3, 0x0($s0)
    ctx->pc = 0x257ba4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x257ba8: 0x4be218e8  vadd.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x257ba8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257bac: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x257bacu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257bb0: 0xdba20170  lqc2        $vf2, 0x170($sp)
    ctx->pc = 0x257bb0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x257bb4: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x257bb4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257bb8: 0x4be118db  vmulw.xyzw  $vf3, $vf3, $vf1w
    ctx->pc = 0x257bb8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257bbc: 0xfba300f0  sqc2        $vf3, 0xF0($sp)
    ctx->pc = 0x257bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x257bc0: 0xdba40160  lqc2        $vf4, 0x160($sp)
    ctx->pc = 0x257bc0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x257bc4: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x257bc4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257bc8: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x257bc8u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x257bcc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x257bccu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x257bd0: 0x4600b803  div.s       $f0, $f23, $f0
    ctx->pc = 0x257bd0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[23], ctx->f[0]);
    // 0x257bd4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x257bd4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x257bd8: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x257bd8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x257bdc: 0x4be218d8  vmulx.xyzw  $vf3, $vf3, $vf2x
    ctx->pc = 0x257bdcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257be0: 0x4be320e8  vadd.xyzw   $vf3, $vf4, $vf3
    ctx->pc = 0x257be0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257be4: 0x4be1205b  vmulw.xyzw  $vf1, $vf4, $vf1w
    ctx->pc = 0x257be4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257be8: 0xdba20170  lqc2        $vf2, 0x170($sp)
    ctx->pc = 0x257be8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x257bec: 0x4be11068  vadd.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x257becu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257bf0: 0x4a23233c  vmove.w     $vf3, $vf4
    ctx->pc = 0x257bf0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x257bf4: 0xdba500b0  lqc2        $vf5, 0xB0($sp)
    ctx->pc = 0x257bf4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x257bf8: 0x4a21133c  vmove.w     $vf1, $vf2
    ctx->pc = 0x257bf8u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x257bfc: 0xfa810000  sqc2        $vf1, 0x0($s4)
    ctx->pc = 0x257bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257c00: 0x4be5092c  vsub.xyzw   $vf4, $vf1, $vf5
    ctx->pc = 0x257c00u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x257c04: 0xfa630000  sqc2        $vf3, 0x0($s3)
    ctx->pc = 0x257c04u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x257c08: 0xfba40100  sqc2        $vf4, 0x100($sp)
    ctx->pc = 0x257c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x257c0c: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x257c0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257c10: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x257c10u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257c14: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x257c14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257c18: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x257c18u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257c1c: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x257c1cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257c20: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x257c20u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x257c24: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x257c24u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x257c28: 0x46020044  c1          0x20044
    ctx->pc = 0x257c28u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x257c2c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x257c2cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x257c30: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x257c30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x257c34: 0x0  nop
    ctx->pc = 0x257c34u;
    // NOP
    // 0x257c38: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x257C38u;
    {
        const bool branch_taken_0x257c38 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x257C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C38u;
        // 0x257c3c: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c38) {
            ctx->pc = 0x257C88u;
            goto label_257c88;
        }
    }
    ctx->pc = 0x257C40u;
    // 0x257c40: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x257c40u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x257c44: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x257c44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x257c48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x257c48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x257c4c: 0x4602b896  rsqrt.s     $f2, $f23, $f2
    ctx->pc = 0x257c4cu;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[23], ctx->f[2]);
    // 0x257c50: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x257c50u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x257c54: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x257c54u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x257c58: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x257c58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x257c5c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x257c5cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x257c60: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x257c60u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x257c64: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x257c64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257c68: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x257c68u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257c6c: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x257c6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257c70: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x257c70u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257c74: 0x48a61000  qmtc2.ni    $a2, $vf2
    ctx->pc = 0x257c74u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x257c78: 0xdba30150  lqc2        $vf3, 0x150($sp)
    ctx->pc = 0x257c78u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x257c7c: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x257c7cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257c80: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x257c80u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257c84: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x257c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
label_257c88:
    // 0x257c88: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x257c88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x257c8c: 0x1620ff86  bnez        $s1, . + 4 + (-0x7A << 2)
    ctx->pc = 0x257C8Cu;
    {
        const bool branch_taken_0x257c8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x257C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257C8Cu;
        // 0x257c90: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257c8c) {
            ctx->pc = 0x257AA8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_257aa8;
        }
    }
    ctx->pc = 0x257C94u;
label_257c94:
    // 0x257c94: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x257c94u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x257c98: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x257c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x257c9c: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x257c9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x257ca0: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x257ca0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x257ca4: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x257ca4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x257ca8: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x257ca8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x257cac: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x257cacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x257cb0: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x257cb0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x257cb4: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x257cb4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x257cb8: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x257cb8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x257cbc: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x257cbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x257cc0: 0xc7b70238  lwc1        $f23, 0x238($sp)
    ctx->pc = 0x257cc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 568)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x257cc4: 0xc7b60230  lwc1        $f22, 0x230($sp)
    ctx->pc = 0x257cc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 560)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x257cc8: 0xc7b50228  lwc1        $f21, 0x228($sp)
    ctx->pc = 0x257cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x257ccc: 0xc7b40220  lwc1        $f20, 0x220($sp)
    ctx->pc = 0x257cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x257cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x257CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257CD0u;
        // 0x257cd4: 0x27bd0240  addiu       $sp, $sp, 0x240 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257CD8u;
}
