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

// Function: func_00258D00
// Address: 0x258d00 - 0x258d38
void func_00258D00_0x258d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258D00_0x258d00");
#endif

    switch (ctx->pc) {
        case 0x258d00u: goto label_258d00;
        case 0x258d04u: goto label_258d04;
        case 0x258d08u: goto label_258d08;
        case 0x258d0cu: goto label_258d0c;
        case 0x258d10u: goto label_258d10;
        case 0x258d14u: goto label_258d14;
        case 0x258d18u: goto label_258d18;
        case 0x258d1cu: goto label_258d1c;
        case 0x258d20u: goto label_258d20;
        case 0x258d24u: goto label_258d24;
        case 0x258d28u: goto label_258d28;
        case 0x258d2cu: goto label_258d2c;
        case 0x258d30u: goto label_258d30;
        case 0x258d34u: goto label_258d34;
        default: break;
    }

    ctx->pc = 0x258d00u;

label_258d00:
    // 0x258d00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x258d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_258d04:
    // 0x258d04: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x258d04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_258d08:
    // 0x258d08: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_258d0c:
    if (ctx->pc == 0x258D0Cu) {
        ctx->pc = 0x258D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D08u;
        // 0x258d0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258D10u;
        goto label_258d10;
    }
    ctx->pc = 0x258D08u;
    {
        const bool branch_taken_0x258d08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x258D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D08u;
        // 0x258d0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258d08) {
            ctx->pc = 0x258D28u;
            goto label_258d28;
        }
    }
    ctx->pc = 0x258D10u;
label_258d10:
    // 0x258d10: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x258d10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_258d14:
    // 0x258d14: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x258d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_258d18:
    // 0x258d18: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x258d18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_258d1c:
    // 0x258d1c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x258d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_258d20:
    // 0x258d20: 0x40f809  jalr        $v0
label_258d24:
    if (ctx->pc == 0x258D24u) {
        ctx->pc = 0x258D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D20u;
        // 0x258d24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258D28u;
        goto label_258d28;
    }
    ctx->pc = 0x258D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x258D28u);
        ctx->pc = 0x258D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D20u;
        // 0x258d24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258D20u, 0x258D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x258D28u;
label_258d28:
    // 0x258d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_258d2c:
    // 0x258d2c: 0x3e00008  jr          $ra
label_258d30:
    if (ctx->pc == 0x258D30u) {
        ctx->pc = 0x258D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D2Cu;
        // 0x258d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x258D34u;
        goto label_258d34;
    }
    ctx->pc = 0x258D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D2Cu;
        // 0x258d30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258D34u;
label_258d34:
    // 0x258d34: 0x0  nop
    ctx->pc = 0x258d34u;
    // NOP
    ctx->pc = 0x258d38u;
}
