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

// Function: func_001EC748
// Address: 0x1ec748 - 0x1ec830
void func_001EC748_0x1ec748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001EC748_0x1ec748");
#endif

    switch (ctx->pc) {
        case 0x1ec748u: goto label_1ec748;
        case 0x1ec74cu: goto label_1ec74c;
        case 0x1ec750u: goto label_1ec750;
        case 0x1ec754u: goto label_1ec754;
        case 0x1ec758u: goto label_1ec758;
        case 0x1ec75cu: goto label_1ec75c;
        case 0x1ec760u: goto label_1ec760;
        case 0x1ec764u: goto label_1ec764;
        case 0x1ec768u: goto label_1ec768;
        case 0x1ec76cu: goto label_1ec76c;
        case 0x1ec770u: goto label_1ec770;
        case 0x1ec774u: goto label_1ec774;
        case 0x1ec778u: goto label_1ec778;
        case 0x1ec77cu: goto label_1ec77c;
        case 0x1ec780u: goto label_1ec780;
        case 0x1ec784u: goto label_1ec784;
        case 0x1ec788u: goto label_1ec788;
        case 0x1ec78cu: goto label_1ec78c;
        case 0x1ec790u: goto label_1ec790;
        case 0x1ec794u: goto label_1ec794;
        case 0x1ec798u: goto label_1ec798;
        case 0x1ec79cu: goto label_1ec79c;
        case 0x1ec7a0u: goto label_1ec7a0;
        case 0x1ec7a4u: goto label_1ec7a4;
        case 0x1ec7a8u: goto label_1ec7a8;
        case 0x1ec7acu: goto label_1ec7ac;
        case 0x1ec7b0u: goto label_1ec7b0;
        case 0x1ec7b4u: goto label_1ec7b4;
        case 0x1ec7b8u: goto label_1ec7b8;
        case 0x1ec7bcu: goto label_1ec7bc;
        case 0x1ec7c0u: goto label_1ec7c0;
        case 0x1ec7c4u: goto label_1ec7c4;
        case 0x1ec7c8u: goto label_1ec7c8;
        case 0x1ec7ccu: goto label_1ec7cc;
        case 0x1ec7d0u: goto label_1ec7d0;
        case 0x1ec7d4u: goto label_1ec7d4;
        case 0x1ec7d8u: goto label_1ec7d8;
        case 0x1ec7dcu: goto label_1ec7dc;
        case 0x1ec7e0u: goto label_1ec7e0;
        case 0x1ec7e4u: goto label_1ec7e4;
        case 0x1ec7e8u: goto label_1ec7e8;
        case 0x1ec7ecu: goto label_1ec7ec;
        case 0x1ec7f0u: goto label_1ec7f0;
        case 0x1ec7f4u: goto label_1ec7f4;
        case 0x1ec7f8u: goto label_1ec7f8;
        case 0x1ec7fcu: goto label_1ec7fc;
        case 0x1ec800u: goto label_1ec800;
        case 0x1ec804u: goto label_1ec804;
        case 0x1ec808u: goto label_1ec808;
        case 0x1ec80cu: goto label_1ec80c;
        case 0x1ec810u: goto label_1ec810;
        case 0x1ec814u: goto label_1ec814;
        case 0x1ec818u: goto label_1ec818;
        case 0x1ec81cu: goto label_1ec81c;
        case 0x1ec820u: goto label_1ec820;
        case 0x1ec824u: goto label_1ec824;
        case 0x1ec828u: goto label_1ec828;
        case 0x1ec82cu: goto label_1ec82c;
        default: break;
    }

    ctx->pc = 0x1ec748u;

label_1ec748:
    // 0x1ec748: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1ec748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_1ec74c:
    // 0x1ec74c: 0x4be0006c  vsub.xyzw   $vf1, $vf0, $vf0
    ctx->pc = 0x1ec74cu;
    { __m128 res = PS2_VSUB(ctx->vu0_vf[0], ctx->vu0_vf[0]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[1] = PS2_VBLEND(ctx->vu0_vf[1], res, _mm_castsi128_ps(mask)); }
label_1ec750:
    // 0x1ec750: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1ec750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_1ec754:
    // 0x1ec754: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x1ec754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
label_1ec758:
    // 0x1ec758: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1ec758u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ec75c:
    // 0x1ec75c: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x1ec75cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
label_1ec760:
    // 0x1ec760: 0xfba10040  sqc2        $vf1, 0x40($sp)
    ctx->pc = 0x1ec760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), _mm_castps_si128(ctx->vu0_vf[1]));
