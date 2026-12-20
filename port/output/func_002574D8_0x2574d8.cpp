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

// Function: func_002574D8
// Address: 0x2574d8 - 0x2578c8
void func_002574D8_0x2574d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002574D8_0x2574d8");
#endif

    switch (ctx->pc) {
        case 0x2575c8u: goto label_2575c8;
        case 0x2575d8u: goto label_2575d8;
        case 0x2575e8u: goto label_2575e8;
        case 0x2576a0u: goto label_2576a0;
        case 0x257738u: goto label_257738;
        case 0x257748u: goto label_257748;
        case 0x257758u: goto label_257758;
        default: break;
    }

    ctx->pc = 0x2574d8u;

    // 0x2574d8: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x2574d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x2574dc: 0x7fb101f0  sq          $s1, 0x1F0($sp)
    ctx->pc = 0x2574dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 17));
    // 0x2574e0: 0x7fbe0180  sq          $fp, 0x180($sp)
    ctx->pc = 0x2574e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 30));
    // 0x2574e4: 0x8fb10238  lw          $s1, 0x238($sp)
    ctx->pc = 0x2574e4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x2574e8: 0x7fb201e0  sq          $s2, 0x1E0($sp)
    ctx->pc = 0x2574e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 18));
    // 0x2574ec: 0x7fb301d0  sq          $s3, 0x1D0($sp)
    ctx->pc = 0x2574ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 19));
    // 0x2574f0: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x2574f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574f4: 0x7fb401c0  sq          $s4, 0x1C0($sp)
    ctx->pc = 0x2574f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 20));
    // 0x2574f8: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x2574f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574fc: 0x7fb501b0  sq          $s5, 0x1B0($sp)
    ctx->pc = 0x2574fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 21));
    // 0x257500: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x257500u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257504: 0x7fb601a0  sq          $s6, 0x1A0($sp)
    ctx->pc = 0x257504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 22));
    // 0x257508: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x257508u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25750c: 0x7fb70190  sq          $s7, 0x190($sp)
    ctx->pc = 0x25750cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 23));
    // 0x257510: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x257510u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257514: 0x8fbe0230  lw          $fp, 0x230($sp)
    ctx->pc = 0x257514u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x257518: 0x160b82d  daddu       $s7, $t3, $zero
    ctx->pc = 0x257518u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25751c: 0x7fb00200  sq          $s0, 0x200($sp)
    ctx->pc = 0x25751cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 16));
    // 0x257520: 0xffbf0170  sd          $ra, 0x170($sp)
    ctx->pc = 0x257520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 31));
    // 0x257524: 0xe7b70228  swc1        $f23, 0x228($sp)
    ctx->pc = 0x257524u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 552), bits); }
    // 0x257528: 0xe7b60220  swc1        $f22, 0x220($sp)
    ctx->pc = 0x257528u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 544), bits); }
    // 0x25752c: 0xe7b50218  swc1        $f21, 0x218($sp)
    ctx->pc = 0x25752cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 536), bits); }
    // 0x257530: 0xe7b40210  swc1        $f20, 0x210($sp)
    ctx->pc = 0x257530u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 528), bits); }
    // 0x257534: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x257534u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x257538: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x257538u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25753c: 0xdba10060  lqc2        $vf1, 0x60($sp)
    ctx->pc = 0x25753cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257540: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x257540u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257544: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x257544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x257548: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x257548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x25754c: 0x7ac40000  lq          $a0, 0x0($s6)
    ctx->pc = 0x25754cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x257550: 0x7fa40130  sq          $a0, 0x130($sp)
    ctx->pc = 0x257550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 4));
    // 0x257554: 0x7aa60000  lq          $a2, 0x0($s5)
    ctx->pc = 0x257554u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x257558: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x257558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25755c: 0x48a60800  qmtc2.ni    $a2, $vf1
    ctx->pc = 0x25755cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x257560: 0x7fa60120  sq          $a2, 0x120($sp)
    ctx->pc = 0x257560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 6));
    // 0x257564: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x257564u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x257568: 0xfba10120  sqc2        $vf1, 0x120($sp)
    ctx->pc = 0x257568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25756c: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x25756cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257570: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x257570u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x257574: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x257574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x257578: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x257578u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x25757c: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x25757cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x257580: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x257580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x257584: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x257584u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x257588: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x257588u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x25758c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x25758cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257590: 0x7fa20070  sq          $v0, 0x70($sp)
    ctx->pc = 0x257590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 2));
    // 0x257594: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x257594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x257598: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x257598u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x25759c: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x25759cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x2575a0: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x2575a0u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2575a4: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x2575a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2575a8: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x2575a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x2575ac: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x2575acu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2575b0: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x2575b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x2575b4: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x2575b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x2575b8: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x2575b8u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x2575bc: 0x7fa20080  sq          $v0, 0x80($sp)
    ctx->pc = 0x2575bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 2));
    // 0x2575c0: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x2575C0u;
    SET_GPR_U32(ctx, 31, 0x2575C8u);
    ctx->pc = 0x2575C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2575C0u;
    // 0x2575c4: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x2575C0u, 0x2575C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2575C8u;
