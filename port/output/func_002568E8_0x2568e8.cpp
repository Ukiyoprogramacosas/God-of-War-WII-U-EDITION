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

// Function: func_002568E8
// Address: 0x2568e8 - 0x256ae0
void func_002568E8_0x2568e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002568E8_0x2568e8");
#endif

    switch (ctx->pc) {
        case 0x2569a8u: goto label_2569a8;
        default: break;
    }

    ctx->pc = 0x2568e8u;

    // 0x2568e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2568e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2568ec: 0x48a44000  qmtc2.ni    $a0, $vf8
    ctx->pc = 0x2568ecu;
    ctx->vu0_vf[8] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x2568f0: 0x48a53800  qmtc2.ni    $a1, $vf7
    ctx->pc = 0x2568f0u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x2568f4: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x2568f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2568f8: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x2568f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2568fc: 0x4be001ac  vsub.xyzw   $vf6, $vf0, $vf0
    ctx->pc = 0x2568fcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x256900: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x256900u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256904: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x256904u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256908: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x256908u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25690c: 0x4a2130c0  vaddx.w     $vf3, $vf6, $vf1x
    ctx->pc = 0x25690cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256910: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x256910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x256914: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x256914u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x256918: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x256918u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25691c: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x25691cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x256920: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x256920u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x256924: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x256924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x256928: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x256928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25692c: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x25692cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x256930: 0x4be8286c  vsub.xyzw   $vf1, $vf5, $vf8
    ctx->pc = 0x256930u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256934: 0x4bc13afe  vopmula.xyz $ACC, $vf7, $vf1
    ctx->pc = 0x256934u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x256938: 0x4bc7086e  vopmsub.xyz $vf1, $vf1, $vf7
    ctx->pc = 0x256938u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25693c: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x25693cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256940: 0x4be7085b  vmulw.xyzw  $vf1, $vf1, $vf7w
    ctx->pc = 0x256940u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256944: 0xd8420000  lqc2        $vf2, 0x0($v0)
    ctx->pc = 0x256944u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x256948: 0x4be110a8  vadd.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x256948u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x25694c: 0x4be518ec  vsub.xyzw   $vf3, $vf3, $vf5
    ctx->pc = 0x25694cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256950: 0x4be3109b  vmulw.xyzw  $vf2, $vf2, $vf3w
    ctx->pc = 0x256950u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256954: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x256954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x256958: 0x4b040043  vaddw.x     $vf1, $vf0, $vf4w
    ctx->pc = 0x256958u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x25695c: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x25695cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256960: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x256960u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256964: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x256964u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x256968: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x256968u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x25696c: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x25696cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256970: 0x4be11098  vmulx.xyzw  $vf2, $vf2, $vf1x
    ctx->pc = 0x256970u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256974: 0x4be220a8  vadd.xyzw   $vf2, $vf4, $vf2
    ctx->pc = 0x256974u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256978: 0x4be320db  vmulw.xyzw  $vf3, $vf4, $vf3w
    ctx->pc = 0x256978u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25697c: 0x4be328e8  vadd.xyzw   $vf3, $vf5, $vf3
    ctx->pc = 0x25697cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256980: 0x4a22233c  vmove.w     $vf2, $vf4
    ctx->pc = 0x256980u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x256984: 0x4a232b3c  vmove.w     $vf3, $vf5
    ctx->pc = 0x256984u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x256988: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x256988u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x25698c: 0xf9220000  sqc2        $vf2, 0x0($t1)
    ctx->pc = 0x25698cu;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x256990: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x256990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x256994: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x256994u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x256998: 0x4a2130c0  vaddx.w     $vf3, $vf6, $vf1x
    ctx->pc = 0x256998u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x25699c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x25699cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x2569a0: 0x1080004c  beqz        $a0, . + 4 + (0x4C << 2)
    ctx->pc = 0x2569A0u;
    {
        const bool branch_taken_0x2569a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2569A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2569A0u;
        // 0x2569a4: 0xfba30020  sqc2        $vf3, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2569a0) {
            ctx->pc = 0x256AD4u;
            goto label_256ad4;
        }
    }
    ctx->pc = 0x2569A8u;
