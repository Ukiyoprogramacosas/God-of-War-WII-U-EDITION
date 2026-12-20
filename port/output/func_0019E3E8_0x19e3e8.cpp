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

// Function: func_0019E3E8
// Address: 0x19e3e8 - 0x19e4e0
void func_0019E3E8_0x19e3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019E3E8_0x19e3e8");
#endif

    ctx->pc = 0x19e3e8u;

    // 0x19e3e8: 0x9483002c  lhu         $v1, 0x2C($a0)
    ctx->pc = 0x19e3e8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x19e3ec: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x19e3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x19e3f0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19E3F0u;
    {
        const bool branch_taken_0x19e3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E3F0u;
        // 0x19e3f4: 0x27bdffb0  addiu       $sp, $sp, -0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e3f0) {
            ctx->pc = 0x19E408u;
            goto label_19e408;
        }
    }
    ctx->pc = 0x19E3F8u;
    // 0x19e3f8: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x19e3f8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19e3fc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x19E3FCu;
    {
        const bool branch_taken_0x19e3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E3FCu;
        // 0x19e400: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e3fc) {
            ctx->pc = 0x19E488u;
            goto label_19e488;
        }
    }
    ctx->pc = 0x19E404u;
    // 0x19e404: 0x0  nop
    ctx->pc = 0x19e404u;
    // NOP
label_19e408:
    // 0x19e408: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x19e408u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x19e40c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19E40Cu;
    {
        const bool branch_taken_0x19e40c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E40Cu;
        // 0x19e410: 0x30620008  andi        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e40c) {
            ctx->pc = 0x19E428u;
            goto label_19e428;
        }
    }
    ctx->pc = 0x19E414u;
    // 0x19e414: 0xd8a20000  lqc2        $vf2, 0x0($a1)
    ctx->pc = 0x19e414u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x19e418: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x19e418u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19e41c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x19E41Cu;
    {
        const bool branch_taken_0x19e41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E41Cu;
        // 0x19e420: 0xfba20010  sqc2        $vf2, 0x10($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e41c) {
            ctx->pc = 0x19E480u;
            goto label_19e480;
        }
    }
    ctx->pc = 0x19E424u;
    // 0x19e424: 0x0  nop
    ctx->pc = 0x19e424u;
    // NOP
label_19e428:
    // 0x19e428: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19E428u;
    {
        const bool branch_taken_0x19e428 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E428u;
        // 0x19e42c: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e428) {
            ctx->pc = 0x19E43Cu;
            goto label_19e43c;
        }
    }
    ctx->pc = 0x19E430u;
    // 0x19e430: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x19e430u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x19e434: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x19E434u;
    {
        const bool branch_taken_0x19e434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E434u;
        // 0x19e438: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e434) {
            ctx->pc = 0x19E488u;
            goto label_19e488;
        }
    }
    ctx->pc = 0x19E43Cu;
label_19e43c:
    // 0x19e43c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19E43Cu;
    {
        const bool branch_taken_0x19e43c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E43Cu;
        // 0x19e440: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e43c) {
            ctx->pc = 0x19E458u;
            goto label_19e458;
        }
    }
    ctx->pc = 0x19E444u;
    // 0x19e444: 0xd8a20010  lqc2        $vf2, 0x10($a1)
    ctx->pc = 0x19e444u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x19e448: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x19e448u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19e44c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19E44Cu;
    {
        const bool branch_taken_0x19e44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E44Cu;
        // 0x19e450: 0xfba20020  sqc2        $vf2, 0x20($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[2]));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e44c) {
            ctx->pc = 0x19E480u;
            goto label_19e480;
        }
    }
    ctx->pc = 0x19E454u;
    // 0x19e454: 0x0  nop
    ctx->pc = 0x19e454u;
    // NOP
label_19e458:
    // 0x19e458: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19E458u;
    {
        const bool branch_taken_0x19e458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E458u;
        // 0x19e45c: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e458) {
            ctx->pc = 0x19E46Cu;
            goto label_19e46c;
        }
    }
    ctx->pc = 0x19E460u;
    // 0x19e460: 0x78a20020  lq          $v0, 0x20($a1)
    ctx->pc = 0x19e460u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x19e464: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x19E464u;
    {
        const bool branch_taken_0x19e464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E464u;
        // 0x19e468: 0x7fa20040  sq          $v0, 0x40($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e464) {
            ctx->pc = 0x19E488u;
            goto label_19e488;
        }
    }
    ctx->pc = 0x19E46Cu;
