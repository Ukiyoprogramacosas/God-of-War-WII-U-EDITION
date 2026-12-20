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

// Function: func_0016BD40
// Address: 0x16bd40 - 0x16bef8
void func_0016BD40_0x16bd40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016BD40_0x16bd40");
#endif

    ctx->pc = 0x16bd40u;

    // 0x16bd40: 0xd8e20000  lqc2        $vf2, 0x0($a3)
    ctx->pc = 0x16bd40u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x16bd44: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16bd44u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16bd48: 0x48a53000  qmtc2.ni    $a1, $vf6
    ctx->pc = 0x16bd48u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x16bd4c: 0x48a61800  qmtc2.ni    $a2, $vf3
    ctx->pc = 0x16bd4cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 6));
    // 0x16bd50: 0x4be2306a  vmul.xyzw   $vf1, $vf6, $vf2
    ctx->pc = 0x16bd50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[6], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16bd54: 0xfba20010  sqc2        $vf2, 0x10($sp)
    ctx->pc = 0x16bd54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x16bd58: 0x4be00213  vmaxw.xyzw  $vf8, $vf0, $vf0w
    ctx->pc = 0x16bd58u;
    { __m128 res = _mm_max_ps(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[8] = _mm_blendv_ps(ctx->vu0_vf[8], res, _mm_castsi128_ps(mask)); }
    // 0x16bd5c: 0x4b01083d  vadday.x    $ACC, $vf1, $vf1y
    ctx->pc = 0x16bd5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x16bd60: 0x4b0140be  vmaddaz.x   $ACC, $vf8, $vf1z
    ctx->pc = 0x16bd60u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x16bd64: 0x4be218aa  vmul.xyzw   $vf2, $vf3, $vf2
    ctx->pc = 0x16bd64u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x16bd68: 0x4b01404b  vmaddw.x    $vf1, $vf8, $vf1w
    ctx->pc = 0x16bd68u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16bd6c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x16bd6cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16bd70: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x16bd70u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x16bd74: 0x4be7433c  vmove.xyzw  $vf7, $vf8
    ctx->pc = 0x16bd74u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], ctx->vu0_vf[8], _mm_castsi128_ps(mask)); }
    // 0x16bd78: 0x4b02103d  vadday.x    $ACC, $vf2, $vf2y
    ctx->pc = 0x16bd78u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x16bd7c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x16bd7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x16bd80: 0x4b0238be  vmaddaz.x   $ACC, $vf7, $vf2z
    ctx->pc = 0x16bd80u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x16bd84: 0x4b02388b  vmaddw.x    $vf2, $vf7, $vf2w
    ctx->pc = 0x16bd84u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x16bd88: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x16bd88u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16bd8c: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x16bd8cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x16bd90: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16bd90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16bd94: 0x45010056  bc1t        . + 4 + (0x56 << 2)
    ctx->pc = 0x16BD94u;
    {
        const bool branch_taken_0x16bd94 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BD94u;
        // 0x16bd98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bd94) {
            ctx->pc = 0x16BEF0u;
            goto label_16bef0;
        }
    }
    ctx->pc = 0x16BD9Cu;
    // 0x16bd9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x16bd9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16bda0: 0x45010053  bc1t        . + 4 + (0x53 << 2)
    ctx->pc = 0x16BDA0u;
    {
        const bool branch_taken_0x16bda0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16bda0) {
            ctx->pc = 0x16BEF0u;
            goto label_16bef0;
        }
    }
    ctx->pc = 0x16BDA8u;
    // 0x16bda8: 0x460010c1  sub.s       $f3, $f2, $f0
    ctx->pc = 0x16bda8u;
    ctx->f[3] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x16bdac: 0x3c0138d1  lui         $at, 0x38D1
    ctx->pc = 0x16bdacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14545 << 16));
    // 0x16bdb0: 0x3421b717  ori         $at, $at, 0xB717
    ctx->pc = 0x16bdb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46871);
    // 0x16bdb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x16bdb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16bdb8: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x16bdb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16bdbc: 0x4501004c  bc1t        . + 4 + (0x4C << 2)
    ctx->pc = 0x16BDBCu;
    {
        const bool branch_taken_0x16bdbc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16bdbc) {
            ctx->pc = 0x16BEF0u;
            goto label_16bef0;
        }
    }
    ctx->pc = 0x16BDC4u;
    // 0x16bdc4: 0x4be6192c  vsub.xyzw   $vf4, $vf3, $vf6
    ctx->pc = 0x16bdc4u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x16bdc8: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x16bdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x16bdcc: 0xd8e30010  lqc2        $vf3, 0x10($a3)
    ctx->pc = 0x16bdccu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x16bdd0: 0x4be618ec  vsub.xyzw   $vf3, $vf3, $vf6
    ctx->pc = 0x16bdd0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x16bdd4: 0xd8e20020  lqc2        $vf2, 0x20($a3)
    ctx->pc = 0x16bdd4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x16bdd8: 0x4be610ac  vsub.xyzw   $vf2, $vf2, $vf6
    ctx->pc = 0x16bdd8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x16bddc: 0xd8e10030  lqc2        $vf1, 0x30($a3)
    ctx->pc = 0x16bddcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 48)));
    // 0x16bde0: 0x4be6096c  vsub.xyzw   $vf5, $vf1, $vf6
    ctx->pc = 0x16bde0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
    // 0x16bde4: 0x4bc322fe  vopmula.xyz $ACC, $vf4, $vf3
    ctx->pc = 0x16bde4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x16bde8: 0x4bc418ee  vopmsub.xyz $vf3, $vf3, $vf4
    ctx->pc = 0x16bde8u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x16bdec: 0x4a2318ec  vsub.w      $vf3, $vf3, $vf3
    ctx->pc = 0x16bdecu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x16bdf0: 0x4bc522fe  vopmula.xyz $ACC, $vf4, $vf5
    ctx->pc = 0x16bdf0u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,1,0,2)); __m128 res = PS2_VMUL(fs_yzx, ft_zxy); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
    // 0x16bdf4: 0x4bc4292e  vopmsub.xyz $vf4, $vf5, $vf4
    ctx->pc = 0x16bdf4u;
    { __m128 fs_yzx = _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = PS2_VMUL(fs_yzx, ft_zxy); __m128 res = PS2_VSUB(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x16bdf8: 0x4a24212c  vsub.w      $vf4, $vf4, $vf4
    ctx->pc = 0x16bdf8u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x16bdfc: 0x4be3106a  vmul.xyzw   $vf1, $vf2, $vf3
    ctx->pc = 0x16bdfcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16be00: 0x4b01083d  vadday.x    $ACC, $vf1, $vf1y
    ctx->pc = 0x16be00u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x16be04: 0x4b01384a  vmaddz.x    $vf1, $vf7, $vf1z
    ctx->pc = 0x16be04u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16be08: 0x4be410aa  vmul.xyzw   $vf2, $vf2, $vf4
    ctx->pc = 0x16be08u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x16be0c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x16be0cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16be10: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16be10u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16be14: 0x4b02103d  vadday.x    $ACC, $vf2, $vf2y
    ctx->pc = 0x16be14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x16be18: 0x4b02388a  vmaddz.x    $vf2, $vf7, $vf2z
    ctx->pc = 0x16be18u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x16be1c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x16be1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16be20: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x16be20u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x16be24: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16be24u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16be28: 0x45010031  bc1t        . + 4 + (0x31 << 2)
    ctx->pc = 0x16BE28u;
    {
        const bool branch_taken_0x16be28 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16BE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BE28u;
        // 0x16be2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16be28) {
            ctx->pc = 0x16BEF0u;
            goto label_16bef0;
        }
    }
    ctx->pc = 0x16BE30u;
    // 0x16be30: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x16be30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16be34: 0x4501002e  bc1t        . + 4 + (0x2E << 2)
    ctx->pc = 0x16BE34u;
    {
        const bool branch_taken_0x16be34 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x16be34) {
            ctx->pc = 0x16BEF0u;
            goto label_16bef0;
        }
    }
    ctx->pc = 0x16BE3Cu;
    // 0x16be3c: 0xdce20050  ld          $v0, 0x50($a3)
    ctx->pc = 0x16be3cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 7), 80)));
    // 0x16be40: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x16be40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x16be44: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x16BE44u;
    {
        const bool branch_taken_0x16be44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x16be44) {
            ctx->pc = 0x16BE48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16BE44u;
            // 0x16be48: 0xd8e10040  lqc2        $vf1, 0x40($a3) (Delay Slot)
            ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x16BE70u;
            goto label_16be70;
        }
    }
    ctx->pc = 0x16BE4Cu;
    // 0x16be4c: 0x4be3286a  vmul.xyzw   $vf1, $vf5, $vf3
    ctx->pc = 0x16be4cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16be50: 0x4b01083d  vadday.x    $ACC, $vf1, $vf1y
    ctx->pc = 0x16be50u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x16be54: 0x4b01384a  vmaddz.x    $vf1, $vf7, $vf1z
    ctx->pc = 0x16be54u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16be58: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x16be58u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16be5c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16be5cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16be60: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x16be60u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16be64: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x16BE64u;
    {
        const bool branch_taken_0x16be64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x16be64) {
            ctx->pc = 0x16BEB4u;
            goto label_16beb4;
        }
    }
    ctx->pc = 0x16BE6Cu;
    // 0x16be6c: 0x0  nop
    ctx->pc = 0x16be6cu;
    // NOP
