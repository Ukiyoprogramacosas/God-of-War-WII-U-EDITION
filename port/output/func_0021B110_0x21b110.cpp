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

// Function: func_0021B110
// Address: 0x21b110 - 0x21b330
void func_0021B110_0x21b110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0021B110_0x21b110");
#endif

    switch (ctx->pc) {
        case 0x21b1acu: goto label_21b1ac;
        case 0x21b1b0u: goto label_21b1b0;
        case 0x21b1b4u: goto label_21b1b4;
        case 0x21b314u: goto label_21b314;
        default: break;
    }

    ctx->pc = 0x21b110u;

    // 0x21b110: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x21b110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x21b114: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x21b114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x21b118: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x21b118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x21b11c: 0x78820030  lq          $v0, 0x30($a0)
    ctx->pc = 0x21b11cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x21b120: 0x7fa200a0  sq          $v0, 0xA0($sp)
    ctx->pc = 0x21b120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 2));
    // 0x21b124: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21b124u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b128: 0x78830040  lq          $v1, 0x40($a0)
    ctx->pc = 0x21b128u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x21b12c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21b12cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21b130: 0x7fa30090  sq          $v1, 0x90($sp)
    ctx->pc = 0x21b130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 3));
    // 0x21b134: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21b134u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b138: 0x48300800  qmfc2.ni    $s0, $vf1
    ctx->pc = 0x21b138u;
    SET_GPR_VEC(ctx, 16, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b13c: 0xd8820010  lqc2        $vf2, 0x10($a0)
    ctx->pc = 0x21b13cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x21b140: 0x4be2086f  vmini.xyzw  $vf1, $vf1, $vf2
    ctx->pc = 0x21b140u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b144: 0xfba20050  sqc2        $vf2, 0x50($sp)
    ctx->pc = 0x21b144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21b148: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x21b148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b14c: 0x4be0012c  vsub.xyzw   $vf4, $vf0, $vf0
    ctx->pc = 0x21b14cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x21b150: 0x4be1206c  vsub.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21b150u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b154: 0x48b01800  qmtc2.ni    $s0, $vf3
    ctx->pc = 0x21b154u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 16));
    // 0x21b158: 0x4be1186f  vmini.xyzw  $vf1, $vf3, $vf1
    ctx->pc = 0x21b158u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b15c: 0xfba10060  sqc2        $vf1, 0x60($sp)
    ctx->pc = 0x21b15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b160: 0x4be1206c  vsub.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x21b160u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b164: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x21b164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b168: 0xd8810000  lqc2        $vf1, 0x0($a0)
    ctx->pc = 0x21b168u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b16c: 0xd8820060  lqc2        $vf2, 0x60($a0)
    ctx->pc = 0x21b16cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 96)));
    // 0x21b170: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x21b170u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b174: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x21b174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21b178: 0xd8830070  lqc2        $vf3, 0x70($a0)
    ctx->pc = 0x21b178u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 4), 112)));
    // 0x21b17c: 0x4be118ec  vsub.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21b17cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b180: 0xfba30080  sqc2        $vf3, 0x80($sp)
    ctx->pc = 0x21b180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21b184: 0x3c02c2c8  lui         $v0, 0xC2C8
    ctx->pc = 0x21b184u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49864 << 16));
    // 0x21b188: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21b188u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b18c: 0x4a212080  vaddx.w     $vf2, $vf4, $vf1x
    ctx->pc = 0x21b18cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b190: 0xfba20070  sqc2        $vf2, 0x70($sp)
    ctx->pc = 0x21b190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21b194: 0x3c0242c8  lui         $v0, 0x42C8
    ctx->pc = 0x21b194u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17096 << 16));
    // 0x21b198: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x21b198u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b19c: 0x4a2120c0  vaddx.w     $vf3, $vf4, $vf1x
    ctx->pc = 0x21b19cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b1a0: 0xfba30080  sqc2        $vf3, 0x80($sp)
    ctx->pc = 0x21b1a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21b1a4: 0xc056db4  jal         func_15B6D0
    ctx->pc = 0x21B1A4u;
    SET_GPR_U32(ctx, 31, 0x21B1ACu);
    ctx->pc = 0x21B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B1A4u;
    // 0x21b1a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B6D0u, 0x21B1A4u, 0x21B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B1ACu;
label_21b1ac:
    // 0x21b1ac: 0x0  nop
    ctx->pc = 0x21b1acu;
    // NOP
label_21b1b0:
    // 0x21b1b0: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x21b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
