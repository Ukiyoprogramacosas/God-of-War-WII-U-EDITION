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

// Function: func_001E1A28
// Address: 0x1e1a28 - 0x1e1cf8
void func_001E1A28_0x1e1a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E1A28_0x1e1a28");
#endif

    switch (ctx->pc) {
        case 0x1e1b30u: goto label_1e1b30;
        case 0x1e1b54u: goto label_1e1b54;
        case 0x1e1b78u: goto label_1e1b78;
        case 0x1e1b90u: goto label_1e1b90;
        case 0x1e1bbcu: goto label_1e1bbc;
        case 0x1e1be0u: goto label_1e1be0;
        case 0x1e1c04u: goto label_1e1c04;
        case 0x1e1c44u: goto label_1e1c44;
        case 0x1e1c68u: goto label_1e1c68;
        case 0x1e1c94u: goto label_1e1c94;
        case 0x1e1cb8u: goto label_1e1cb8;
        case 0x1e1cc8u: goto label_1e1cc8;
        default: break;
    }

    ctx->pc = 0x1e1a28u;

    // 0x1e1a28: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1e1a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1e1a2c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1e1a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1e1a30: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1e1a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1e1a34: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e1a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a38: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1e1a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1e1a3c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e1a3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1a40: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1e1a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1e1a44: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1e1a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1e1a48: 0xda230120  lqc2        $vf3, 0x120($s1)
    ctx->pc = 0x1e1a48u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 288)));
    // 0x1e1a4c: 0xda210050  lqc2        $vf1, 0x50($s1)
    ctx->pc = 0x1e1a4cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1e1a50: 0x4b030084  vsubx.x     $vf2, $vf0, $vf3x
    ctx->pc = 0x1e1a50u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1e1a54: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x1e1a54u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1a58: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1e1a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1e1a5c: 0x3c023f00  lui         $v0, 0x3F00
    ctx->pc = 0x1e1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16128 << 16));
    // 0x1e1a60: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x1e1a60u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1e1a64: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x1e1a64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1a68: 0xfba10020  sqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1e1a6c: 0x26220050  addiu       $v0, $s1, 0x50
    ctx->pc = 0x1e1a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 80));
    // 0x1e1a70: 0xd8410010  lqc2        $vf1, 0x10($v0)
    ctx->pc = 0x1e1a70u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e1a74: 0x4be30859  vmuly.xyzw  $vf1, $vf1, $vf3y
    ctx->pc = 0x1e1a74u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1a78: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x1e1a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1e1a7c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x1e1a7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1a80: 0xfba10030  sqc2        $vf1, 0x30($sp)
    ctx->pc = 0x1e1a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1e1a84: 0xd8440010  lqc2        $vf4, 0x10($v0)
    ctx->pc = 0x1e1a84u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1e1a88: 0x4a8218d8  vmulx.y     $vf3, $vf3, $vf2x
    ctx->pc = 0x1e1a88u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1a8c: 0x8e230140  lw          $v1, 0x140($s1)
    ctx->pc = 0x1e1a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 320)));
    // 0x1e1a90: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x1e1a90u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1e1a94: 0x4b030845  vsuby.x     $vf1, $vf1, $vf3y
    ctx->pc = 0x1e1a94u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1a98: 0x4be12098  vmulx.xyzw  $vf2, $vf4, $vf1x
    ctx->pc = 0x1e1a98u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1e1a9c: 0xfba20040  sqc2        $vf2, 0x40($sp)
    ctx->pc = 0x1e1a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1e1aa0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x1e1aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x1e1aa4: 0x8e240258  lw          $a0, 0x258($s1)
    ctx->pc = 0x1e1aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 600)));
    // 0x1e1aa8: 0x34420042  ori         $v0, $v0, 0x42
    ctx->pc = 0x1e1aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)66);
    // 0x1e1aac: 0x8e280254  lw          $t0, 0x254($s1)
    ctx->pc = 0x1e1aacu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 596)));
    // 0x1e1ab0: 0x3c050430  lui         $a1, 0x430
    ctx->pc = 0x1e1ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1072 << 16));
    // 0x1e1ab4: 0x3c03006b  lui         $v1, 0x6B
    ctx->pc = 0x1e1ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)107 << 16));
    // 0x1e1ab8: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x1e1ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x1e1abc: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x1e1abcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x1e1ac0: 0x34631ff3  ori         $v1, $v1, 0x1FF3
    ctx->pc = 0x1e1ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8179);
    // 0x1e1ac4: 0xc43025  or          $a2, $a2, $a0
    ctx->pc = 0x1e1ac4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 4));
    // 0x1e1ac8: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x1e1ac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x1e1acc: 0xda410000  lqc2        $vf1, 0x0($s2)
    ctx->pc = 0x1e1accu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e1ad0: 0x681827  nor         $v1, $v1, $t0
    ctx->pc = 0x1e1ad0u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 3) | GPR_U64(ctx, 8)));
    // 0x1e1ad4: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1e1ad4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1e1ad8: 0x24a2f170  addiu       $v0, $a1, -0xE90
    ctx->pc = 0x1e1ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963568));
    // 0x1e1adc: 0xaca3f170  sw          $v1, -0xE90($a1)
    ctx->pc = 0x1e1adcu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294963568), GPR_U32(ctx, 3));
    // 0x1e1ae0: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1e1ae0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1ae4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x1e1ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e1ae8: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x1e1ae8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x1e1aec: 0xac44000c  sw          $a0, 0xC($v0)
    ctx->pc = 0x1e1aecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 4));
    // 0x1e1af0: 0xac470014  sw          $a3, 0x14($v0)
    ctx->pc = 0x1e1af0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 7));
    // 0x1e1af4: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x1e1af4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 0));
    // 0x1e1af8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x1e1af8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x1e1afc: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x1e1afcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x1e1b00: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x1e1b00u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 0));
    // 0x1e1b04: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x1e1b04u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x1e1b08: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x1e1b08u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 0));
    // 0x1e1b0c: 0xfa410000  sqc2        $vf1, 0x0($s2)
    ctx->pc = 0x1e1b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1e1b10: 0x3c13002a  lui         $s3, 0x2A
    ctx->pc = 0x1e1b10u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)42 << 16));
    // 0x1e1b14: 0x4be000ec  vsub.xyzw   $vf3, $vf0, $vf0
    ctx->pc = 0x1e1b14u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1b18: 0x8e64bcf8  lw          $a0, -0x4308($s3)
    ctx->pc = 0x1e1b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294950136)));
    // 0x1e1b1c: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x1e1b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x1e1b20: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1e1b20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e1b24: 0x48250800  qmfc2.ni    $a1, $vf1
    ctx->pc = 0x1e1b24u;
    SET_GPR_VEC(ctx, 5, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1e1b28: 0xc047ada  jal         func_11EB68
    ctx->pc = 0x1E1B28u;
    SET_GPR_U32(ctx, 31, 0x1E1B30u);
    ctx->pc = 0x1E1B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B28u;
    // 0x1e1b2c: 0xfba30050  sqc2        $vf3, 0x50($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EB68u, 0x1E1B28u, 0x1E1B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B30u;
label_1e1b30:
    // 0x1e1b30: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1b30u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1b34: 0xdba20050  lqc2        $vf2, 0x50($sp)
    ctx->pc = 0x1e1b34u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1b38: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x1e1b38u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1b3c: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1e1b3cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1b40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b44: 0x4be208e8  vadd.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x1e1b44u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1b48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1b48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b4c: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1B4Cu;
    SET_GPR_U32(ctx, 31, 0x1E1B54u);
    ctx->pc = 0x1E1B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B4Cu;
    // 0x1e1b50: 0x48261800  qmfc2.ni    $a2, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1B4Cu, 0x1E1B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B54u;
label_1e1b54:
    // 0x1e1b54: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1e1b54u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1b58: 0x24100040  addiu       $s0, $zero, 0x40
    ctx->pc = 0x1e1b58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x1e1b5c: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1b5cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1b60: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x1e1b60u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1e1b64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b68: 0x4be208e8  vadd.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x1e1b68u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1b6c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1b6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b70: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1B70u;
    SET_GPR_U32(ctx, 31, 0x1E1B78u);
    ctx->pc = 0x1E1B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B70u;
    // 0x1e1b74: 0x48261800  qmfc2.ni    $a2, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1B70u, 0x1E1B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B78u;
label_1e1b78:
    // 0x1e1b78: 0x36030100  ori         $v1, $s0, 0x100
    ctx->pc = 0x1e1b78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x1e1b7c: 0x7ba60030  lq          $a2, 0x30($sp)
    ctx->pc = 0x1e1b7cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1b80: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x1e1b80u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1e1b84: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1b88: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1B88u;
    SET_GPR_U32(ctx, 31, 0x1E1B90u);
    ctx->pc = 0x1E1B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1B88u;
    // 0x1e1b8c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1B88u, 0x1E1B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1B90u;
label_1e1b90:
    // 0x1e1b90: 0x36030040  ori         $v1, $s0, 0x40
    ctx->pc = 0x1e1b90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x1e1b94: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x1e1b94u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1e1b98: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1b98u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1b9c: 0xdba20050  lqc2        $vf2, 0x50($sp)
    ctx->pc = 0x1e1b9cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1ba0: 0x4be1106c  vsub.xyzw   $vf1, $vf2, $vf1
    ctx->pc = 0x1e1ba0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1ba4: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1e1ba4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1ba8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bac: 0x4be208ec  vsub.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x1e1bacu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1bb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1bb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bb4: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1BB4u;
    SET_GPR_U32(ctx, 31, 0x1E1BBCu);
    ctx->pc = 0x1E1BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1BB4u;
    // 0x1e1bb8: 0x48261800  qmfc2.ni    $a2, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1BB4u, 0x1E1BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1BBCu;
label_1e1bbc:
    // 0x1e1bbc: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1e1bbcu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1bc0: 0x36030040  ori         $v1, $s0, 0x40
    ctx->pc = 0x1e1bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x1e1bc4: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1bc4u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1bc8: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x1e1bc8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1e1bcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bd0: 0x4be208ec  vsub.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x1e1bd0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1bd4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bd8: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1BD8u;
    SET_GPR_U32(ctx, 31, 0x1E1BE0u);
    ctx->pc = 0x1E1BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1BD8u;
    // 0x1e1bdc: 0x48261800  qmfc2.ni    $a2, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1BD8u, 0x1E1BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1BE0u;
label_1e1be0:
    // 0x1e1be0: 0x36030100  ori         $v1, $s0, 0x100
    ctx->pc = 0x1e1be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x1e1be4: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x1e1be4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1e1be8: 0xdba10030  lqc2        $vf1, 0x30($sp)
    ctx->pc = 0x1e1be8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1bec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bf0: 0xdba20050  lqc2        $vf2, 0x50($sp)
    ctx->pc = 0x1e1bf0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1bf4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1bf8: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1e1bf8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1e1bfc: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1BFCu;
    SET_GPR_U32(ctx, 31, 0x1E1C04u);
    ctx->pc = 0x1E1C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1BFCu;
    // 0x1e1c00: 0x48261000  qmfc2.ni    $a2, $vf2 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[2]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1BFCu, 0x1E1C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C04u;
label_1e1c04:
    // 0x1e1c04: 0x36030040  ori         $v1, $s0, 0x40
    ctx->pc = 0x1e1c04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x1e1c08: 0x3c043eaa  lui         $a0, 0x3EAA
    ctx->pc = 0x1e1c08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16042 << 16));
    // 0x1e1c0c: 0x3484aa9f  ori         $a0, $a0, 0xAA9F
    ctx->pc = 0x1e1c0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)43679);
    // 0x1e1c10: 0x48a40800  qmtc2.ni    $a0, $vf1
    ctx->pc = 0x1e1c10u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1e1c14: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x1e1c14u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1e1c18: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1e1c18u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1c1c: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x1e1c1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1e1c20: 0xfba20030  sqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1e1c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1e1c24: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1c24u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1c28: 0xdba30050  lqc2        $vf3, 0x50($sp)
    ctx->pc = 0x1e1c28u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1c2c: 0x4be1186c  vsub.xyzw   $vf1, $vf3, $vf1
    ctx->pc = 0x1e1c2cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1c30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c34: 0x4be208e8  vadd.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x1e1c34u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1c38: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c3c: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1C3Cu;
    SET_GPR_U32(ctx, 31, 0x1E1C44u);
    ctx->pc = 0x1E1C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C3Cu;
    // 0x1e1c40: 0x48261800  qmfc2.ni    $a2, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1C3Cu, 0x1E1C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C44u;
