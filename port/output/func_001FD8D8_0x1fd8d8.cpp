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

// Function: func_001FD8D8
// Address: 0x1fd8d8 - 0x1fd960
void func_001FD8D8_0x1fd8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001FD8D8_0x1fd8d8");
#endif

    switch (ctx->pc) {
        case 0x1fd910u: goto label_1fd910;
        case 0x1fd950u: goto label_1fd950;
        default: break;
    }

    ctx->pc = 0x1fd8d8u;

    // 0x1fd8d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fd8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fd8dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1fd8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1fd8e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fd8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fd8e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1fd8e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd8e8: 0x8e03023c  lw          $v1, 0x23C($s0)
    ctx->pc = 0x1fd8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 572)));
    // 0x1fd8ec: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1FD8ECu;
    {
        const bool branch_taken_0x1fd8ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FD8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD8ECu;
        // 0x1fd8f0: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fd8ec) {
            ctx->pc = 0x1FD950u;
            goto label_1fd950;
        }
    }
    ctx->pc = 0x1FD8F4u;
    // 0x1fd8f4: 0x8c425e7c  lw          $v0, 0x5E7C($v0)
    ctx->pc = 0x1fd8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24188)));
    // 0x1fd8f8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1fd8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fd8fc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1fd8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1fd900: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x1fd900u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fd904: 0x8c641184  lw          $a0, 0x1184($v1)
    ctx->pc = 0x1fd904u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2A1184u));
    // 0x1fd908: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x1FD908u;
    SET_GPR_U32(ctx, 31, 0x1FD910u);
    ctx->pc = 0x1FD90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD908u;
    // 0x1fd90c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x1FD908u, 0x1FD910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD910u;
label_1fd910:
    // 0x1fd910: 0xda010080  lqc2        $vf1, 0x80($s0)
    ctx->pc = 0x1fd910u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 128)));
    // 0x1fd914: 0x8e040230  lw          $a0, 0x230($s0)
    ctx->pc = 0x1fd914u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 560)));
    // 0x1fd918: 0x48a41000  qmtc2.ni    $a0, $vf2
    ctx->pc = 0x1fd918u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 4));
    // 0x1fd91c: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1fd91cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1fd920: 0x4a820040  vaddx.y     $vf1, $vf0, $vf2x
    ctx->pc = 0x1fd920u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1fd924: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x1fd924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1fd928: 0x3c033f80  lui         $v1, 0x3F80
    ctx->pc = 0x1fd928u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16256 << 16));
    // 0x1fd92c: 0x48a31800  qmtc2.ni    $v1, $vf3
    ctx->pc = 0x1fd92cu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1fd930: 0x4be000ac  vsub.xyzw   $vf2, $vf0, $vf0
    ctx->pc = 0x1fd930u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1fd934: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1fd934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1fd938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fd93c: 0x4a831080  vaddx.y     $vf2, $vf2, $vf3x
    ctx->pc = 0x1fd93cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x1fd940: 0x8ca60248  lw          $a2, 0x248($a1)
    ctx->pc = 0x1fd940u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 584)));
    // 0x1fd944: 0x48281000  qmfc2.ni    $t0, $vf2
    ctx->pc = 0x1fd944u;
    SET_GPR_VEC(ctx, 8, _mm_castps_si128(ctx->vu0_vf[2]));
    // 0x1fd948: 0xc0884b8  jal         func_2212E0
    ctx->pc = 0x1FD948u;
    SET_GPR_U32(ctx, 31, 0x1FD950u);
    ctx->pc = 0x1FD94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FD948u;
    // 0x1fd94c: 0x48270800  qmfc2.ni    $a3, $vf1 (Delay Slot)
    SET_GPR_VEC(ctx, 7, _mm_castps_si128(ctx->vu0_vf[1]));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2212E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2212E0u, 0x1FD948u, 0x1FD950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FD950u;
label_1fd950:
    // 0x1fd950: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1fd950u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1fd954: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fd954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fd958: 0x3e00008  jr          $ra
    ctx->pc = 0x1FD958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FD95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FD958u;
        // 0x1fd95c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FD958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FD960u;
}
