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

// Function: func_002527F0
// Address: 0x2527f0 - 0x2528a0
void func_002527F0_0x2527f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002527F0_0x2527f0");
#endif

    switch (ctx->pc) {
        case 0x2527f0u: goto label_2527f0;
        case 0x2527f4u: goto label_2527f4;
        case 0x2527f8u: goto label_2527f8;
        case 0x2527fcu: goto label_2527fc;
        case 0x252800u: goto label_252800;
        case 0x252804u: goto label_252804;
        case 0x252808u: goto label_252808;
        case 0x25280cu: goto label_25280c;
        case 0x252810u: goto label_252810;
        case 0x252814u: goto label_252814;
        case 0x252818u: goto label_252818;
        case 0x25281cu: goto label_25281c;
        case 0x252820u: goto label_252820;
        case 0x252824u: goto label_252824;
        case 0x252828u: goto label_252828;
        case 0x25282cu: goto label_25282c;
        case 0x252830u: goto label_252830;
        case 0x252834u: goto label_252834;
        case 0x252838u: goto label_252838;
        case 0x25283cu: goto label_25283c;
        case 0x252840u: goto label_252840;
        case 0x252844u: goto label_252844;
        case 0x252848u: goto label_252848;
        case 0x25284cu: goto label_25284c;
        case 0x252850u: goto label_252850;
        case 0x252854u: goto label_252854;
        case 0x252858u: goto label_252858;
        case 0x25285cu: goto label_25285c;
        case 0x252860u: goto label_252860;
        case 0x252864u: goto label_252864;
        case 0x252868u: goto label_252868;
        case 0x25286cu: goto label_25286c;
        case 0x252870u: goto label_252870;
        case 0x252874u: goto label_252874;
        case 0x252878u: goto label_252878;
        case 0x25287cu: goto label_25287c;
        case 0x252880u: goto label_252880;
        case 0x252884u: goto label_252884;
        case 0x252888u: goto label_252888;
        case 0x25288cu: goto label_25288c;
        case 0x252890u: goto label_252890;
        case 0x252894u: goto label_252894;
        case 0x252898u: goto label_252898;
        case 0x25289cu: goto label_25289c;
        default: break;
    }

    ctx->pc = 0x2527f0u;

label_2527f0:
    // 0x2527f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2527f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2527f4:
    // 0x2527f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2527f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2527f8:
    // 0x2527f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2527f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2527fc:
    // 0x2527fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2527fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_252800:
    // 0x252800: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252800u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_252804:
    // 0x252804: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x252804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_252808:
    // 0x252808: 0x214c2  srl         $v0, $v0, 19
    ctx->pc = 0x252808u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 19));
label_25280c:
    // 0x25280c: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x25280cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_252810:
    // 0x252810: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_252814:
    if (ctx->pc == 0x252814u) {
        ctx->pc = 0x252814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252810u;
        // 0x252814: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252818u;
        goto label_252818;
    }
    ctx->pc = 0x252810u;
    {
        const bool branch_taken_0x252810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252810u;
        // 0x252814: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252810) {
            ctx->pc = 0x25286Cu;
            goto label_25286c;
        }
    }
    ctx->pc = 0x252818u;
label_252818:
    // 0x252818: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x252818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_25281c:
    // 0x25281c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x25281cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_252820:
    // 0x252820: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x252820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_252824:
    // 0x252824: 0x40f809  jalr        $v0
label_252828:
    if (ctx->pc == 0x252828u) {
        ctx->pc = 0x252828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252824u;
        // 0x252828: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25282Cu;
        goto label_25282c;
    }
    ctx->pc = 0x252824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25282Cu);
        ctx->pc = 0x252828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252824u;
        // 0x252828: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252824u, 0x25282Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25282Cu;
label_25282c:
    // 0x25282c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x25282cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_252830:
    // 0x252830: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x252830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_252834:
    // 0x252834: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x252834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_252838:
    // 0x252838: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x252838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_25283c:
    // 0x25283c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x25283cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_252840:
    // 0x252840: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x252840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_252844:
    // 0x252844: 0x40f809  jalr        $v0
label_252848:
    if (ctx->pc == 0x252848u) {
        ctx->pc = 0x252848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252844u;
        // 0x252848: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25284Cu;
        goto label_25284c;
    }
    ctx->pc = 0x252844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25284Cu);
        ctx->pc = 0x252848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252844u;
        // 0x252848: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252844u, 0x25284Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25284Cu;
label_25284c:
    // 0x25284c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x25284cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_252850:
    // 0x252850: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x252850u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_252854:
    // 0x252854: 0x84440048  lh          $a0, 0x48($v0)
    ctx->pc = 0x252854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 72)));
label_252858:
    // 0x252858: 0x8c42004c  lw          $v0, 0x4C($v0)
    ctx->pc = 0x252858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
label_25285c:
    // 0x25285c: 0x40f809  jalr        $v0
label_252860:
    if (ctx->pc == 0x252860u) {
        ctx->pc = 0x252860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25285Cu;
        // 0x252860: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252864u;
        goto label_252864;
    }
    ctx->pc = 0x25285Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252864u);
        ctx->pc = 0x252860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25285Cu;
        // 0x252860: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25285Cu, 0x252864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252864u;
label_252864:
    // 0x252864: 0x10000009  b           . + 4 + (0x9 << 2)
label_252868:
    if (ctx->pc == 0x252868u) {
        ctx->pc = 0x252868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252864u;
        // 0x252868: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25286Cu;
        goto label_25286c;
    }
    ctx->pc = 0x252864u;
    {
        const bool branch_taken_0x252864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x252868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252864u;
        // 0x252868: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252864) {
            ctx->pc = 0x25288Cu;
            goto label_25288c;
        }
    }
    ctx->pc = 0x25286Cu;
label_25286c:
    // 0x25286c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x25286cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_252870:
    // 0x252870: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x252870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_252874:
    // 0x252874: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x252874u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_252878:
    // 0x252878: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x252878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_25287c:
    // 0x25287c: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x25287cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_252880:
    // 0x252880: 0x40f809  jalr        $v0
label_252884:
    if (ctx->pc == 0x252884u) {
        ctx->pc = 0x252884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252880u;
        // 0x252884: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252888u;
        goto label_252888;
    }
    ctx->pc = 0x252880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252888u);
        ctx->pc = 0x252884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252880u;
        // 0x252884: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252880u, 0x252888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252888u;
label_252888:
    // 0x252888: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x252888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_25288c:
    // 0x25288c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x25288cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_252890:
    // 0x252890: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_252894:
    // 0x252894: 0x3e00008  jr          $ra
label_252898:
    if (ctx->pc == 0x252898u) {
        ctx->pc = 0x252898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252894u;
        // 0x252898: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25289Cu;
        goto label_25289c;
    }
    ctx->pc = 0x252894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252894u;
        // 0x252898: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25289Cu;
label_25289c:
    // 0x25289c: 0x0  nop
    ctx->pc = 0x25289cu;
    // NOP
    ctx->pc = 0x2528a0u;
}
