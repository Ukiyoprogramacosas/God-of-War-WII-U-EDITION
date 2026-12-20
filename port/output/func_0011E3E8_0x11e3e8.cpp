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

// Function: func_0011E3E8
// Address: 0x11e3e8 - 0x11e5e8
void func_0011E3E8_0x11e3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011E3E8_0x11e3e8");
#endif

    switch (ctx->pc) {
        case 0x11e3e8u: goto label_11e3e8;
        case 0x11e3ecu: goto label_11e3ec;
        case 0x11e3f0u: goto label_11e3f0;
        case 0x11e3f4u: goto label_11e3f4;
        case 0x11e3f8u: goto label_11e3f8;
        case 0x11e3fcu: goto label_11e3fc;
        case 0x11e400u: goto label_11e400;
        case 0x11e404u: goto label_11e404;
        case 0x11e408u: goto label_11e408;
        case 0x11e40cu: goto label_11e40c;
        case 0x11e410u: goto label_11e410;
        case 0x11e414u: goto label_11e414;
        case 0x11e418u: goto label_11e418;
        case 0x11e41cu: goto label_11e41c;
        case 0x11e420u: goto label_11e420;
        case 0x11e424u: goto label_11e424;
        case 0x11e428u: goto label_11e428;
        case 0x11e42cu: goto label_11e42c;
        case 0x11e430u: goto label_11e430;
        case 0x11e434u: goto label_11e434;
        case 0x11e438u: goto label_11e438;
        case 0x11e43cu: goto label_11e43c;
        case 0x11e440u: goto label_11e440;
        case 0x11e444u: goto label_11e444;
        case 0x11e448u: goto label_11e448;
        case 0x11e44cu: goto label_11e44c;
        case 0x11e450u: goto label_11e450;
        case 0x11e454u: goto label_11e454;
        case 0x11e458u: goto label_11e458;
        case 0x11e45cu: goto label_11e45c;
        case 0x11e460u: goto label_11e460;
        case 0x11e464u: goto label_11e464;
        case 0x11e468u: goto label_11e468;
        case 0x11e46cu: goto label_11e46c;
        case 0x11e470u: goto label_11e470;
        case 0x11e474u: goto label_11e474;
        case 0x11e478u: goto label_11e478;
        case 0x11e47cu: goto label_11e47c;
        case 0x11e480u: goto label_11e480;
        case 0x11e484u: goto label_11e484;
        case 0x11e488u: goto label_11e488;
        case 0x11e48cu: goto label_11e48c;
        case 0x11e490u: goto label_11e490;
        case 0x11e494u: goto label_11e494;
        case 0x11e498u: goto label_11e498;
        case 0x11e49cu: goto label_11e49c;
        case 0x11e4a0u: goto label_11e4a0;
        case 0x11e4a4u: goto label_11e4a4;
        case 0x11e4a8u: goto label_11e4a8;
        case 0x11e4acu: goto label_11e4ac;
        case 0x11e4b0u: goto label_11e4b0;
        case 0x11e4b4u: goto label_11e4b4;
        case 0x11e4b8u: goto label_11e4b8;
        case 0x11e4bcu: goto label_11e4bc;
        case 0x11e4c0u: goto label_11e4c0;
        case 0x11e4c4u: goto label_11e4c4;
        case 0x11e4c8u: goto label_11e4c8;
        case 0x11e4ccu: goto label_11e4cc;
        case 0x11e4d0u: goto label_11e4d0;
        case 0x11e4d4u: goto label_11e4d4;
        case 0x11e4d8u: goto label_11e4d8;
        case 0x11e4dcu: goto label_11e4dc;
        case 0x11e4e0u: goto label_11e4e0;
        case 0x11e4e4u: goto label_11e4e4;
        case 0x11e4e8u: goto label_11e4e8;
        case 0x11e4ecu: goto label_11e4ec;
        case 0x11e4f0u: goto label_11e4f0;
        case 0x11e4f4u: goto label_11e4f4;
        case 0x11e4f8u: goto label_11e4f8;
        case 0x11e4fcu: goto label_11e4fc;
        case 0x11e500u: goto label_11e500;
        case 0x11e504u: goto label_11e504;
        case 0x11e508u: goto label_11e508;
        case 0x11e50cu: goto label_11e50c;
        case 0x11e510u: goto label_11e510;
        case 0x11e514u: goto label_11e514;
        case 0x11e518u: goto label_11e518;
        case 0x11e51cu: goto label_11e51c;
        case 0x11e520u: goto label_11e520;
        case 0x11e524u: goto label_11e524;
        case 0x11e528u: goto label_11e528;
        case 0x11e52cu: goto label_11e52c;
        case 0x11e530u: goto label_11e530;
        case 0x11e534u: goto label_11e534;
        case 0x11e538u: goto label_11e538;
        case 0x11e53cu: goto label_11e53c;
        case 0x11e540u: goto label_11e540;
        case 0x11e544u: goto label_11e544;
        case 0x11e548u: goto label_11e548;
        case 0x11e54cu: goto label_11e54c;
        case 0x11e550u: goto label_11e550;
        case 0x11e554u: goto label_11e554;
        case 0x11e558u: goto label_11e558;
        case 0x11e55cu: goto label_11e55c;
        case 0x11e560u: goto label_11e560;
        case 0x11e564u: goto label_11e564;
        case 0x11e568u: goto label_11e568;
        case 0x11e56cu: goto label_11e56c;
        case 0x11e570u: goto label_11e570;
        case 0x11e574u: goto label_11e574;
        case 0x11e578u: goto label_11e578;
        case 0x11e57cu: goto label_11e57c;
        case 0x11e580u: goto label_11e580;
        case 0x11e584u: goto label_11e584;
        case 0x11e588u: goto label_11e588;
        case 0x11e58cu: goto label_11e58c;
        case 0x11e590u: goto label_11e590;
        case 0x11e594u: goto label_11e594;
        case 0x11e598u: goto label_11e598;
        case 0x11e59cu: goto label_11e59c;
        case 0x11e5a0u: goto label_11e5a0;
        case 0x11e5a4u: goto label_11e5a4;
        case 0x11e5a8u: goto label_11e5a8;
        case 0x11e5acu: goto label_11e5ac;
        case 0x11e5b0u: goto label_11e5b0;
        case 0x11e5b4u: goto label_11e5b4;
        case 0x11e5b8u: goto label_11e5b8;
        case 0x11e5bcu: goto label_11e5bc;
        case 0x11e5c0u: goto label_11e5c0;
        case 0x11e5c4u: goto label_11e5c4;
        case 0x11e5c8u: goto label_11e5c8;
        case 0x11e5ccu: goto label_11e5cc;
        case 0x11e5d0u: goto label_11e5d0;
        case 0x11e5d4u: goto label_11e5d4;
        case 0x11e5d8u: goto label_11e5d8;
        case 0x11e5dcu: goto label_11e5dc;
        case 0x11e5e0u: goto label_11e5e0;
        case 0x11e5e4u: goto label_11e5e4;
        default: break;
    }

    ctx->pc = 0x11e3e8u;

