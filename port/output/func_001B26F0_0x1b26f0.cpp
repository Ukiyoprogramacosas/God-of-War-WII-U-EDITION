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

// Function: func_001B26F0
// Address: 0x1b26f0 - 0x1b2918
void func_001B26F0_0x1b26f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B26F0_0x1b26f0");
#endif

    switch (ctx->pc) {
        case 0x1b26f0u: goto label_1b26f0;
        case 0x1b26f4u: goto label_1b26f4;
        case 0x1b26f8u: goto label_1b26f8;
        case 0x1b26fcu: goto label_1b26fc;
        case 0x1b2700u: goto label_1b2700;
        case 0x1b2704u: goto label_1b2704;
        case 0x1b2708u: goto label_1b2708;
        case 0x1b270cu: goto label_1b270c;
        case 0x1b2710u: goto label_1b2710;
        case 0x1b2714u: goto label_1b2714;
        case 0x1b2718u: goto label_1b2718;
        case 0x1b271cu: goto label_1b271c;
        case 0x1b2720u: goto label_1b2720;
        case 0x1b2724u: goto label_1b2724;
        case 0x1b2728u: goto label_1b2728;
        case 0x1b272cu: goto label_1b272c;
        case 0x1b2730u: goto label_1b2730;
        case 0x1b2734u: goto label_1b2734;
        case 0x1b2738u: goto label_1b2738;
        case 0x1b273cu: goto label_1b273c;
        case 0x1b2740u: goto label_1b2740;
        case 0x1b2744u: goto label_1b2744;
        case 0x1b2748u: goto label_1b2748;
        case 0x1b274cu: goto label_1b274c;
        case 0x1b2750u: goto label_1b2750;
        case 0x1b2754u: goto label_1b2754;
        case 0x1b2758u: goto label_1b2758;
        case 0x1b275cu: goto label_1b275c;
        case 0x1b2760u: goto label_1b2760;
        case 0x1b2764u: goto label_1b2764;
        case 0x1b2768u: goto label_1b2768;
        case 0x1b276cu: goto label_1b276c;
        case 0x1b2770u: goto label_1b2770;
        case 0x1b2774u: goto label_1b2774;
        case 0x1b2778u: goto label_1b2778;
        case 0x1b277cu: goto label_1b277c;
        case 0x1b2780u: goto label_1b2780;
        case 0x1b2784u: goto label_1b2784;
        case 0x1b2788u: goto label_1b2788;
        case 0x1b278cu: goto label_1b278c;
        case 0x1b2790u: goto label_1b2790;
        case 0x1b2794u: goto label_1b2794;
        case 0x1b2798u: goto label_1b2798;
        case 0x1b279cu: goto label_1b279c;
        case 0x1b27a0u: goto label_1b27a0;
        case 0x1b27a4u: goto label_1b27a4;
        case 0x1b27a8u: goto label_1b27a8;
        case 0x1b27acu: goto label_1b27ac;
        case 0x1b27b0u: goto label_1b27b0;
        case 0x1b27b4u: goto label_1b27b4;
        case 0x1b27b8u: goto label_1b27b8;
        case 0x1b27bcu: goto label_1b27bc;
        case 0x1b27c0u: goto label_1b27c0;
        case 0x1b27c4u: goto label_1b27c4;
        case 0x1b27c8u: goto label_1b27c8;
        case 0x1b27ccu: goto label_1b27cc;
        case 0x1b27d0u: goto label_1b27d0;
        case 0x1b27d4u: goto label_1b27d4;
        case 0x1b27d8u: goto label_1b27d8;
        case 0x1b27dcu: goto label_1b27dc;
        case 0x1b27e0u: goto label_1b27e0;
        case 0x1b27e4u: goto label_1b27e4;
        case 0x1b27e8u: goto label_1b27e8;
        case 0x1b27ecu: goto label_1b27ec;
        case 0x1b27f0u: goto label_1b27f0;
        case 0x1b27f4u: goto label_1b27f4;
        case 0x1b27f8u: goto label_1b27f8;
        case 0x1b27fcu: goto label_1b27fc;
        case 0x1b2800u: goto label_1b2800;
        case 0x1b2804u: goto label_1b2804;
        case 0x1b2808u: goto label_1b2808;
        case 0x1b280cu: goto label_1b280c;
        case 0x1b2810u: goto label_1b2810;
        case 0x1b2814u: goto label_1b2814;
        case 0x1b2818u: goto label_1b2818;
        case 0x1b281cu: goto label_1b281c;
        case 0x1b2820u: goto label_1b2820;
        case 0x1b2824u: goto label_1b2824;
        case 0x1b2828u: goto label_1b2828;
        case 0x1b282cu: goto label_1b282c;
        case 0x1b2830u: goto label_1b2830;
        case 0x1b2834u: goto label_1b2834;
        case 0x1b2838u: goto label_1b2838;
        case 0x1b283cu: goto label_1b283c;
        case 0x1b2840u: goto label_1b2840;
        case 0x1b2844u: goto label_1b2844;
        case 0x1b2848u: goto label_1b2848;
        case 0x1b284cu: goto label_1b284c;
        case 0x1b2850u: goto label_1b2850;
        case 0x1b2854u: goto label_1b2854;
        case 0x1b2858u: goto label_1b2858;
        case 0x1b285cu: goto label_1b285c;
        case 0x1b2860u: goto label_1b2860;
        case 0x1b2864u: goto label_1b2864;
        case 0x1b2868u: goto label_1b2868;
        case 0x1b286cu: goto label_1b286c;
        case 0x1b2870u: goto label_1b2870;
        case 0x1b2874u: goto label_1b2874;
        case 0x1b2878u: goto label_1b2878;
        case 0x1b287cu: goto label_1b287c;
        case 0x1b2880u: goto label_1b2880;
        case 0x1b2884u: goto label_1b2884;
        case 0x1b2888u: goto label_1b2888;
        case 0x1b288cu: goto label_1b288c;
        case 0x1b2890u: goto label_1b2890;
        case 0x1b2894u: goto label_1b2894;
        case 0x1b2898u: goto label_1b2898;
        case 0x1b289cu: goto label_1b289c;
        case 0x1b28a0u: goto label_1b28a0;
        case 0x1b28a4u: goto label_1b28a4;
        case 0x1b28a8u: goto label_1b28a8;
        case 0x1b28acu: goto label_1b28ac;
        case 0x1b28b0u: goto label_1b28b0;
        case 0x1b28b4u: goto label_1b28b4;
        case 0x1b28b8u: goto label_1b28b8;
        case 0x1b28bcu: goto label_1b28bc;
        case 0x1b28c0u: goto label_1b28c0;
        case 0x1b28c4u: goto label_1b28c4;
        case 0x1b28c8u: goto label_1b28c8;
        case 0x1b28ccu: goto label_1b28cc;
        case 0x1b28d0u: goto label_1b28d0;
        case 0x1b28d4u: goto label_1b28d4;
        case 0x1b28d8u: goto label_1b28d8;
        case 0x1b28dcu: goto label_1b28dc;
        case 0x1b28e0u: goto label_1b28e0;
        case 0x1b28e4u: goto label_1b28e4;
        case 0x1b28e8u: goto label_1b28e8;
        case 0x1b28ecu: goto label_1b28ec;
        case 0x1b28f0u: goto label_1b28f0;
        case 0x1b28f4u: goto label_1b28f4;
        case 0x1b28f8u: goto label_1b28f8;
        case 0x1b28fcu: goto label_1b28fc;
        case 0x1b2900u: goto label_1b2900;
        case 0x1b2904u: goto label_1b2904;
        case 0x1b2908u: goto label_1b2908;
        case 0x1b290cu: goto label_1b290c;
        case 0x1b2910u: goto label_1b2910;
        case 0x1b2914u: goto label_1b2914;
        default: break;
    }

    ctx->pc = 0x1b26f0u;

