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

// Function: func_0021A438
// Address: 0x21a438 - 0x21a668
void func_0021A438_0x21a438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021A438_0x21a438");
#endif

    switch (ctx->pc) {
        case 0x21a468u: goto label_21a468;
        case 0x21a4c0u: goto label_21a4c0;
        case 0x21a510u: goto label_21a510;
        case 0x21a514u: goto label_21a514;
        case 0x21a55cu: goto label_21a55c;
        case 0x21a634u: goto label_21a634;
        case 0x21a64cu: goto label_21a64c;
        default: break;
    }

    ctx->pc = 0x21a438u;

    // 0x21a438: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x21a438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x21a43c: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x21a43cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x21a440: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x21a440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x21a444: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21a444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a448: 0x7a020030  lq          $v0, 0x30($s0)
    ctx->pc = 0x21a448u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x21a44c: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x21a44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x21a450: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21a450u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a454: 0xda010040  lqc2        $vf1, 0x40($s0)
    ctx->pc = 0x21a454u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x21a458: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x21a458u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a45c: 0xfba200d0  sqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x21a45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21a460: 0xc0610e6  jal         func_184398
    ctx->pc = 0x21A460u;
    SET_GPR_U32(ctx, 31, 0x21A468u);
    ctx->pc = 0x21A464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A460u;
    // 0x21a464: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184398u, 0x21A460u, 0x21A468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A468u;
label_21a468:
    // 0x21a468: 0x7ba600d0  lq          $a2, 0xD0($sp)
    ctx->pc = 0x21a468u;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21a46c: 0x7ba200c0  lq          $v0, 0xC0($sp)
    ctx->pc = 0x21a46cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21a470: 0x7fa60020  sq          $a2, 0x20($sp)
    ctx->pc = 0x21a470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 6));
    // 0x21a474: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x21a474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
    // 0x21a478: 0x8e020080  lw          $v0, 0x80($s0)
    ctx->pc = 0x21a478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x21a47c: 0x8c470008  lw          $a3, 0x8($v0)
    ctx->pc = 0x21a47cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x21a480: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x21a480u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x21a484: 0x70e61b89  pcpyld      $v1, $a3, $a2
    ctx->pc = 0x21a484u;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 6)));
    // 0x21a488: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x21a488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x21a48c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x21a48cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a490: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x21a490u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a494: 0x70e21389  pcpyld      $v0, $a3, $v0
    ctx->pc = 0x21a494u;
    SET_GPR_VEC(ctx, 2, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 2)));
    // 0x21a498: 0xfba100f0  sqc2        $vf1, 0xF0($sp)
    ctx->pc = 0x21a498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a49c: 0x704314c8  ppacw       $v0, $v0, $v1
    ctx->pc = 0x21a49cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACW(GPR_VEC(ctx, 2), GPR_VEC(ctx, 3)));
    // 0x21a4a0: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x21a4a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    // 0x21a4a4: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x21a4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x21a4a8: 0x7fa200b0  sq          $v0, 0xB0($sp)
    ctx->pc = 0x21a4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 2));
    // 0x21a4ac: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21a4acu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a4b0: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x21a4b0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a4b4: 0xfba20100  sqc2        $vf2, 0x100($sp)
    ctx->pc = 0x21a4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21a4b8: 0xc08686a  jal         func_21A1A8
    ctx->pc = 0x21A4B8u;
    SET_GPR_U32(ctx, 31, 0x21A4C0u);
    ctx->pc = 0x21A4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A4B8u;
    // 0x21a4bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A1A8u, 0x21A4B8u, 0x21A4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A4C0u;
