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

// Function: func_00253D18
// Address: 0x253d18 - 0x253f10
void func_00253D18_0x253d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00253D18_0x253d18");
#endif

    switch (ctx->pc) {
        case 0x253dd8u: goto label_253dd8;
        default: break;
    }

    ctx->pc = 0x253d18u;

    // 0x253d18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x253d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x253d1c: 0x48a53800  qmtc2.ni    $a1, $vf7
    ctx->pc = 0x253d1cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(GPR_VEC(ctx, 5));
    // 0x253d20: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x253d20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x253d24: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x253d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x253d28: 0x4be001ac  vsub.xyzw   $vf6, $vf0, $vf0
    ctx->pc = 0x253d28u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[6] = PS2_VBLEND(ctx->vu0_vf[6], res, _mm_castsi128_ps(mask)); }
    // 0x253d2c: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x253d2cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x253d30: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x253d30u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x253d34: 0xdba30000  lqc2        $vf3, 0x0($sp)
    ctx->pc = 0x253d34u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253d38: 0x4a2130c0  vaddx.w     $vf3, $vf6, $vf1x
    ctx->pc = 0x253d38u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253d3c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x253d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x253d40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x253d40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x253d44: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x253d44u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x253d48: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x253d48u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x253d4c: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x253d4cu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x253d50: 0xfba30000  sqc2        $vf3, 0x0($sp)
    ctx->pc = 0x253d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x253d54: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x253d54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253d58: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x253d58u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x253d5c: 0x4be7205b  vmulw.xyzw  $vf1, $vf4, $vf7w
    ctx->pc = 0x253d5cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253d60: 0x4be1386a  vmul.xyzw   $vf1, $vf7, $vf1
    ctx->pc = 0x253d60u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253d64: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x253d64u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253d68: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x253d68u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253d6c: 0x4be23898  vmulx.xyzw  $vf2, $vf7, $vf2x
    ctx->pc = 0x253d6cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253d70: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x253d70u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253d74: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x253d74u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253d78: 0x4be518ec  vsub.xyzw   $vf3, $vf3, $vf5
    ctx->pc = 0x253d78u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[3], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253d7c: 0x4be3085b  vmulw.xyzw  $vf1, $vf1, $vf3w
    ctx->pc = 0x253d7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253d80: 0xfba10010  sqc2        $vf1, 0x10($sp)
    ctx->pc = 0x253d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253d84: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x253d84u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253d88: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x253d88u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x253d8c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x253d8cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x253d90: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x253d90u;
    ctx->f[1] = ps2FpuDivide(ctx->fcr31, ctx->f[1], ctx->f[0]);
    // 0x253d94: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x253d94u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x253d98: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x253d98u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x253d9c: 0x4be20858  vmulx.xyzw  $vf1, $vf1, $vf2x
    ctx->pc = 0x253d9cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253da0: 0x4be12068  vadd.xyzw   $vf1, $vf4, $vf1
    ctx->pc = 0x253da0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253da4: 0x4be320db  vmulw.xyzw  $vf3, $vf4, $vf3w
    ctx->pc = 0x253da4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253da8: 0x4be328e8  vadd.xyzw   $vf3, $vf5, $vf3
    ctx->pc = 0x253da8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253dac: 0x4a21233c  vmove.w     $vf1, $vf4
    ctx->pc = 0x253dacu;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x253db0: 0x4a232b3c  vmove.w     $vf3, $vf5
    ctx->pc = 0x253db0u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x253db4: 0xf9030000  sqc2        $vf3, 0x0($t0)
    ctx->pc = 0x253db4u;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x253db8: 0xf9210000  sqc2        $vf1, 0x0($t1)
    ctx->pc = 0x253db8u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253dbc: 0xfba30020  sqc2        $vf3, 0x20($sp)
    ctx->pc = 0x253dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x253dc0: 0x4be1033c  vmove.xyzw  $vf1, $vf0
    ctx->pc = 0x253dc0u;
    { __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x253dc4: 0x4a2130c0  vaddx.w     $vf3, $vf6, $vf1x
    ctx->pc = 0x253dc4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253dc8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x253dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x253dcc: 0x1080004d  beqz        $a0, . + 4 + (0x4D << 2)
    ctx->pc = 0x253DCCu;
    {
        const bool branch_taken_0x253dcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x253DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253DCCu;
        // 0x253dd0: 0xfba30020  sqc2        $vf3, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[3]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253dcc) {
            ctx->pc = 0x253F04u;
            goto label_253f04;
        }
    }
    ctx->pc = 0x253DD4u;
    // 0x253dd4: 0x0  nop
    ctx->pc = 0x253dd4u;
    // NOP