label_1b26f0:
    // 0x1b26f0: 0x27bdfea0  addiu       $sp, $sp, -0x160
    ctx->pc = 0x1b26f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966944));
label_1b26f4:
    // 0x1b26f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b26f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b26f8:
    // 0x1b26f8: 0x7fb30110  sq          $s3, 0x110($sp)
    ctx->pc = 0x1b26f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 19));
label_1b26fc:
    // 0x1b26fc: 0x7fb40100  sq          $s4, 0x100($sp)
    ctx->pc = 0x1b26fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 20));
label_1b2700:
    // 0x1b2700: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b2700u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b2704:
    // 0x1b2704: 0x7fb10130  sq          $s1, 0x130($sp)
    ctx->pc = 0x1b2704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 17));
label_1b2708:
    // 0x1b2708: 0x7fb20120  sq          $s2, 0x120($sp)
    ctx->pc = 0x1b2708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 18));
label_1b270c:
    // 0x1b270c: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x1b270cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
label_1b2710:
    // 0x1b2710: 0xe7b40150  swc1        $f20, 0x150($sp)
    ctx->pc = 0x1b2710u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 336), bits); }
label_1b2714:
    // 0x1b2714: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x1b2714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_1b2718:
    // 0x1b2718: 0x7fb00140  sq          $s0, 0x140($sp)
    ctx->pc = 0x1b2718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 16));
