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

// Function: func_001F7748
// Address: 0x1f7748 - 0x1f7948
void func_001F7748_0x1f7748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001F7748_0x1f7748");
#endif

    switch (ctx->pc) {
        case 0x1f7748u: goto label_1f7748;
        case 0x1f774cu: goto label_1f774c;
        case 0x1f7750u: goto label_1f7750;
        case 0x1f7754u: goto label_1f7754;
        case 0x1f7758u: goto label_1f7758;
        case 0x1f775cu: goto label_1f775c;
        case 0x1f7760u: goto label_1f7760;
        case 0x1f7764u: goto label_1f7764;
        case 0x1f7768u: goto label_1f7768;
        case 0x1f776cu: goto label_1f776c;
        case 0x1f7770u: goto label_1f7770;
        case 0x1f7774u: goto label_1f7774;
        case 0x1f7778u: goto label_1f7778;
        case 0x1f777cu: goto label_1f777c;
        case 0x1f7780u: goto label_1f7780;
        case 0x1f7784u: goto label_1f7784;
        case 0x1f7788u: goto label_1f7788;
        case 0x1f778cu: goto label_1f778c;
        case 0x1f7790u: goto label_1f7790;
        case 0x1f7794u: goto label_1f7794;
        case 0x1f7798u: goto label_1f7798;
        case 0x1f779cu: goto label_1f779c;
        case 0x1f77a0u: goto label_1f77a0;
        case 0x1f77a4u: goto label_1f77a4;
        case 0x1f77a8u: goto label_1f77a8;
        case 0x1f77acu: goto label_1f77ac;
        case 0x1f77b0u: goto label_1f77b0;
        case 0x1f77b4u: goto label_1f77b4;
        case 0x1f77b8u: goto label_1f77b8;
        case 0x1f77bcu: goto label_1f77bc;
        case 0x1f77c0u: goto label_1f77c0;
        case 0x1f77c4u: goto label_1f77c4;
        case 0x1f77c8u: goto label_1f77c8;
        case 0x1f77ccu: goto label_1f77cc;
        case 0x1f77d0u: goto label_1f77d0;
        case 0x1f77d4u: goto label_1f77d4;
        case 0x1f77d8u: goto label_1f77d8;
        case 0x1f77dcu: goto label_1f77dc;
        case 0x1f77e0u: goto label_1f77e0;
        case 0x1f77e4u: goto label_1f77e4;
        case 0x1f77e8u: goto label_1f77e8;
        case 0x1f77ecu: goto label_1f77ec;
        case 0x1f77f0u: goto label_1f77f0;
        case 0x1f77f4u: goto label_1f77f4;
        case 0x1f77f8u: goto label_1f77f8;
        case 0x1f77fcu: goto label_1f77fc;
        case 0x1f7800u: goto label_1f7800;
        case 0x1f7804u: goto label_1f7804;
        case 0x1f7808u: goto label_1f7808;
        case 0x1f780cu: goto label_1f780c;
        case 0x1f7810u: goto label_1f7810;
        case 0x1f7814u: goto label_1f7814;
        case 0x1f7818u: goto label_1f7818;
        case 0x1f781cu: goto label_1f781c;
        case 0x1f7820u: goto label_1f7820;
        case 0x1f7824u: goto label_1f7824;
        case 0x1f7828u: goto label_1f7828;
        case 0x1f782cu: goto label_1f782c;
        case 0x1f7830u: goto label_1f7830;
        case 0x1f7834u: goto label_1f7834;
        case 0x1f7838u: goto label_1f7838;
        case 0x1f783cu: goto label_1f783c;
        case 0x1f7840u: goto label_1f7840;
        case 0x1f7844u: goto label_1f7844;
        case 0x1f7848u: goto label_1f7848;
        case 0x1f784cu: goto label_1f784c;
        case 0x1f7850u: goto label_1f7850;
        case 0x1f7854u: goto label_1f7854;
        case 0x1f7858u: goto label_1f7858;
        case 0x1f785cu: goto label_1f785c;
        case 0x1f7860u: goto label_1f7860;
        case 0x1f7864u: goto label_1f7864;
        case 0x1f7868u: goto label_1f7868;
        case 0x1f786cu: goto label_1f786c;
        case 0x1f7870u: goto label_1f7870;
        case 0x1f7874u: goto label_1f7874;
        case 0x1f7878u: goto label_1f7878;
        case 0x1f787cu: goto label_1f787c;
        case 0x1f7880u: goto label_1f7880;
        case 0x1f7884u: goto label_1f7884;
        case 0x1f7888u: goto label_1f7888;
        case 0x1f788cu: goto label_1f788c;
        case 0x1f7890u: goto label_1f7890;
        case 0x1f7894u: goto label_1f7894;
        case 0x1f7898u: goto label_1f7898;
        case 0x1f789cu: goto label_1f789c;
        case 0x1f78a0u: goto label_1f78a0;
        case 0x1f78a4u: goto label_1f78a4;
        case 0x1f78a8u: goto label_1f78a8;
        case 0x1f78acu: goto label_1f78ac;
        case 0x1f78b0u: goto label_1f78b0;
        case 0x1f78b4u: goto label_1f78b4;
        case 0x1f78b8u: goto label_1f78b8;
        case 0x1f78bcu: goto label_1f78bc;
        case 0x1f78c0u: goto label_1f78c0;
        case 0x1f78c4u: goto label_1f78c4;
        case 0x1f78c8u: goto label_1f78c8;
        case 0x1f78ccu: goto label_1f78cc;
        case 0x1f78d0u: goto label_1f78d0;
        case 0x1f78d4u: goto label_1f78d4;
        case 0x1f78d8u: goto label_1f78d8;
        case 0x1f78dcu: goto label_1f78dc;
        case 0x1f78e0u: goto label_1f78e0;
        case 0x1f78e4u: goto label_1f78e4;
        case 0x1f78e8u: goto label_1f78e8;
        case 0x1f78ecu: goto label_1f78ec;
        case 0x1f78f0u: goto label_1f78f0;
        case 0x1f78f4u: goto label_1f78f4;
        case 0x1f78f8u: goto label_1f78f8;
        case 0x1f78fcu: goto label_1f78fc;
        case 0x1f7900u: goto label_1f7900;
        case 0x1f7904u: goto label_1f7904;
        case 0x1f7908u: goto label_1f7908;
        case 0x1f790cu: goto label_1f790c;
        case 0x1f7910u: goto label_1f7910;
        case 0x1f7914u: goto label_1f7914;
        case 0x1f7918u: goto label_1f7918;
        case 0x1f791cu: goto label_1f791c;
        case 0x1f7920u: goto label_1f7920;
        case 0x1f7924u: goto label_1f7924;
        case 0x1f7928u: goto label_1f7928;
        case 0x1f792cu: goto label_1f792c;
        case 0x1f7930u: goto label_1f7930;
        case 0x1f7934u: goto label_1f7934;
        case 0x1f7938u: goto label_1f7938;
        case 0x1f793cu: goto label_1f793c;
        case 0x1f7940u: goto label_1f7940;
        case 0x1f7944u: goto label_1f7944;
        default: break;
    }

    ctx->pc = 0x1f7748u;