label_16be70:
    // 0x16be70: 0x4be6086c  vsub.xyzw   $vf1, $vf1, $vf6
    ctx->pc = 0x16be70u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16be74: 0x4be308aa  vmul.xyzw   $vf2, $vf1, $vf3
    ctx->pc = 0x16be74u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x16be78: 0x4b02103d  vadday.x    $ACC, $vf2, $vf2y
    ctx->pc = 0x16be78u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x16be7c: 0x4b02408a  vmaddz.x    $vf2, $vf8, $vf2z
    ctx->pc = 0x16be7cu;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x16be80: 0x4be4086a  vmul.xyzw   $vf1, $vf1, $vf4
    ctx->pc = 0x16be80u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16be84: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x16be84u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x16be88: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16be88u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16be8c: 0x4b01083d  vadday.x    $ACC, $vf1, $vf1y
    ctx->pc = 0x16be8cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(0, 0, 0, -1))); }
    // 0x16be90: 0x4b01404a  vmaddz.x    $vf1, $vf8, $vf1z
    ctx->pc = 0x16be90u;
    { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[8], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16be94: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x16be94u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16be98: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x16be98u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16be9c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16be9cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16bea0: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x16BEA0u;
    {
        const bool branch_taken_0x16bea0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16BEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BEA0u;
        // 0x16bea4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16bea0) {
            ctx->pc = 0x16BEF0u;
            goto label_16bef0;
        }
    }
    ctx->pc = 0x16BEA8u;
    // 0x16bea8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x16bea8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x16beac: 0x0  nop
    ctx->pc = 0x16beacu;
    // NOP
    // 0x16beb0: 0x0  nop
    ctx->pc = 0x16beb0u;
    // NOP
