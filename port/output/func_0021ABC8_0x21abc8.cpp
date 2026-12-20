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

// Function: func_0021ABC8
// Address: 0x21abc8 - 0x21af98
void func_0021ABC8_0x21abc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021ABC8_0x21abc8");
#endif

    switch (ctx->pc) {
        case 0x21acf0u: goto label_21acf0;
        case 0x21ad78u: goto label_21ad78;
        case 0x21ad7cu: goto label_21ad7c;
        case 0x21ade8u: goto label_21ade8;
        case 0x21af70u: goto label_21af70;
        default: break;
    }

    ctx->pc = 0x21abc8u;

    // 0x21abc8: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x21abc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x21abcc: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x21abccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x21abd0: 0x7fb30160  sq          $s3, 0x160($sp)
    ctx->pc = 0x21abd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 19));
    // 0x21abd4: 0xe7b401a0  swc1        $f20, 0x1A0($sp)
    ctx->pc = 0x21abd4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 416), bits); }
    // 0x21abd8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x21abd8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abdc: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x21abdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x21abe0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x21abe0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x21abe4: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x21abe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x21abe8: 0xffbf0150  sd          $ra, 0x150($sp)
    ctx->pc = 0x21abe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 31));
    // 0x21abec: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x21abecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x21abf0: 0x7fa20120  sq          $v0, 0x120($sp)
    ctx->pc = 0x21abf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 2));
    // 0x21abf4: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21abf4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21abf8: 0x78830040  lq          $v1, 0x40($a0)
    ctx->pc = 0x21abf8u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x21abfc: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21abfcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21ac00: 0x7fa30110  sq          $v1, 0x110($sp)
    ctx->pc = 0x21ac00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 3));
    // 0x21ac04: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21ac04u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21ac08: 0x48310800  qmfc2.ni    $s1, $vf1
    ctx->pc = 0x21ac08u;
    SET_GPR_VEC(ctx, 17, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21ac0c: 0xd8820010  lqc2        $vf2, 0x10($a0)
    ctx->pc = 0x21ac0cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x21ac10: 0x4be2086f  vmini.xyzw  $vf1, $vf1, $vf2
    ctx->pc = 0x21ac10u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21ac14: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x21ac14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21ac18: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x21ac18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21ac1c: 0x4be0012c  vsub.xyzw   $vf4, $vf0, $vf0
    ctx->pc = 0x21ac1cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21ac20: 0x4be1206c  vsub.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21ac20u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21ac24: 0x48b11800  qmtc2.ni    $s1, $vf3
    ctx->pc = 0x21ac24u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 17));
    // 0x21ac28: 0x4be1186f  vmini.xyzw  $vf1, $vf3, $vf1
    ctx->pc = 0x21ac28u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21ac2c: 0xfba100a0  sqc2        $vf1, 0xA0($sp)
    ctx->pc = 0x21ac2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21ac30: 0x4be1206c  vsub.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21ac30u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21ac34: 0xfba10090  sqc2        $vf1, 0x90($sp)
    ctx->pc = 0x21ac34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21ac38: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x21ac38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21ac3c: 0xd8820060  lqc2        $vf2, 0x60($a0)
    ctx->pc = 0x21ac3cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x21ac40: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x21ac40u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21ac44: 0xfba200b0  sqc2        $vf2, 0xB0($sp)
    ctx->pc = 0x21ac44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21ac48: 0xd8830070  lqc2        $vf3, 0x70($a0)
    ctx->pc = 0x21ac48u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x21ac4c: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21ac4cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21ac50: 0xfba300c0  sqc2        $vf3, 0xC0($sp)
    ctx->pc = 0x21ac50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21ac54: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x21ac54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x21ac58: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21ac58u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21ac5c: 0x4a212080  vaddx.w     $vf2, $vf4, $vf1x
    ctx->pc = 0x21ac5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21ac60: 0xfba200b0  sqc2        $vf2, 0xB0($sp)
    ctx->pc = 0x21ac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21ac64: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x21ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x21ac68: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21ac68u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21ac6c: 0x4a2120c0  vaddx.w     $vf3, $vf4, $vf1x
    ctx->pc = 0x21ac6cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21ac70: 0xfba300c0  sqc2        $vf3, 0xC0($sp)
    ctx->pc = 0x21ac70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21ac74: 0x3c12002c  lui         $s2, 0x2C
    ctx->pc = 0x21ac74u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)44 << 16));
    // 0x21ac78: 0x8e4275a0  lw          $v0, 0x75A0($s2)
    ctx->pc = 0x21ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C75A0u));
    // 0x21ac7c: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x21AC7Cu;
    {
        const bool branch_taken_0x21ac7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC7Cu;
        // 0x21ac80: 0x3c10002c  lui         $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ac7c) {
            ctx->pc = 0x21AD08u;
            goto label_21ad08;
        }
    }
    ctx->pc = 0x21AC84u;
    // 0x21ac84: 0x26107570  addiu       $s0, $s0, 0x7570
    ctx->pc = 0x21ac84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 30064));
    // 0x21ac88: 0x3c04bba3  lui         $a0, 0xBBA3
    ctx->pc = 0x21ac88u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48035 << 16));
    // 0x21ac8c: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x21ac8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x21ac90: 0x3c05bba3  lui         $a1, 0xBBA3
    ctx->pc = 0x21ac90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48035 << 16));
    // 0x21ac94: 0x34a5d70a  ori         $a1, $a1, 0xD70A
    ctx->pc = 0x21ac94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)55050);
    // 0x21ac98: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21ac98u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21ac9c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21ac9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21aca0: 0x3c05bba3  lui         $a1, 0xBBA3
    ctx->pc = 0x21aca0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48035 << 16));
    // 0x21aca4: 0x34a5d70a  ori         $a1, $a1, 0xD70A
    ctx->pc = 0x21aca4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)55050);
    // 0x21aca8: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21aca8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21acac: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21acacu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21acb0: 0x7fa200d0  sq          $v0, 0xD0($sp)
    ctx->pc = 0x21acb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 2));
    // 0x21acb4: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x21acb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x21acb8: 0x3c043c23  lui         $a0, 0x3C23
    ctx->pc = 0x21acb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15395 << 16));
    // 0x21acbc: 0x3484d70a  ori         $a0, $a0, 0xD70A
    ctx->pc = 0x21acbcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)55050);
    // 0x21acc0: 0x3c053c23  lui         $a1, 0x3C23
    ctx->pc = 0x21acc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15395 << 16));
    // 0x21acc4: 0x34a5d70a  ori         $a1, $a1, 0xD70A
    ctx->pc = 0x21acc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)55050);
    // 0x21acc8: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21acc8u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21accc: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21acccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21acd0: 0x3c053c23  lui         $a1, 0x3C23
    ctx->pc = 0x21acd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15395 << 16));
    // 0x21acd4: 0x34a5d70a  ori         $a1, $a1, 0xD70A
    ctx->pc = 0x21acd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)55050);
    // 0x21acd8: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21acd8u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21acdc: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21acdcu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21ace0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21ace0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ace4: 0x7fa200e0  sq          $v0, 0xE0($sp)
    ctx->pc = 0x21ace4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 2));
    // 0x21ace8: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21ACE8u;
    SET_GPR_U32(ctx, 31, 0x21ACF0u);
    ctx->pc = 0x21ACECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ACE8u;
    // 0x21acec: 0x7fa20010  sq          $v0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21ACE8u, 0x21ACF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ACF0u;