label_21b1b4:
    // 0x21b1b4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x21B1B4u;
    {
        const bool branch_taken_0x21b1b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B1B4u;
        // 0x21b1b8: 0x93a30035  lbu         $v1, 0x35($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 53)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b1b4) {
            ctx->pc = 0x21B31Cu;
            goto label_21b31c;
        }
    }
    ctx->pc = 0x21B1BCu;
    // 0x21b1bc: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x21b1bcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x21b1c0: 0xdba20050  lqc2        $vf2, 0x50($sp)
    ctx->pc = 0x21b1c0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21b1c4: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b1c8: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x21b1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x21b1cc: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x21b1ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x21b1d0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b1d4: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x21b1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x21b1d8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b1dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21b1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21b1e0: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x21b1e0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x21b1e4: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x21b1e4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b1e8: 0xdba20090  lqc2        $vf2, 0x90($sp)
    ctx->pc = 0x21b1e8u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x21b1ec: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x21b1ecu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x21b1f0: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x21b1f0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x21b1f4: 0xdba300a0  lqc2        $vf3, 0xA0($sp)
    ctx->pc = 0x21b1f4u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x21b1f8: 0x700217ff  psraw       $v0, $v0, 31
    ctx->pc = 0x21b1f8u;
    SET_GPR_VEC(ctx, 2, _mm_srai_epi32(GPR_VEC(ctx, 2), 31));
    // 0x21b1fc: 0x4be308ec  vsub.xyzw   $vf3, $vf1, $vf3
    ctx->pc = 0x21b1fcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b200: 0x70501489  pand        $v0, $v0, $s0
    ctx->pc = 0x21b200u;
    SET_GPR_VEC(ctx, 2, PS2_PAND(GPR_VEC(ctx, 2), GPR_VEC(ctx, 16)));
    // 0x21b204: 0x48231800  qmfc2.ni    $v1, $vf3
    ctx->pc = 0x21b204u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21b208: 0x70031fff  psraw       $v1, $v1, 31
    ctx->pc = 0x21b208u;
    SET_GPR_VEC(ctx, 3, _mm_srai_epi32(GPR_VEC(ctx, 3), 31));
    // 0x21b20c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x21b20cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x21b210: 0x4be208ec  vsub.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x21b210u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b214: 0x70701c89  pand        $v1, $v1, $s0
    ctx->pc = 0x21b214u;
    SET_GPR_VEC(ctx, 3, PS2_PAND(GPR_VEC(ctx, 3), GPR_VEC(ctx, 16)));
    // 0x21b218: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x21b218u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x21b21c: 0x4be118e8  vadd.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x21b21cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x21b220: 0x48221800  qmfc2.ni    $v0, $vf3
    ctx->pc = 0x21b220u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x21b224: 0xdba10070  lqc2        $vf1, 0x70($sp)
    ctx->pc = 0x21b224u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x21b228: 0x4be1186b  vmax.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x21b228u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b22c: 0xdba20080  lqc2        $vf2, 0x80($sp)
    ctx->pc = 0x21b22cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x21b230: 0x4be2086f  vmini.xyzw  $vf1, $vf1, $vf2
    ctx->pc = 0x21b230u;
    { __m128 res = _mm_min_ps(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x21b234: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x21b234u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x21b238: 0x706210a8  pceqw       $v0, $v1, $v0
    ctx->pc = 0x21b238u;
    SET_GPR_VEC(ctx, 2, PS2_PCEQW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 2)));
    // 0x21b23c: 0x700215c8  ppach       $v0, $zero, $v0
    ctx->pc = 0x21b23cu;
    SET_GPR_VEC(ctx, 2, PS2_PPACH(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
    // 0x21b240: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x21b240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x21b244: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21b244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x21b248: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x21b248u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x21b24c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x21b24cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x21b250: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x21b250u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x21b254: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x21b254u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x21b258: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21B258u;
    {
        const bool branch_taken_0x21b258 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B258u;
        // 0x21b25c: 0x93a30034  lbu         $v1, 0x34($sp) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b258) {
            ctx->pc = 0x21B268u;
            goto label_21b268;
        }
    }
    ctx->pc = 0x21B260u;
    // 0x21b260: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x21b260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x21b264: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x21b264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_21b268:
    // 0x21b268: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x21b268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x21b26c: 0x8fa80018  lw          $t0, 0x18($sp)
    ctx->pc = 0x21b26cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x21b270: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x21b270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x21b274: 0x8fa9001c  lw          $t1, 0x1C($sp)
    ctx->pc = 0x21b274u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x21b278: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x21b278u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x21b27c: 0x306300fc  andi        $v1, $v1, 0xFC
    ctx->pc = 0x21b27cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)252);
    // 0x21b280: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x21b280u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x21b284: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x21b284u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x21b288: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x21b288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x21b28c: 0x8fa7002c  lw          $a3, 0x2C($sp)
    ctx->pc = 0x21b28cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x21b290: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x21b290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b294: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x21b294u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x21b298: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x21b298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x21b29c: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x21b29cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x21b2a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x21b2a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x21b2a4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x21b2a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x21b2a8: 0x63100  sll         $a2, $a2, 4
    ctx->pc = 0x21b2a8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x21b2ac: 0xafa7002c  sw          $a3, 0x2C($sp)
    ctx->pc = 0x21b2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 7));
    // 0x21b2b0: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x21b2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x21b2b4: 0x93a20035  lbu         $v0, 0x35($sp)
    ctx->pc = 0x21b2b4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 53)));
    // 0x21b2b8: 0x1064021  addu        $t0, $t0, $a2
    ctx->pc = 0x21b2b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x21b2bc: 0x1254821  addu        $t1, $t1, $a1
    ctx->pc = 0x21b2bcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x21b2c0: 0x1455021  addu        $t2, $t2, $a1
    ctx->pc = 0x21b2c0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 5)));
    // 0x21b2c4: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x21b2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x21b2c8: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x21b2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x21b2cc: 0x304200f0  andi        $v0, $v0, 0xF0
    ctx->pc = 0x21b2ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)240);
    // 0x21b2d0: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x21b2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x21b2d4: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x21b2d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x21b2d8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x21b2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x21b2dc: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x21b2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x21b2e0: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x21b2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
    // 0x21b2e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x21b2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x21b2e8: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x21b2e8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x21b2ec: 0x4bc11b3c  vmove.xyz   $vf1, $vf3
    ctx->pc = 0x21b2ecu;
    { __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[3], _mm_castsi128_ps(mask)); }
    // 0x21b2f0: 0xafaa0014  sw          $t2, 0x14($sp)
    ctx->pc = 0x21b2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 10));
    // 0x21b2f4: 0x14e0ffae  bnez        $a3, . + 4 + (-0x52 << 2)
    ctx->pc = 0x21B2F4u;
    {
        const bool branch_taken_0x21b2f4 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x21B2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B2F4u;
        // 0x21b2f8: 0xf8410000  sqc2        $vf1, 0x0($v0) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 2), 0), _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b2f4) {
            ctx->pc = 0x21B1B0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b1b0;
        }
    }
    ctx->pc = 0x21B2FCu;
    // 0x21b2fc: 0x8fa20044  lw          $v0, 0x44($sp)
    ctx->pc = 0x21b2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x21b300: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x21b300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x21b304: 0x1040ffaa  beqz        $v0, . + 4 + (-0x56 << 2)
    ctx->pc = 0x21B304u;
    {
        const bool branch_taken_0x21b304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B304u;
        // 0x21b308: 0xafa20044  sw          $v0, 0x44($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b304) {
            ctx->pc = 0x21B1B0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b1b0;
        }
    }
    ctx->pc = 0x21B30Cu;
    // 0x21b30c: 0xc056d86  jal         func_15B618
    ctx->pc = 0x21B30Cu;
    SET_GPR_U32(ctx, 31, 0x21B314u);
    ctx->pc = 0x21B310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21B30Cu;
    // 0x21b310: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15B618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15B618u, 0x21B30Cu, 0x21B314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21B314u;
label_21b314:
    // 0x21b314: 0x1000ffa7  b           . + 4 + (-0x59 << 2)
    ctx->pc = 0x21B314u;
    {
        const bool branch_taken_0x21b314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21B318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B314u;
        // 0x21b318: 0x8fa20044  lw          $v0, 0x44($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21b314) {
            ctx->pc = 0x21B1B4u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_21b1b4;
        }
    }
    ctx->pc = 0x21B31Cu;
label_21b31c:
    // 0x21b31c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x21b31cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x21b320: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x21b320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x21b324: 0x3e00008  jr          $ra
    ctx->pc = 0x21B324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21B328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21B324u;
        // 0x21b328: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21B324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21B32Cu;
    // 0x21b32c: 0x0  nop
    ctx->pc = 0x21b32cu;
    // NOP
    ctx->pc = 0x21b330u;
}