label_11e3e8:
    // 0x11e3e8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x11e3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
label_11e3ec:
    // 0x11e3ec: 0x48a60800  qmtc2.ni    $a2, $vf1
    ctx->pc = 0x11e3ecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
label_11e3f0:
    // 0x11e3f0: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x11e3f0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_11e3f4:
    // 0x11e3f4: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x11e3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_11e3f8:
    // 0x11e3f8: 0x7fa50050  sq          $a1, 0x50($sp)
    ctx->pc = 0x11e3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 5));
label_11e3fc:
    // 0x11e3fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11e3fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11e400:
    // 0x11e400: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x11e400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_11e404:
    // 0x11e404: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x11e404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_11e408:
    // 0x11e408: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x11e408u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_11e40c:
    // 0x11e40c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x11e40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_11e410:
    // 0x11e410: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x11e410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_11e414:
    // 0x11e414: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x11e414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_11e418:
    // 0x11e418: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x11e418u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
label_11e41c:
    // 0x11e41c: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x11e41cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_11e420:
    // 0x11e420: 0x3c15002c  lui         $s5, 0x2C
    ctx->pc = 0x11e420u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)44 << 16));
label_11e424:
    // 0x11e424: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x11e424u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_11e428:
    // 0x11e428: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x11e428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
label_11e42c:
    // 0x11e42c: 0x2610f170  addiu       $s0, $s0, -0xE90
    ctx->pc = 0x11e42cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294963568));