label_21acf0:
    // 0x21acf0: 0x7ba400d0  lq          $a0, 0xD0($sp)
    ctx->pc = 0x21acf0u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21acf4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x21acf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x21acf8: 0x7ba200e0  lq          $v0, 0xE0($sp)
    ctx->pc = 0x21acf8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21acfc: 0xae4375a0  sw          $v1, 0x75A0($s2)
    ctx->pc = 0x21acfcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 30112), GPR_U32(ctx, 3));
    // 0x21ad00: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x21ad00u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
    // 0x21ad04: 0x7e040010  sq          $a0, 0x10($s0)
    ctx->pc = 0x21ad04u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 4));
label_21ad08:
    // 0x21ad08: 0x3c04bd4c  lui         $a0, 0xBD4C
    ctx->pc = 0x21ad08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48460 << 16));
    // 0x21ad0c: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x21ad0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x21ad10: 0x3c05bd4c  lui         $a1, 0xBD4C
    ctx->pc = 0x21ad10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48460 << 16));
    // 0x21ad14: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x21ad14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x21ad18: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21ad18u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21ad1c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21ad1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21ad20: 0x3c05bd4c  lui         $a1, 0xBD4C
    ctx->pc = 0x21ad20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48460 << 16));
    // 0x21ad24: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x21ad24u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x21ad28: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21ad28u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21ad2c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21ad2cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21ad30: 0x7fa200f0  sq          $v0, 0xF0($sp)
    ctx->pc = 0x21ad30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 2));
    // 0x21ad34: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x21ad34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x21ad38: 0x3c043d4c  lui         $a0, 0x3D4C
    ctx->pc = 0x21ad38u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15692 << 16));
    // 0x21ad3c: 0x3484cccd  ori         $a0, $a0, 0xCCCD
    ctx->pc = 0x21ad3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)52429);
    // 0x21ad40: 0x3c053d4c  lui         $a1, 0x3D4C
    ctx->pc = 0x21ad40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15692 << 16));
    // 0x21ad44: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x21ad44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x21ad48: 0x70851b89  pcpyld      $v1, $a0, $a1
    ctx->pc = 0x21ad48u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21ad4c: 0x24040000  addiu       $a0, $zero, 0x0
    ctx->pc = 0x21ad4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x21ad50: 0x3c053d4c  lui         $a1, 0x3D4C
    ctx->pc = 0x21ad50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)15692 << 16));
    // 0x21ad54: 0x34a5cccd  ori         $a1, $a1, 0xCCCD
    ctx->pc = 0x21ad54u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)52429);
    // 0x21ad58: 0x70851389  pcpyld      $v0, $a0, $a1
    ctx->pc = 0x21ad58u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 4), GPR_VEC(ctx, 5)));
    // 0x21ad5c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x21ad5cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x21ad60: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21ad60u;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21ad64: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x21ad64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ad68: 0x7fa20100  sq          $v0, 0x100($sp)
    ctx->pc = 0x21ad68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 2));
    // 0x21ad6c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x21ad6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x21ad70: 0xc056db4  jal         func_15B6D0
    ctx->pc = 0x21AD70u;
    SET_GPR_U32(ctx, 31, 0x21AD78u);
    ctx->pc = 0x21AD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AD70u;
    // 0x21ad74: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B6D0u, 0x21AD70u, 0x21AD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AD78u;