label_1b271c:
    // 0x1b271c: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x1b271cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1b2720:
    // 0x1b2720: 0x12000074  beqz        $s0, . + 4 + (0x74 << 2)
label_1b2724:
    if (ctx->pc == 0x1B2724u) {
        ctx->pc = 0x1B2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2720u;
        // 0x1b2724: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2728u;
        goto label_1b2728;
    }
    ctx->pc = 0x1B2720u;
    {
        const bool branch_taken_0x1b2720 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B2724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2720u;
        // 0x1b2724: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2720) {
            ctx->pc = 0x1B28F4u;
            goto label_1b28f4;
        }
    }
    ctx->pc = 0x1B2728u;
label_1b2728:
    // 0x1b2728: 0x3c06002b  lui         $a2, 0x2B
    ctx->pc = 0x1b2728u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)43 << 16));
label_1b272c:
    // 0x1b272c: 0x24c64808  addiu       $a2, $a2, 0x4808
    ctx->pc = 0x1b272cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18440));
label_1b2730:
    // 0x1b2730: 0xc091258  jal         func_244960
label_1b2734:
    if (ctx->pc == 0x1B2734u) {
        ctx->pc = 0x1B2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2730u;
        // 0x1b2734: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2738u;
        goto label_1b2738;
    }
    ctx->pc = 0x1B2730u;
    SET_GPR_U32(ctx, 31, 0x1B2738u);
    ctx->pc = 0x1B2734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2730u;
    // 0x1b2734: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244960u, 0x1B2730u, 0x1B2738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2738u;
label_1b2738:
    // 0x1b2738: 0x26110050  addiu       $s1, $s0, 0x50
    ctx->pc = 0x1b2738u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
label_1b273c:
    // 0x1b273c: 0x7a020050  lq          $v0, 0x50($s0)
    ctx->pc = 0x1b273cu;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 80)));
label_1b2740:
    // 0x1b2740: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x1b2740u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_1b2744:
    // 0x1b2744: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b2744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b2748:
    // 0x1b2748: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1b2748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b274c:
    // 0x1b274c: 0x7fa20000  sq          $v0, 0x0($sp)
    ctx->pc = 0x1b274cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 2));
label_1b2750:
    // 0x1b2750: 0x7a220010  lq          $v0, 0x10($s1)
    ctx->pc = 0x1b2750u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 16)));