label_2575c8:
    // 0x2575c8: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x2575c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x2575cc: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x2575ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x2575d0: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x2575D0u;
    SET_GPR_U32(ctx, 31, 0x2575D8u);
    ctx->pc = 0x2575D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2575D0u;
    // 0x2575d4: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x2575D0u, 0x2575D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2575D8u;
label_2575d8:
    // 0x2575d8: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x2575d8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x2575dc: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x2575dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x2575e0: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x2575E0u;
    SET_GPR_U32(ctx, 31, 0x2575E8u);
    ctx->pc = 0x2575E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2575E0u;
    // 0x2575e4: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x2575E0u, 0x2575E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2575E8u;
label_2575e8:
    // 0x2575e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2575e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2575ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x2575ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x2575f0: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x2575f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x2575f4: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x2575f4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x2575f8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2575f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2575fc: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x2575fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257600: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x257600u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x257604: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x257604u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257608: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x257608u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x25760c: 0xdba20070  lqc2        $vf2, 0x70($sp)
    ctx->pc = 0x25760cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x257610: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257610u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257614: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x257614u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x257618: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x257618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x25761c: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x25761cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257620: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x257620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
    // 0x257624: 0xdba10080  lqc2        $vf1, 0x80($sp)
    ctx->pc = 0x257624u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257628: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x257628u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25762c: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x25762cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x257630: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x257630u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257634: 0xdba30060  lqc2        $vf3, 0x60($sp)
    ctx->pc = 0x257634u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257638: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x257638u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25763c: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x25763cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257640: 0xdba40120  lqc2        $vf4, 0x120($sp)
    ctx->pc = 0x257640u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x257644: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x257644u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257648: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x257648u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x25764c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x25764cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x257650: 0x4600bdc3  div.s       $f23, $f23, $f0
    ctx->pc = 0x257650u;
    ctx->f[23] = ps2FpuDivide(ctx->fcr31, ctx->f[23], ctx->f[0]);
    // 0x257654: 0x4403b800  mfc1        $v1, $f23
    ctx->pc = 0x257654u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[23], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x257658: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x257658u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x25765c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x25765cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257660: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x257660u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257664: 0x4be320d8  vmulx.xyzw  $vf3, $vf4, $vf3x
    ctx->pc = 0x257664u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257668: 0xdba20130  lqc2        $vf2, 0x130($sp)
    ctx->pc = 0x257668u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x25766c: 0x4be310e8  vadd.xyzw   $vf3, $vf2, $vf3
    ctx->pc = 0x25766cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257670: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x257670u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x257674: 0x4a23133c  vmove.w     $vf3, $vf2
    ctx->pc = 0x257674u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x257678: 0xfa830000  sqc2        $vf3, 0x0($s4)
    ctx->pc = 0x257678u;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25767c: 0xfa610000  sqc2        $vf1, 0x0($s3)
    ctx->pc = 0x25767cu;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257680: 0xfba300b0  sqc2        $vf3, 0xB0($sp)
    ctx->pc = 0x257680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x257684: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x257684u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x257688: 0x4be0012c  vsub.xyzw   $vf4, $vf0, $vf0
    ctx->pc = 0x257688u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x25768c: 0xfba40140  sqc2        $vf4, 0x140($sp)
    ctx->pc = 0x25768cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x257690: 0x4a2120c0  vaddx.w     $vf3, $vf4, $vf1x
    ctx->pc = 0x257690u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x257694: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x257694u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x257698: 0x1220007a  beqz        $s1, . + 4 + (0x7A << 2)
    ctx->pc = 0x257698u;
    {
        const bool branch_taken_0x257698 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x25769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257698u;
        // 0x25769c: 0xfba300b0  sqc2        $vf3, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257698) {
            ctx->pc = 0x257884u;
            goto label_257884;
        }
    }
    ctx->pc = 0x2576A0u;