label_21ad78:
    // 0x21ad78: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x21ad78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
label_21ad7c:
    // 0x21ad7c: 0x1040007e  beqz        $v0, . + 4 + (0x7E << 2)
    ctx->pc = 0x21AD7Cu;
    {
        const bool branch_taken_0x21ad7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AD7Cu;
        // 0x21ad80: 0x93a30075  lbu         $v1, 0x75($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 117)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ad7c) {
            ctx->pc = 0x21AF78u;
            goto label_21af78;
        }
    }
    ctx->pc = 0x21AD84u;
    // 0x21ad84: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x21ad84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21ad88: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21ad88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21ad8c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21ad8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21ad90: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21ad90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21ad94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21ad94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21ad98: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21ad98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21ad9c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21ad9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21ada0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21ada0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21ada4: 0xd8630000  lqc2        $vf3, 0x0($v1)
    ctx->pc = 0x21ada4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21ada8: 0x93a30076  lbu         $v1, 0x76($sp)
    ctx->pc = 0x21ada8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 118)));
    // 0x21adac: 0x3c04002c  lui         $a0, 0x2C
    ctx->pc = 0x21adacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)44 << 16));
    // 0x21adb0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21adb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21adb4: 0x24847570  addiu       $a0, $a0, 0x7570
    ctx->pc = 0x21adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 30064));
    // 0x21adb8: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21adb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21adbc: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21adbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21adc0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21adc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21adc4: 0x78850010  lq          $a1, 0x10($a0)
    ctx->pc = 0x21adc4u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x21adc8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21adc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21adcc: 0x78860020  lq          $a2, 0x20($a0)
    ctx->pc = 0x21adccu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x21add0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21add0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21add4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21add4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21add8: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21add8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21addc: 0xfba30140  sqc2        $vf3, 0x140($sp)
    ctx->pc = 0x21addcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21ade0: 0xc090650  jal         func_241940
    ctx->pc = 0x21ADE0u;
    SET_GPR_U32(ctx, 31, 0x21ADE8u);
    ctx->pc = 0x21ADE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ADE0u;
    // 0x21ade4: 0xfba10130  sqc2        $vf1, 0x130($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21ADE0u, 0x21ADE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ADE8u;