label_1f7748:
    // 0x1f7748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f7748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1f774c:
    // 0x1f774c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f774cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f7750:
    // 0x1f7750: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1f7750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1f7754:
    // 0x1f7754: 0xc31804  sllv        $v1, $v1, $a2
    ctx->pc = 0x1f7754u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 6) & 0x1F));
label_1f7758:
    // 0x1f7758: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f7758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1f775c:
    // 0x1f775c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f775cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1f7760:
    // 0x1f7760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f7760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1f7764:
    // 0x1f7764: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1f7764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_1f7768:
    // 0x1f7768: 0x8e0200e4  lw          $v0, 0xE4($s0)
    ctx->pc = 0x1f7768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_1f776c:
    // 0x1f776c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1f776cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_1f7770:
    // 0x1f7770: 0xae0200e4  sw          $v0, 0xE4($s0)
    ctx->pc = 0x1f7770u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
label_1f7774:
    // 0x1f7774: 0x8223001f  lb          $v1, 0x1F($s1)
    ctx->pc = 0x1f7774u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 31)));
label_1f7778:
    // 0x1f7778: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x1f7778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
label_1f777c:
    // 0x1f777c: 0x1040006c  beqz        $v0, . + 4 + (0x6C << 2)
label_1f7780:
    if (ctx->pc == 0x1F7780u) {
        ctx->pc = 0x1F7780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F777Cu;
        // 0x1f7780: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7784u;
        goto label_1f7784;
    }
    ctx->pc = 0x1F777Cu;
    {
        const bool branch_taken_0x1f777c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F777Cu;
        // 0x1f7780: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f777c) {
            ctx->pc = 0x1F7930u;
            goto label_1f7930;
        }
    }
    ctx->pc = 0x1F7784u;