label_1b2754:
    // 0x1b2754: 0x7fa20010  sq          $v0, 0x10($sp)
    ctx->pc = 0x1b2754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 2));
label_1b2758:
    // 0x1b2758: 0x7a220020  lq          $v0, 0x20($s1)
    ctx->pc = 0x1b2758u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 32)));
label_1b275c:
    // 0x1b275c: 0x7fa20020  sq          $v0, 0x20($sp)
    ctx->pc = 0x1b275cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 2));
label_1b2760:
    // 0x1b2760: 0x7a220030  lq          $v0, 0x30($s1)
    ctx->pc = 0x1b2760u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 17), 48)));
label_1b2764:
    // 0x1b2764: 0xc06a576  jal         func_1A95D8
label_1b2768:
    if (ctx->pc == 0x1B2768u) {
        ctx->pc = 0x1B2768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2764u;
        // 0x1b2768: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B276Cu;
        goto label_1b276c;
    }
    ctx->pc = 0x1B2764u;
    SET_GPR_U32(ctx, 31, 0x1B276Cu);
    ctx->pc = 0x1B2768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2764u;
    // 0x1b2768: 0x7fa20030  sq          $v0, 0x30($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A95D8u, 0x1B2764u, 0x1B276Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B276Cu;
label_1b276c:
    // 0x1b276c: 0xda0100e0  lqc2        $vf1, 0xE0($s0)
    ctx->pc = 0x1b276cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 224)));
label_1b2770:
    // 0x1b2770: 0x24020000  addiu       $v0, $zero, 0x0
    ctx->pc = 0x1b2770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 0));
label_1b2774:
    // 0x1b2774: 0x48a21800  qmtc2.ni    $v0, $vf3
    ctx->pc = 0x1b2774u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(GPR_VEC(ctx, 2));
label_1b2778:
    // 0x1b2778: 0xfba100c0  sqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x1b2778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[1]));
label_1b277c:
    // 0x1b277c: 0x4a830040  vaddx.y     $vf1, $vf0, $vf3x
    ctx->pc = 0x1b277cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1b2780:
    // 0x1b2780: 0x4be108aa  vmul.xyzw   $vf2, $vf1, $vf1
    ctx->pc = 0x1b2780u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1b2784:
    // 0x1b2784: 0xfba100c0  sqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x1b2784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[1]));
label_1b2788:
    // 0x1b2788: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1b2788u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1b278c:
    // 0x1b278c: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1b278cu;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1b2790:
    // 0x1b2790: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x1b2790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
label_1b2794:
    // 0x1b2794: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x1b2794u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
label_1b2798:
    // 0x1b2798: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1b2798u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1b279c:
    // 0x1b279c: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1b279cu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_1b27a0:
    // 0x1b27a0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b27a0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1b27a4:
    // 0x1b27a4: 0x46000004  c1          0x4
    ctx->pc = 0x1b27a4u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_1b27a8:
    // 0x1b27a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x1b27a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1b27ac:
    // 0x1b27ac: 0x0  nop
    ctx->pc = 0x1b27acu;
    // NOP
label_1b27b0:
    // 0x1b27b0: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
label_1b27b4:
    if (ctx->pc == 0x1B27B4u) {
        ctx->pc = 0x1B27B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27B0u;
        // 0x1b27b4: 0xdba300c0  lqc2        $vf3, 0xC0($sp) (Delay Slot)
        ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B27B8u;
        goto label_1b27b8;
    }
    ctx->pc = 0x1B27B0u;
    {
        const bool branch_taken_0x1b27b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1b27b0) {
            ctx->pc = 0x1B27B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B27B0u;
            // 0x1b27b4: 0xdba300c0  lqc2        $vf3, 0xC0($sp) (Delay Slot)
            ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B27D0u;
            goto label_1b27d0;
        }
    }
    ctx->pc = 0x1B27B8u;
label_1b27b8:
    // 0x1b27b8: 0xda010100  lqc2        $vf1, 0x100($s0)
    ctx->pc = 0x1b27b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 16), 256)));