label_2576a0:
    // 0x2576a0: 0x171100  sll         $v0, $s7, 4
    ctx->pc = 0x2576a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 4));
    // 0x2576a4: 0x1e1900  sll         $v1, $fp, 4
    ctx->pc = 0x2576a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 30), 4));
    // 0x2576a8: 0x2c2b021  addu        $s6, $s6, $v0
    ctx->pc = 0x2576a8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x2576ac: 0x2a3a821  addu        $s5, $s5, $v1
    ctx->pc = 0x2576acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x2576b0: 0x7ac40000  lq          $a0, 0x0($s6)
    ctx->pc = 0x2576b0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x2576b4: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x2576b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2576b8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2576b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2576bc: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x2576bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x2576c0: 0x2639821  addu        $s3, $s3, $v1
    ctx->pc = 0x2576c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2576c4: 0x7fa40160  sq          $a0, 0x160($sp)
    ctx->pc = 0x2576c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 4));
    // 0x2576c8: 0x7aa60000  lq          $a2, 0x0($s5)
    ctx->pc = 0x2576c8u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x2576cc: 0x48a60800  qmtc2.ni    $a2, $vf1
    ctx->pc = 0x2576ccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x2576d0: 0x7fa60150  sq          $a2, 0x150($sp)
    ctx->pc = 0x2576d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 6));
    // 0x2576d4: 0x4a21033c  vmove.w     $vf1, $vf0
    ctx->pc = 0x2576d4u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2576d8: 0xfba10150  sqc2        $vf1, 0x150($sp)
    ctx->pc = 0x2576d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2576dc: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2576dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2576e0: 0x26520010  addiu       $s2, $s2, 0x10
    ctx->pc = 0x2576e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x2576e4: 0x3c043f00  lui         $a0, 0x3F00
    ctx->pc = 0x2576e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16128 << 16));
    // 0x2576e8: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x2576e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x2576ec: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x2576ecu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2576f0: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x2576f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2576f4: 0x3c053f00  lui         $a1, 0x3F00
    ctx->pc = 0x2576f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16128 << 16));
    // 0x2576f8: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x2576f8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x2576fc: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x2576fcu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257700: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x257700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x257704: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x257704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x257708: 0x3c044290  lui         $a0, 0x4290
    ctx->pc = 0x257708u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17040 << 16));
    // 0x25770c: 0x3c054310  lui         $a1, 0x4310
    ctx->pc = 0x25770cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17168 << 16));
    // 0x257710: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x257710u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x257714: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x257714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x257718: 0x3c054290  lui         $a1, 0x4290
    ctx->pc = 0x257718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17040 << 16));
    // 0x25771c: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x25771cu;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x257720: 0x3c013000  lui         $at, 0x3000
    ctx->pc = 0x257720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)12288 << 16));
    // 0x257724: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x257724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x257728: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257728u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x25772c: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x25772cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x257730: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257730u;
    SET_GPR_U32(ctx, 31, 0x257738u);
    ctx->pc = 0x257734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257730u;
    // 0x257734: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257730u, 0x257738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257738u;