label_11e430:
    // 0x11e430: 0xc454143c  lwc1        $f20, 0x143C($v0)
    ctx->pc = 0x11e430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 5180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_11e434:
    // 0x11e434: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x11e434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_11e438:
    // 0x11e438: 0x26a27790  addiu       $v0, $s5, 0x7790
    ctx->pc = 0x11e438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 30608));
label_11e43c:
    // 0x11e43c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x11e43cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11e440:
    // 0x11e440: 0xe4540020  swc1        $f20, 0x20($v0)
    ctx->pc = 0x11e440u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
label_11e444:
    // 0x11e444: 0x30740002  andi        $s4, $v1, 0x2
    ctx->pc = 0x11e444u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
label_11e448:
    // 0x11e448: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x11e448u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
label_11e44c:
    // 0x11e44c: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x11e44cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
label_11e450:
    // 0x11e450: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11e450u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11e454:
    // 0x11e454: 0xa4400034  sh          $zero, 0x34($v0)
    ctx->pc = 0x11e454u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 52), (uint16_t)GPR_U32(ctx, 0));
label_11e458:
    // 0x11e458: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x11e458u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
label_11e45c:
    // 0x11e45c: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x11e45cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 48), GPR_U32(ctx, 0));
label_11e460:
    // 0x11e460: 0xc08f42a  jal         func_23D0A8
label_11e464:
    if (ctx->pc == 0x11E464u) {
        ctx->pc = 0x11E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E460u;
        // 0x11e464: 0xa4400036  sh          $zero, 0x36($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E468u;
        goto label_11e468;
    }
    ctx->pc = 0x11E460u;
    SET_GPR_U32(ctx, 31, 0x11E468u);
    ctx->pc = 0x11E464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E460u;
    // 0x11e464: 0xa4400036  sh          $zero, 0x36($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D0A8u, 0x11E460u, 0x11E468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E468u;
label_11e468:
    // 0x11e468: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x11e468u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
label_11e46c:
    // 0x11e46c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x11e46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
label_11e470:
    // 0x11e470: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x11e470u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_11e474:
    // 0x11e474: 0xdba20040  lqc2        $vf2, 0x40($sp)
    ctx->pc = 0x11e474u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11e478:
    // 0x11e478: 0x4be310d8  vmulx.xyzw  $vf3, $vf2, $vf3x
    ctx->pc = 0x11e478u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_11e47c:
    // 0x11e47c: 0xdba40050  lqc2        $vf4, 0x50($sp)
    ctx->pc = 0x11e47cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11e480:
    // 0x11e480: 0x4be320e8  vadd.xyzw   $vf3, $vf4, $vf3
    ctx->pc = 0x11e480u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_11e484:
    // 0x11e484: 0xdba10040  lqc2        $vf1, 0x40($sp)
    ctx->pc = 0x11e484u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11e488:
    // 0x11e488: 0x4be110aa  vmul.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x11e488u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_11e48c:
    // 0x11e48c: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x11e48cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_11e490:
    // 0x11e490: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x11e490u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_11e494:
    // 0x11e494: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x11e494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_11e498:
    // 0x11e498: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x11e498u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_11e49c:
    // 0x11e49c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x11e49cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_11e4a0:
    // 0x11e4a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x11e4a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_11e4a4:
    // 0x11e4a4: 0x46000004  c1          0x4
    ctx->pc = 0x11e4a4u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_11e4a8:
    // 0x11e4a8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x11e4a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_11e4ac:
    // 0x11e4ac: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x11e4acu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
label_11e4b0:
    // 0x11e4b0: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x11e4b0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
label_11e4b4:
    // 0x11e4b4: 0x4a212040  vaddx.w     $vf1, $vf4, $vf1x
    ctx->pc = 0x11e4b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_11e4b8:
    // 0x11e4b8: 0x4a230b3c  vmove.w     $vf3, $vf1
    ctx->pc = 0x11e4b8u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[1], _mm_castsi128_ps(mask)); }
label_11e4bc:
    // 0x11e4bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11e4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_11e4c0:
    // 0x11e4c0: 0x48251800  qmfc2.ni    $a1, $vf3
    ctx->pc = 0x11e4c0u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[3]));
label_11e4c4:
    // 0x11e4c4: 0xc047824  jal         func_11E090
