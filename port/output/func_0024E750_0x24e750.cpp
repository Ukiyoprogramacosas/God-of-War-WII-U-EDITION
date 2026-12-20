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

// Function: func_0024E750
// Address: 0x24e750 - 0x24e828
void func_0024E750_0x24e750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E750_0x24e750");
#endif

    switch (ctx->pc) {
        case 0x24e750u: goto label_24e750;
        case 0x24e754u: goto label_24e754;
        case 0x24e758u: goto label_24e758;
        case 0x24e75cu: goto label_24e75c;
        case 0x24e760u: goto label_24e760;
        case 0x24e764u: goto label_24e764;
        case 0x24e768u: goto label_24e768;
        case 0x24e76cu: goto label_24e76c;
        case 0x24e770u: goto label_24e770;
        case 0x24e774u: goto label_24e774;
        case 0x24e778u: goto label_24e778;
        case 0x24e77cu: goto label_24e77c;
        case 0x24e780u: goto label_24e780;
        case 0x24e784u: goto label_24e784;
        case 0x24e788u: goto label_24e788;
        case 0x24e78cu: goto label_24e78c;
        case 0x24e790u: goto label_24e790;
        case 0x24e794u: goto label_24e794;
        case 0x24e798u: goto label_24e798;
        case 0x24e79cu: goto label_24e79c;
        case 0x24e7a0u: goto label_24e7a0;
        case 0x24e7a4u: goto label_24e7a4;
        case 0x24e7a8u: goto label_24e7a8;
        case 0x24e7acu: goto label_24e7ac;
        case 0x24e7b0u: goto label_24e7b0;
        case 0x24e7b4u: goto label_24e7b4;
        case 0x24e7b8u: goto label_24e7b8;
        case 0x24e7bcu: goto label_24e7bc;
        case 0x24e7c0u: goto label_24e7c0;
        case 0x24e7c4u: goto label_24e7c4;
        case 0x24e7c8u: goto label_24e7c8;
        case 0x24e7ccu: goto label_24e7cc;
        case 0x24e7d0u: goto label_24e7d0;
        case 0x24e7d4u: goto label_24e7d4;
        case 0x24e7d8u: goto label_24e7d8;
        case 0x24e7dcu: goto label_24e7dc;
        case 0x24e7e0u: goto label_24e7e0;
        case 0x24e7e4u: goto label_24e7e4;
        case 0x24e7e8u: goto label_24e7e8;
        case 0x24e7ecu: goto label_24e7ec;
        case 0x24e7f0u: goto label_24e7f0;
        case 0x24e7f4u: goto label_24e7f4;
        case 0x24e7f8u: goto label_24e7f8;
        case 0x24e7fcu: goto label_24e7fc;
        case 0x24e800u: goto label_24e800;
        case 0x24e804u: goto label_24e804;
        case 0x24e808u: goto label_24e808;
        case 0x24e80cu: goto label_24e80c;
        case 0x24e810u: goto label_24e810;
        case 0x24e814u: goto label_24e814;
        case 0x24e818u: goto label_24e818;
        case 0x24e81cu: goto label_24e81c;
        case 0x24e820u: goto label_24e820;
        case 0x24e824u: goto label_24e824;
        default: break;
    }

    ctx->pc = 0x24e750u;

label_24e750:
    // 0x24e750: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x24e750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_24e754:
    // 0x24e754: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x24e754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_24e758:
    // 0x24e758: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x24e758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_24e75c:
    // 0x24e75c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24e75cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24e760:
    // 0x24e760: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x24e760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_24e764:
    // 0x24e764: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x24e764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24e768:
    // 0x24e768: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x24e768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24e76c:
    // 0x24e76c: 0x514c2  srl         $v0, $a1, 19
    ctx->pc = 0x24e76cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 5), 19));
label_24e770:
    // 0x24e770: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x24e770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24e774:
    // 0x24e774: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24e774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24e778:
    // 0x24e778: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_24e77c:
    if (ctx->pc == 0x24E77Cu) {
        ctx->pc = 0x24E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E778u;
        // 0x24e77c: 0x53dc2  srl         $a3, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E780u;
        goto label_24e780;
    }
    ctx->pc = 0x24E778u;
    {
        const bool branch_taken_0x24e778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E778u;
        // 0x24e77c: 0x53dc2  srl         $a3, $a1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e778) {
            ctx->pc = 0x24E7A0u;
            goto label_24e7a0;
        }
    }
    ctx->pc = 0x24E780u;
label_24e780:
    // 0x24e780: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x24e780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24e784:
    // 0x24e784: 0x52b82  srl         $a1, $a1, 14
    ctx->pc = 0x24e784u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 14));
label_24e788:
    // 0x24e788: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x24e788u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
label_24e78c:
    // 0x24e78c: 0x30a5001f  andi        $a1, $a1, 0x1F
    ctx->pc = 0x24e78cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)31);
label_24e790:
    // 0x24e790: 0xc05f69e  jal         func_17DA78
label_24e794:
    if (ctx->pc == 0x24E794u) {
        ctx->pc = 0x24E794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E790u;
        // 0x24e794: 0x30e7000f  andi        $a3, $a3, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E798u;
        goto label_24e798;
    }
    ctx->pc = 0x24E790u;
    SET_GPR_U32(ctx, 31, 0x24E798u);
    ctx->pc = 0x24E794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E790u;
    // 0x24e794: 0x30e7000f  andi        $a3, $a3, 0xF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
    ctx->in_delay_slot = false;
    ctx->pc = 0x17DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17DA78u, 0x24E790u, 0x24E798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E798u;