label_257738:
    // 0x257738: 0x4482a800  mtc1        $v0, $f21
    ctx->pc = 0x257738u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x25773c: 0x4680ad60  cvt.s.w     $f21, $f21
    ctx->pc = 0x25773cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[21], sizeof(tmp)); ctx->f[21] = FPU_CVT_S_W(tmp); }
    // 0x257740: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257740u;
    SET_GPR_U32(ctx, 31, 0x257748u);
    ctx->pc = 0x257744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257740u;
    // 0x257744: 0x4616ad42  mul.s       $f21, $f21, $f22 (Delay Slot)
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257740u, 0x257748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257748u;
label_257748:
    // 0x257748: 0x4482a000  mtc1        $v0, $f20
    ctx->pc = 0x257748u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x25774c: 0x4680a520  cvt.s.w     $f20, $f20
    ctx->pc = 0x25774cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[20], sizeof(tmp)); ctx->f[20] = FPU_CVT_S_W(tmp); }
    // 0x257750: 0xc0a3032  jal         func_28C0C8
    ctx->pc = 0x257750u;
    SET_GPR_U32(ctx, 31, 0x257758u);
    ctx->pc = 0x257754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257750u;
    // 0x257754: 0x4616a502  mul.s       $f20, $f20, $f22 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C0C8u, 0x257750u, 0x257758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257758u;
label_257758:
    // 0x257758: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x257758u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25775c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x25775cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x257760: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x257760u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x257764: 0x4402a000  mfc1        $v0, $f20
    ctx->pc = 0x257764u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[20], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x257768: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x257768u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25776c: 0x4406a800  mfc1        $a2, $f21
    ctx->pc = 0x25776cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[21], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257770: 0x70461b89  pcpyld      $v1, $v0, $a2
    ctx->pc = 0x257770u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 2), GPR_VEC(ctx, 6)));
    // 0x257774: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x257774u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257778: 0x70e61389  pcpyld      $v0, $a3, $a2
    ctx->pc = 0x257778u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x25777c: 0xdba200c0  lqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x25777cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x257780: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x257780u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x257784: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x257784u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x257788: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x257788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
    // 0x25778c: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x25778cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257790: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x257790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x257794: 0xdba100d0  lqc2        $vf1, 0xD0($sp)
    ctx->pc = 0x257794u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x257798: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x257798u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25779c: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x25779cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2577a0: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x2577a0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2577a4: 0xdba30060  lqc2        $vf3, 0x60($sp)
    ctx->pc = 0x2577a4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2577a8: 0x4be30858  vmulx.xyzw  $vf1, $vf1, $vf3x
    ctx->pc = 0x2577a8u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2577ac: 0xfba100f0  sqc2        $vf1, 0xF0($sp)
    ctx->pc = 0x2577acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2577b0: 0xdba40150  lqc2        $vf4, 0x150($sp)
    ctx->pc = 0x2577b0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x2577b4: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x2577b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2577b8: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x2577b8u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2577bc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2577bcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2577c0: 0x4600b803  div.s       $f0, $f23, $f0
    ctx->pc = 0x2577c0u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[23], ctx->f[0]);
    // 0x2577c4: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x2577c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x2577c8: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x2577c8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2577cc: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x2577ccu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2577d0: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x2577d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2577d4: 0x4be320d8  vmulx.xyzw  $vf3, $vf4, $vf3x
    ctx->pc = 0x2577d4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2577d8: 0xdba20160  lqc2        $vf2, 0x160($sp)
    ctx->pc = 0x2577d8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x2577dc: 0x4be310e8  vadd.xyzw   $vf3, $vf2, $vf3
    ctx->pc = 0x2577dcu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2577e0: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x2577e0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x2577e4: 0xdba500b0  lqc2        $vf5, 0xB0($sp)
    ctx->pc = 0x2577e4u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2577e8: 0x4a23133c  vmove.w     $vf3, $vf2
    ctx->pc = 0x2577e8u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x2577ec: 0xfa830000  sqc2        $vf3, 0x0($s4)
    ctx->pc = 0x2577ecu;
    WRITE128(ADD32(GPR_U32(ctx, 20), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x2577f0: 0x4be5192c  vsub.xyzw   $vf4, $vf3, $vf5
    ctx->pc = 0x2577f0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2577f4: 0xfa610000  sqc2        $vf1, 0x0($s3)
    ctx->pc = 0x2577f4u;
    WRITE128(ADD32(GPR_U32(ctx, 19), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x2577f8: 0xfba40100  sqc2        $vf4, 0x100($sp)
    ctx->pc = 0x2577f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x2577fc: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x2577fcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257800: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x257800u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257804: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x257804u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257808: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x257808u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x25780c: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x25780cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x257810: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x257810u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x257814: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x257814u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x257818: 0x46020044  c1          0x20044
    ctx->pc = 0x257818u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x25781c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x25781cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x257820: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x257820u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x257824: 0x0  nop
    ctx->pc = 0x257824u;
    // NOP
    // 0x257828: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x257828u;
    {
        const bool branch_taken_0x257828 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x25782Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257828u;
        // 0x25782c: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257828) {
            ctx->pc = 0x257878u;
            goto label_257878;
        }
    }
    ctx->pc = 0x257830u;
    // 0x257830: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x257830u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x257834: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x257834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x257838: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x257838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x25783c: 0x4602b896  rsqrt.s     $f2, $f23, $f2
    ctx->pc = 0x25783cu;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[23], ctx->f[2]);
    // 0x257840: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x257840u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x257844: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x257844u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x257848: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x257848u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x25784c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x25784cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x257850: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x257850u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x257854: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x257854u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257858: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x257858u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25785c: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x25785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257860: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x257860u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x257864: 0x48a61000  qmtc2.ni    $a2, $vf2
    ctx->pc = 0x257864u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x257868: 0xdba30140  lqc2        $vf3, 0x140($sp)
    ctx->pc = 0x257868u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x25786c: 0x4a221840  vaddx.w     $vf1, $vf3, $vf2x
    ctx->pc = 0x25786cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x257870: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x257870u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x257874: 0xfba10110  sqc2        $vf1, 0x110($sp)
    ctx->pc = 0x257874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), _mm_castps_si128(ctx->vu0_vf[1]));