label_1f7784:
    // 0x1f7784: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1f7784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_1f7788:
    // 0x1f7788: 0x24427690  addiu       $v0, $v0, 0x7690
    ctx->pc = 0x1f7788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30352));
label_1f778c:
    // 0x1f778c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1f778cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_1f7790:
    // 0x1f7790: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1f7790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1f7794:
    // 0x1f7794: 0x400008  jr          $v0
label_1f7798:
    if (ctx->pc == 0x1F7798u) {
        ctx->pc = 0x1F779Cu;
        goto label_1f779c;
    }
    ctx->pc = 0x1F7794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1F779Cu: goto label_1f779c;
            case 0x1F77B4u: goto label_1f77b4;
            case 0x1F7830u: goto label_1f7830;
            case 0x1F7840u: goto label_1f7840;
            case 0x1F7854u: goto label_1f7854;
            case 0x1F7860u: goto label_1f7860;
            case 0x1F786Cu: goto label_1f786c;
            case 0x1F7884u: goto label_1f7884;
            case 0x1F7898u: goto label_1f7898;
            case 0x1F78E8u: goto label_1f78e8;
            case 0x1F7930u: goto label_1f7930;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F7794u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1F779Cu;
label_1f779c:
    // 0x1f779c: 0x8e040090  lw          $a0, 0x90($s0)
    ctx->pc = 0x1f779cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_1f77a0:
    // 0x1f77a0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x1f77a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1f77a4:
    // 0x1f77a4: 0xc08847e  jal         func_2211F8
label_1f77a8:
    if (ctx->pc == 0x1F77A8u) {
        ctx->pc = 0x1F77A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F77A4u;
        // 0x1f77a8: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F77ACu;
        goto label_1f77ac;
    }
    ctx->pc = 0x1F77A4u;
    SET_GPR_U32(ctx, 31, 0x1F77ACu);
    ctx->pc = 0x1F77A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F77A4u;
    // 0x1f77a8: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211F8u, 0x1F77A4u, 0x1F77ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F77ACu;
label_1f77ac:
    // 0x1f77ac: 0x10000061  b           . + 4 + (0x61 << 2)
label_1f77b0:
    if (ctx->pc == 0x1F77B0u) {
        ctx->pc = 0x1F77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F77ACu;
        // 0x1f77b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F77B4u;
        goto label_1f77b4;
    }
    ctx->pc = 0x1F77ACu;
    {
        const bool branch_taken_0x1f77ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F77B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F77ACu;
        // 0x1f77b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f77ac) {
            ctx->pc = 0x1F7934u;
            goto label_1f7934;
        }
    }
    ctx->pc = 0x1F77B4u;
label_1f77b4:
    // 0x1f77b4: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x1f77b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_1f77b8:
    // 0x1f77b8: 0xd84100e0  lqc2        $vf1, 0xE0($v0)
    ctx->pc = 0x1f77b8u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 224)));
