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

// Function: func_001D93B0
// Address: 0x1d93b0 - 0x1d9478
void func_001D93B0_0x1d93b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D93B0_0x1d93b0");
#endif

    switch (ctx->pc) {
        case 0x1d93b0u: goto label_1d93b0;
        case 0x1d93b4u: goto label_1d93b4;
        case 0x1d93b8u: goto label_1d93b8;
        case 0x1d93bcu: goto label_1d93bc;
        case 0x1d93c0u: goto label_1d93c0;
        case 0x1d93c4u: goto label_1d93c4;
        case 0x1d93c8u: goto label_1d93c8;
        case 0x1d93ccu: goto label_1d93cc;
        case 0x1d93d0u: goto label_1d93d0;
        case 0x1d93d4u: goto label_1d93d4;
        case 0x1d93d8u: goto label_1d93d8;
        case 0x1d93dcu: goto label_1d93dc;
        case 0x1d93e0u: goto label_1d93e0;
        case 0x1d93e4u: goto label_1d93e4;
        case 0x1d93e8u: goto label_1d93e8;
        case 0x1d93ecu: goto label_1d93ec;
        case 0x1d93f0u: goto label_1d93f0;
        case 0x1d93f4u: goto label_1d93f4;
        case 0x1d93f8u: goto label_1d93f8;
        case 0x1d93fcu: goto label_1d93fc;
        case 0x1d9400u: goto label_1d9400;
        case 0x1d9404u: goto label_1d9404;
        case 0x1d9408u: goto label_1d9408;
        case 0x1d940cu: goto label_1d940c;
        case 0x1d9410u: goto label_1d9410;
        case 0x1d9414u: goto label_1d9414;
        case 0x1d9418u: goto label_1d9418;
        case 0x1d941cu: goto label_1d941c;
        case 0x1d9420u: goto label_1d9420;
        case 0x1d9424u: goto label_1d9424;
        case 0x1d9428u: goto label_1d9428;
        case 0x1d942cu: goto label_1d942c;
        case 0x1d9430u: goto label_1d9430;
        case 0x1d9434u: goto label_1d9434;
        case 0x1d9438u: goto label_1d9438;
        case 0x1d943cu: goto label_1d943c;
        case 0x1d9440u: goto label_1d9440;
        case 0x1d9444u: goto label_1d9444;
        case 0x1d9448u: goto label_1d9448;
        case 0x1d944cu: goto label_1d944c;
        case 0x1d9450u: goto label_1d9450;
        case 0x1d9454u: goto label_1d9454;
        case 0x1d9458u: goto label_1d9458;
        case 0x1d945cu: goto label_1d945c;
        case 0x1d9460u: goto label_1d9460;
        case 0x1d9464u: goto label_1d9464;
        case 0x1d9468u: goto label_1d9468;
        case 0x1d946cu: goto label_1d946c;
        case 0x1d9470u: goto label_1d9470;
        case 0x1d9474u: goto label_1d9474;
        default: break;
    }

    ctx->pc = 0x1d93b0u;

label_1d93b0:
    // 0x1d93b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d93b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1d93b4:
    // 0x1d93b4: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1d93b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1d93b8:
    // 0x1d93b8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1d93b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_1d93bc:
    // 0x1d93bc: 0x7fa60010  sq          $a2, 0x10($sp)
    ctx->pc = 0x1d93bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 6));
label_1d93c0:
    // 0x1d93c0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1d93c4:
    if (ctx->pc == 0x1D93C4u) {
        ctx->pc = 0x1D93C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93C0u;
        // 0x1d93c4: 0x7fa70020  sq          $a3, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D93C8u;
        goto label_1d93c8;
    }
    ctx->pc = 0x1D93C0u;
    {
        const bool branch_taken_0x1d93c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D93C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93C0u;
        // 0x1d93c4: 0x7fa70020  sq          $a3, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d93c0) {
            ctx->pc = 0x1D93FCu;
            goto label_1d93fc;
        }
    }
    ctx->pc = 0x1D93C8u;
label_1d93c8:
    // 0x1d93c8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1d93c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1d93cc:
    // 0x1d93cc: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1d93ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1d93d0:
    // 0x1d93d0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1d93d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1d93d4:
    // 0x1d93d4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1d93d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1d93d8:
    // 0x1d93d8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1d93d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1d93dc:
    // 0x1d93dc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1d93dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1d93e0:
    // 0x1d93e0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1d93e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1d93e4:
    // 0x1d93e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1d93e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1d93e8:
    // 0x1d93e8: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
label_1d93ec:
    if (ctx->pc == 0x1D93ECu) {
        ctx->pc = 0x1D93ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93E8u;
        // 0x1d93ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D93F0u;
        goto label_1d93f0;
    }
    ctx->pc = 0x1D93E8u;
    {
        const bool branch_taken_0x1d93e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1D93ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93E8u;
        // 0x1d93ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d93e8) {
            ctx->pc = 0x1D93F4u;
            goto label_1d93f4;
        }
    }
    ctx->pc = 0x1D93F0u;
label_1d93f0:
    // 0x1d93f0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1d93f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1d93f4:
    // 0x1d93f4: 0x10000002  b           . + 4 + (0x2 << 2)