label_11e4c8:
    if (ctx->pc == 0x11E4C8u) {
        ctx->pc = 0x11E4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4C4u;
        // 0x11e4c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E4CCu;
        goto label_11e4cc;
    }
    ctx->pc = 0x11E4C4u;
    SET_GPR_U32(ctx, 31, 0x11E4CCu);
    ctx->pc = 0x11E4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11E4C4u;
    // 0x11e4c8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11E090u, 0x11E4C4u, 0x11E4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11E4CCu;
label_11e4cc:
    // 0x11e4cc: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x11e4ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_11e4d0:
    // 0x11e4d0: 0x1080002d  beqz        $a0, . + 4 + (0x2D << 2)
label_11e4d4:
    if (ctx->pc == 0x11E4D4u) {
        ctx->pc = 0x11E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4D0u;
        // 0x11e4d4: 0x8e130014  lw          $s3, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E4D8u;
        goto label_11e4d8;
    }
    ctx->pc = 0x11E4D0u;
    {
        const bool branch_taken_0x11e4d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4D0u;
        // 0x11e4d4: 0x8e130014  lw          $s3, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e4d0) {
            ctx->pc = 0x11E588u;
            goto label_11e588;
        }
    }
    ctx->pc = 0x11E4D8u;
label_11e4d8:
    // 0x11e4d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x11e4d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11e4dc:
    // 0x11e4dc: 0x0  nop
    ctx->pc = 0x11e4dcu;
    // NOP
label_11e4e0:
    // 0x11e4e0: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
label_11e4e4:
    if (ctx->pc == 0x11E4E4u) {
        ctx->pc = 0x11E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4E0u;
        // 0x11e4e4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E4E8u;
        goto label_11e4e8;
    }
    ctx->pc = 0x11E4E0u;
    {
        const bool branch_taken_0x11e4e0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4E0u;
        // 0x11e4e4: 0x8c860018  lw          $a2, 0x18($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e4e0) {
            ctx->pc = 0x11E4F0u;
            goto label_11e4f0;
        }
    }
    ctx->pc = 0x11E4E8u;
label_11e4e8:
    // 0x11e4e8: 0x52660024  beql        $s3, $a2, . + 4 + (0x24 << 2)
label_11e4ec:
    if (ctx->pc == 0x11E4ECu) {
        ctx->pc = 0x11E4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E4E8u;
        // 0x11e4ec: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E4F0u;
        goto label_11e4f0;
    }
    ctx->pc = 0x11E4E8u;
    {
        const bool branch_taken_0x11e4e8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 6));
        if (branch_taken_0x11e4e8) {
            ctx->pc = 0x11E4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E4E8u;
            // 0x11e4ec: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E57Cu;
            goto label_11e57c;
        }
    }
    ctx->pc = 0x11E4F0u;
label_11e4f0:
    // 0x11e4f0: 0x7ba50050  lq          $a1, 0x50($sp)
    ctx->pc = 0x11e4f0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_11e4f4:
    // 0x11e4f4: 0x26b07790  addiu       $s0, $s5, 0x7790
    ctx->pc = 0x11e4f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 30608));
label_11e4f8:
    // 0x11e4f8: 0x8c82004c  lw          $v0, 0x4C($a0)
    ctx->pc = 0x11e4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_11e4fc:
    // 0x11e4fc: 0xae060024  sw          $a2, 0x24($s0)
    ctx->pc = 0x11e4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 6));
label_11e500:
    // 0x11e500: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x11e500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_11e504:
    // 0x11e504: 0x7ba60040  lq          $a2, 0x40($sp)
    ctx->pc = 0x11e504u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11e508:
    // 0x11e508: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x11e508u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_11e50c:
    // 0x11e50c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x11e50cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_11e510:
    // 0x11e510: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x11e510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_11e514:
    // 0x11e514: 0x8c42003c  lw          $v0, 0x3C($v0)
    ctx->pc = 0x11e514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_11e518:
    // 0x11e518: 0x40f809  jalr        $v0
label_11e51c:
    if (ctx->pc == 0x11E51Cu) {
        ctx->pc = 0x11E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E518u;
        // 0x11e51c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E520u;
        goto label_11e520;
    }
    ctx->pc = 0x11E518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11E520u);
        ctx->pc = 0x11E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E518u;
        // 0x11e51c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E518u, 0x11E520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11E520u;
