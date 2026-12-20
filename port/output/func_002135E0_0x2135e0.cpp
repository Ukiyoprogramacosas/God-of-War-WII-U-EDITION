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

// Function: func_002135E0
// Address: 0x2135e0 - 0x213860
void func_002135E0_0x2135e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002135E0_0x2135e0");
#endif

    ctx->pc = 0x2135e0u;

    // 0x2135e0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2135e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2135e4: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2135e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2135e8: 0xc48001e4  lwc1        $f0, 0x1E4($a0)
    ctx->pc = 0x2135e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 484)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2135ec: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x2135ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x2135f0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x2135f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x2135f4: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x2135f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x2135f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x2135f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x2135fc: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x2135fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
    // 0x213600: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x213600u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x213604: 0x78620010  lq          $v0, 0x10($v1)
    ctx->pc = 0x213604u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x213608: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x213608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x21360c: 0x78620020  lq          $v0, 0x20($v1)
    ctx->pc = 0x21360cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x213610: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x213610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
    // 0x213614: 0xd8630030  lqc2        $vf3, 0x30($v1)
    ctx->pc = 0x213614u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x213618: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x213618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21361c: 0x4500003a  bc1f        . + 4 + (0x3A << 2)
    ctx->pc = 0x21361Cu;
    {
        const bool branch_taken_0x21361c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x213620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21361Cu;
        // 0x213620: 0xfba30040  sqc2        $vf3, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21361c) {
            ctx->pc = 0x213708u;
            goto label_213708;
        }
    }
    ctx->pc = 0x213624u;
    // 0x213624: 0x8c8201c0  lw          $v0, 0x1C0($a0)
    ctx->pc = 0x213624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 448)));
    // 0x213628: 0x48251800  qmfc2.ni    $a1, $vf3
    ctx->pc = 0x213628u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21362c: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x21362cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x213630: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x213630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x213634: 0x70051fc9  prot3w      $v1, $a1
    ctx->pc = 0x213634u;
    SET_GPR_VEC(ctx, 3, PS2_PROT3W(GPR_VEC(ctx, 5)));
    // 0x213638: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x213638u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x21363c: 0xc440011c  lwc1        $f0, 0x11C($v0)
    ctx->pc = 0x21363cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 284)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213640: 0xc48101e8  lwc1        $f1, 0x1E8($a0)
    ctx->pc = 0x213640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213644: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x213644u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x213648: 0x460008c0  add.s       $f3, $f1, $f0
    ctx->pc = 0x213648u;
    ctx->f[3] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x21364c: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x21364cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x213650: 0x0  nop
    ctx->pc = 0x213650u;
    // NOP
    // 0x213654: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x213654u;
    {
        const bool branch_taken_0x213654 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x213658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213654u;
        // 0x213658: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213654) {
            ctx->pc = 0x213660u;
            goto label_213660;
        }
    }
    ctx->pc = 0x21365Cu;
    // 0x21365c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x21365cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_213660:
    // 0x213660: 0x1060007d  beqz        $v1, . + 4 + (0x7D << 2)
    ctx->pc = 0x213660u;
    {
        const bool branch_taken_0x213660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x213664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213660u;
        // 0x213664: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213660) {
            ctx->pc = 0x213858u;
            goto label_213858;
        }
    }
    ctx->pc = 0x213668u;
    // 0x213668: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x213668u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x21366c: 0xc441c658  lwc1        $f1, -0x39A8($v0)
    ctx->pc = 0x21366cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x213670: 0xc4605e98  lwc1        $f0, 0x5E98($v1)
    ctx->pc = 0x213670u;
    { uint32_t bits = FAST_READ32(0x335E98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213674: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x213674u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x213678: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x213678u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x21367c: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x21367cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x213680: 0x48a71000  qmtc2.ni    $a3, $vf2
    ctx->pc = 0x213680u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x213684: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x213684u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x213688: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x213688u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21368c: 0xd88200e0  lqc2        $vf2, 0xE0($a0)
    ctx->pc = 0x21368cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x213690: 0x4be11128  vadd.xyzw   $vf4, $vf2, $vf1
    ctx->pc = 0x213690u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x213694: 0xf88400e0  sqc2        $vf4, 0xE0($a0)
    ctx->pc = 0x213694u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 224), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x213698: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x213698u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x21369c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21369cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x2136a0: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x2136a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2136a4: 0x4be118a8  vadd.xyzw   $vf2, $vf3, $vf1
    ctx->pc = 0x2136a4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2136a8: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x2136a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2136ac: 0x48251000  qmfc2.ni    $a1, $vf2
    ctx->pc = 0x2136acu;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2136b0: 0x700517c9  prot3w      $v0, $a1
    ctx->pc = 0x2136b0u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 5)));
    // 0x2136b4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x2136b4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x2136b8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x2136b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x2136bc: 0x0  nop
    ctx->pc = 0x2136bcu;
    // NOP
    // 0x2136c0: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x2136C0u;
    {
        const bool branch_taken_0x2136c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2136C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2136C0u;
        // 0x2136c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2136c0) {
            ctx->pc = 0x2136D0u;
            goto label_2136d0;
        }
    }
    ctx->pc = 0x2136C8u;
    // 0x2136c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2136c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2136cc: 0x0  nop
    ctx->pc = 0x2136ccu;
    // NOP
