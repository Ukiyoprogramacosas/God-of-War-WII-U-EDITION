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

// Function: func_00242738
// Address: 0x242738 - 0x2428c0
void func_00242738_0x242738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242738_0x242738");
#endif

    ctx->pc = 0x242738u;

    // 0x242738: 0x3c023f80  lui         $v0, 0x3F80
    ctx->pc = 0x242738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16256 << 16));
    // 0x24273c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x24273cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x242740: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x242740u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x242744: 0x4a820840  vaddx.y     $vf1, $vf1, $vf2x
    ctx->pc = 0x242744u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x242748: 0x3e00008  jr          $ra
    ctx->pc = 0x242748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242748u;
        // 0x24274c: 0x48220800  qmfc2.ni    $v0, $vf1 (Delay Slot)
        SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242750u;
    // 0x242750: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242750u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x242754: 0x0  nop
    ctx->pc = 0x242754u;
    // NOP
    // 0x242758: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x242758u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x24275c: 0x0  nop
    ctx->pc = 0x24275cu;
    // NOP
    // 0x242760: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x242760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x242764: 0x0  nop
    ctx->pc = 0x242764u;
    // NOP
    // 0x242768: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242768u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x24276c: 0x0  nop
    ctx->pc = 0x24276cu;
    // NOP
    // 0x242770: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242770u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x242774: 0x0  nop
    ctx->pc = 0x242774u;
    // NOP
    // 0x242778: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242778u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x24277c: 0x0  nop
    ctx->pc = 0x24277cu;
    // NOP
    // 0x242780: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x242780u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x242784: 0x0  nop
    ctx->pc = 0x242784u;
    // NOP
    // 0x242788: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242788u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x24278c: 0x0  nop
    ctx->pc = 0x24278cu;
    // NOP
    // 0x242790: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x242790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x242794: 0x0  nop
    ctx->pc = 0x242794u;
    // NOP
    // 0x242798: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242798u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x24279c: 0x0  nop
    ctx->pc = 0x24279cu;
    // NOP
    // 0x2427a0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2427a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x2427a4: 0x0  nop
    ctx->pc = 0x2427a4u;
    // NOP
    // 0x2427a8: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x2427a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x2427ac: 0x0  nop
    ctx->pc = 0x2427acu;
    // NOP
    // 0x2427b0: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x2427b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x2427b4: 0x0  nop
    ctx->pc = 0x2427b4u;
    // NOP
    // 0x2427b8: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x2427b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x2427bc: 0x0  nop
    ctx->pc = 0x2427bcu;
    // NOP
    // 0x2427c0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x2427c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x2427c4: 0x0  nop
    ctx->pc = 0x2427c4u;
    // NOP
    // 0x2427c8: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x2427c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x2427cc: 0x0  nop
    ctx->pc = 0x2427ccu;
    // NOP
    // 0x2427d0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x2427d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x2427d4: 0x0  nop
    ctx->pc = 0x2427d4u;
    // NOP
    // 0x2427d8: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x2427d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x2427dc: 0x0  nop
    ctx->pc = 0x2427dcu;
    // NOP
    // 0x2427e0: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x2427e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x2427e4: 0x0  nop
    ctx->pc = 0x2427e4u;
    // NOP
    // 0x2427e8: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x2427e8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x2427ec: 0x0  nop
    ctx->pc = 0x2427ecu;
    // NOP
    // 0x2427f0: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x2427f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x2427f4: 0x0  nop
    ctx->pc = 0x2427f4u;
    // NOP
    // 0x2427f8: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x2427f8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x2427fc: 0x0  nop
    ctx->pc = 0x2427fcu;
    // NOP
    // 0x242800: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x242800u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x242804: 0x0  nop
    ctx->pc = 0x242804u;
    // NOP
    // 0x242808: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242808u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x24280c: 0x0  nop
    ctx->pc = 0x24280cu;
    // NOP
    // 0x242810: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x242810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x242814: 0x0  nop
    ctx->pc = 0x242814u;
    // NOP
    // 0x242818: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242818u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x24281c: 0x0  nop
    ctx->pc = 0x24281cu;
    // NOP
    // 0x242820: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x242820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x242824: 0x0  nop
    ctx->pc = 0x242824u;
    // NOP
    // 0x242828: 0x30421000  andi        $v0, $v0, 0x1000
    ctx->pc = 0x242828u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4096);
    // 0x24282c: 0x0  nop
    ctx->pc = 0x24282cu;
    // NOP
    // 0x242830: 0x30422000  andi        $v0, $v0, 0x2000
    ctx->pc = 0x242830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8192);
    // 0x242834: 0x0  nop
    ctx->pc = 0x242834u;
    // NOP
    // 0x242838: 0xac850174  sw          $a1, 0x174($a0)
    ctx->pc = 0x242838u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 5));
    // 0x24283c: 0x0  nop
    ctx->pc = 0x24283cu;
    // NOP
    // 0x242840: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x242844: 0x0  nop
    ctx->pc = 0x242844u;
    // NOP
    // 0x242848: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242848u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x24284c: 0x0  nop
    ctx->pc = 0x24284cu;
    // NOP
    // 0x242850: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x242854: 0x0  nop
    ctx->pc = 0x242854u;
    // NOP
    // 0x242858: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x242858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x24285c: 0x0  nop
    ctx->pc = 0x24285cu;
    // NOP
    // 0x242860: 0x30428000  andi        $v0, $v0, 0x8000
    ctx->pc = 0x242860u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32768);
    // 0x242864: 0x0  nop
    ctx->pc = 0x242864u;
    // NOP
    // 0x242868: 0x3042004c  andi        $v0, $v0, 0x4C
    ctx->pc = 0x242868u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)76);
    // 0x24286c: 0x0  nop
    ctx->pc = 0x24286cu;
    // NOP
    // 0x242870: 0x30420030  andi        $v0, $v0, 0x30
    ctx->pc = 0x242870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)48);
    // 0x242874: 0x0  nop
    ctx->pc = 0x242874u;
    // NOP
    // 0x242878: 0x30420380  andi        $v0, $v0, 0x380
    ctx->pc = 0x242878u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)896);
    // 0x24287c: 0x0  nop
    ctx->pc = 0x24287cu;
    // NOP
    // 0x242880: 0x30420003  andi        $v0, $v0, 0x3
    ctx->pc = 0x242880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x242884: 0x0  nop
    ctx->pc = 0x242884u;
    // NOP
    // 0x242888: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242888u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x24288c: 0x0  nop
    ctx->pc = 0x24288cu;
    // NOP
    // 0x242890: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x242890u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x242894: 0x0  nop
    ctx->pc = 0x242894u;
    // NOP
    // 0x242898: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x242898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x24289c: 0x0  nop
    ctx->pc = 0x24289cu;
    // NOP
    // 0x2428a0: 0x7c820080  sq          $v0, 0x80($a0)
    ctx->pc = 0x2428a0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 128), GPR_VEC(ctx, 2));
    // 0x2428a4: 0x0  nop
    ctx->pc = 0x2428a4u;
    // NOP
    // 0x2428a8: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x2428a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x2428ac: 0x0  nop
    ctx->pc = 0x2428acu;
    // NOP
    // 0x2428b0: 0xac820174  sw          $v0, 0x174($a0)
    ctx->pc = 0x2428b0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 372), GPR_U32(ctx, 2));
    // 0x2428b4: 0x0  nop
    ctx->pc = 0x2428b4u;
    // NOP
    // 0x2428b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2428B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2428BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2428B8u;
        // 0x2428bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2428B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2428C0u;
}