label_16beb4:
    // 0x16beb4: 0x4501000e  bc1t        . + 4 + (0xE << 2)
    ctx->pc = 0x16BEB4u;
    {
        const bool branch_taken_0x16beb4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x16BEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BEB4u;
        // 0x16beb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16beb4) {
            ctx->pc = 0x16BEF0u;
            goto label_16bef0;
        }
    }
    ctx->pc = 0x16BEBCu;
    // 0x16bebc: 0x46031003  div.s       $f0, $f2, $f3
    ctx->pc = 0x16bebcu;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[2], ctx->f[3]);
    // 0x16bec0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x16bec0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x16bec4: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x16bec4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x16bec8: 0xe5000000  swc1        $f0, 0x0($t0)
    ctx->pc = 0x16bec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 8), 0), bits); }
    // 0x16becc: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x16beccu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16bed0: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x16bed0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16bed4: 0x4be13068  vadd.xyzw   $vf1, $vf6, $vf1
    ctx->pc = 0x16bed4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16bed8: 0xf9410000  sqc2        $vf1, 0x0($t2)
    ctx->pc = 0x16bed8u;
    WRITE128(ADD32(GPR_U32(ctx, 10), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16bedc: 0xdba10010  lqc2        $vf1, 0x10($sp)
    ctx->pc = 0x16bedcu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16bee0: 0x4a21086c  vsub.w      $vf1, $vf1, $vf1
    ctx->pc = 0x16bee0u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16bee4: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x16bee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16bee8: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x16bee8u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16beec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x16beecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_16bef0:
    // 0x16bef0: 0x3e00008  jr          $ra
    ctx->pc = 0x16BEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16BEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16BEF0u;
        // 0x16bef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16BEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16BEF8u;
}