label_1d93f8:
    if (ctx->pc == 0x1D93F8u) {
        ctx->pc = 0x1D93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93F4u;
        // 0x1d93f8: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D93FCu;
        goto label_1d93fc;
    }
    ctx->pc = 0x1D93F4u;
    {
        const bool branch_taken_0x1d93f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D93F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D93F4u;
        // 0x1d93f8: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d93f4) {
            ctx->pc = 0x1D9400u;
            goto label_1d9400;
        }
    }
    ctx->pc = 0x1D93FCu;
label_1d93fc:
    // 0x1d93fc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1d93fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d9400:
    // 0x1d9400: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1d9400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1d9404:
    // 0x1d9404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1d9404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d9408:
    // 0x1d9408: 0x844400e8  lh          $a0, 0xE8($v0)
    ctx->pc = 0x1d9408u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 232)));
label_1d940c:
    // 0x1d940c: 0x8c4200ec  lw          $v0, 0xEC($v0)
    ctx->pc = 0x1d940cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
label_1d9410:
    // 0x1d9410: 0x40f809  jalr        $v0
label_1d9414:
    if (ctx->pc == 0x1D9414u) {
        ctx->pc = 0x1D9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9410u;
        // 0x1d9414: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9418u;
        goto label_1d9418;
    }
    ctx->pc = 0x1D9410u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D9418u);
        ctx->pc = 0x1D9414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9410u;
        // 0x1d9414: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9410u, 0x1D9418u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D9418u;
label_1d9418:
    // 0x1d9418: 0xdba30010  lqc2        $vf3, 0x10($sp)
    ctx->pc = 0x1d9418u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d941c:
    // 0x1d941c: 0x48a20800  qmtc2.ni    $v0, $vf1
    ctx->pc = 0x1d941cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1d9420:
    // 0x1d9420: 0x4be308ac  vsub.xyzw   $vf2, $vf1, $vf3
    ctx->pc = 0x1d9420u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1d9424:
    // 0x1d9424: 0xdba10020  lqc2        $vf1, 0x20($sp)
    ctx->pc = 0x1d9424u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d9428:
    // 0x1d9428: 0x4be208ea  vmul.xyzw   $vf3, $vf1, $vf2
    ctx->pc = 0x1d9428u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1d942c:
    // 0x1d942c: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1d942cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d9430:
    // 0x1d9430: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1d9430u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d9434:
    // 0x1d9434: 0xdba30020  lqc2        $vf3, 0x20($sp)
    ctx->pc = 0x1d9434u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d9438:
    // 0x1d9438: 0x4be11858  vmulx.xyzw  $vf1, $vf3, $vf1x
    ctx->pc = 0x1d9438u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d943c:
    // 0x1d943c: 0x4be110ac  vsub.xyzw   $vf2, $vf2, $vf1
    ctx->pc = 0x1d943cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[2], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1d9440:
    // 0x1d9440: 0x4be210ea  vmul.xyzw   $vf3, $vf2, $vf2
    ctx->pc = 0x1d9440u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
label_1d9444:
    // 0x1d9444: 0x4b031841  vaddy.x     $vf1, $vf3, $vf3y
    ctx->pc = 0x1d9444u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d9448:
    // 0x1d9448: 0x4b030842  vaddz.x     $vf1, $vf1, $vf3z
    ctx->pc = 0x1d9448u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1d944c:
    // 0x1d944c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1d944cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_1d9450:
    // 0x1d9450: 0x4a6103be  vrsqrt      $Q, $vf0w, $vf1x
    ctx->pc = 0x1d9450u;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
label_1d9454:
    // 0x1d9454: 0x4a0003bf  vwaitq
    ctx->pc = 0x1d9454u;
    // VWAITQ (Q already resolved in this runtime)
label_1d9458:
    // 0x1d9458: 0x4bc0109c  vmulq.xyz   $vf2, $vf2, $Q
    ctx->pc = 0x1d9458u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[2], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1d945c:
    // 0x1d945c: 0x4a0002ff  vnop
    ctx->pc = 0x1d945cu;
    // NOP operation, no action needed for VU0
label_1d9460:
    // 0x1d9460: 0x4a0002ff  vnop
    ctx->pc = 0x1d9460u;
    // NOP operation, no action needed for VU0
label_1d9464:
    // 0x1d9464: 0x48221000  qmfc2.ni    $v0, $vf2
    ctx->pc = 0x1d9464u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[2]));
label_1d9468:
    // 0x1d9468: 0xfba20000  sqc2        $vf2, 0x0($sp)
    ctx->pc = 0x1d9468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[2]));
label_1d946c:
    // 0x1d946c: 0x3e00008  jr          $ra
label_1d9470:
    if (ctx->pc == 0x1D9470u) {
        ctx->pc = 0x1D9470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D946Cu;
        // 0x1d9470: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D9474u;
        goto label_1d9474;
    }
    ctx->pc = 0x1D946Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D946Cu;
        // 0x1d9470: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D946Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9474u;
label_1d9474:
    // 0x1d9474: 0x0  nop
    ctx->pc = 0x1d9474u;
    // NOP
    ctx->pc = 0x1d9478u;
}