label_2136d0:
    // 0x2136d0: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x2136D0u;
    {
        const bool branch_taken_0x2136d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2136D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2136D0u;
        // 0x2136d4: 0x7ba30040  lq          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2136d0) {
            ctx->pc = 0x2137E0u;
            goto label_2137e0;
        }
    }
    ctx->pc = 0x2136D8u;
    // 0x2136d8: 0x44071800  mfc1        $a3, $f3
    ctx->pc = 0x2136d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x2136dc: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x2136dcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x2136e0: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x2136e0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2136e4: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x2136e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2136e8: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x2136e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2136ec: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x2136ecu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x2136f0: 0x4a810100  vaddx.y     $vf4, $vf0, $vf1x
    ctx->pc = 0x2136f0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2136f4: 0x8c8201ec  lw          $v0, 0x1EC($a0)
    ctx->pc = 0x2136f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 492)));
    // 0x2136f8: 0xf88400e0  sqc2        $vf4, 0xE0($a0)
    ctx->pc = 0x2136f8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 224), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x2136fc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2136FCu;
    {
        const bool branch_taken_0x2136fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2136FCu;
        // 0x213700: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2136fc) {
            ctx->pc = 0x2137D8u;
            goto label_2137d8;
        }
    }
    ctx->pc = 0x213704u;
    // 0x213704: 0x0  nop
    ctx->pc = 0x213704u;
    // NOP
label_213708:
    // 0x213708: 0xc48301e8  lwc1        $f3, 0x1E8($a0)
    ctx->pc = 0x213708u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 488)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x21370c: 0x48231800  qmfc2.ni    $v1, $vf3
    ctx->pc = 0x21370cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x213710: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x213710u;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
    // 0x213714: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x213714u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x213718: 0xac8001c4  sw          $zero, 0x1C4($a0)
    ctx->pc = 0x213718u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 452), GPR_U32(ctx, 0));
    // 0x21371c: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x21371cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x213720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x213720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x213724: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x213724u;
    {
        const bool branch_taken_0x213724 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x213728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213724u;
        // 0x213728: 0xac8001e4  sw          $zero, 0x1E4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 484), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213724) {
            ctx->pc = 0x213730u;
            goto label_213730;
        }
    }
    ctx->pc = 0x21372Cu;
    // 0x21372c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x21372cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_213730:
    // 0x213730: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x213730u;
    {
        const bool branch_taken_0x213730 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x213734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213730u;
        // 0x213734: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x213730) {
            ctx->pc = 0x213834u;
            goto label_213834;
        }
    }
    ctx->pc = 0x213738u;
    // 0x213738: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x213738u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x21373c: 0xc442c658  lwc1        $f2, -0x39A8($v0)
    ctx->pc = 0x21373cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x213740: 0xc4605e98  lwc1        $f0, 0x5E98($v1)
    ctx->pc = 0x213740u;
    { uint32_t bits = FAST_READ32(0x335E98u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x213744: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x213744u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
    // 0x213748: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x213748u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21374c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x21374cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x213750: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x213750u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x213754: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x213754u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x213758: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x213758u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x21375c: 0x48a51000  qmtc2.ni    $a1, $vf2
    ctx->pc = 0x21375cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x213760: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x213760u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x213764: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x213764u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x213768: 0xd88200e0  lqc2        $vf2, 0xE0($a0)
    ctx->pc = 0x213768u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x21376c: 0x4be11128  vadd.xyzw   $vf4, $vf2, $vf1
    ctx->pc = 0x21376cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x213770: 0xf88400e0  sqc2        $vf4, 0xE0($a0)
    ctx->pc = 0x213770u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 224), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x213774: 0x44071000  mfc1        $a3, $f2
    ctx->pc = 0x213774u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x213778: 0x48a70800  qmtc2.ni    $a3, $vf1
    ctx->pc = 0x213778u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 7));
    // 0x21377c: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x21377cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x213780: 0x4be118a8  vadd.xyzw   $vf2, $vf3, $vf1
    ctx->pc = 0x213780u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x213784: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x213784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x213788: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x213788u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21378c: 0x700317c9  prot3w      $v0, $v1
    ctx->pc = 0x21378cu;
    SET_GPR_VEC(ctx, 2, PS2_PROT3W(GPR_VEC(ctx, 3)));
    // 0x213790: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x213790u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x213794: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x213794u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x213798: 0x0  nop
    ctx->pc = 0x213798u;
    // NOP
    // 0x21379c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x21379Cu;
    {
        const bool branch_taken_0x21379c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x2137A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21379Cu;
        // 0x2137a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21379c) {
            ctx->pc = 0x2137A8u;
            goto label_2137a8;
        }
    }
    ctx->pc = 0x2137A4u;
    // 0x2137a4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2137a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2137a8:
    // 0x2137a8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2137A8u;
    {
        const bool branch_taken_0x2137a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2137ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2137A8u;
        // 0x2137ac: 0x7ba30040  lq          $v1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2137a8) {
            ctx->pc = 0x2137E0u;
            goto label_2137e0;
        }
    }
    ctx->pc = 0x2137B0u;
    // 0x2137b0: 0x44051800  mfc1        $a1, $f3
    ctx->pc = 0x2137b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2137b4: 0x48a50800  qmtc2.ni    $a1, $vf1
    ctx->pc = 0x2137b4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2137b8: 0x4a810080  vaddx.y     $vf2, $vf0, $vf1x
    ctx->pc = 0x2137b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x2137bc: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x2137bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x2137c0: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x2137c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x2137c4: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x2137c4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x2137c8: 0x4a810100  vaddx.y     $vf4, $vf0, $vf1x
    ctx->pc = 0x2137c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x2137cc: 0x8c8201ec  lw          $v0, 0x1EC($a0)
    ctx->pc = 0x2137ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 492)));
    // 0x2137d0: 0xf88400e0  sqc2        $vf4, 0xE0($a0)
    ctx->pc = 0x2137d0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 224), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x2137d4: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x2137d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
