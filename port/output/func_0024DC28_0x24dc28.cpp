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

// Function: func_0024DC28
// Address: 0x24dc28 - 0x24dc60
void func_0024DC28_0x24dc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024DC28_0x24dc28");
#endif

    switch (ctx->pc) {
        case 0x24dc28u: goto label_24dc28;
        case 0x24dc2cu: goto label_24dc2c;
        case 0x24dc30u: goto label_24dc30;
        case 0x24dc34u: goto label_24dc34;
        case 0x24dc38u: goto label_24dc38;
        case 0x24dc3cu: goto label_24dc3c;
        case 0x24dc40u: goto label_24dc40;
        case 0x24dc44u: goto label_24dc44;
        case 0x24dc48u: goto label_24dc48;
        case 0x24dc4cu: goto label_24dc4c;
        case 0x24dc50u: goto label_24dc50;
        case 0x24dc54u: goto label_24dc54;
        case 0x24dc58u: goto label_24dc58;
        case 0x24dc5cu: goto label_24dc5c;
        default: break;
    }

    ctx->pc = 0x24dc28u;

label_24dc28:
    // 0x24dc28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24dc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24dc2c:
    // 0x24dc2c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24dc2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24dc30:
    // 0x24dc30: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24dc34:
    if (ctx->pc == 0x24DC34u) {
        ctx->pc = 0x24DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC30u;
        // 0x24dc34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24DC38u;
        goto label_24dc38;
    }
    ctx->pc = 0x24DC30u;
    {
        const bool branch_taken_0x24dc30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC30u;
        // 0x24dc34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24dc30) {
            ctx->pc = 0x24DC50u;
            goto label_24dc50;
        }
    }
    ctx->pc = 0x24DC38u;
label_24dc38:
    // 0x24dc38: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24dc3c:
    // 0x24dc3c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24dc3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24dc40:
    // 0x24dc40: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24dc40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24dc44:
    // 0x24dc44: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24dc44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24dc48:
    // 0x24dc48: 0x40f809  jalr        $v0
label_24dc4c:
    if (ctx->pc == 0x24DC4Cu) {
        ctx->pc = 0x24DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC48u;
        // 0x24dc4c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24DC50u;
        goto label_24dc50;
    }
    ctx->pc = 0x24DC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24DC50u);
        ctx->pc = 0x24DC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC48u;
        // 0x24dc4c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DC48u, 0x24DC50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24DC50u;
label_24dc50:
    // 0x24dc50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24dc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24dc54:
    // 0x24dc54: 0x3e00008  jr          $ra
label_24dc58:
    if (ctx->pc == 0x24DC58u) {
        ctx->pc = 0x24DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC54u;
        // 0x24dc58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24DC5Cu;
        goto label_24dc5c;
    }
    ctx->pc = 0x24DC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DC54u;
        // 0x24dc58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DC5Cu;
label_24dc5c:
    // 0x24dc5c: 0x0  nop
    ctx->pc = 0x24dc5cu;
    // NOP
    ctx->pc = 0x24dc60u;
}
