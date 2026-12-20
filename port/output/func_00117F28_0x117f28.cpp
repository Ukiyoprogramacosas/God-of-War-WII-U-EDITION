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

// Function: func_00117F28
// Address: 0x117f28 - 0x117f98
void func_00117F28_0x117f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00117F28_0x117f28");
#endif

    switch (ctx->pc) {
        case 0x117f70u: goto label_117f70;
        default: break;
    }

    ctx->pc = 0x117f28u;

    // 0x117f28: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x117f28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x117f2c: 0x24860008  addiu       $a2, $a0, 0x8
    ctx->pc = 0x117f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x117f30: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x117f30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x117f34: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x117f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x117f38: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x117f38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x117f3c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x117f3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x117f40: 0x24820018  addiu       $v0, $a0, 0x18
    ctx->pc = 0x117f40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    // 0x117f44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x117f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x117f48: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x117f48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x117f4c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x117f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x117f50: 0x54660008  bnel        $v1, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x117F50u;
    {
        const bool branch_taken_0x117f50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        if (branch_taken_0x117f50) {
            ctx->pc = 0x117F54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117F50u;
            // 0x117f54: 0x8c62002c  lw          $v0, 0x2C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117F74u;
            goto label_117f74;
        }
    }
    ctx->pc = 0x117F58u;
    // 0x117f58: 0x8c63002c  lw          $v1, 0x2C($v1)
    ctx->pc = 0x117f58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x117f5c: 0x1065000b  beq         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x117F5Cu;
    {
        const bool branch_taken_0x117f5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x117f5c) {
            ctx->pc = 0x117F8Cu;
            goto label_117f8c;
        }
    }
    ctx->pc = 0x117F64u;
    // 0x117f64: 0x3e00008  jr          $ra
    ctx->pc = 0x117F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x117F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F64u;
        // 0x117f68: 0xac430000  sw          $v1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117F6Cu;
    // 0x117f6c: 0x0  nop
    ctx->pc = 0x117f6cu;
    // NOP
label_117f70:
    // 0x117f70: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x117f70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_117f74:
    // 0x117f74: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x117f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x117f78: 0x50460003  beql        $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x117F78u;
    {
        const bool branch_taken_0x117f78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x117f78) {
            ctx->pc = 0x117F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x117F78u;
            // 0x117f7c: 0x8c42002c  lw          $v0, 0x2C($v0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x117F88u;
            goto label_117f88;
        }
    }
    ctx->pc = 0x117F80u;
    // 0x117f80: 0x1000fffb  b           . + 4 + (-0x5 << 2)
    ctx->pc = 0x117F80u;
    {
        const bool branch_taken_0x117f80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x117F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117F80u;
        // 0x117f84: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117f80) {
            ctx->pc = 0x117F70u;
            if (runtime->eeCheckpointDue(6u)) {
                return;
            }
            goto label_117f70;
        }
    }
    ctx->pc = 0x117F88u;
label_117f88:
    // 0x117f88: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x117f88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
label_117f8c:
    // 0x117f8c: 0x3e00008  jr          $ra
    ctx->pc = 0x117F8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x117F8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x117F94u;
    // 0x117f94: 0x0  nop
    ctx->pc = 0x117f94u;
    // NOP
    ctx->pc = 0x117f98u;
}