label_1ec764:
    // 0x1ec764: 0xc0795a4  jal         func_1E5690
label_1ec768:
    if (ctx->pc == 0x1EC768u) {
        ctx->pc = 0x1EC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC764u;
        // 0x1ec768: 0x7ba50040  lq          $a1, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC76Cu;
        goto label_1ec76c;
    }
    ctx->pc = 0x1EC764u;
    SET_GPR_U32(ctx, 31, 0x1EC76Cu);
    ctx->pc = 0x1EC768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC764u;
    // 0x1ec768: 0x7ba50040  lq          $a1, 0x40($sp) (Delay Slot)
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5690u, 0x1EC764u, 0x1EC76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC76Cu;
label_1ec76c:
    // 0x1ec76c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1ec76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1ec770:
    // 0x1ec770: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1ec770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_1ec774:
    // 0x1ec774: 0xc454c658  lwc1        $f20, -0x39A8($v0)
    ctx->pc = 0x1ec774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4294952536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ec778:
    // 0x1ec778: 0x846400c8  lh          $a0, 0xC8($v1)
    ctx->pc = 0x1ec778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 200)));
label_1ec77c:
    // 0x1ec77c: 0x8c6200cc  lw          $v0, 0xCC($v1)
    ctx->pc = 0x1ec77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 204)));
label_1ec780:
    // 0x1ec780: 0x40f809  jalr        $v0
label_1ec784:
    if (ctx->pc == 0x1EC784u) {
        ctx->pc = 0x1EC784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC780u;
        // 0x1ec784: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC788u;
        goto label_1ec788;
    }
    ctx->pc = 0x1EC780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC788u);
        ctx->pc = 0x1EC784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC780u;
        // 0x1ec784: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC780u, 0x1EC788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC788u;
label_1ec788:
    // 0x1ec788: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1ec788u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
label_1ec78c:
    // 0x1ec78c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1ec78cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1ec790:
    // 0x1ec790: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ec790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ec794:
    // 0x1ec794: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1ec794u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
label_1ec798:
    // 0x1ec798: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1ec798u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
label_1ec79c:
    // 0x1ec79c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ec79cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1ec7a0:
    // 0x1ec7a0: 0x7ba50040  lq          $a1, 0x40($sp)
    ctx->pc = 0x1ec7a0u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1ec7a4:
    // 0x1ec7a4: 0xc601016c  lwc1        $f1, 0x16C($s0)
    ctx->pc = 0x1ec7a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 364)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_1ec7a8:
    // 0x1ec7a8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x1ec7a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
label_1ec7ac:
    // 0x1ec7ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1ec7acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1ec7b0:
    // 0x1ec7b0: 0xc0794f6  jal         func_1E53D8
label_1ec7b4:
    if (ctx->pc == 0x1EC7B4u) {
        ctx->pc = 0x1EC7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7B0u;
        // 0x1ec7b4: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC7B8u;
        goto label_1ec7b8;
    }
    ctx->pc = 0x1EC7B0u;
    SET_GPR_U32(ctx, 31, 0x1EC7B8u);
    ctx->pc = 0x1EC7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC7B0u;
    // 0x1ec7b4: 0x4600a302  mul.s       $f12, $f20, $f0 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E53D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E53D8u, 0x1EC7B0u, 0x1EC7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7B8u;
label_1ec7b8:
    // 0x1ec7b8: 0x70022ca9  por         $a1, $zero, $v0
    ctx->pc = 0x1ec7b8u;
    SET_GPR_VEC(ctx, 5, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 2)));
label_1ec7bc:
    // 0x1ec7bc: 0x7a030070  lq          $v1, 0x70($s0)
    ctx->pc = 0x1ec7bcu;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 16), 112)));
label_1ec7c0:
    // 0x1ec7c0: 0x7a020080  lq          $v0, 0x80($s0)
    ctx->pc = 0x1ec7c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 16), 128)));
label_1ec7c4:
    // 0x1ec7c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1ec7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1ec7c8:
    // 0x1ec7c8: 0x7a070050  lq          $a3, 0x50($s0)
    ctx->pc = 0x1ec7c8u;
    SET_GPR_VEC(ctx, 7, READ128(ADD32(GPR_U32(ctx, 16), 80)));
