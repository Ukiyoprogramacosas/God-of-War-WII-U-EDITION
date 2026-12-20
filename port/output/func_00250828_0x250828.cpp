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

// Function: func_00250828
// Address: 0x250828 - 0x2508e8
void func_00250828_0x250828(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250828_0x250828");
#endif

    switch (ctx->pc) {
        case 0x250828u: goto label_250828;
        case 0x25082cu: goto label_25082c;
        case 0x250830u: goto label_250830;
        case 0x250834u: goto label_250834;
        case 0x250838u: goto label_250838;
        case 0x25083cu: goto label_25083c;
        case 0x250840u: goto label_250840;
        case 0x250844u: goto label_250844;
        case 0x250848u: goto label_250848;
        case 0x25084cu: goto label_25084c;
        case 0x250850u: goto label_250850;
        case 0x250854u: goto label_250854;
        case 0x250858u: goto label_250858;
        case 0x25085cu: goto label_25085c;
        case 0x250860u: goto label_250860;
        case 0x250864u: goto label_250864;
        case 0x250868u: goto label_250868;
        case 0x25086cu: goto label_25086c;
        case 0x250870u: goto label_250870;
        case 0x250874u: goto label_250874;
        case 0x250878u: goto label_250878;
        case 0x25087cu: goto label_25087c;
        case 0x250880u: goto label_250880;
        case 0x250884u: goto label_250884;
        case 0x250888u: goto label_250888;
        case 0x25088cu: goto label_25088c;
        case 0x250890u: goto label_250890;
        case 0x250894u: goto label_250894;
        case 0x250898u: goto label_250898;
        case 0x25089cu: goto label_25089c;
        case 0x2508a0u: goto label_2508a0;
        case 0x2508a4u: goto label_2508a4;
        case 0x2508a8u: goto label_2508a8;
        case 0x2508acu: goto label_2508ac;
        case 0x2508b0u: goto label_2508b0;
        case 0x2508b4u: goto label_2508b4;
        case 0x2508b8u: goto label_2508b8;
        case 0x2508bcu: goto label_2508bc;
        case 0x2508c0u: goto label_2508c0;
        case 0x2508c4u: goto label_2508c4;
        case 0x2508c8u: goto label_2508c8;
        case 0x2508ccu: goto label_2508cc;
        case 0x2508d0u: goto label_2508d0;
        case 0x2508d4u: goto label_2508d4;
        case 0x2508d8u: goto label_2508d8;
        case 0x2508dcu: goto label_2508dc;
        case 0x2508e0u: goto label_2508e0;
        case 0x2508e4u: goto label_2508e4;
        default: break;
    }

    ctx->pc = 0x250828u;

label_250828:
    // 0x250828: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250828u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_25082c:
    // 0x25082c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25082cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_250830:
    // 0x250830: 0x8ca20068  lw          $v0, 0x68($a1)
    ctx->pc = 0x250830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 104)));
label_250834:
    // 0x250834: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x250834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_250838:
    // 0x250838: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
label_25083c:
    if (ctx->pc == 0x25083Cu) {
        ctx->pc = 0x25083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250838u;
        // 0x25083c: 0xaca20068  sw          $v0, 0x68($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250840u;
        goto label_250840;
    }
    ctx->pc = 0x250838u;
    {
        const bool branch_taken_0x250838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25083Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250838u;
        // 0x25083c: 0xaca20068  sw          $v0, 0x68($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250838) {
            ctx->pc = 0x2508B8u;
            goto label_2508b8;
        }
    }
    ctx->pc = 0x250840u;
label_250840:
    // 0x250840: 0x8ca30070  lw          $v1, 0x70($a1)
    ctx->pc = 0x250840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 112)));
label_250844:
    // 0x250844: 0x24a20070  addiu       $v0, $a1, 0x70
    ctx->pc = 0x250844u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 112));
label_250848:
    // 0x250848: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x250848u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_25084c:
    // 0x25084c: 0x10620018  beq         $v1, $v0, . + 4 + (0x18 << 2)
label_250850:
    if (ctx->pc == 0x250850u) {
        ctx->pc = 0x250850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25084Cu;
        // 0x250850: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250854u;
        goto label_250854;
    }
    ctx->pc = 0x25084Cu;
    {
        const bool branch_taken_0x25084c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x250850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25084Cu;
        // 0x250850: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25084c) {
            ctx->pc = 0x2508B0u;
            goto label_2508b0;
        }
    }
    ctx->pc = 0x250854u;