label_24e798:
    // 0x24e798: 0x10000004  b           . + 4 + (0x4 << 2)
label_24e79c:
    if (ctx->pc == 0x24E79Cu) {
        ctx->pc = 0x24E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E798u;
        // 0x24e79c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E7A0u;
        goto label_24e7a0;
    }
    ctx->pc = 0x24E798u;
    {
        const bool branch_taken_0x24e798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E798u;
        // 0x24e79c: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e798) {
            ctx->pc = 0x24E7ACu;
            goto label_24e7ac;
        }
    }
    ctx->pc = 0x24E7A0u;
label_24e7a0:
    // 0x24e7a0: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x24e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24e7a4:
    // 0x24e7a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x24e7a4u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_24e7a8:
    // 0x24e7a8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x24e7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_24e7ac:
    // 0x24e7ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x24e7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24e7b0:
    // 0x24e7b0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x24e7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_24e7b4:
    // 0x24e7b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24e7b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_24e7b8:
    // 0x24e7b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x24e7b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24e7bc:
    // 0x24e7bc: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24e7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24e7c0:
    // 0x24e7c0: 0x40f809  jalr        $v0
label_24e7c4:
    if (ctx->pc == 0x24E7C4u) {
        ctx->pc = 0x24E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7C0u;
        // 0x24e7c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E7C8u;
        goto label_24e7c8;
    }
    ctx->pc = 0x24E7C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24E7C8u);
        ctx->pc = 0x24E7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7C0u;
        // 0x24e7c4: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E7C0u, 0x24E7C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24E7C8u;
label_24e7c8:
    // 0x24e7c8: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x24e7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_24e7cc:
    // 0x24e7cc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x24e7ccu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_24e7d0:
    // 0x24e7d0: 0x614c2  srl         $v0, $a2, 19
    ctx->pc = 0x24e7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 19));
label_24e7d4:
    // 0x24e7d4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24e7d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24e7d8:
    // 0x24e7d8: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x24e7d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_24e7dc:
    // 0x24e7dc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_24e7e0:
    if (ctx->pc == 0x24E7E0u) {
        ctx->pc = 0x24E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7DCu;
        // 0x24e7e0: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E7E4u;
        goto label_24e7e4;
    }
    ctx->pc = 0x24E7DCu;
    {
        const bool branch_taken_0x24e7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7DCu;
        // 0x24e7e0: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e7dc) {
            ctx->pc = 0x24E80Cu;
            goto label_24e80c;
        }
    }
    ctx->pc = 0x24E7E4u;
label_24e7e4:
    // 0x24e7e4: 0x645c2  srl         $t0, $a2, 23
    ctx->pc = 0x24e7e4u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_24e7e8:
    // 0x24e7e8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x24e7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24e7ec:
    // 0x24e7ec: 0x63382  srl         $a2, $a2, 14
    ctx->pc = 0x24e7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 14));
label_24e7f0:
    // 0x24e7f0: 0x30e7000f  andi        $a3, $a3, 0xF
    ctx->pc = 0x24e7f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)15);
label_24e7f4:
    // 0x24e7f4: 0x30c6001f  andi        $a2, $a2, 0x1F
    ctx->pc = 0x24e7f4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)31);
label_24e7f8:
    // 0x24e7f8: 0x3108000f  andi        $t0, $t0, 0xF
    ctx->pc = 0x24e7f8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)15);
label_24e7fc:
    // 0x24e7fc: 0xc05f65c  jal         func_17D970
label_24e800:
    if (ctx->pc == 0x24E800u) {
        ctx->pc = 0x24E800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E7FCu;
        // 0x24e800: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E804u;
        goto label_24e804;
    }
    ctx->pc = 0x24E7FCu;
    SET_GPR_U32(ctx, 31, 0x24E804u);
    ctx->pc = 0x24E800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24E7FCu;
    // 0x24e800: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17D970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17D970u, 0x24E7FCu, 0x24E804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24E804u;
label_24e804:
    // 0x24e804: 0x10000004  b           . + 4 + (0x4 << 2)
label_24e808:
    if (ctx->pc == 0x24E808u) {
        ctx->pc = 0x24E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E804u;
        // 0x24e808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E80Cu;
        goto label_24e80c;
    }
    ctx->pc = 0x24E804u;
    {
        const bool branch_taken_0x24e804 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E804u;
        // 0x24e808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e804) {
            ctx->pc = 0x24E818u;
            goto label_24e818;
        }
    }
    ctx->pc = 0x24E80Cu;
label_24e80c:
    // 0x24e80c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x24e80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_24e810:
    // 0x24e810: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x24e810u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
label_24e814:
    // 0x24e814: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x24e814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_24e818:
    // 0x24e818: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x24e818u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_24e81c:
    // 0x24e81c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x24e81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_24e820:
    // 0x24e820: 0x3e00008  jr          $ra
label_24e824:
    if (ctx->pc == 0x24E824u) {
        ctx->pc = 0x24E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E820u;
        // 0x24e824: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E828u;
        goto label_fallthrough_0x24e820;
    }
    ctx->pc = 0x24E820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E820u;
        // 0x24e824: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x24e820:
    ctx->pc = 0x24E828u;
}
