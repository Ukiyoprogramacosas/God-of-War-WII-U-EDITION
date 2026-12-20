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

// Function: func_0021A1C0
// Address: 0x21a1c0 - 0x21a438
void func_0021A1C0_0x21a1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021A1C0_0x21a1c0");
#endif

    switch (ctx->pc) {
        case 0x21a208u: goto label_21a208;
        case 0x21a2acu: goto label_21a2ac;
        case 0x21a2b0u: goto label_21a2b0;
        case 0x21a2b4u: goto label_21a2b4;
        case 0x21a414u: goto label_21a414;
        default: break;
    }

    ctx->pc = 0x21a1c0u;

    // 0x21a1c0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x21a1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x21a1c4: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x21a1c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x21a1c8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x21a1c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x21a1cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21a1ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a1d0: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x21a1d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x21a1d4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21a1d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a1d8: 0xe7b40110  swc1        $f20, 0x110($sp)
    ctx->pc = 0x21a1d8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    // 0x21a1dc: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x21a1dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x21a1e0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x21a1e0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x21a1e4: 0x7a020030  lq          $v0, 0x30($s0)
    ctx->pc = 0x21a1e4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x21a1e8: 0x7fa200c0  sq          $v0, 0xC0($sp)
    ctx->pc = 0x21a1e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 2));
    // 0x21a1ec: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21a1ecu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a1f0: 0x7a030040  lq          $v1, 0x40($s0)
    ctx->pc = 0x21a1f0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x21a1f4: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21a1f4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21a1f8: 0x7fa300b0  sq          $v1, 0xB0($sp)
    ctx->pc = 0x21a1f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 3));
    // 0x21a1fc: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21a1fcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a200: 0xc08686a  jal         func_21A1A8
    ctx->pc = 0x21A200u;
    SET_GPR_U32(ctx, 31, 0x21A208u);
    ctx->pc = 0x21A204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A200u;
    // 0x21a204: 0x48320800  qmfc2.ni    $s2, $vf1 (Delay Slot)
    SET_GPR_VEC(ctx, 18, _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A1A8u, 0x21A200u, 0x21A208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A208u;
label_21a208:
    // 0x21a208: 0x7fa20050  sq          $v0, 0x50($sp)
    ctx->pc = 0x21a208u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 2));
    // 0x21a20c: 0x3c034180  lui         $v1, 0x4180
    ctx->pc = 0x21a20cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16768 << 16));
    // 0x21a210: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21a210u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21a214: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21a214u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a218: 0x4be11058  vmulx.xyzw  $vf1, $vf2, $vf1x
    ctx->pc = 0x21a218u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a21c: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x21a21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a220: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x21a220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x21a224: 0x8c44c658  lw          $a0, -0x39A8($v0)
    ctx->pc = 0x21a224u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C658u));
    // 0x21a228: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x21a228u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x21a22c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x21a22cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a230: 0xda020010  lqc2        $vf2, 0x10($s0)
    ctx->pc = 0x21a230u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x21a234: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21a234u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a238: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x21a238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a23c: 0x48b21000  qmtc2.ni    $s2, $vf2
    ctx->pc = 0x21a23cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 18));
    // 0x21a240: 0x4be1106f  vmini.xyzw  $vf1, $vf2, $vf1
    ctx->pc = 0x21a240u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a244: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x21a244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a248: 0x4be0012c  vsub.xyzw   $vf4, $vf0, $vf0
    ctx->pc = 0x21a248u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21a24c: 0x4be1206c  vsub.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21a24cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a250: 0x4be1106f  vmini.xyzw  $vf1, $vf2, $vf1
    ctx->pc = 0x21a250u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a254: 0xfba10080  sqc2        $vf1, 0x80($sp)
    ctx->pc = 0x21a254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a258: 0x4be1206c  vsub.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21a258u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a25c: 0xfba10070  sqc2        $vf1, 0x70($sp)
    ctx->pc = 0x21a25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a260: 0xda010000  lqc2        $vf1, 0x0($s0)
    ctx->pc = 0x21a260u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x21a264: 0xda020060  lqc2        $vf2, 0x60($s0)
    ctx->pc = 0x21a264u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x21a268: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x21a268u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a26c: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x21a26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21a270: 0xda030070  lqc2        $vf3, 0x70($s0)
    ctx->pc = 0x21a270u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x21a274: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21a274u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21a278: 0xfba300a0  sqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x21a278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21a27c: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x21a27cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x21a280: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21a280u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a284: 0x4a212080  vaddx.w     $vf2, $vf4, $vf1x
    ctx->pc = 0x21a284u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a288: 0xfba20090  sqc2        $vf2, 0x90($sp)
    ctx->pc = 0x21a288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21a28c: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x21a28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x21a290: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21a290u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a294: 0x4a2120c0  vaddx.w     $vf3, $vf4, $vf1x
    ctx->pc = 0x21a294u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21a298: 0xfba300a0  sqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x21a298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21a29c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x21a29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a2a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21a2a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a2a4: 0xc056db4  jal         func_15B6D0
    ctx->pc = 0x21A2A4u;
    SET_GPR_U32(ctx, 31, 0x21A2ACu);
    ctx->pc = 0x21A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A2A4u;
    // 0x21a2a8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B6D0u, 0x21A2A4u, 0x21A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A2ACu;