label_21ade8:
    // 0x21ade8: 0xdba10130  lqc2        $vf1, 0x130($sp)
    ctx->pc = 0x21ade8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x21adec: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21adecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21adf0: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21adf0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21adf4: 0xdba200f0  lqc2        $vf2, 0xF0($sp)
    ctx->pc = 0x21adf4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21adf8: 0x4be2086b  vmax.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21adf8u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21adfc: 0xdba20100  lqc2        $vf2, 0x100($sp)
    ctx->pc = 0x21adfcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21ae00: 0x4be2092f  vmini.xyzw  $vf4, $vf1, $vf2
    ctx->pc = 0x21ae00u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21ae04: 0xdba10090  lqc2        $vf1, 0x90($sp)
    ctx->pc = 0x21ae04u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21ae08: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21ae08u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21ae0c: 0xdba30140  lqc2        $vf3, 0x140($sp)
    ctx->pc = 0x21ae0cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x21ae10: 0x4be118e8  vadd.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21ae10u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21ae14: 0xdba10110  lqc2        $vf1, 0x110($sp)
    ctx->pc = 0x21ae14u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21ae18: 0x4be3086c  vsub.xyzw   $vf1, $vf1, $vf3
    ctx->pc = 0x21ae18u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21ae1c: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x21ae1cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21ae20: 0xdba20120  lqc2        $vf2, 0x120($sp)
    ctx->pc = 0x21ae20u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21ae24: 0x700217ff  psraw       $v0, $v0, 31
    ctx->pc = 0x21ae24u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 31));
    // 0x21ae28: 0x4be218ac  vsub.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x21ae28u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21ae2c: 0x70511489  pand        $v0, $v0, $s1
    ctx->pc = 0x21ae2cu;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 17)));
    // 0x21ae30: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x21ae30u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21ae34: 0x70031fff  psraw       $v1, $v1, 31
    ctx->pc = 0x21ae34u;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 31));
    // 0x21ae38: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21ae38u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21ae3c: 0x70711c89  pand        $v1, $v1, $s1
    ctx->pc = 0x21ae3cu;
    SET_GPR_VEC(ctx, 3, PS2_PAND(GPR_VEC(ctx, 3), GPR_VEC(ctx, 17)));
    // 0x21ae40: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21ae40u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21ae44: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x21ae44u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21ae48: 0x4be218e8  vadd.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x21ae48u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21ae4c: 0x48221800  qmfc2.ni    $v0, $vf3
    ctx->pc = 0x21ae4cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21ae50: 0xdba100b0  lqc2        $vf1, 0xB0($sp)
    ctx->pc = 0x21ae50u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21ae54: 0x4be1186b  vmax.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x21ae54u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21ae58: 0xdba200c0  lqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x21ae58u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21ae5c: 0x4be2086f  vmini.xyzw  $vf1, $vf1, $vf2
    ctx->pc = 0x21ae5cu;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21ae60: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x21ae60u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21ae64: 0x706210a8  pceqw       $v0, $v1, $v0
    ctx->pc = 0x21ae64u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x21ae68: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x21ae68u;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x21ae6c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x21ae6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x21ae70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21ae70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21ae74: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x21ae74u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21ae78: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x21ae78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21ae7c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21ae7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21ae80: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x21ae80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x21ae84: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x21AE84u;
    {
        const bool branch_taken_0x21ae84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AE84u;
        // 0x21ae88: 0x93a30074  lbu         $v1, 0x74($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ae84) {
            ctx->pc = 0x21AE98u;
            goto label_21ae98;
        }
    }
    ctx->pc = 0x21AE8Cu;
    // 0x21ae8c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x21ae8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x21ae90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21ae90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21ae94: 0x0  nop
    ctx->pc = 0x21ae94u;
    // NOP