label_1b27bc:
    // 0x1b27bc: 0xfba100c0  sqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x1b27bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[1]));
label_1b27c0:
    // 0x1b27c0: 0x4a830040  vaddx.y     $vf1, $vf0, $vf3x
    ctx->pc = 0x1b27c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[0], _mm_shuffle_ps(ctx->vu0_vf[3], ctx->vu0_vf[3], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, 0, -1, 0); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1b27c4:
    // 0x1b27c4: 0xfba100c0  sqc2        $vf1, 0xC0($sp)
    ctx->pc = 0x1b27c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), _mm_castps_si128(ctx->vu0_vf[1]));
label_1b27c8:
    // 0x1b27c8: 0xdba300c0  lqc2        $vf3, 0xC0($sp)
    ctx->pc = 0x1b27c8u;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1b27cc:
    // 0x1b27cc: 0x0  nop
    ctx->pc = 0x1b27ccu;
    // NOP
label_1b27d0:
    // 0x1b27d0: 0x4be318aa  vmul.xyzw   $vf2, $vf3, $vf3
    ctx->pc = 0x1b27d0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[3], ctx->vu0_vf[3]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[2] = PS2_VBLEND(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1b27d4:
    // 0x1b27d4: 0x4b021041  vaddy.x     $vf1, $vf2, $vf2y
    ctx->pc = 0x1b27d4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1b27d8:
    // 0x1b27d8: 0x4b020842  vaddz.x     $vf1, $vf1, $vf2z
    ctx->pc = 0x1b27d8u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[2], ctx->vu0_vf[2], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[1] = _mm_blendv_ps(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1b27dc:
    // 0x1b27dc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x1b27dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
label_1b27e0:
    // 0x1b27e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1b27e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1b27e4:
    // 0x1b27e4: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1b27e4u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_1b27e8:
    // 0x1b27e8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1b27e8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1b27ec:
    // 0x1b27ec: 0x46000004  c1          0x4
    ctx->pc = 0x1b27ecu;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_1b27f0:
    // 0x1b27f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1b27f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1b27f4:
    // 0x1b27f4: 0x0  nop
    ctx->pc = 0x1b27f4u;
    // NOP
label_1b27f8:
    // 0x1b27f8: 0x45000019  bc1f        . + 4 + (0x19 << 2)
label_1b27fc:
    if (ctx->pc == 0x1B27FCu) {
        ctx->pc = 0x1B27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27F8u;
        // 0x1b27fc: 0x7ba20050  lq          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2800u;
        goto label_1b2800;
    }
    ctx->pc = 0x1B27F8u;
    {
        const bool branch_taken_0x1b27f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1B27FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B27F8u;
        // 0x1b27fc: 0x7ba20050  lq          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b27f8) {
            ctx->pc = 0x1B2860u;
            goto label_1b2860;
        }
    }
    ctx->pc = 0x1B2800u;
label_1b2800:
    // 0x1b2800: 0xda220020  lqc2        $vf2, 0x20($s1)
    ctx->pc = 0x1b2800u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 17), 32)));
label_1b2804:
    // 0x1b2804: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1b2804u;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1b2808:
    // 0x1b2808: 0xfba200d0  sqc2        $vf2, 0xD0($sp)
    ctx->pc = 0x1b2808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), _mm_castps_si128(ctx->vu0_vf[2]));
label_1b280c:
    // 0x1b280c: 0x4be2086c  vsub.xyzw   $vf1, $vf1, $vf2
    ctx->pc = 0x1b280cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[1], ctx->vu0_vf[2]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1b2810:
    // 0x1b2810: 0x48231800  qmfc2.ni    $v1, $vf3
    ctx->pc = 0x1b2810u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[3]));
label_1b2814:
    // 0x1b2814: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1b2814u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1b2818:
    // 0x1b2818: 0xfba100e0  sqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x1b2818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), _mm_castps_si128(ctx->vu0_vf[1]));