label_1e1c44:
    // 0x1e1c44: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1e1c44u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1c48: 0x36030040  ori         $v1, $s0, 0x40
    ctx->pc = 0x1e1c48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x1e1c4c: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1c4cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1c50: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x1e1c50u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1e1c54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c58: 0x4be208e8  vadd.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x1e1c58u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1c5c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1c5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c60: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1C60u;
    SET_GPR_U32(ctx, 31, 0x1E1C68u);
    ctx->pc = 0x1E1C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C60u;
    // 0x1e1c64: 0x48261800  qmfc2.ni    $a2, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1C60u, 0x1E1C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C68u;
label_1e1c68:
    // 0x1e1c68: 0x36030100  ori         $v1, $s0, 0x100
    ctx->pc = 0x1e1c68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x1e1c6c: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x1e1c6cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1e1c70: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1c70u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1c74: 0xdba30050  lqc2        $vf3, 0x50($sp)
    ctx->pc = 0x1e1c74u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1e1c78: 0x4be118ac  vsub.xyzw   $vf2, $vf3, $vf1
    ctx->pc = 0x1e1c78u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1e1c7c: 0xdba10030  lqc2        $vf1, 0x30($sp)
    ctx->pc = 0x1e1c7cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1c80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c84: 0x4be110ec  vsub.xyzw   $vf3, $vf2, $vf1
    ctx->pc = 0x1e1c84u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1c88: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1c88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1c8c: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1C8Cu;
    SET_GPR_U32(ctx, 31, 0x1E1C94u);
    ctx->pc = 0x1E1C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1C8Cu;
    // 0x1e1c90: 0x48261800  qmfc2.ni    $a2, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1C8Cu, 0x1E1C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1C94u;