label_11e520:
    // 0x11e520: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x11e520u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_11e524:
    // 0x11e524: 0x10c00010  beqz        $a2, . + 4 + (0x10 << 2)
label_11e528:
    if (ctx->pc == 0x11E528u) {
        ctx->pc = 0x11E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E524u;
        // 0x11e528: 0x2469025  or          $s2, $s2, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E52Cu;
        goto label_11e52c;
    }
    ctx->pc = 0x11E524u;
    {
        const bool branch_taken_0x11e524 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E524u;
        // 0x11e528: 0x2469025  or          $s2, $s2, $a2 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e524) {
            ctx->pc = 0x11E568u;
            goto label_11e568;
        }
    }
    ctx->pc = 0x11E52Cu;
label_11e52c:
    // 0x11e52c: 0x1280000e  beqz        $s4, . + 4 + (0xE << 2)
label_11e530:
    if (ctx->pc == 0x11E530u) {
        ctx->pc = 0x11E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E52Cu;
        // 0x11e530: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E534u;
        goto label_11e534;
    }
    ctx->pc = 0x11E52Cu;
    {
        const bool branch_taken_0x11e52c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E52Cu;
        // 0x11e530: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e52c) {
            ctx->pc = 0x11E568u;
            goto label_11e568;
        }
    }
    ctx->pc = 0x11E534u;
label_11e534:
    // 0x11e534: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x11e534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_11e538:
    // 0x11e538: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x11e538u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_11e53c:
    // 0x11e53c: 0x0  nop
    ctx->pc = 0x11e53cu;
    // NOP
label_11e540:
    // 0x11e540: 0x4500000a  bc1f        . + 4 + (0xA << 2)
label_11e544:
    if (ctx->pc == 0x11E544u) {
        ctx->pc = 0x11E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E540u;
        // 0x11e544: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E548u;
        goto label_11e548;
    }
    ctx->pc = 0x11E540u;
    {
        const bool branch_taken_0x11e540 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x11E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E540u;
        // 0x11e544: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e540) {
            ctx->pc = 0x11E56Cu;
            goto label_11e56c;
        }
    }
    ctx->pc = 0x11E548u;
label_11e548:
    // 0x11e548: 0x7a050030  lq          $a1, 0x30($s0)
    ctx->pc = 0x11e548u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 16), 48)));
label_11e54c:
    // 0x11e54c: 0x7a020000  lq          $v0, 0x0($s0)
    ctx->pc = 0x11e54cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 0)));
label_11e550:
    // 0x11e550: 0x7a030010  lq          $v1, 0x10($s0)
    ctx->pc = 0x11e550u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 16)));
label_11e554:
    // 0x11e554: 0x7a040020  lq          $a0, 0x20($s0)
    ctx->pc = 0x11e554u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 16), 32)));
label_11e558:
    // 0x11e558: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x11e558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_11e55c:
    // 0x11e55c: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x11e55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
label_11e560:
    // 0x11e560: 0x7fa40020  sq          $a0, 0x20($sp)
    ctx->pc = 0x11e560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 4));
label_11e564:
    // 0x11e564: 0x7fa50030  sq          $a1, 0x30($sp)
    ctx->pc = 0x11e564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 5));
label_11e568:
    // 0x11e568: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x11e568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_11e56c:
    // 0x11e56c: 0x54c20003  bnel        $a2, $v0, . + 4 + (0x3 << 2)
label_11e570:
    if (ctx->pc == 0x11E570u) {
        ctx->pc = 0x11E570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E56Cu;
        // 0x11e570: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E574u;
        goto label_11e574;
    }
    ctx->pc = 0x11E56Cu;
    {
        const bool branch_taken_0x11e56c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x11e56c) {
            ctx->pc = 0x11E570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11E56Cu;
            // 0x11e570: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11E57Cu;
            goto label_11e57c;
        }
    }
    ctx->pc = 0x11E574u;
label_11e574:
    // 0x11e574: 0x10000004  b           . + 4 + (0x4 << 2)
label_11e578:
    if (ctx->pc == 0x11E578u) {
        ctx->pc = 0x11E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E574u;
        // 0x11e578: 0x2412000c  addiu       $s2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E57Cu;
        goto label_11e57c;
    }
    ctx->pc = 0x11E574u;
    {
        const bool branch_taken_0x11e574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E574u;
        // 0x11e578: 0x2412000c  addiu       $s2, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e574) {
            ctx->pc = 0x11E588u;
            goto label_11e588;
        }
    }
    ctx->pc = 0x11E57Cu;
