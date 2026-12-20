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

// Function: func_001B58D0
// Address: 0x1b58d0 - 0x1b5930
void func_001B58D0_0x1b58d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B58D0_0x1b58d0");
#endif

    switch (ctx->pc) {
        case 0x1b58f4u: goto label_1b58f4;
        default: break;
    }

    ctx->pc = 0x1b58d0u;

    // 0x1b58d0: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1b58d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1b58d4: 0x8c831558  lw          $v1, 0x1558($a0)
    ctx->pc = 0x1b58d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5464)));
    // 0x1b58d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b58d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b58dc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B58DCu;
    {
        const bool branch_taken_0x1b58dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B58E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58DCu;
        // 0x1b58e0: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b58dc) {
            ctx->pc = 0x1B58F0u;
            goto label_1b58f0;
        }
    }
    ctx->pc = 0x1B58E4u;
    // 0x1b58e4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1B58E4u;
    {
        const bool branch_taken_0x1b58e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B58E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58E4u;
        // 0x1b58e8: 0x8c6200e0  lw          $v0, 0xE0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 224)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b58e4) {
            ctx->pc = 0x1B5914u;
            goto label_1b5914;
        }
    }
    ctx->pc = 0x1B58ECu;
    // 0x1b58ec: 0x0  nop
    ctx->pc = 0x1b58ecu;
    // NOP
label_1b58f0:
    // 0x1b58f0: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1b58f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_1b58f4:
    // 0x1b58f4: 0x28a20003  slti        $v0, $a1, 0x3
    ctx->pc = 0x1b58f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x1b58f8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1B58F8u;
    {
        const bool branch_taken_0x1b58f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B58FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58F8u;
        // 0x1b58fc: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b58f8) {
            ctx->pc = 0x1B5924u;
            goto label_1b5924;
        }
    }
    ctx->pc = 0x1B5900u;
    // 0x1b5900: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1b5900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b5904: 0x8c421558  lw          $v0, 0x1558($v0)
    ctx->pc = 0x1b5904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5464)));
    // 0x1b5908: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B5908u;
    {
        const bool branch_taken_0x1b5908 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5908) {
            ctx->pc = 0x1B590Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5908u;
            // 0x1b590c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B58F4u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_1b58f4;
        }
    }
    ctx->pc = 0x1B5910u;
    // 0x1b5910: 0x8c4200e0  lw          $v0, 0xE0($v0)
    ctx->pc = 0x1b5910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 224)));
label_1b5914:
    // 0x1b5914: 0x8c420d30  lw          $v0, 0xD30($v0)
    ctx->pc = 0x1b5914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 3376)));
    // 0x1b5918: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x1B5918u;
    {
        const bool branch_taken_0x1b5918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B591Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B5918u;
        // 0x1b591c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b5918) {
            ctx->pc = 0x1B58F4u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_1b58f4;
        }
    }
    ctx->pc = 0x1B5920u;
    // 0x1b5920: 0xac46002c  sw          $a2, 0x2C($v0)
    ctx->pc = 0x1b5920u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 6));
label_1b5924:
    // 0x1b5924: 0x3e00008  jr          $ra
    ctx->pc = 0x1B5924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B5924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B592Cu;
    // 0x1b592c: 0x0  nop
    ctx->pc = 0x1b592cu;
    // NOP
    ctx->pc = 0x1b5930u;
}