label_1e1c94:
    // 0x1e1c94: 0xdba20030  lqc2        $vf2, 0x30($sp)
    ctx->pc = 0x1e1c94u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e1c98: 0x36030040  ori         $v1, $s0, 0x40
    ctx->pc = 0x1e1c98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x1e1c9c: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1e1c9cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e1ca0: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x1e1ca0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x1e1ca4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1e1ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1ca8: 0x4be208ec  vsub.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x1e1ca8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x1e1cac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1e1cacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1cb0: 0xc0784dc  jal         func_1E1370
    ctx->pc = 0x1E1CB0u;
    SET_GPR_U32(ctx, 31, 0x1E1CB8u);
    ctx->pc = 0x1E1CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1CB0u;
    // 0x1e1cb4: 0x48261800  qmfc2.ni    $a2, $vf3 (Delay Slot)
    SET_GPR_VEC(ctx, 6, _mm_castps_si128(ctx->vu0_vf[3]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E1370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1370u, 0x1E1CB0u, 0x1E1CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1CB8u;
label_1e1cb8:
    // 0x1e1cb8: 0x36030100  ori         $v1, $s0, 0x100
    ctx->pc = 0x1e1cb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)256);
    // 0x1e1cbc: 0x8e64bcf8  lw          $a0, -0x4308($s3)
    ctx->pc = 0x1e1cbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4294950136)));
    // 0x1e1cc0: 0xc047b18  jal         func_11EC60
    ctx->pc = 0x1E1CC0u;
    SET_GPR_U32(ctx, 31, 0x1E1CC8u);
    ctx->pc = 0x1E1CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1CC0u;
    // 0x1e1cc4: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EC60u, 0x1E1CC0u, 0x1E1CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1CC8u;
label_1e1cc8:
    // 0x1e1cc8: 0xda410000  lqc2        $vf1, 0x0($s2)
    ctx->pc = 0x1e1cc8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1e1ccc: 0xdba20040  lqc2        $vf2, 0x40($sp)
    ctx->pc = 0x1e1cccu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1e1cd0: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1e1cd0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1e1cd4: 0xfa410000  sqc2        $vf1, 0x0($s2)
    ctx->pc = 0x1e1cd4u;
    WRITE128(ADD32(GPR_U32(ctx, 18), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1e1cd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e1cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e1cdc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1e1cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1e1ce0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1e1ce0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1e1ce4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1e1ce4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1e1ce8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1e1ce8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1e1cec: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1e1cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1e1cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1CF0u;
        // 0x1e1cf4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1CF8u;
}