label_21ae98:
    // 0x21ae98: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21ae98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21ae9c: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x21ae9cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x21aea0: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21aea0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21aea4: 0x8fa9005c  lw          $t1, 0x5C($sp)
    ctx->pc = 0x21aea4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x21aea8: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x21aea8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21aeac: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21aeacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21aeb0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21aeb4: 0x8faa0054  lw          $t2, 0x54($sp)
    ctx->pc = 0x21aeb4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x21aeb8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21aeb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21aebc: 0x8fa7006c  lw          $a3, 0x6C($sp)
    ctx->pc = 0x21aebcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21aec0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21aec0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21aec4: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x21aec4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x21aec8: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x21aec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21aecc: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x21aeccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x21aed0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21aed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21aed4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x21aed4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x21aed8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21aed8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21aedc: 0xafa7006c  sw          $a3, 0x6C($sp)
    ctx->pc = 0x21aedcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 7));
    // 0x21aee0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x21aee0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21aee4: 0x93a30075  lbu         $v1, 0x75($sp)
    ctx->pc = 0x21aee4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 117)));
    // 0x21aee8: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x21aee8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x21aeec: 0x1254821  addu        $t1, $t1, $a1
    ctx->pc = 0x21aeecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x21aef0: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x21aef0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x21aef4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21aef4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21aef8: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x21aef8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21aefc: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21aefcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21af00: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21af00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21af04: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21af04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21af08: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21af08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21af0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21af0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21af10: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21af10u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21af14: 0x4bc11b3c  vmove.xyz   $vf1, $vf3
    ctx->pc = 0x21af14u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x21af18: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21af18u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21af1c: 0x93a20076  lbu         $v0, 0x76($sp)
    ctx->pc = 0x21af1cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 118)));
    // 0x21af20: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x21af20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x21af24: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x21af24u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21af28: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x21af28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x21af2c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x21af2cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21af30: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x21af30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x21af34: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x21af34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21af38: 0xafa80058  sw          $t0, 0x58($sp)
    ctx->pc = 0x21af38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 8));
    // 0x21af3c: 0xafa9005c  sw          $t1, 0x5C($sp)
    ctx->pc = 0x21af3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 9));
    // 0x21af40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21af40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21af44: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21af44u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21af48: 0x4bc1233c  vmove.xyz   $vf1, $vf4
    ctx->pc = 0x21af48u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x21af4c: 0xafaa0054  sw          $t2, 0x54($sp)
    ctx->pc = 0x21af4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 10));
    // 0x21af50: 0x14e0ff89  bnez        $a3, . + 4 + (-0x77 << 2)
    ctx->pc = 0x21AF50u;
    {
        const bool branch_taken_0x21af50 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF50u;
        // 0x21af54: 0xf8410000  sqc2        $vf1, 0x0($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af50) {
            ctx->pc = 0x21AD78u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21ad78;
        }
    }
    ctx->pc = 0x21AF58u;
    // 0x21af58: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x21af58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x21af5c: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x21af5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x21af60: 0x1040ff85  beqz        $v0, . + 4 + (-0x7B << 2)
    ctx->pc = 0x21AF60u;
    {
        const bool branch_taken_0x21af60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF60u;
        // 0x21af64: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af60) {
            ctx->pc = 0x21AD78u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21ad78;
        }
    }
    ctx->pc = 0x21AF68u;
    // 0x21af68: 0xc056d86  jal         func_15B618
    ctx->pc = 0x21AF68u;
    SET_GPR_U32(ctx, 31, 0x21AF70u);
    ctx->pc = 0x21AF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AF68u;
    // 0x21af6c: 0x27a40040  addiu       $a0, $sp, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B618u, 0x21AF68u, 0x21AF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AF70u;
label_21af70:
    // 0x21af70: 0x1000ff82  b           . + 4 + (-0x7E << 2)
    ctx->pc = 0x21AF70u;
    {
        const bool branch_taken_0x21af70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF70u;
        // 0x21af74: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21af70) {
            ctx->pc = 0x21AD7Cu;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21ad7c;
        }
    }
    ctx->pc = 0x21AF78u;
label_21af78:
    // 0x21af78: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x21af78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x21af7c: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x21af7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x21af80: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x21af80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x21af84: 0x7bb30160  lq          $s3, 0x160($sp)
    ctx->pc = 0x21af84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x21af88: 0xdfbf0150  ld          $ra, 0x150($sp)
    ctx->pc = 0x21af88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x21af8c: 0xc7b401a0  lwc1        $f20, 0x1A0($sp)
    ctx->pc = 0x21af8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 416)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x21af90: 0x3e00008  jr          $ra
    ctx->pc = 0x21AF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AF90u;
        // 0x21af94: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AF98u;
}