label_11e57c:
    // 0x11e57c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x11e57cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_11e580:
    // 0x11e580: 0x1480ffd7  bnez        $a0, . + 4 + (-0x29 << 2)
label_11e584:
    if (ctx->pc == 0x11E584u) {
        ctx->pc = 0x11E588u;
        goto label_11e588;
    }
    ctx->pc = 0x11E580u;
    {
        const bool branch_taken_0x11e580 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x11e580) {
            ctx->pc = 0x11E4E0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_11e4e0;
        }
    }
    ctx->pc = 0x11E588u;
label_11e588:
    // 0x11e588: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
label_11e58c:
    if (ctx->pc == 0x11E58Cu) {
        ctx->pc = 0x11E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E588u;
        // 0x11e58c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E590u;
        goto label_11e590;
    }
    ctx->pc = 0x11E588u;
    {
        const bool branch_taken_0x11e588 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E588u;
        // 0x11e58c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e588) {
            ctx->pc = 0x11E5C0u;
            goto label_11e5c0;
        }
    }
    ctx->pc = 0x11E590u;
label_11e590:
    // 0x11e590: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
label_11e594:
    if (ctx->pc == 0x11E594u) {
        ctx->pc = 0x11E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E590u;
        // 0x11e594: 0x7ba40000  lq          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E598u;
        goto label_11e598;
    }
    ctx->pc = 0x11E590u;
    {
        const bool branch_taken_0x11e590 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x11E594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E590u;
        // 0x11e594: 0x7ba40000  lq          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11e590) {
            ctx->pc = 0x11E5C0u;
            goto label_11e5c0;
        }
    }
    ctx->pc = 0x11E598u;
label_11e598:
    // 0x11e598: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x11e598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_11e59c:
    // 0x11e59c: 0x7ba60010  lq          $a2, 0x10($sp)
    ctx->pc = 0x11e59cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11e5a0:
    // 0x11e5a0: 0x24637790  addiu       $v1, $v1, 0x7790
    ctx->pc = 0x11e5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30608));
label_11e5a4:
    // 0x11e5a4: 0x7ba50020  lq          $a1, 0x20($sp)
    ctx->pc = 0x11e5a4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11e5a8:
    // 0x11e5a8: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x11e5a8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11e5ac:
    // 0x11e5ac: 0x7c640000  sq          $a0, 0x0($v1)
    ctx->pc = 0x11e5acu;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 4));
label_11e5b0:
    // 0x11e5b0: 0x7c620030  sq          $v0, 0x30($v1)
    ctx->pc = 0x11e5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 48), GPR_VEC(ctx, 2));
label_11e5b4:
    // 0x11e5b4: 0x7c660010  sq          $a2, 0x10($v1)
    ctx->pc = 0x11e5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 6));
label_11e5b8:
    // 0x11e5b8: 0x7c650020  sq          $a1, 0x20($v1)
    ctx->pc = 0x11e5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 32), GPR_VEC(ctx, 5));
label_11e5bc:
    // 0x11e5bc: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x11e5bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_11e5c0:
    // 0x11e5c0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x11e5c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_11e5c4:
    // 0x11e5c4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x11e5c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_11e5c8:
    // 0x11e5c8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x11e5c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_11e5cc:
    // 0x11e5cc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x11e5ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_11e5d0:
    // 0x11e5d0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x11e5d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_11e5d4:
    // 0x11e5d4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x11e5d4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_11e5d8:
    // 0x11e5d8: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x11e5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_11e5dc:
    // 0x11e5dc: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x11e5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_11e5e0:
    // 0x11e5e0: 0x3e00008  jr          $ra
label_11e5e4:
    if (ctx->pc == 0x11E5E4u) {
        ctx->pc = 0x11E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E5E0u;
        // 0x11e5e4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11E5E8u;
        goto label_fallthrough_0x11e5e0;
    }
    ctx->pc = 0x11E5E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11E5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11E5E0u;
        // 0x11e5e4: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11E5E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11e5e0:
    ctx->pc = 0x11E5E8u;
}