label_1f77bc:
    // 0x1f77bc: 0x4be1086a  vmul.xyzw   $vf1, $vf1, $vf1
    ctx->pc = 0x1f77bcu;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[1], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1f77c0:
    // 0x1f77c0: 0x4b010881  vaddy.x     $vf2, $vf1, $vf1y
    ctx->pc = 0x1f77c0u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[1], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1f77c4:
    // 0x1f77c4: 0x4b011082  vaddz.x     $vf2, $vf2, $vf1z
    ctx->pc = 0x1f77c4u;
    { __m128 res = PS2_VADD(ctx->vu0_vf[2], _mm_shuffle_ps(ctx->vu0_vf[1], ctx->vu0_vf[1], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[2] = _mm_blendv_ps(ctx->vu0_vf[2], res, _mm_castsi128_ps(mask)); }
label_1f77c8:
    // 0x1f77c8: 0xc4410164  lwc1        $f1, 0x164($v0)
    ctx->pc = 0x1f77c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 356)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1f77cc:
    // 0x1f77cc: 0x48231000  qmfc2.ni    $v1, $vf2
    ctx->pc = 0x1f77ccu;
    SET_GPR_VEC(ctx, 3, _mm_castps_si128(ctx->vu0_vf[2]));
label_1f77d0:
    // 0x1f77d0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x1f77d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
label_1f77d4:
    // 0x1f77d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1f77d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1f77d8:
    // 0x1f77d8: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f77d8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1f77dc:
    // 0x1f77dc: 0x3c014180  lui         $at, 0x4180
    ctx->pc = 0x1f77dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16768 << 16));
label_1f77e0:
    // 0x1f77e0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x1f77e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
label_1f77e4:
    // 0x1f77e4: 0x46000004  c1          0x4
    ctx->pc = 0x1f77e4u;
    ctx->f[0] = ps2FpuSqrt(ctx->fcr31, ctx->f[0]);
label_1f77e8:
    // 0x1f77e8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1f77e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1f77ec:
    // 0x1f77ec: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x1f77ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
label_1f77f0:
    // 0x1f77f0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x1f77f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
label_1f77f4:
    // 0x1f77f4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f77f4u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_1f77f8:
    // 0x1f77f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1f77f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_1f77fc:
    // 0x1f77fc: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x1f77fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
label_1f7800:
    // 0x1f7800: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1f7800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1f7804:
    // 0x1f7804: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x1f7804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_1f7808:
    // 0x1f7808: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f7808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f780c:
    // 0x1f780c: 0x2380a  movz        $a3, $zero, $v0
    ctx->pc = 0x1f780cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 0));
label_1f7810:
    // 0x1f7810: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f7810u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f7814:
    // 0x1f7814: 0x67102a  slt         $v0, $v1, $a3
    ctx->pc = 0x1f7814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
label_1f7818:
    // 0x1f7818: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1f7818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1f781c:
    // 0x1f781c: 0xc07dd66  jal         func_1F7598
label_1f7820:
    if (ctx->pc == 0x1F7820u) {
        ctx->pc = 0x1F7820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F781Cu;
        // 0x1f7820: 0x62380b  movn        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7824u;
        goto label_1f7824;
    }
    ctx->pc = 0x1F781Cu;
    SET_GPR_U32(ctx, 31, 0x1F7824u);
    ctx->pc = 0x1F7820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F781Cu;
    // 0x1f7820: 0x62380b  movn        $a3, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7598u, 0x1F781Cu, 0x1F7824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7824u;
label_1f7824:
    // 0x1f7824: 0x10000043  b           . + 4 + (0x43 << 2)
label_1f7828:
    if (ctx->pc == 0x1F7828u) {
        ctx->pc = 0x1F7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7824u;
        // 0x1f7828: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F782Cu;
        goto label_1f782c;
    }
    ctx->pc = 0x1F7824u;
    {
        const bool branch_taken_0x1f7824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7824u;
        // 0x1f7828: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7824) {
            ctx->pc = 0x1F7934u;
            goto label_1f7934;
        }
    }
    ctx->pc = 0x1F782Cu;
label_1f782c:
    // 0x1f782c: 0x0  nop
    ctx->pc = 0x1f782cu;
    // NOP
label_1f7830:
    // 0x1f7830: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f7830u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f7834:
    // 0x1f7834: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f7834u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f7838:
    // 0x1f7838: 0x10000027  b           . + 4 + (0x27 << 2)
label_1f783c:
    if (ctx->pc == 0x1F783Cu) {
        ctx->pc = 0x1F783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7838u;
        // 0x1f783c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7840u;
        goto label_1f7840;
    }
    ctx->pc = 0x1F7838u;
    {
        const bool branch_taken_0x1f7838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7838u;
        // 0x1f783c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7838) {
            ctx->pc = 0x1F78D8u;
            goto label_1f78d8;
        }
    }
    ctx->pc = 0x1F7840u;
