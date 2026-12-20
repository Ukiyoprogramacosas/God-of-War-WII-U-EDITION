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

// Function: func_0016D4B0
// Address: 0x16d4b0 - 0x16d598
void func_0016D4B0_0x16d4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016D4B0_0x16d4b0");
#endif

    ctx->pc = 0x16d4b0u;

    // 0x16d4b0: 0xd8a10000  lqc2        $vf1, 0x0($a1)
    ctx->pc = 0x16d4b0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x16d4b4: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x16d4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x16d4b8: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x16d4b8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d4bc: 0xc4410018  lwc1        $f1, 0x18($v0)
    ctx->pc = 0x16d4bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16d4c0: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x16d4c0u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d4c4: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x16d4c4u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x16d4c8: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x16d4c8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x16d4cc: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x16d4ccu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x16d4d0: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x16d4d0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16d4d4: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x16d4d4u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d4d8: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x16d4d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16d4dc: 0x70041fc9  prot3w      $v1, $a0
    ctx->pc = 0x16d4dcu;
    SET_GPR_VEC(ctx, 3, PS2_PROT3W(GPR_VEC(ctx, 4)));
    // 0x16d4e0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16d4e0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d4e4: 0xf8a10000  sqc2        $vf1, 0x0($a1)
    ctx->pc = 0x16d4e4u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d4e8: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x16d4e8u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x16d4ec: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x16d4ecu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x16d4f0: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x16d4f0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x16d4f4: 0x4a820040  vaddx.y     $vf1, $vf0, $vf2x
    ctx->pc = 0x16d4f4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16d4f8: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x16d4f8u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d4fc: 0xc4410020  lwc1        $f1, 0x20($v0)
    ctx->pc = 0x16d4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16d500: 0x70041f89  pexew       $v1, $a0
    ctx->pc = 0x16d500u;
    SET_GPR_VEC(ctx, 3, PS2_PEXEW(GPR_VEC(ctx, 4)));
    // 0x16d504: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16d504u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d508: 0xf8a10000  sqc2        $vf1, 0x0($a1)
    ctx->pc = 0x16d508u;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d50c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x16d50cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x16d510: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x16d510u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x16d514: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x16d514u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x16d518: 0x4a420040  vaddx.z     $vf1, $vf0, $vf2x
    ctx->pc = 0x16d518u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16d51c: 0xf8a10000  sqc2        $vf1, 0x0($a1)
    ctx->pc = 0x16d51cu;
    WRITE128(ADD32(GPR_U32(ctx, 5), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d520: 0xc4410028  lwc1        $f1, 0x28($v0)
    ctx->pc = 0x16d520u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16d524: 0xd8c10000  lqc2        $vf1, 0x0($a2)
    ctx->pc = 0x16d524u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x16d528: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x16d528u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d52c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x16d52cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d530: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x16d530u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x16d534: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x16d534u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x16d538: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x16d538u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x16d53c: 0x4b020040  vaddx.x     $vf1, $vf0, $vf2x
    ctx->pc = 0x16d53cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16d540: 0x48240800  qmfc2.ni    $a0, $vf1
    ctx->pc = 0x16d540u;
    SET_GPR_VEC(ctx, 4, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d544: 0xc441002c  lwc1        $f1, 0x2C($v0)
    ctx->pc = 0x16d544u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16d548: 0x70041fc9  prot3w      $v1, $a0
    ctx->pc = 0x16d548u;
    SET_GPR_VEC(ctx, 3, PS2_PROT3W(GPR_VEC(ctx, 4)));
    // 0x16d54c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x16d54cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d550: 0xf8c10000  sqc2        $vf1, 0x0($a2)
    ctx->pc = 0x16d550u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d554: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x16d554u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x16d558: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x16d558u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x16d55c: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x16d55cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x16d560: 0x4a820040  vaddx.y     $vf1, $vf0, $vf2x
    ctx->pc = 0x16d560u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16d564: 0xc4410030  lwc1        $f1, 0x30($v0)
    ctx->pc = 0x16d564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x16d568: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x16d568u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d56c: 0x70031789  pexew       $v0, $v1
    ctx->pc = 0x16d56cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 3)));
    // 0x16d570: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x16d570u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x16d574: 0xf8c10000  sqc2        $vf1, 0x0($a2)
    ctx->pc = 0x16d574u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d578: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x16d578u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x16d57c: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x16d57cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x16d580: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x16d580u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x16d584: 0x4a420040  vaddx.z     $vf1, $vf0, $vf2x
    ctx->pc = 0x16d584u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, 0, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x16d588: 0xf8c10000  sqc2        $vf1, 0x0($a2)
    ctx->pc = 0x16d588u;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x16d58c: 0x3e00008  jr          $ra
    ctx->pc = 0x16D58Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x16D590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16D58Cu;
        // 0x16d590: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16D58Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16D594u;
    // 0x16d594: 0x0  nop
    ctx->pc = 0x16d594u;
    // NOP
    ctx->pc = 0x16d598u;
}
