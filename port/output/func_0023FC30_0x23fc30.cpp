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

// Function: func_0023FC30
// Address: 0x23fc30 - 0x23fc68
void func_0023FC30_0x23fc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023FC30_0x23fc30");
#endif

    switch (ctx->pc) {
        case 0x23fc30u: goto label_23fc30;
        case 0x23fc34u: goto label_23fc34;
        case 0x23fc38u: goto label_23fc38;
        case 0x23fc3cu: goto label_23fc3c;
        case 0x23fc40u: goto label_23fc40;
        case 0x23fc44u: goto label_23fc44;
        case 0x23fc48u: goto label_23fc48;
        case 0x23fc4cu: goto label_23fc4c;
        case 0x23fc50u: goto label_23fc50;
        case 0x23fc54u: goto label_23fc54;
        case 0x23fc58u: goto label_23fc58;
        case 0x23fc5cu: goto label_23fc5c;
        case 0x23fc60u: goto label_23fc60;
        case 0x23fc64u: goto label_23fc64;
        default: break;
    }

    ctx->pc = 0x23fc30u;

label_23fc30:
    // 0x23fc30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23fc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23fc34:
    // 0x23fc34: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x23fc34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23fc38:
    // 0x23fc38: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_23fc3c:
    if (ctx->pc == 0x23FC3Cu) {
        ctx->pc = 0x23FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC38u;
        // 0x23fc3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FC40u;
        goto label_23fc40;
    }
    ctx->pc = 0x23FC38u;
    {
        const bool branch_taken_0x23fc38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23FC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC38u;
        // 0x23fc3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23fc38) {
            ctx->pc = 0x23FC58u;
            goto label_23fc58;
        }
    }
    ctx->pc = 0x23FC40u;
label_23fc40:
    // 0x23fc40: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23fc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23fc44:
    // 0x23fc44: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23fc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23fc48:
    // 0x23fc48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23fc48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23fc4c:
    // 0x23fc4c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23fc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23fc50:
    // 0x23fc50: 0x40f809  jalr        $v0
label_23fc54:
    if (ctx->pc == 0x23FC54u) {
        ctx->pc = 0x23FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC50u;
        // 0x23fc54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FC58u;
        goto label_23fc58;
    }
    ctx->pc = 0x23FC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23FC58u);
        ctx->pc = 0x23FC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC50u;
        // 0x23fc54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FC50u, 0x23FC58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23FC58u;
label_23fc58:
    // 0x23fc58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23fc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23fc5c:
    // 0x23fc5c: 0x3e00008  jr          $ra
label_23fc60:
    if (ctx->pc == 0x23FC60u) {
        ctx->pc = 0x23FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC5Cu;
        // 0x23fc60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23FC64u;
        goto label_23fc64;
    }
    ctx->pc = 0x23FC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23FC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23FC5Cu;
        // 0x23fc60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23FC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23FC64u;
label_23fc64:
    // 0x23fc64: 0x0  nop
    ctx->pc = 0x23fc64u;
    // NOP
    ctx->pc = 0x23fc68u;
}