label_1ec7cc:
    // 0x1ec7cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1ec7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ec7d0:
    // 0x1ec7d0: 0x7a080060  lq          $t0, 0x60($s0)
    ctx->pc = 0x1ec7d0u;
    SET_GPR_VEC(ctx, 8, READ128(ADD32(GPR_U32(ctx, 16), 96)));
label_1ec7d4:
    // 0x1ec7d4: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x1ec7d4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1ec7d8:
    // 0x1ec7d8: 0x7fa30020  sq          $v1, 0x20($sp)
    ctx->pc = 0x1ec7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 3));
label_1ec7dc:
    // 0x1ec7dc: 0x7fa20030  sq          $v0, 0x30($sp)
    ctx->pc = 0x1ec7dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 2));
label_1ec7e0:
    // 0x1ec7e0: 0x7fa70000  sq          $a3, 0x0($sp)
    ctx->pc = 0x1ec7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 7));
label_1ec7e4:
    // 0x1ec7e4: 0xc077fda  jal         func_1DFF68
label_1ec7e8:
    if (ctx->pc == 0x1EC7E8u) {
        ctx->pc = 0x1EC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7E4u;
        // 0x1ec7e8: 0x7fa80010  sq          $t0, 0x10($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC7ECu;
        goto label_1ec7ec;
    }
    ctx->pc = 0x1EC7E4u;
    SET_GPR_U32(ctx, 31, 0x1EC7ECu);
    ctx->pc = 0x1EC7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC7E4u;
    // 0x1ec7e8: 0x7fa80010  sq          $t0, 0x10($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFF68u, 0x1EC7E4u, 0x1EC7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7ECu;
label_1ec7ec:
    // 0x1ec7ec: 0xc0796ac  jal         func_1E5AB0
label_1ec7f0:
    if (ctx->pc == 0x1EC7F0u) {
        ctx->pc = 0x1EC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7ECu;
        // 0x1ec7f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC7F4u;
        goto label_1ec7f4;
    }
    ctx->pc = 0x1EC7ECu;
    SET_GPR_U32(ctx, 31, 0x1EC7F4u);
    ctx->pc = 0x1EC7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EC7ECu;
    // 0x1ec7f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E5AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5AB0u, 0x1EC7ECu, 0x1EC7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EC7F4u;
label_1ec7f4:
    // 0x1ec7f4: 0x8e03033c  lw          $v1, 0x33C($s0)
    ctx->pc = 0x1ec7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 828)));
label_1ec7f8:
    // 0x1ec7f8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_1ec7fc:
    if (ctx->pc == 0x1EC7FCu) {
        ctx->pc = 0x1EC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7F8u;
        // 0x1ec7fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC800u;
        goto label_1ec800;
    }
    ctx->pc = 0x1EC7F8u;
    {
        const bool branch_taken_0x1ec7f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EC7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC7F8u;
        // 0x1ec7fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ec7f8) {
            ctx->pc = 0x1EC818u;
            goto label_1ec818;
        }
    }
    ctx->pc = 0x1EC800u;
label_1ec800:
    // 0x1ec800: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x1ec800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_1ec804:
    // 0x1ec804: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1ec804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ec808:
    // 0x1ec808: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x1ec808u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_1ec80c:
    // 0x1ec80c: 0x8c42002c  lw          $v0, 0x2C($v0)
    ctx->pc = 0x1ec80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_1ec810:
    // 0x1ec810: 0x40f809  jalr        $v0
label_1ec814:
    if (ctx->pc == 0x1EC814u) {
        ctx->pc = 0x1EC814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC810u;
        // 0x1ec814: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC818u;
        goto label_1ec818;
    }
    ctx->pc = 0x1EC810u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1EC818u);
        ctx->pc = 0x1EC814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC810u;
        // 0x1ec814: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC810u, 0x1EC818u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1EC818u;
label_1ec818:
    // 0x1ec818: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1ec818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1ec81c:
    // 0x1ec81c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x1ec81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_1ec820:
    // 0x1ec820: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x1ec820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_1ec824:
    // 0x1ec824: 0x3e00008  jr          $ra
label_1ec828:
    if (ctx->pc == 0x1EC828u) {
        ctx->pc = 0x1EC828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC824u;
        // 0x1ec828: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1EC82Cu;
        goto label_1ec82c;
    }
    ctx->pc = 0x1EC824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EC828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EC824u;
        // 0x1ec828: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EC824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EC82Cu;
label_1ec82c:
    // 0x1ec82c: 0x0  nop
    ctx->pc = 0x1ec82cu;
    // NOP
    ctx->pc = 0x1ec830u;
}