label_1f7840:
    // 0x1f7840: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1f7840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f7844:
    // 0x1f7844: 0xc07dcf2  jal         func_1F73C8
label_1f7848:
    if (ctx->pc == 0x1F7848u) {
        ctx->pc = 0x1F7848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7844u;
        // 0x1f7848: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F784Cu;
        goto label_1f784c;
    }
    ctx->pc = 0x1F7844u;
    SET_GPR_U32(ctx, 31, 0x1F784Cu);
    ctx->pc = 0x1F7848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7844u;
    // 0x1f7848: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F73C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F73C8u, 0x1F7844u, 0x1F784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F784Cu;
label_1f784c:
    // 0x1f784c: 0x10000039  b           . + 4 + (0x39 << 2)
label_1f7850:
    if (ctx->pc == 0x1F7850u) {
        ctx->pc = 0x1F7850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F784Cu;
        // 0x1f7850: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7854u;
        goto label_1f7854;
    }
    ctx->pc = 0x1F784Cu;
    {
        const bool branch_taken_0x1f784c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F784Cu;
        // 0x1f7850: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f784c) {
            ctx->pc = 0x1F7934u;
            goto label_1f7934;
        }
    }
    ctx->pc = 0x1F7854u;
label_1f7854:
    // 0x1f7854: 0x8e040090  lw          $a0, 0x90($s0)
    ctx->pc = 0x1f7854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_1f7858:
    // 0x1f7858: 0x10000006  b           . + 4 + (0x6 << 2)
label_1f785c:
    if (ctx->pc == 0x1F785Cu) {
        ctx->pc = 0x1F785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7858u;
        // 0x1f785c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7860u;
        goto label_1f7860;
    }
    ctx->pc = 0x1F7858u;
    {
        const bool branch_taken_0x1f7858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F785Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7858u;
        // 0x1f785c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7858) {
            ctx->pc = 0x1F7874u;
            goto label_1f7874;
        }
    }
    ctx->pc = 0x1F7860u;
label_1f7860:
    // 0x1f7860: 0x8e040090  lw          $a0, 0x90($s0)
    ctx->pc = 0x1f7860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_1f7864:
    // 0x1f7864: 0x10000003  b           . + 4 + (0x3 << 2)
label_1f7868:
    if (ctx->pc == 0x1F7868u) {
        ctx->pc = 0x1F7868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7864u;
        // 0x1f7868: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F786Cu;
        goto label_1f786c;
    }
    ctx->pc = 0x1F7864u;
    {
        const bool branch_taken_0x1f7864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7864u;
        // 0x1f7868: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7864) {
            ctx->pc = 0x1F7874u;
            goto label_1f7874;
        }
    }
    ctx->pc = 0x1F786Cu;
label_1f786c:
    // 0x1f786c: 0x8e040090  lw          $a0, 0x90($s0)
    ctx->pc = 0x1f786cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_1f7870:
    // 0x1f7870: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x1f7870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_1f7874:
    // 0x1f7874: 0xc088490  jal         func_221240
label_1f7878:
    if (ctx->pc == 0x1F7878u) {
        ctx->pc = 0x1F7878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7874u;
        // 0x1f7878: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F787Cu;
        goto label_1f787c;
    }
    ctx->pc = 0x1F7874u;
    SET_GPR_U32(ctx, 31, 0x1F787Cu);
    ctx->pc = 0x1F7878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7874u;
    // 0x1f7878: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221240u, 0x1F7874u, 0x1F787Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F787Cu;
label_1f787c:
    // 0x1f787c: 0x1000002d  b           . + 4 + (0x2D << 2)
label_1f7880:
    if (ctx->pc == 0x1F7880u) {
        ctx->pc = 0x1F7880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F787Cu;
        // 0x1f7880: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7884u;
        goto label_1f7884;
    }
    ctx->pc = 0x1F787Cu;
    {
        const bool branch_taken_0x1f787c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F787Cu;
        // 0x1f7880: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f787c) {
            ctx->pc = 0x1F7934u;
            goto label_1f7934;
        }
    }
    ctx->pc = 0x1F7884u;
