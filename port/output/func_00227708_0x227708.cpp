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

// Function: func_00227708
// Address: 0x227708 - 0x227788
void func_00227708_0x227708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00227708_0x227708");
#endif

    switch (ctx->pc) {
        case 0x227708u: goto label_227708;
        case 0x22770cu: goto label_22770c;
        case 0x227710u: goto label_227710;
        case 0x227714u: goto label_227714;
        case 0x227718u: goto label_227718;
        case 0x22771cu: goto label_22771c;
        case 0x227720u: goto label_227720;
        case 0x227724u: goto label_227724;
        case 0x227728u: goto label_227728;
        case 0x22772cu: goto label_22772c;
        case 0x227730u: goto label_227730;
        case 0x227734u: goto label_227734;
        case 0x227738u: goto label_227738;
        case 0x22773cu: goto label_22773c;
        case 0x227740u: goto label_227740;
        case 0x227744u: goto label_227744;
        case 0x227748u: goto label_227748;
        case 0x22774cu: goto label_22774c;
        case 0x227750u: goto label_227750;
        case 0x227754u: goto label_227754;
        case 0x227758u: goto label_227758;
        case 0x22775cu: goto label_22775c;
        case 0x227760u: goto label_227760;
        case 0x227764u: goto label_227764;
        case 0x227768u: goto label_227768;
        case 0x22776cu: goto label_22776c;
        case 0x227770u: goto label_227770;
        case 0x227774u: goto label_227774;
        case 0x227778u: goto label_227778;
        case 0x22777cu: goto label_22777c;
        case 0x227780u: goto label_227780;
        case 0x227784u: goto label_227784;
        default: break;
    }

    ctx->pc = 0x227708u;

label_227708:
    // 0x227708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x227708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_22770c:
    // 0x22770c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22770cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_227710:
    // 0x227710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x227710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_227714:
    // 0x227714: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_227718:
    // 0x227718: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x227718u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_22771c:
    // 0x22771c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
label_227720:
    if (ctx->pc == 0x227720u) {
        ctx->pc = 0x227720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22771Cu;
        // 0x227720: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227724u;
        goto label_227724;
    }
    ctx->pc = 0x22771Cu;
    {
        const bool branch_taken_0x22771c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22771Cu;
        // 0x227720: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22771c) {
            ctx->pc = 0x227778u;
            goto label_227778;
        }
    }
    ctx->pc = 0x227724u;
label_227724:
    // 0x227724: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x227724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_227728:
    // 0x227728: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_22772c:
    if (ctx->pc == 0x22772Cu) {
        ctx->pc = 0x22772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227728u;
        // 0x22772c: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227730u;
        goto label_227730;
    }
    ctx->pc = 0x227728u;
    {
        const bool branch_taken_0x227728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227728u;
        // 0x22772c: 0xa6020018  sh          $v0, 0x18($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 24), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227728) {
            ctx->pc = 0x227778u;
            goto label_227778;
        }
    }
    ctx->pc = 0x227730u;
label_227730:
    // 0x227730: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x227730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_227734:
    // 0x227734: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_227738:
    if (ctx->pc == 0x227738u) {
        ctx->pc = 0x227738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227734u;
        // 0x227738: 0xaca00040  sw          $zero, 0x40($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22773Cu;
        goto label_22773c;
    }
    ctx->pc = 0x227734u;
    {
        const bool branch_taken_0x227734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227734u;
        // 0x227738: 0xaca00040  sw          $zero, 0x40($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227734) {
            ctx->pc = 0x227748u;
            goto label_227748;
        }
    }
    ctx->pc = 0x22773Cu;
label_22773c:
    // 0x22773c: 0x40f809  jalr        $v0
label_227740:
    if (ctx->pc == 0x227740u) {
        ctx->pc = 0x227744u;
        goto label_227744;
    }
    ctx->pc = 0x22773Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x227744u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22773Cu, 0x227744u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x227744u;
label_227744:
    // 0x227744: 0x0  nop
    ctx->pc = 0x227744u;
    // NOP
label_227748:
    // 0x227748: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x227748u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_22774c:
    // 0x22774c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x22774cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_227750:
    // 0x227750: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x227750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_227754:
    // 0x227754: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x227754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_227758:
    // 0x227758: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x227758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_22775c:
    // 0x22775c: 0x0  nop
    ctx->pc = 0x22775cu;
    // NOP
label_227760:
    // 0x227760: 0x0  nop
    ctx->pc = 0x227760u;
    // NOP
label_227764:
    // 0x227764: 0x1060fffa  beqz        $v1, . + 4 + (-0x6 << 2)
label_227768:
    if (ctx->pc == 0x227768u) {
        ctx->pc = 0x227768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227764u;
        // 0x227768: 0xac400100  sw          $zero, 0x100($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x22776Cu;
        goto label_22776c;
    }
    ctx->pc = 0x227764u;
    {
        const bool branch_taken_0x227764 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x227768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227764u;
        // 0x227768: 0xac400100  sw          $zero, 0x100($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 256), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227764) {
            ctx->pc = 0x227750u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_227750;
        }
    }
    ctx->pc = 0x22776Cu;
label_22776c:
    // 0x22776c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x22776cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_227770:
    // 0x227770: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x227770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_227774:
    // 0x227774: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x227774u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_227778:
    // 0x227778: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x227778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_22777c:
    // 0x22777c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22777cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_227780:
    // 0x227780: 0x3e00008  jr          $ra
label_227784:
    if (ctx->pc == 0x227784u) {
        ctx->pc = 0x227784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227780u;
        // 0x227784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x227788u;
        goto label_fallthrough_0x227780;
    }
    ctx->pc = 0x227780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227780u;
        // 0x227784: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x227780:
    ctx->pc = 0x227788u;
}