label_257878:
    // 0x257878: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x257878u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x25787c: 0x1620ff88  bnez        $s1, . + 4 + (-0x78 << 2)
    ctx->pc = 0x25787Cu;
    {
        const bool branch_taken_0x25787c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x257880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25787Cu;
        // 0x257880: 0x7fa200b0  sq          $v0, 0xB0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25787c) {
            ctx->pc = 0x2576A0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2576a0;
        }
    }
    ctx->pc = 0x257884u;
label_257884:
    // 0x257884: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x257884u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x257888: 0x7bb00200  lq          $s0, 0x200($sp)
    ctx->pc = 0x257888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x25788c: 0x7bb101f0  lq          $s1, 0x1F0($sp)
    ctx->pc = 0x25788cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x257890: 0x7bb201e0  lq          $s2, 0x1E0($sp)
    ctx->pc = 0x257890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x257894: 0x7bb301d0  lq          $s3, 0x1D0($sp)
    ctx->pc = 0x257894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x257898: 0x7bb401c0  lq          $s4, 0x1C0($sp)
    ctx->pc = 0x257898u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x25789c: 0x7bb501b0  lq          $s5, 0x1B0($sp)
    ctx->pc = 0x25789cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x2578a0: 0x7bb601a0  lq          $s6, 0x1A0($sp)
    ctx->pc = 0x2578a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x2578a4: 0x7bb70190  lq          $s7, 0x190($sp)
    ctx->pc = 0x2578a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x2578a8: 0x7bbe0180  lq          $fp, 0x180($sp)
    ctx->pc = 0x2578a8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x2578ac: 0xdfbf0170  ld          $ra, 0x170($sp)
    ctx->pc = 0x2578acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x2578b0: 0xc7b70228  lwc1        $f23, 0x228($sp)
    ctx->pc = 0x2578b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 552)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x2578b4: 0xc7b60220  lwc1        $f22, 0x220($sp)
    ctx->pc = 0x2578b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 544)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x2578b8: 0xc7b50218  lwc1        $f21, 0x218($sp)
    ctx->pc = 0x2578b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x2578bc: 0xc7b40210  lwc1        $f20, 0x210($sp)
    ctx->pc = 0x2578bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2578c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2578C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2578C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2578C0u;
        // 0x2578c4: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2578C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2578C8u;
}