label_21a4c0:
    // 0x21a4c0: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21a4c0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a4c4: 0xdba30100  lqc2        $vf3, 0x100($sp)
    ctx->pc = 0x21a4c4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21a4c8: 0x4be11868  vadd.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x21a4c8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a4cc: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x21a4ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a4d0: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x21a4d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a4d4: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x21a4d4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a4d8: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x21a4d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a4dc: 0x8e050088  lw          $a1, 0x88($s0)
    ctx->pc = 0x21a4dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x21a4e0: 0xdba200e0  lqc2        $vf2, 0xE0($sp)
    ctx->pc = 0x21a4e0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21a4e4: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x21a4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x21a4e8: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x21a4e8u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x21a4ec: 0x4a0003bf  vwaitq
    ctx->pc = 0x21a4ecu;
    // VWAITQ (Q already resolved in this runtime)
    // 0x21a4f0: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x21a4f0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a4f4: 0x4a0002ff  vnop
    ctx->pc = 0x21a4f4u;
    // NOP operation, no action needed for VU0
    // 0x21a4f8: 0x4a0002ff  vnop
    ctx->pc = 0x21a4f8u;
    // NOP operation, no action needed for VU0
    // 0x21a4fc: 0x4be1133c  vmove.xyzw  $vf1, $vf2
    ctx->pc = 0x21a4fcu;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21a500: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x21a500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a504: 0x8ca6015c  lw          $a2, 0x15C($a1)
    ctx->pc = 0x21a504u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 348)));
    // 0x21a508: 0xc056df8  jal         func_15B7E0
    ctx->pc = 0x21A508u;
    SET_GPR_U32(ctx, 31, 0x21A510u);
    ctx->pc = 0x21A50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A508u;
    // 0x21a50c: 0xfba10040  sqc2        $vf1, 0x40($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B7E0u, 0x21A508u, 0x21A510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A510u;
label_21a510:
    // 0x21a510: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x21a510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
label_21a514:
    // 0x21a514: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x21A514u;
    {
        const bool branch_taken_0x21a514 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A514u;
        // 0x21a518: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a514) {
            ctx->pc = 0x21A654u;
            goto label_21a654;
        }
    }
    ctx->pc = 0x21A51Cu;
    // 0x21a51c: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x21a51cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x21a520: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x21a520u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x21a524: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x21a524u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a528: 0xc7a00078  lwc1        $f0, 0x78($sp)
    ctx->pc = 0x21a528u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x21a52c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21a52cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21a530: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21a530u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21a534: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x21a534u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x21a538: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21a538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21a53c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21a53cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21a540: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a540u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a544: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a548: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x21a548u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x21a54c: 0x7ba50010  lq          $a1, 0x10($sp)
    ctx->pc = 0x21a54cu;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21a550: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21a550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a554: 0xc090650  jal         func_241940
    ctx->pc = 0x21A554u;
    SET_GPR_U32(ctx, 31, 0x21A55Cu);
    ctx->pc = 0x21A558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A554u;
    // 0x21a558: 0x7ba60020  lq          $a2, 0x20($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x241940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x241940u, 0x21A554u, 0x21A55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A55Cu;