label_1b281c:
    // 0x1b281c: 0x70031789  pexew       $v0, $v1
    ctx->pc = 0x1b281cu;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 3)));
label_1b2820:
    // 0x1b2820: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b2820u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1b2824:
    // 0x1b2824: 0xc060efc  jal         func_183BF0
label_1b2828:
    if (ctx->pc == 0x1B2828u) {
        ctx->pc = 0x1B282Cu;
        goto label_1b282c;
    }
    ctx->pc = 0x1B2824u;
    SET_GPR_U32(ctx, 31, 0x1B282Cu);
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x1B2824u, 0x1B282Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B282Cu;
label_1b282c:
    // 0x1b282c: 0xdba100e0  lqc2        $vf1, 0xE0($sp)
    ctx->pc = 0x1b282cu;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 224)));
label_1b2830:
    // 0x1b2830: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x1b2830u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_1b2834:
    // 0x1b2834: 0x48230800  qmfc2.ni    $v1, $vf1
    ctx->pc = 0x1b2834u;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[1]));
label_1b2838:
    // 0x1b2838: 0x70031789  pexew       $v0, $v1
    ctx->pc = 0x1b2838u;
    SET_GPR_VEC(ctx, 2, PS2_PEXEW(GPR_VEC(ctx, 3)));
label_1b283c:
    // 0x1b283c: 0x44826800  mtc1        $v0, $f13
    ctx->pc = 0x1b283cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
label_1b2840:
    // 0x1b2840: 0x44836000  mtc1        $v1, $f12
    ctx->pc = 0x1b2840u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1b2844:
    // 0x1b2844: 0xc060efc  jal         func_183BF0
label_1b2848:
    if (ctx->pc == 0x1B2848u) {
        ctx->pc = 0x1B284Cu;
        goto label_1b284c;
    }
    ctx->pc = 0x1B2844u;
    SET_GPR_U32(ctx, 31, 0x1B284Cu);
    ctx->pc = 0x183BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x183BF0u, 0x1B2844u, 0x1B284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B284Cu;
label_1b284c:
    // 0x1b284c: 0x46140301  sub.s       $f12, $f0, $f20
    ctx->pc = 0x1b284cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
label_1b2850:
    // 0x1b2850: 0xc06115e  jal         func_184578
label_1b2854:
    if (ctx->pc == 0x1B2854u) {
        ctx->pc = 0x1B2854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2850u;
        // 0x1b2854: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2858u;
        goto label_1b2858;
    }
    ctx->pc = 0x1B2850u;
    SET_GPR_U32(ctx, 31, 0x1B2858u);
    ctx->pc = 0x1B2854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2850u;
    // 0x1b2854: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x184578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x184578u, 0x1B2850u, 0x1B2858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2858u;
label_1b2858:
    // 0x1b2858: 0x7ba20050  lq          $v0, 0x50($sp)
    ctx->pc = 0x1b2858u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1b285c:
    // 0x1b285c: 0x0  nop
    ctx->pc = 0x1b285cu;
    // NOP
label_1b2860:
    // 0x1b2860: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b2860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b2864:
    // 0x1b2864: 0x7ba30060  lq          $v1, 0x60($sp)
    ctx->pc = 0x1b2864u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1b2868:
    // 0x1b2868: 0x7ba40070  lq          $a0, 0x70($sp)
    ctx->pc = 0x1b2868u;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1b286c:
    // 0x1b286c: 0x7ba60040  lq          $a2, 0x40($sp)
    ctx->pc = 0x1b286cu;
    SET_GPR_VEC(ctx, 6, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1b2870:
    // 0x1b2870: 0x7fa20090  sq          $v0, 0x90($sp)
    ctx->pc = 0x1b2870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 2));
label_1b2874:
    // 0x1b2874: 0x7fa300a0  sq          $v1, 0xA0($sp)
    ctx->pc = 0x1b2874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 3));