label_2569a8:
    // 0x2569a8: 0xb1100  sll         $v0, $t3, 4
    ctx->pc = 0x2569a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x2569ac: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x2569acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x2569b0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x2569b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2569b4: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x2569b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x2569b8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x2569b8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2569bc: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x2569bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2569c0: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x2569c0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2569c4: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x2569c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x2569c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x2569c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x2569cc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x2569ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x2569d0: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x2569d0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x2569d4: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x2569d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2569d8: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x2569d8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x2569dc: 0x4be8286c  vsub.xyzw   $vf1, $vf5, $vf8
    ctx->pc = 0x2569dcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[8]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2569e0: 0x4bc13afe  vopmula.xyz $ACC, $vf7, $vf1
    ctx->pc = 0x2569e0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x2569e4: 0x4bc7086e  vopmsub.xyz $vf1, $vf1, $vf7
    ctx->pc = 0x2569e4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2569e8: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x2569e8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2569ec: 0x4be7085b  vmulw.xyzw  $vf1, $vf1, $vf7w
    ctx->pc = 0x2569ecu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x2569f0: 0xd8430000  lqc2        $vf3, 0x0($v0)
    ctx->pc = 0x2569f0u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2569f4: 0x4be118e8  vadd.xyzw   $vf3, $vf3, $vf1
    ctx->pc = 0x2569f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x2569f8: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x2569f8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2569fc: 0x4be5086c  vsub.xyzw   $vf1, $vf1, $vf5
    ctx->pc = 0x2569fcu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256a00: 0x4be118db  vmulw.xyzw  $vf3, $vf3, $vf1w
    ctx->pc = 0x256a00u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256a04: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x256a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x256a08: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x256a08u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256a0c: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x256a0cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x256a10: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x256a10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256a14: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x256a14u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x256a18: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x256a18u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256a1c: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x256a1cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256a20: 0x4be218d8  vmulx.xyzw  $vf3, $vf3, $vf2x
    ctx->pc = 0x256a20u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256a24: 0x4be320e8  vadd.xyzw   $vf3, $vf4, $vf3
    ctx->pc = 0x256a24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x256a28: 0x4be1205b  vmulw.xyzw  $vf1, $vf4, $vf1w
    ctx->pc = 0x256a28u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256a2c: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x256a2cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256a30: 0x4a23233c  vmove.w     $vf3, $vf4
    ctx->pc = 0x256a30u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x256a34: 0x4a212b3c  vmove.w     $vf1, $vf5
    ctx->pc = 0x256a34u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x256a38: 0xdba50020  lqc2        $vf5, 0x20($sp)
    ctx->pc = 0x256a38u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256a3c: 0xf9010000  sqc2        $vf1, 0x0($t0)
    ctx->pc = 0x256a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256a40: 0x4be5092c  vsub.xyzw   $vf4, $vf1, $vf5
    ctx->pc = 0x256a40u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x256a44: 0xf9230000  sqc2        $vf3, 0x0($t1)
    ctx->pc = 0x256a44u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x256a48: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x256a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x256a4c: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x256a4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256a50: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x256a50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256a54: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x256a54u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256a58: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x256a58u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256a5c: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x256a5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x256a60: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x256a60u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x256a64: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x256a64u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x256a68: 0x46020044  c1          0x20044
    ctx->pc = 0x256a68u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x256a6c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x256a6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x256a70: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x256a70u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x256a74: 0x0  nop
    ctx->pc = 0x256a74u;
    // NOP
    // 0x256a78: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x256A78u;
    {
        const bool branch_taken_0x256a78 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x256A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256A78u;
        // 0x256a7c: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256a78) {
            ctx->pc = 0x256AC8u;
            goto label_256ac8;
        }
    }
    ctx->pc = 0x256A80u;
    // 0x256a80: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x256a80u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x256a84: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x256a84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x256a88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x256a88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x256a8c: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x256a8cu;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x256a90: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x256a90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x256a94: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x256a94u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x256a98: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x256a98u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x256a9c: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x256a9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256aa0: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x256aa0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256aa4: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x256aa4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256aa8: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x256aa8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256aac: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x256aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256ab0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x256ab0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x256ab4: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x256ab4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x256ab8: 0x4a223040  vaddx.w     $vf1, $vf6, $vf2x
    ctx->pc = 0x256ab8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x256abc: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x256abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256ac0: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x256ac0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x256ac4: 0x0  nop
    ctx->pc = 0x256ac4u;
    // NOP
label_256ac8:
    // 0x256ac8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x256ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x256acc: 0x1480ffb6  bnez        $a0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x256ACCu;
    {
        const bool branch_taken_0x256acc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x256AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256ACCu;
        // 0x256ad0: 0x7fa20020  sq          $v0, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x256acc) {
            ctx->pc = 0x2569A8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_2569a8;
        }
    }
    ctx->pc = 0x256AD4u;
label_256ad4:
    // 0x256ad4: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x256ad4u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256ad8: 0x3e00008  jr          $ra
    ctx->pc = 0x256AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x256ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256AD8u;
        // 0x256adc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256AD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256AE0u;
}