label_1f7884:
    // 0x1f7884: 0x8e040090  lw          $a0, 0x90($s0)
    ctx->pc = 0x1f7884u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_1f7888:
    // 0x1f7888: 0xc0884fc  jal         func_2213F0
label_1f788c:
    if (ctx->pc == 0x1F788Cu) {
        ctx->pc = 0x1F788Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7888u;
        // 0x1f788c: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7890u;
        goto label_1f7890;
    }
    ctx->pc = 0x1F7888u;
    SET_GPR_U32(ctx, 31, 0x1F7890u);
    ctx->pc = 0x1F788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F7888u;
    // 0x1f788c: 0x8e250010  lw          $a1, 0x10($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2213F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2213F0u, 0x1F7888u, 0x1F7890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F7890u;
label_1f7890:
    // 0x1f7890: 0x10000028  b           . + 4 + (0x28 << 2)
label_1f7894:
    if (ctx->pc == 0x1F7894u) {
        ctx->pc = 0x1F7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7890u;
        // 0x1f7894: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7898u;
        goto label_1f7898;
    }
    ctx->pc = 0x1F7890u;
    {
        const bool branch_taken_0x1f7890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F7894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F7890u;
        // 0x1f7894: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f7890) {
            ctx->pc = 0x1F7934u;
            goto label_1f7934;
        }
    }
    ctx->pc = 0x1F7898u;
label_1f7898:
    // 0x1f7898: 0x8e030090  lw          $v1, 0x90($s0)
    ctx->pc = 0x1f7898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_1f789c:
    // 0x1f789c: 0x8c620174  lw          $v0, 0x174($v1)
    ctx->pc = 0x1f789cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 372)));
label_1f78a0:
    // 0x1f78a0: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x1f78a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
label_1f78a4:
    // 0x1f78a4: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
label_1f78a8:
    if (ctx->pc == 0x1F78A8u) {
        ctx->pc = 0x1F78A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78A4u;
        // 0x1f78a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F78ACu;
        goto label_1f78ac;
    }
    ctx->pc = 0x1F78A4u;
    {
        const bool branch_taken_0x1f78a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f78a4) {
            ctx->pc = 0x1F78A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F78A4u;
            // 0x1f78a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F7934u;
            goto label_1f7934;
        }
    }
    ctx->pc = 0x1F78ACu;
label_1f78ac:
    // 0x1f78ac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1f78acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1f78b0:
    // 0x1f78b0: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x1f78b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1f78b4:
    // 0x1f78b4: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1f78b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1f78b8:
    // 0x1f78b8: 0x40f809  jalr        $v0
label_1f78bc:
    if (ctx->pc == 0x1F78BCu) {
        ctx->pc = 0x1F78BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78B8u;
        // 0x1f78bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F78C0u;
        goto label_1f78c0;
    }
    ctx->pc = 0x1F78B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1F78C0u);
        ctx->pc = 0x1F78BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78B8u;
        // 0x1f78bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F78B8u, 0x1F78C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1F78C0u;
label_1f78c0:
    // 0x1f78c0: 0x8c420388  lw          $v0, 0x388($v0)
    ctx->pc = 0x1f78c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 904)));
label_1f78c4:
    // 0x1f78c4: 0x24460040  addiu       $a2, $v0, 0x40
    ctx->pc = 0x1f78c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_1f78c8:
    // 0x1f78c8: 0x80420040  lb          $v0, 0x40($v0)
    ctx->pc = 0x1f78c8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
label_1f78cc:
    // 0x1f78cc: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_1f78d0:
    if (ctx->pc == 0x1F78D0u) {
        ctx->pc = 0x1F78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78CCu;
        // 0x1f78d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F78D4u;
        goto label_1f78d4;
    }
    ctx->pc = 0x1F78CCu;
    {
        const bool branch_taken_0x1f78cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F78D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78CCu;
        // 0x1f78d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f78cc) {
            ctx->pc = 0x1F7930u;
            goto label_1f7930;
        }
    }
    ctx->pc = 0x1F78D4u;