label_1b2878:
    // 0x1b2878: 0x7fa400b0  sq          $a0, 0xB0($sp)
    ctx->pc = 0x1b2878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 4));
label_1b287c:
    // 0x1b287c: 0x7fa60080  sq          $a2, 0x80($sp)
    ctx->pc = 0x1b287cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 6));
label_1b2880:
    // 0x1b2880: 0x7e060010  sq          $a2, 0x10($s0)
    ctx->pc = 0x1b2880u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 16), GPR_VEC(ctx, 6));
label_1b2884:
    // 0x1b2884: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1b2884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1b2888:
    // 0x1b2888: 0x7ba20090  lq          $v0, 0x90($sp)
    ctx->pc = 0x1b2888u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1b288c:
    // 0x1b288c: 0x7e020020  sq          $v0, 0x20($s0)
    ctx->pc = 0x1b288cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 32), GPR_VEC(ctx, 2));
label_1b2890:
    // 0x1b2890: 0x7ba200a0  lq          $v0, 0xA0($sp)
    ctx->pc = 0x1b2890u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1b2894:
    // 0x1b2894: 0x7e020030  sq          $v0, 0x30($s0)
    ctx->pc = 0x1b2894u;
    WRITE128(ADD32(GPR_U32(ctx, 16), 48), GPR_VEC(ctx, 2));
label_1b2898:
    // 0x1b2898: 0x7ba200b0  lq          $v0, 0xB0($sp)
    ctx->pc = 0x1b2898u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_1b289c:
    // 0x1b289c: 0x7e020040  sq          $v0, 0x40($s0)
    ctx->pc = 0x1b289cu;
    WRITE128(ADD32(GPR_U32(ctx, 16), 64), GPR_VEC(ctx, 2));
label_1b28a0:
    // 0x1b28a0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x1b28a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_1b28a4:
    // 0x1b28a4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x1b28a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_1b28a8:
    // 0x1b28a8: 0x40f809  jalr        $v0
label_1b28ac:
    if (ctx->pc == 0x1B28ACu) {
        ctx->pc = 0x1B28ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28A8u;
        // 0x1b28ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B28B0u;
        goto label_1b28b0;
    }
    ctx->pc = 0x1B28A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1B28B0u);
        ctx->pc = 0x1B28ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28A8u;
        // 0x1b28ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B28A8u, 0x1B28B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1B28B0u;
label_1b28b0:
    // 0x1b28b0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b28b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1b28b4:
    // 0x1b28b4: 0x8c42e2a4  lw          $v0, -0x1D5C($v0)
    ctx->pc = 0x1b28b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294959780)));
label_1b28b8:
    // 0x1b28b8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_1b28bc:
    if (ctx->pc == 0x1B28BCu) {
        ctx->pc = 0x1B28BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28B8u;
        // 0x1b28bc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B28C0u;
        goto label_1b28c0;
    }
    ctx->pc = 0x1B28B8u;
    {
        const bool branch_taken_0x1b28b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b28b8) {
            ctx->pc = 0x1B28BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B28B8u;
            // 0x1b28bc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B28D0u;
            goto label_1b28d0;
        }
    }
    ctx->pc = 0x1B28C0u;
label_1b28c0:
    // 0x1b28c0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1b28c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_1b28c4:
    // 0x1b28c4: 0xc07bc38  jal         func_1EF0E0
label_1b28c8:
    if (ctx->pc == 0x1B28C8u) {
        ctx->pc = 0x1B28C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28C4u;
        // 0x1b28c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B28CCu;
        goto label_1b28cc;
    }
    ctx->pc = 0x1B28C4u;
    SET_GPR_U32(ctx, 31, 0x1B28CCu);
    ctx->pc = 0x1B28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B28C4u;
    // 0x1b28c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF0E0u, 0x1B28C4u, 0x1B28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B28CCu;
