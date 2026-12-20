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

// Function: func_001D3258
// Address: 0x1d3258 - 0x1d32c0
void func_001D3258_0x1d3258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D3258_0x1d3258");
#endif

    switch (ctx->pc) {
        case 0x1d3278u: goto label_1d3278;
        default: break;
    }

    ctx->pc = 0x1d3258u;

    // 0x1d3258: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d3258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d325c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1d325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1d3260: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d3260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d3264: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d3264u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d3268: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x1d3268u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x1d326c: 0x9605006e  lhu         $a1, 0x6E($s0)
    ctx->pc = 0x1d326cu;
    SET_GPR_ZE32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 110)));
    // 0x1d3270: 0xc061eee  jal         func_187BB8
    ctx->pc = 0x1D3270u;
    SET_GPR_U32(ctx, 31, 0x1D3278u);
    ctx->pc = 0x1D3274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3270u;
    // 0x1d3274: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187BB8u, 0x1D3270u, 0x1D3278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3278u;
label_1d3278:
    // 0x1d3278: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x1d3278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x1d327c: 0x8e070054  lw          $a3, 0x54($s0)
    ctx->pc = 0x1d327cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x1d3280: 0x70672389  pcpyld      $a0, $v1, $a3
    ctx->pc = 0x1d3280u;
    SET_GPR_VEC(ctx, 4, PS2_PCPYLD(GPR_VEC(ctx, 3), GPR_VEC(ctx, 7)));
    // 0x1d3284: 0x8e10005c  lw          $s0, 0x5C($s0)
    ctx->pc = 0x1d3284u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x1d3288: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1d3288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d328c: 0x70f01b89  pcpyld      $v1, $a3, $s0
    ctx->pc = 0x1d328cu;
    SET_GPR_VEC(ctx, 3, PS2_PCPYLD(GPR_VEC(ctx, 7), GPR_VEC(ctx, 16)));
    // 0x1d3290: 0x70641cc8  ppacw       $v1, $v1, $a0
    ctx->pc = 0x1d3290u;
    SET_GPR_VEC(ctx, 3, PS2_PPACW(GPR_VEC(ctx, 3), GPR_VEC(ctx, 4)));
    // 0x1d3294: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x1d3294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x1d3298: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x1d3298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
    // 0x1d329c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1d329cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x1d32a0: 0x48a31000  qmtc2.ni    $v1, $vf2
    ctx->pc = 0x1d32a0u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 3));
    // 0x1d32a4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1d32a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d32a8: 0x4be20868  vadd.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1d32a8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x1d32ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d32acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d32b0: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x1d32b0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x1d32b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1D32B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D32B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D32B4u;
        // 0x1d32b8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D32B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D32BCu;
    // 0x1d32bc: 0x0  nop
    ctx->pc = 0x1d32bcu;
    // NOP
    ctx->pc = 0x1d32c0u;
}