label_19e46c:
    // 0x19e46c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x19E46Cu;
    {
        const bool branch_taken_0x19e46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x19e46c) {
            ctx->pc = 0x19E470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19E46Cu;
            // 0x19e470: 0x9482002c  lhu         $v0, 0x2C($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19E48Cu;
            goto label_19e48c;
        }
    }
    ctx->pc = 0x19E474u;
    // 0x19e474: 0xd8a20020  lqc2        $vf2, 0x20($a1)
    ctx->pc = 0x19e474u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x19e478: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x19e478u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19e47c: 0xfba20030  sqc2        $vf2, 0x30($sp)
    ctx->pc = 0x19e47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[2]));
label_19e480:
    // 0x19e480: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x19e480u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19e484: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x19e484u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_19e488:
    // 0x19e488: 0x9482002c  lhu         $v0, 0x2C($a0)
    ctx->pc = 0x19e488u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 44)));
label_19e48c:
    // 0x19e48c: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x19e48cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x19e490: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19E490u;
    {
        const bool branch_taken_0x19e490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19E494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E490u;
        // 0x19e494: 0xdba10040  lqc2        $vf1, 0x40($sp) (Delay Slot)
        ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19e490) {
            ctx->pc = 0x19E4B0u;
            goto label_19e4b0;
        }
    }
    ctx->pc = 0x19E498u;
    // 0x19e498: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x19e498u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
    // 0x19e49c: 0x48a21000  qmtc2.ni    $v0, $vf2
    ctx->pc = 0x19e49cu;
    ctx->vu0_vf[2] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
    // 0x19e4a0: 0xdba10040  lqc2        $vf1, 0x40($sp)
    ctx->pc = 0x19e4a0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19e4a4: 0x4a820040  vaddx.y     $vf1, $vf0, $vf2x
    ctx->pc = 0x19e4a4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19e4a8: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x19e4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19e4ac: 0xdba10040  lqc2        $vf1, 0x40($sp)
    ctx->pc = 0x19e4acu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19e4b0:
    // 0x19e4b0: 0x4be108ea  vmul.xyzw   $vf3, $vf1, $vf1
    ctx->pc = 0x19e4b0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[3] = PS2_VBLEND(ctx->vu0_vf[3], res, _mm_castsi128_ps(mask)); }
    // 0x19e4b4: 0x4b031881  vaddy.x     $vf2, $vf3, $vf3y
    ctx->pc = 0x19e4b4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[3], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x19e4b8: 0x4b031082  vaddz.x     $vf2, $vf2, $vf3z
    ctx->pc = 0x19e4b8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
    // 0x19e4bc: 0x4a6203be  vrsqrt      $Q, $vf0w, $vf2x
    ctx->pc = 0x19e4bcu;
    { float fs = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[0], ctx->vu0_vf[0], _MM_SHUFFLE(0,0,0,3))); float ft = _mm_cvtss_f32(_mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_q = ps2VuRsqrt(ctx->vu0_status, fs, ft); }
    // 0x19e4c0: 0x4a0003bf  vwaitq
    ctx->pc = 0x19e4c0u;
    // VWAITQ (Q already resolved in this runtime)
    // 0x19e4c4: 0x4bc0085c  vmulq.xyz   $vf1, $vf1, $Q
    ctx->pc = 0x19e4c4u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], _mm_set1_ps(ctx->vu0_q)); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
    // 0x19e4c8: 0x4a0002ff  vnop
    ctx->pc = 0x19e4c8u;
    // NOP operation, no action needed for VU0
    // 0x19e4cc: 0x4a0002ff  vnop
    ctx->pc = 0x19e4ccu;
    // NOP operation, no action needed for VU0
    // 0x19e4d0: 0x48220800  qmfc2.ni    $v0, $vf1
    ctx->pc = 0x19e4d0u;
    SET_GPR_VEC(ctx, 2, _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19e4d4: 0xfba10000  sqc2        $vf1, 0x0($sp)
    ctx->pc = 0x19e4d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[1]));
    // 0x19e4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x19E4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19E4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19E4D8u;
        // 0x19e4dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19E4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19E4E0u;
}