label_21a2ac:
    // 0x21a2ac: 0x0  nop
    ctx->pc = 0x21a2acu;
    // NOP
label_21a2b0:
    // 0x21a2b0: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x21a2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_21a2b4:
    // 0x21a2b4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x21A2B4u;
    {
        const bool branch_taken_0x21a2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A2B4u;
        // 0x21a2b8: 0x93a30035  lbu         $v1, 0x35($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 53)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a2b4) {
            ctx->pc = 0x21A41Cu;
            goto label_21a41c;
        }
    }
    ctx->pc = 0x21A2BCu;
    // 0x21a2bc: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x21a2bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21a2c0: 0xdba20070  lqc2        $vf2, 0x70($sp)
    ctx->pc = 0x21a2c0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21a2c4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21a2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21a2c8: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21a2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21a2cc: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21a2ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21a2d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21a2d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21a2d4: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x21a2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x21a2d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a2dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21a2dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21a2e0: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21a2e0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21a2e4: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21a2e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a2e8: 0xdba200b0  lqc2        $vf2, 0xB0($sp)
    ctx->pc = 0x21a2e8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21a2ec: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x21a2ecu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a2f0: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x21a2f0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21a2f4: 0xdba200c0  lqc2        $vf2, 0xC0($sp)
    ctx->pc = 0x21a2f4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21a2f8: 0x700217ff  psraw       $v0, $v0, 31
    ctx->pc = 0x21a2f8u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 31));
    // 0x21a2fc: 0x4be208ac  vsub.xyzw   $vf2, $vf1, $vf2
    ctx->pc = 0x21a2fcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21a300: 0x70521489  pand        $v0, $v0, $s2
    ctx->pc = 0x21a300u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 18)));
    // 0x21a304: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x21a304u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21a308: 0x70031fff  psraw       $v1, $v1, 31
    ctx->pc = 0x21a308u;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 31));
    // 0x21a30c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21a30cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21a310: 0x4be208ec  vsub.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x21a310u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21a314: 0x70721c89  pand        $v1, $v1, $s2
    ctx->pc = 0x21a314u;
    SET_GPR_VEC(ctx, 3, PS2_PAND(GPR_VEC(ctx, 3), GPR_VEC(ctx, 18)));
    // 0x21a318: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21a318u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21a31c: 0x4be118e8  vadd.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21a31cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21a320: 0x48221800  qmfc2.ni    $v0, $vf3
    ctx->pc = 0x21a320u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21a324: 0xdba10090  lqc2        $vf1, 0x90($sp)
    ctx->pc = 0x21a324u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21a328: 0x4be1186b  vmax.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x21a328u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a32c: 0xdba200a0  lqc2        $vf2, 0xA0($sp)
    ctx->pc = 0x21a32cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21a330: 0x4be2086f  vmini.xyzw  $vf1, $vf1, $vf2
    ctx->pc = 0x21a330u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21a334: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x21a334u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21a338: 0x706210a8  pceqw       $v0, $v1, $v0
    ctx->pc = 0x21a338u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x21a33c: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x21a33cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x21a340: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x21a340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x21a344: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21a344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21a348: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x21a348u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21a34c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x21a34cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21a350: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21a350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21a354: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x21a354u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x21a358: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21A358u;
    {
        const bool branch_taken_0x21a358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A358u;
        // 0x21a35c: 0x93a30034  lbu         $v1, 0x34($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a358) {
            ctx->pc = 0x21A368u;
            goto label_21a368;
        }
    }
    ctx->pc = 0x21A360u;
    // 0x21a360: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x21a360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x21a364: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21a364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_21a368:
    // 0x21a368: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21a368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21a36c: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x21a36cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21a370: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21a370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21a374: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x21a374u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21a378: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x21a378u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21a37c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21a37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21a380: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21a380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21a384: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x21a384u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21a388: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x21a388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x21a38c: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x21a38cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21a390: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21a390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a394: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x21a394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21a398: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x21a398u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21a39c: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x21a39cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21a3a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21a3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21a3a4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x21a3a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x21a3a8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21a3a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21a3ac: 0xafa7002c  sw          $a3, 0x2C($sp)
    ctx->pc = 0x21a3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
    // 0x21a3b0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x21a3b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21a3b4: 0x93a20035  lbu         $v0, 0x35($sp)
    ctx->pc = 0x21a3b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 53)));
    // 0x21a3b8: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x21a3b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x21a3bc: 0x1254821  addu        $t1, $t1, $a1
    ctx->pc = 0x21a3bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x21a3c0: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x21a3c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x21a3c4: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x21a3c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x21a3c8: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x21a3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21a3cc: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x21a3ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x21a3d0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x21a3d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21a3d4: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x21a3d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x21a3d8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x21a3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21a3dc: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x21a3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x21a3e0: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x21a3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
    // 0x21a3e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21a3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21a3e8: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21a3e8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21a3ec: 0x4bc11b3c  vmove.xyz   $vf1, $vf3
    ctx->pc = 0x21a3ecu;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x21a3f0: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x21a3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x21a3f4: 0x14e0ffae  bnez        $a3, . + 4 + (-0x52 << 2)
    ctx->pc = 0x21A3F4u;
    {
        const bool branch_taken_0x21a3f4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A3F4u;
        // 0x21a3f8: 0xf8410000  sqc2        $vf1, 0x0($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a3f4) {
            ctx->pc = 0x21A2B0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21a2b0;
        }
    }
    ctx->pc = 0x21A3FCu;
    // 0x21a3fc: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x21a3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21a400: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x21a400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x21a404: 0x1040ffaa  beqz        $v0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x21A404u;
    {
        const bool branch_taken_0x21a404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A404u;
        // 0x21a408: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a404) {
            ctx->pc = 0x21A2B0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21a2b0;
        }
    }
    ctx->pc = 0x21A40Cu;
    // 0x21a40c: 0xc056d86  jal         func_15B618
    ctx->pc = 0x21A40Cu;
    SET_GPR_U32(ctx, 31, 0x21A414u);
    ctx->pc = 0x21A410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A40Cu;
    // 0x21a410: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B618u, 0x21A40Cu, 0x21A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A414u;
label_21a414:
    // 0x21a414: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x21A414u;
    {
        const bool branch_taken_0x21a414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21A418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A414u;
        // 0x21a418: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a414) {
            ctx->pc = 0x21A2B4u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21a2b4;
        }
    }
    ctx->pc = 0x21A41Cu;
label_21a41c:
    // 0x21a41c: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x21a41cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x21a420: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x21a420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x21a424: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x21a424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x21a428: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x21a428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x21a42c: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x21a42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x21a430: 0x3e00008  jr          $ra
    ctx->pc = 0x21A430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A430u;
        // 0x21a434: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A438u;
}
