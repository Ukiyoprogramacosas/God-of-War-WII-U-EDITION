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

// Function: func_0023D800
// Address: 0x23d800 - 0x23d8a8
void func_0023D800_0x23d800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D800_0x23d800");
#endif

    switch (ctx->pc) {
        case 0x23d800u: goto label_23d800;
        case 0x23d804u: goto label_23d804;
        case 0x23d808u: goto label_23d808;
        case 0x23d80cu: goto label_23d80c;
        case 0x23d810u: goto label_23d810;
        case 0x23d814u: goto label_23d814;
        case 0x23d818u: goto label_23d818;
        case 0x23d81cu: goto label_23d81c;
        case 0x23d820u: goto label_23d820;
        case 0x23d824u: goto label_23d824;
        case 0x23d828u: goto label_23d828;
        case 0x23d82cu: goto label_23d82c;
        case 0x23d830u: goto label_23d830;
        case 0x23d834u: goto label_23d834;
        case 0x23d838u: goto label_23d838;
        case 0x23d83cu: goto label_23d83c;
        case 0x23d840u: goto label_23d840;
        case 0x23d844u: goto label_23d844;
        case 0x23d848u: goto label_23d848;
        case 0x23d84cu: goto label_23d84c;
        case 0x23d850u: goto label_23d850;
        case 0x23d854u: goto label_23d854;
        case 0x23d858u: goto label_23d858;
        case 0x23d85cu: goto label_23d85c;
        case 0x23d860u: goto label_23d860;
        case 0x23d864u: goto label_23d864;
        case 0x23d868u: goto label_23d868;
        case 0x23d86cu: goto label_23d86c;
        case 0x23d870u: goto label_23d870;
        case 0x23d874u: goto label_23d874;
        case 0x23d878u: goto label_23d878;
        case 0x23d87cu: goto label_23d87c;
        case 0x23d880u: goto label_23d880;
        case 0x23d884u: goto label_23d884;
        case 0x23d888u: goto label_23d888;
        case 0x23d88cu: goto label_23d88c;
        case 0x23d890u: goto label_23d890;
        case 0x23d894u: goto label_23d894;
        case 0x23d898u: goto label_23d898;
        case 0x23d89cu: goto label_23d89c;
        case 0x23d8a0u: goto label_23d8a0;
        case 0x23d8a4u: goto label_23d8a4;
        default: break;
    }

    ctx->pc = 0x23d800u;

label_23d800:
    // 0x23d800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23d800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23d804:
    // 0x23d804: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23d804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_23d808:
    // 0x23d808: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x23d808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
label_23d80c:
    // 0x23d80c: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x23d80cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_23d810:
    // 0x23d810: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x23d810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_23d814:
    // 0x23d814: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x23d814u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_23d818:
    // 0x23d818: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_23d81c:
    if (ctx->pc == 0x23D81Cu) {
        ctx->pc = 0x23D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D818u;
        // 0x23d81c: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D820u;
        goto label_23d820;
    }
    ctx->pc = 0x23D818u;
    {
        const bool branch_taken_0x23d818 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D818u;
        // 0x23d81c: 0xaca20034  sw          $v0, 0x34($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d818) {
            ctx->pc = 0x23D828u;
            goto label_23d828;
        }
    }
    ctx->pc = 0x23D820u;
label_23d820:
    // 0x23d820: 0x1000001a  b           . + 4 + (0x1A << 2)
label_23d824:
    if (ctx->pc == 0x23D824u) {
        ctx->pc = 0x23D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D820u;
        // 0x23d824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D828u;
        goto label_23d828;
    }
    ctx->pc = 0x23D820u;
    {
        const bool branch_taken_0x23d820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D820u;
        // 0x23d824: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d820) {
            ctx->pc = 0x23D88Cu;
            goto label_23d88c;
        }
    }
    ctx->pc = 0x23D828u;
label_23d828:
    // 0x23d828: 0x8ca3003c  lw          $v1, 0x3C($a1)
    ctx->pc = 0x23d828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 60)));
label_23d82c:
    // 0x23d82c: 0x24a2003c  addiu       $v0, $a1, 0x3C
    ctx->pc = 0x23d82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 60));
label_23d830:
    // 0x23d830: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23d830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_23d834:
    // 0x23d834: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_23d838:
    if (ctx->pc == 0x23D838u) {
        ctx->pc = 0x23D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D834u;
        // 0x23d838: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D83Cu;
        goto label_23d83c;
    }
    ctx->pc = 0x23D834u;
    {
        const bool branch_taken_0x23d834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x23D838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D834u;
        // 0x23d838: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d834) {
            ctx->pc = 0x23D888u;
            goto label_23d888;
        }
    }
    ctx->pc = 0x23D83Cu;
label_23d83c:
    // 0x23d83c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23d83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23d840:
    // 0x23d840: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x23d840u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_23d844:
    // 0x23d844: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23d844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23d848:
    // 0x23d848: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x23d848u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_23d84c:
    // 0x23d84c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x23d84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_23d850:
    // 0x23d850: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x23d850u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_23d854:
    // 0x23d854: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23d854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_23d858:
    // 0x23d858: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x23d858u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23d85c:
    // 0x23d85c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x23d85cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_23d860:
    // 0x23d860: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x23d860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23d864:
    // 0x23d864: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23d864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23d868:
    // 0x23d868: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x23d868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_23d86c:
    // 0x23d86c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x23d86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_23d870:
    // 0x23d870: 0x40f809  jalr        $v0
label_23d874:
    if (ctx->pc == 0x23D874u) {
        ctx->pc = 0x23D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D870u;
        // 0x23d874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D878u;
        goto label_23d878;
    }
    ctx->pc = 0x23D870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D878u);
        ctx->pc = 0x23D874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D870u;
        // 0x23d874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D870u, 0x23D878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D878u;
label_23d878:
    // 0x23d878: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23d878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23d87c:
    // 0x23d87c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x23d87cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_23d880:
    // 0x23d880: 0x1462ffef  bne         $v1, $v0, . + 4 + (-0x11 << 2)
label_23d884:
    if (ctx->pc == 0x23D884u) {
        ctx->pc = 0x23D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D880u;
        // 0x23d884: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D888u;
        goto label_23d888;
    }
    ctx->pc = 0x23D880u;
    {
        const bool branch_taken_0x23d880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23D884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D880u;
        // 0x23d884: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d880) {
            ctx->pc = 0x23D840u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_23d840;
        }
    }
    ctx->pc = 0x23D888u;
label_23d888:
    // 0x23d888: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d88c:
    // 0x23d88c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23d88cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23d890:
    // 0x23d890: 0x3e00008  jr          $ra
label_23d894:
    if (ctx->pc == 0x23D894u) {
        ctx->pc = 0x23D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D890u;
        // 0x23d894: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D898u;
        goto label_23d898;
    }
    ctx->pc = 0x23D890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D890u;
        // 0x23d894: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D898u;
label_23d898:
    // 0x23d898: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x23d898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_23d89c:
    // 0x23d89c: 0x0  nop
    ctx->pc = 0x23d89cu;
    // NOP
label_23d8a0:
    // 0x23d8a0: 0x24420150  addiu       $v0, $v0, 0x150
    ctx->pc = 0x23d8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
label_23d8a4:
    // 0x23d8a4: 0x0  nop
    ctx->pc = 0x23d8a4u;
    // NOP
    ctx->pc = 0x23d8a8u;
}
