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

// Function: func_0017A830
// Address: 0x17a830 - 0x17a8b8
void func_0017A830_0x17a830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017A830_0x17a830");
#endif

    switch (ctx->pc) {
        case 0x17a830u: goto label_17a830;
        case 0x17a834u: goto label_17a834;
        case 0x17a838u: goto label_17a838;
        case 0x17a83cu: goto label_17a83c;
        case 0x17a840u: goto label_17a840;
        case 0x17a844u: goto label_17a844;
        case 0x17a848u: goto label_17a848;
        case 0x17a84cu: goto label_17a84c;
        case 0x17a850u: goto label_17a850;
        case 0x17a854u: goto label_17a854;
        case 0x17a858u: goto label_17a858;
        case 0x17a85cu: goto label_17a85c;
        case 0x17a860u: goto label_17a860;
        case 0x17a864u: goto label_17a864;
        case 0x17a868u: goto label_17a868;
        case 0x17a86cu: goto label_17a86c;
        case 0x17a870u: goto label_17a870;
        case 0x17a874u: goto label_17a874;
        case 0x17a878u: goto label_17a878;
        case 0x17a87cu: goto label_17a87c;
        case 0x17a880u: goto label_17a880;
        case 0x17a884u: goto label_17a884;
        case 0x17a888u: goto label_17a888;
        case 0x17a88cu: goto label_17a88c;
        case 0x17a890u: goto label_17a890;
        case 0x17a894u: goto label_17a894;
        case 0x17a898u: goto label_17a898;
        case 0x17a89cu: goto label_17a89c;
        case 0x17a8a0u: goto label_17a8a0;
        case 0x17a8a4u: goto label_17a8a4;
        case 0x17a8a8u: goto label_17a8a8;
        case 0x17a8acu: goto label_17a8ac;
        case 0x17a8b0u: goto label_17a8b0;
        case 0x17a8b4u: goto label_17a8b4;
        default: break;
    }

    ctx->pc = 0x17a830u;

label_17a830:
    // 0x17a830: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17a830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_17a834:
    // 0x17a834: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x17a834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_17a838:
    // 0x17a838: 0x3c100033  lui         $s0, 0x33
    ctx->pc = 0x17a838u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)51 << 16));
label_17a83c:
    // 0x17a83c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x17a83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_17a840:
    // 0x17a840: 0x8e03e848  lw          $v1, -0x17B8($s0)
    ctx->pc = 0x17a840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294961224)));
label_17a844:
    // 0x17a844: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x17a844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_17a848:
    // 0x17a848: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
label_17a84c:
    if (ctx->pc == 0x17A84Cu) {
        ctx->pc = 0x17A84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A848u;
        // 0x17a84c: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A850u;
        goto label_17a850;
    }
    ctx->pc = 0x17A848u;
    {
        const bool branch_taken_0x17a848 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x17a848) {
            ctx->pc = 0x17A84Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x17A848u;
            // 0x17a84c: 0x8c620034  lw          $v0, 0x34($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x17A86Cu;
            goto label_17a86c;
        }
    }
    ctx->pc = 0x17A850u;
label_17a850:
    // 0x17a850: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x17a850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17a854:
    // 0x17a854: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x17a854u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_17a858:
    // 0x17a858: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x17a858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_17a85c:
    // 0x17a85c: 0x40f809  jalr        $v0
label_17a860:
    if (ctx->pc == 0x17A860u) {
        ctx->pc = 0x17A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A85Cu;
        // 0x17a860: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A864u;
        goto label_17a864;
    }
    ctx->pc = 0x17A85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17A864u);
        ctx->pc = 0x17A860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A85Cu;
        // 0x17a860: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A85Cu, 0x17A864u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17A864u;
label_17a864:
    // 0x17a864: 0x10000009  b           . + 4 + (0x9 << 2)
label_17a868:
    if (ctx->pc == 0x17A868u) {
        ctx->pc = 0x17A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A864u;
        // 0x17a868: 0x2602e848  addiu       $v0, $s0, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A86Cu;
        goto label_17a86c;
    }
    ctx->pc = 0x17A864u;
    {
        const bool branch_taken_0x17a864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A864u;
        // 0x17a868: 0x2602e848  addiu       $v0, $s0, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a864) {
            ctx->pc = 0x17A88Cu;
            goto label_17a88c;
        }
    }
    ctx->pc = 0x17A86Cu;
label_17a86c:
    // 0x17a86c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_17a870:
    if (ctx->pc == 0x17A870u) {
        ctx->pc = 0x17A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A86Cu;
        // 0x17a870: 0x2602e848  addiu       $v0, $s0, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A874u;
        goto label_17a874;
    }
    ctx->pc = 0x17A86Cu;
    {
        const bool branch_taken_0x17a86c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x17A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A86Cu;
        // 0x17a870: 0x2602e848  addiu       $v0, $s0, -0x17B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17a86c) {
            ctx->pc = 0x17A88Cu;
            goto label_17a88c;
        }
    }
    ctx->pc = 0x17A874u;
label_17a874:
    // 0x17a874: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x17a874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17a878:
    // 0x17a878: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x17a878u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_17a87c:
    // 0x17a87c: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x17a87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_17a880:
    // 0x17a880: 0x40f809  jalr        $v0
label_17a884:
    if (ctx->pc == 0x17A884u) {
        ctx->pc = 0x17A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A880u;
        // 0x17a884: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A888u;
        goto label_17a888;
    }
    ctx->pc = 0x17A880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17A888u);
        ctx->pc = 0x17A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A880u;
        // 0x17a884: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A880u, 0x17A888u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17A888u;
label_17a888:
    // 0x17a888: 0x2602e848  addiu       $v0, $s0, -0x17B8
    ctx->pc = 0x17a888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294961224));
label_17a88c:
    // 0x17a88c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x17a88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_17a890:
    // 0x17a890: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x17a890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_17a894:
    // 0x17a894: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x17a894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_17a898:
    // 0x17a898: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x17a898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_17a89c:
    // 0x17a89c: 0x40f809  jalr        $v0
label_17a8a0:
    if (ctx->pc == 0x17A8A0u) {
        ctx->pc = 0x17A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A89Cu;
        // 0x17a8a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A8A4u;
        goto label_17a8a4;
    }
    ctx->pc = 0x17A89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x17A8A4u);
        ctx->pc = 0x17A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A89Cu;
        // 0x17a8a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A89Cu, 0x17A8A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x17A8A4u;
label_17a8a4:
    // 0x17a8a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x17a8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_17a8a8:
    // 0x17a8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x17a8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_17a8ac:
    // 0x17a8ac: 0x3e00008  jr          $ra
label_17a8b0:
    if (ctx->pc == 0x17A8B0u) {
        ctx->pc = 0x17A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8ACu;
        // 0x17a8b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x17A8B4u;
        goto label_17a8b4;
    }
    ctx->pc = 0x17A8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17A8ACu;
        // 0x17a8b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17A8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17A8B4u;
label_17a8b4:
    // 0x17a8b4: 0x0  nop
    ctx->pc = 0x17a8b4u;
    // NOP
    ctx->pc = 0x17a8b8u;
}