label_253dd8:
    // 0x253dd8: 0xb1100  sll         $v0, $t3, 4
    ctx->pc = 0x253dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 11), 4));
    // 0x253ddc: 0x51900  sll         $v1, $a1, 4
    ctx->pc = 0x253ddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x253de0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x253de0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x253de4: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x253de4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x253de8: 0xd8c50000  lqc2        $vf5, 0x0($a2)
    ctx->pc = 0x253de8u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x253dec: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x253decu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x253df0: 0xd8e40000  lqc2        $vf4, 0x0($a3)
    ctx->pc = 0x253df0u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x253df4: 0x1234821  addu        $t1, $t1, $v1
    ctx->pc = 0x253df4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
    // 0x253df8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x253df8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x253dfc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x253dfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x253e00: 0x4a24033c  vmove.w     $vf4, $vf0
    ctx->pc = 0x253e00u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[4] = _mm_blendv_ps(ctx->vu0_vf[4], ctx->vu0_vf[0], _mm_castsi128_ps(mask)); }
    // 0x253e04: 0x140102d  daddu       $v0, $t2, $zero
    ctx->pc = 0x253e04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x253e08: 0x254a0010  addiu       $t2, $t2, 0x10
    ctx->pc = 0x253e08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 16));
    // 0x253e0c: 0x4be7205b  vmulw.xyzw  $vf1, $vf4, $vf7w
    ctx->pc = 0x253e0cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253e10: 0x4be1386a  vmul.xyzw   $vf1, $vf7, $vf1
    ctx->pc = 0x253e10u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253e14: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x253e14u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253e18: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x253e18u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253e1c: 0x4be23898  vmulx.xyzw  $vf2, $vf7, $vf2x
    ctx->pc = 0x253e1cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253e20: 0xd8430000  lqc2        $vf3, 0x0($v0)
    ctx->pc = 0x253e20u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x253e24: 0x4be218e8  vadd.xyzw   $vf3, $vf3, $vf2
    ctx->pc = 0x253e24u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253e28: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x253e28u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x253e2c: 0x4be5086c  vsub.xyzw   $vf1, $vf1, $vf5
    ctx->pc = 0x253e2cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253e30: 0x4be118db  vmulw.xyzw  $vf3, $vf3, $vf1w
    ctx->pc = 0x253e30u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253e34: 0xfba30030  sqc2        $vf3, 0x30($sp)
    ctx->pc = 0x253e34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x253e38: 0x4b040083  vaddw.x     $vf2, $vf0, $vf4w
    ctx->pc = 0x253e38u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[4], ctx->vu0_vf[4], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253e3c: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x253e3cu;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x253e40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x253e40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x253e44: 0x46002003  div.s       $f0, $f4, $f0
    ctx->pc = 0x253e44u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[4], ctx->f[0]);
    // 0x253e48: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x253e48u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x253e4c: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x253e4cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x253e50: 0x4be218d8  vmulx.xyzw  $vf3, $vf3, $vf2x
    ctx->pc = 0x253e50u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253e54: 0x4be320e8  vadd.xyzw   $vf3, $vf4, $vf3
    ctx->pc = 0x253e54u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[4], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x253e58: 0x4be1205b  vmulw.xyzw  $vf1, $vf4, $vf1w
    ctx->pc = 0x253e58u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253e5c: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x253e5cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253e60: 0x4a23233c  vmove.w     $vf3, $vf4
    ctx->pc = 0x253e60u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[3] = _mm_blendv_ps(ctx->vu0_vf[3], ctx->vu0_vf[4], _mm_castsi128_ps(mask)); }
    // 0x253e64: 0x4a212b3c  vmove.w     $vf1, $vf5
    ctx->pc = 0x253e64u;
    { __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], ctx->vu0_vf[5], _mm_castsi128_ps(mask)); }
    // 0x253e68: 0xdba50020  lqc2        $vf5, 0x20($sp)
    ctx->pc = 0x253e68u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253e6c: 0xf9010000  sqc2        $vf1, 0x0($t0)
    ctx->pc = 0x253e6cu;
    WRITE128(ADD32(GPR_U32(ctx, 8), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253e70: 0x4be5092c  vsub.xyzw   $vf4, $vf1, $vf5
    ctx->pc = 0x253e70u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[5]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[4] = PS2_VBLEND(ctx->vu0_vf[4], res, _mm_castsi128_ps(mask)); }
    // 0x253e74: 0xf9230000  sqc2        $vf3, 0x0($t1)
    ctx->pc = 0x253e74u;
    WRITE128(ADD32(GPR_U32(ctx, 9), 0), _mm_castps_si128(ctx->vu0_vf[3]));
    // 0x253e78: 0xfba40040  sqc2        $vf4, 0x40($sp)
    ctx->pc = 0x253e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x253e7c: 0x4be420aa  vmul.xyzw   $vf2, $vf4, $vf4
    ctx->pc = 0x253e7cu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], ctx->vu0_vf[4]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253e80: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x253e80u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253e84: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x253e84u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253e88: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x253e88u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253e8c: 0x4b050083  vaddw.x     $vf2, $vf0, $vf5w
    ctx->pc = 0x253e8cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[5], ctx->vu0_vf[5], _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x253e90: 0x44831000  mtc1        $v1, $f2
    ctx->pc = 0x253e90u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x253e94: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x253e94u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x253e98: 0x46020044  c1          0x20044
    ctx->pc = 0x253e98u;
    ctx->f[1] = ps2FpuSqrt(ctx->fcr31, ctx->f[2]);
    // 0x253e9c: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x253e9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x253ea0: 0x46030836  c.le.s      $f1, $f3
    ctx->pc = 0x253ea0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x253ea4: 0x0  nop
    ctx->pc = 0x253ea4u;
    // NOP
    // 0x253ea8: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x253EA8u;
    {
        const bool branch_taken_0x253ea8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x253EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253EA8u;
        // 0x253eac: 0x48222800  qmfc2.ni    $v0, $vf5 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253ea8) {
            ctx->pc = 0x253EF8u;
            goto label_253ef8;
        }
    }
    ctx->pc = 0x253EB0u;
    // 0x253eb0: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x253eb0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x253eb4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x253eb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x253eb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x253eb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x253ebc: 0x46022096  rsqrt.s     $f2, $f4, $f2
    ctx->pc = 0x253ebcu;
    ctx->f[2] = ps2FpuRsqrt(ctx->fcr31, ctx->f[4], ctx->f[2]);
    // 0x253ec0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x253ec0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x253ec4: 0x46030801  sub.s       $f0, $f1, $f3
    ctx->pc = 0x253ec4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x253ec8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x253ec8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x253ecc: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x253eccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x253ed0: 0x48a30800  qmtc2.ni    $v1, $vf1
    ctx->pc = 0x253ed0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x253ed4: 0x4be12058  vmulx.xyzw  $vf1, $vf4, $vf1x
    ctx->pc = 0x253ed4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[4], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253ed8: 0x4be12868  vadd.xyzw   $vf1, $vf5, $vf1
    ctx->pc = 0x253ed8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253edc: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x253edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253ee0: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x253ee0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x253ee4: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x253ee4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x253ee8: 0x4a223040  vaddx.w     $vf1, $vf6, $vf2x
    ctx->pc = 0x253ee8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[6], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x253eec: 0xfba10050  sqc2        $vf1, 0x50($sp)
    ctx->pc = 0x253eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253ef0: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x253ef0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x253ef4: 0x0  nop
    ctx->pc = 0x253ef4u;
    // NOP
label_253ef8:
    // 0x253ef8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x253ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x253efc: 0x1480ffb6  bnez        $a0, . + 4 + (-0x4A << 2)
    ctx->pc = 0x253EFCu;
    {
        const bool branch_taken_0x253efc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x253F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253EFCu;
        // 0x253f00: 0x7fa20020  sq          $v0, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x253efc) {
            ctx->pc = 0x253DD8u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_253dd8;
        }
    }
    ctx->pc = 0x253F04u;
label_253f04:
    // 0x253f04: 0x7ba20020  lq          $v0, 0x20($sp)
    ctx->pc = 0x253f04u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x253f08: 0x3e00008  jr          $ra
    ctx->pc = 0x253F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x253F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x253F08u;
        // 0x253f0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x253F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x253F10u;
}