label_2137d8:
    // 0x2137d8: 0xac8201ec  sw          $v0, 0x1EC($a0)
    ctx->pc = 0x2137d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 492), GPR_U32(ctx, 2));
    // 0x2137dc: 0x7ba30040  lq          $v1, 0x40($sp)
    ctx->pc = 0x2137dcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2137e0:
    // 0x2137e0: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x2137e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x2137e4: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2137e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2137e8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2137e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2137ec: 0x7ba20000  lq          $v0, 0x0($sp)
    ctx->pc = 0x2137ecu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2137f0: 0x7fa30030  sq          $v1, 0x30($sp)
    ctx->pc = 0x2137f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 3));
    // 0x2137f4: 0x7ca20020  sq          $v0, 0x20($a1)
    ctx->pc = 0x2137f4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 32), GPR_VEC(ctx, 2));
    // 0x2137f8: 0xdcc4bdf8  ld          $a0, -0x4208($a2)
    ctx->pc = 0x2137f8u;
    SET_GPR_U64(ctx, 4, FAST_READ64(0x29BDF8u));
    // 0x2137fc: 0x7ba20010  lq          $v0, 0x10($sp)
    ctx->pc = 0x2137fcu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x213800: 0x84a30060  lh          $v1, 0x60($a1)
    ctx->pc = 0x213800u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 96)));
    // 0x213804: 0x64840001  daddiu      $a0, $a0, 0x1
    ctx->pc = 0x213804u;
    SET_GPR_S64(ctx, 4, (int64_t)GPR_S64(ctx, 4) + (int64_t)(int32_t)1);
    // 0x213808: 0x7ca20030  sq          $v0, 0x30($a1)
    ctx->pc = 0x213808u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 48), GPR_VEC(ctx, 2));
    // 0x21380c: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x21380cu;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x213810: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x213810u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x213814: 0x83380a  movz        $a3, $a0, $v1
    ctx->pc = 0x213814u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
    // 0x213818: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x213818u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21381c: 0x7ca20040  sq          $v0, 0x40($a1)
    ctx->pc = 0x21381cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 64), GPR_VEC(ctx, 2));
    // 0x213820: 0x7ba20030  lq          $v0, 0x30($sp)
    ctx->pc = 0x213820u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x213824: 0x7ca20050  sq          $v0, 0x50($a1)
    ctx->pc = 0x213824u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 80), GPR_VEC(ctx, 2));
    // 0x213828: 0xfcc4bdf8  sd          $a0, -0x4208($a2)
    ctx->pc = 0x213828u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 4294950392), GPR_U64(ctx, 4));
    // 0x21382c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x21382Cu;
    {
        const bool branch_taken_0x21382c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x213830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21382Cu;
        // 0x213830: 0xfca30068  sd          $v1, 0x68($a1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 5), 104), GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21382c) {
            ctx->pc = 0x213858u;
            goto label_213858;
        }
    }
    ctx->pc = 0x213834u;
label_213834:
    // 0x213834: 0x44031800  mfc1        $v1, $f3
    ctx->pc = 0x213834u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[3], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x213838: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x213838u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21383c: 0x4a8100c0  vaddx.y     $vf3, $vf0, $vf1x
    ctx->pc = 0x21383cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x213840: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x213840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x213844: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x213844u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x213848: 0xfba30040  sqc2        $vf3, 0x40($sp)
    ctx->pc = 0x213848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21384c: 0xd88100e0  lqc2        $vf1, 0xE0($a0)
    ctx->pc = 0x21384cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 224)));
    // 0x213850: 0x4a820040  vaddx.y     $vf1, $vf0, $vf2x
    ctx->pc = 0x213850u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x213854: 0xf88100e0  sqc2        $vf1, 0xE0($a0)
    ctx->pc = 0x213854u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_213858:
    // 0x213858: 0x3e00008  jr          $ra
    ctx->pc = 0x213858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21385Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x213858u;
        // 0x21385c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x213858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x213860u;
}