label_1f78d4:
    // 0x1f78d4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1f78d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1f78d8:
    // 0x1f78d8: 0xc07dd66  jal         func_1F7598
label_1f78dc:
    if (ctx->pc == 0x1F78DCu) {
        ctx->pc = 0x1F78DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78D8u;
        // 0x1f78dc: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F78E0u;
        goto label_1f78e0;
    }
    ctx->pc = 0x1F78D8u;
    SET_GPR_U32(ctx, 31, 0x1F78E0u);
    ctx->pc = 0x1F78DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F78D8u;
    // 0x1f78dc: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F7598u, 0x1F78D8u, 0x1F78E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F78E0u;
label_1f78e0:
    // 0x1f78e0: 0x10000014  b           . + 4 + (0x14 << 2)
label_1f78e4:
    if (ctx->pc == 0x1F78E4u) {
        ctx->pc = 0x1F78E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78E0u;
        // 0x1f78e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F78E8u;
        goto label_1f78e8;
    }
    ctx->pc = 0x1F78E0u;
    {
        const bool branch_taken_0x1f78e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F78E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F78E0u;
        // 0x1f78e4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f78e0) {
            ctx->pc = 0x1F7934u;
            goto label_1f7934;
        }
    }
    ctx->pc = 0x1F78E8u;
label_1f78e8:
    // 0x1f78e8: 0x3c020780  lui         $v0, 0x780
    ctx->pc = 0x1f78e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1920 << 16));
label_1f78ec:
    // 0x1f78ec: 0x96230016  lhu         $v1, 0x16($s1)
    ctx->pc = 0x1f78ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
label_1f78f0:
    // 0x1f78f0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1f78f0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1f78f4:
    // 0x1f78f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f78f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f78f8:
    // 0x1f78f8: 0x30627fff  andi        $v0, $v1, 0x7FFF
    ctx->pc = 0x1f78f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32767);
label_1f78fc:
    // 0x1f78fc: 0x8e0500e4  lw          $a1, 0xE4($s0)
    ctx->pc = 0x1f78fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 228)));
label_1f7900:
    // 0x1f7900: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x1f7900u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_1f7904:
    // 0x1f7904: 0x21340  sll         $v0, $v0, 13
    ctx->pc = 0x1f7904u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 13));
label_1f7908:
    // 0x1f7908: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x1f7908u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
label_1f790c:
    // 0x1f790c: 0xc42004  sllv        $a0, $a0, $a2
    ctx->pc = 0x1f790cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 6) & 0x1F));
label_1f7910:
    // 0x1f7910: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x1f7910u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_1f7914:
    // 0x1f7914: 0x42027  nor         $a0, $zero, $a0
    ctx->pc = 0x1f7914u;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 4)));
label_1f7918:
    // 0x1f7918: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1f7918u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_1f791c:
    // 0x1f791c: 0xa42824  and         $a1, $a1, $a0
    ctx->pc = 0x1f791cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 4));
label_1f7920:
    // 0x1f7920: 0x8e020090  lw          $v0, 0x90($s0)
    ctx->pc = 0x1f7920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_1f7924:
    // 0x1f7924: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x1f7924u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
label_1f7928:
    // 0x1f7928: 0xae0500e4  sw          $a1, 0xE4($s0)
    ctx->pc = 0x1f7928u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 5));
label_1f792c:
    // 0x1f792c: 0xe4400358  swc1        $f0, 0x358($v0)
    ctx->pc = 0x1f792cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 856), bits); }
label_1f7930:
    // 0x1f7930: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f7930u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1f7934:
    // 0x1f7934: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f7934u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f7938:
    // 0x1f7938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f7938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1f793c:
    // 0x1f793c: 0x3e00008  jr          $ra
label_1f7940:
    if (ctx->pc == 0x1F7940u) {
        ctx->pc = 0x1F7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F793Cu;
        // 0x1f7940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1F7944u;
        goto label_1f7944;
    }
    ctx->pc = 0x1F793Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F793Cu;
        // 0x1f7940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F793Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F7944u;
label_1f7944:
    // 0x1f7944: 0x0  nop
    ctx->pc = 0x1f7944u;
    // NOP
    ctx->pc = 0x1f7948u;
}