label_250854:
    // 0x250854: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x250854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_250858:
    // 0x250858: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x250858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_25085c:
    // 0x25085c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x25085cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250860:
    // 0x250860: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x250860u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_250864:
    // 0x250864: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x250864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_250868:
    // 0x250868: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_25086c:
    if (ctx->pc == 0x25086Cu) {
        ctx->pc = 0x25086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250868u;
        // 0x25086c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250870u;
        goto label_250870;
    }
    ctx->pc = 0x250868u;
    {
        const bool branch_taken_0x250868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25086Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250868u;
        // 0x25086c: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250868) {
            ctx->pc = 0x2508A0u;
            goto label_2508a0;
        }
    }
    ctx->pc = 0x250870u;
label_250870:
    // 0x250870: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x250870u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_250874:
    // 0x250874: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x250874u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_250878:
    // 0x250878: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x250878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_25087c:
    // 0x25087c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25087cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_250880:
    // 0x250880: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x250880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_250884:
    // 0x250884: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x250884u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_250888:
    // 0x250888: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25088c:
    // 0x25088c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x25088cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_250890:
    // 0x250890: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x250890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_250894:
    // 0x250894: 0x40f809  jalr        $v0
label_250898:
    if (ctx->pc == 0x250898u) {
        ctx->pc = 0x250898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250894u;
        // 0x250898: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25089Cu;
        goto label_25089c;
    }
    ctx->pc = 0x250894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25089Cu);
        ctx->pc = 0x250898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250894u;
        // 0x250898: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250894u, 0x25089Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25089Cu;
label_25089c:
    // 0x25089c: 0x0  nop
    ctx->pc = 0x25089cu;
    // NOP
label_2508a0:
    // 0x2508a0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x2508a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2508a4:
    // 0x2508a4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2508a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2508a8:
    // 0x2508a8: 0x1462ffeb  bne         $v1, $v0, . + 4 + (-0x15 << 2)
label_2508ac:
    if (ctx->pc == 0x2508ACu) {
        ctx->pc = 0x2508ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508A8u;
        // 0x2508ac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2508B0u;
        goto label_2508b0;
    }
    ctx->pc = 0x2508A8u;
    {
        const bool branch_taken_0x2508a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2508ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508A8u;
        // 0x2508ac: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2508a8) {
            ctx->pc = 0x250858u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_250858;
        }
    }
    ctx->pc = 0x2508B0u;
label_2508b0:
    // 0x2508b0: 0x10000009  b           . + 4 + (0x9 << 2)
label_2508b4:
    if (ctx->pc == 0x2508B4u) {
        ctx->pc = 0x2508B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508B0u;
        // 0x2508b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2508B8u;
        goto label_2508b8;
    }
    ctx->pc = 0x2508B0u;
    {
        const bool branch_taken_0x2508b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2508B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508B0u;
        // 0x2508b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2508b0) {
            ctx->pc = 0x2508D8u;
            goto label_2508d8;
        }
    }
    ctx->pc = 0x2508B8u;
label_2508b8:
    // 0x2508b8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x2508b8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_2508bc:
    // 0x2508bc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x2508bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_2508c0:
    // 0x2508c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_2508c4:
    if (ctx->pc == 0x2508C4u) {
        ctx->pc = 0x2508C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508C0u;
        // 0x2508c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2508C8u;
        goto label_2508c8;
    }
    ctx->pc = 0x2508C0u;
    {
        const bool branch_taken_0x2508c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2508C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508C0u;
        // 0x2508c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2508c0) {
            ctx->pc = 0x2508D8u;
            goto label_2508d8;
        }
    }
    ctx->pc = 0x2508C8u;
label_2508c8:
    // 0x2508c8: 0x8ca20064  lw          $v0, 0x64($a1)
    ctx->pc = 0x2508c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 100)));
label_2508cc:
    // 0x2508cc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2508ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2508d0:
    // 0x2508d0: 0xaca20064  sw          $v0, 0x64($a1)
    ctx->pc = 0x2508d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 100), GPR_U32(ctx, 2));
label_2508d4:
    // 0x2508d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2508d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2508d8:
    // 0x2508d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2508d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2508dc:
    // 0x2508dc: 0x3e00008  jr          $ra
label_2508e0:
    if (ctx->pc == 0x2508E0u) {
        ctx->pc = 0x2508E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508DCu;
        // 0x2508e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2508E4u;
        goto label_2508e4;
    }
    ctx->pc = 0x2508DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2508E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2508DCu;
        // 0x2508e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2508DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2508E4u;
label_2508e4:
    // 0x2508e4: 0x0  nop
    ctx->pc = 0x2508e4u;
    // NOP
    ctx->pc = 0x2508e8u;
}