label_1b28cc:
    // 0x1b28cc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1b28ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1b28d0:
    // 0x1b28d0: 0xc06a1c6  jal         func_1A8718
label_1b28d4:
    if (ctx->pc == 0x1B28D4u) {
        ctx->pc = 0x1B28D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28D0u;
        // 0x1b28d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B28D8u;
        goto label_1b28d8;
    }
    ctx->pc = 0x1B28D0u;
    SET_GPR_U32(ctx, 31, 0x1B28D8u);
    ctx->pc = 0x1B28D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B28D0u;
    // 0x1b28d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8718u, 0x1B28D0u, 0x1B28D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B28D8u;
label_1b28d8:
    // 0x1b28d8: 0xc0891fa  jal         func_2247E8
label_1b28dc:
    if (ctx->pc == 0x1B28DCu) {
        ctx->pc = 0x1B28DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28D8u;
        // 0x1b28dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B28E0u;
        goto label_1b28e0;
    }
    ctx->pc = 0x1B28D8u;
    SET_GPR_U32(ctx, 31, 0x1B28E0u);
    ctx->pc = 0x1B28DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B28D8u;
    // 0x1b28dc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2247E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2247E8u, 0x1B28D8u, 0x1B28E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B28E0u;
label_1b28e0:
    // 0x1b28e0: 0xc0697f0  jal         func_1A5FC0
label_1b28e4:
    if (ctx->pc == 0x1B28E4u) {
        ctx->pc = 0x1B28E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28E0u;
        // 0x1b28e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B28E8u;
        goto label_1b28e8;
    }
    ctx->pc = 0x1B28E0u;
    SET_GPR_U32(ctx, 31, 0x1B28E8u);
    ctx->pc = 0x1B28E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B28E0u;
    // 0x1b28e4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5FC0u, 0x1B28E0u, 0x1B28E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B28E8u;
label_1b28e8:
    // 0x1b28e8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1b28e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_1b28ec:
    // 0x1b28ec: 0xc06a548  jal         func_1A9520
label_1b28f0:
    if (ctx->pc == 0x1B28F0u) {
        ctx->pc = 0x1B28F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B28ECu;
        // 0x1b28f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B28F4u;
        goto label_1b28f4;
    }
    ctx->pc = 0x1B28ECu;
    SET_GPR_U32(ctx, 31, 0x1B28F4u);
    ctx->pc = 0x1B28F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B28ECu;
    // 0x1b28f0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9520u, 0x1B28ECu, 0x1B28F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B28F4u;
label_1b28f4:
    // 0x1b28f4: 0x7bb00140  lq          $s0, 0x140($sp)
    ctx->pc = 0x1b28f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_1b28f8:
    // 0x1b28f8: 0x7bb10130  lq          $s1, 0x130($sp)
    ctx->pc = 0x1b28f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_1b28fc:
    // 0x1b28fc: 0x7bb20120  lq          $s2, 0x120($sp)
    ctx->pc = 0x1b28fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_1b2900:
    // 0x1b2900: 0x7bb30110  lq          $s3, 0x110($sp)
    ctx->pc = 0x1b2900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_1b2904:
    // 0x1b2904: 0x7bb40100  lq          $s4, 0x100($sp)
    ctx->pc = 0x1b2904u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_1b2908:
    // 0x1b2908: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x1b2908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
label_1b290c:
    // 0x1b290c: 0xc7b40150  lwc1        $f20, 0x150($sp)
    ctx->pc = 0x1b290cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1b2910:
    // 0x1b2910: 0x3e00008  jr          $ra
label_1b2914:
    if (ctx->pc == 0x1B2914u) {
        ctx->pc = 0x1B2914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2910u;
        // 0x1b2914: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1B2918u;
        goto label_fallthrough_0x1b2910;
    }
    ctx->pc = 0x1B2910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2910u;
        // 0x1b2914: 0x27bd0160  addiu       $sp, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1b2910:
    ctx->pc = 0x1B2918u;
}