label_21a55c:
    // 0x21a55c: 0x8fa5007c  lw          $a1, 0x7C($sp)
    ctx->pc = 0x21a55cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x21a560: 0x90a40001  lbu         $a0, 0x1($a1)
    ctx->pc = 0x21a560u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x21a564: 0x30830003  andi        $v1, $a0, 0x3
    ctx->pc = 0x21a564u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x21a568: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x21a568u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x21a56c: 0x308400f0  andi        $a0, $a0, 0xF0
    ctx->pc = 0x21a56cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)240);
    // 0x21a570: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x21a570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x21a574: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x21a574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21a578: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x21a578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x21a57c: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21a57cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21a580: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x21a580u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a584: 0x4bc11b3c  vmove.xyz   $vf1, $vf3
    ctx->pc = 0x21a584u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x21a588: 0xf8610000  sqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21a588u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a58c: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x21a58cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x21a590: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21a590u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21a594: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21a594u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21a598: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21a598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21a59c: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x21a59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21a5a0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a5a4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a5a8: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21a5a8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a5ac: 0xdba200f0  lqc2        $vf2, 0xF0($sp)
    ctx->pc = 0x21a5acu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21a5b0: 0x4bc1133c  vmove.xyz   $vf1, $vf2
    ctx->pc = 0x21a5b0u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[2], _mm_castsi128_ps(mask)); }
    // 0x21a5b4: 0xf8410000  sqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21a5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a5b8: 0x90a30006  lbu         $v1, 0x6($a1)
    ctx->pc = 0x21a5b8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
    // 0x21a5bc: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21a5bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21a5c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21a5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21a5c4: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21a5c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21a5c8: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x21a5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x21a5cc: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x21a5ccu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21a5d0: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x21a5d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x21a5d4: 0xd8e10000  lqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21a5d4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x21a5d8: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x21a5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x21a5dc: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x21a5dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21a5e0: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x21a5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21a5e4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x21a5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x21a5e8: 0x8fa50064  lw          $a1, 0x64($sp)
    ctx->pc = 0x21a5e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x21a5ec: 0x42100  sll         $a0, $a0, 4
    ctx->pc = 0x21a5ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x21a5f0: 0x8fa20074  lw          $v0, 0x74($sp)
    ctx->pc = 0x21a5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x21a5f4: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x21a5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x21a5f8: 0xdba300e0  lqc2        $vf3, 0xE0($sp)
    ctx->pc = 0x21a5f8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21a5fc: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x21a5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x21a600: 0x4bc11b3c  vmove.xyz   $vf1, $vf3
    ctx->pc = 0x21a600u;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x21a604: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x21a604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x21a608: 0xf8e10000  sqc2        $vf1, 0x0($a3)
    ctx->pc = 0x21a608u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a60c: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x21a60cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x21a610: 0xafa50064  sw          $a1, 0x64($sp)
    ctx->pc = 0x21a610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 5));
    // 0x21a614: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x21A614u;
    {
        const bool branch_taken_0x21a614 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A614u;
        // 0x21a618: 0xafa20074  sw          $v0, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a614) {
            ctx->pc = 0x21A510u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21a510;
        }
    }
    ctx->pc = 0x21A61Cu;
    // 0x21a61c: 0x8fa60094  lw          $a2, 0x94($sp)
    ctx->pc = 0x21a61cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x21a620: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x21A620u;
    {
        const bool branch_taken_0x21a620 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A620u;
        // 0x21a624: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a620) {
            ctx->pc = 0x21A638u;
            goto label_21a638;
        }
    }
    ctx->pc = 0x21A628u;
    // 0x21a628: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21a628u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21a62c: 0xc0a24a5  jal         func_289294
    ctx->pc = 0x21A62Cu;
    SET_GPR_U32(ctx, 31, 0x21A634u);
    ctx->pc = 0x21A630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A62Cu;
    // 0x21a630: 0x8fa5008c  lw          $a1, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x289294u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x289294u, 0x21A62Cu, 0x21A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A634u;
label_21a634:
    // 0x21a634: 0x0  nop
    ctx->pc = 0x21a634u;
    // NOP
label_21a638:
    // 0x21a638: 0x8fa20088  lw          $v0, 0x88($sp)
    ctx->pc = 0x21a638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x21a63c: 0x1040ffb5  beqz        $v0, . + 4 + (-0x4B << 2)
    ctx->pc = 0x21A63Cu;
    {
        const bool branch_taken_0x21a63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A63Cu;
        // 0x21a640: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a63c) {
            ctx->pc = 0x21A514u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21a514;
        }
    }
    ctx->pc = 0x21A644u;
    // 0x21a644: 0xc056dd2  jal         func_15B748
    ctx->pc = 0x21A644u;
    SET_GPR_U32(ctx, 31, 0x21A64Cu);
    ctx->pc = 0x21A648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A644u;
    // 0x21a648: 0x27a40050  addiu       $a0, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B748u, 0x21A644u, 0x21A64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A64Cu;
label_21a64c:
    // 0x21a64c: 0x1000ffb1  b           . + 4 + (-0x4F << 2)
    ctx->pc = 0x21A64Cu;
    {
        const bool branch_taken_0x21a64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A64Cu;
        // 0x21a650: 0x8fa20074  lw          $v0, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a64c) {
            ctx->pc = 0x21A514u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21a514;
        }
    }
    ctx->pc = 0x21A654u;
label_21a654:
    // 0x21a654: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x21a654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x21a658: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x21a658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x21a65c: 0x3e00008  jr          $ra
    ctx->pc = 0x21A65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A65Cu;
        // 0x21a660: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A664u;
    // 0x21a664: 0x0  nop
    ctx->pc = 0x21a664u;
    // NOP
    ctx->pc = 0x21a668u;
}
