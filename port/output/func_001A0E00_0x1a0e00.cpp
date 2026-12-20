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

// Function: func_001A0E00
// Address: 0x1a0e00 - 0x1a0e30
void func_001A0E00_0x1a0e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0E00_0x1a0e00");
#endif

    switch (ctx->pc) {
        case 0x1a0e00u: goto label_1a0e00;
        case 0x1a0e04u: goto label_1a0e04;
        case 0x1a0e08u: goto label_1a0e08;
        case 0x1a0e0cu: goto label_1a0e0c;
        case 0x1a0e10u: goto label_1a0e10;
        case 0x1a0e14u: goto label_1a0e14;
        case 0x1a0e18u: goto label_1a0e18;
        case 0x1a0e1cu: goto label_1a0e1c;
        case 0x1a0e20u: goto label_1a0e20;
        case 0x1a0e24u: goto label_1a0e24;
        case 0x1a0e28u: goto label_1a0e28;
        case 0x1a0e2cu: goto label_1a0e2c;
        default: break;
    }

    ctx->pc = 0x1a0e00u;

label_1a0e00:
    // 0x1a0e00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1a0e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1a0e04:
    // 0x1a0e04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a0e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1a0e08:
    // 0x1a0e08: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1a0e08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1a0e0c:
    // 0x1a0e0c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1a0e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1a0e10:
    // 0x1a0e10: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x1a0e10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_1a0e14:
    // 0x1a0e14: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x1a0e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_1a0e18:
    // 0x1a0e18: 0x40f809  jalr        $v0
label_1a0e1c:
    if (ctx->pc == 0x1A0E1Cu) {
        ctx->pc = 0x1A0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E18u;
        // 0x1a0e1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0E20u;
        goto label_1a0e20;
    }
    ctx->pc = 0x1A0E18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1A0E20u);
        ctx->pc = 0x1A0E1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E18u;
        // 0x1a0e1c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0E18u, 0x1A0E20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1A0E20u;
label_1a0e20:
    // 0x1a0e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a0e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1a0e24:
    // 0x1a0e24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1a0e24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a0e28:
    // 0x1a0e28: 0x3e00008  jr          $ra
label_1a0e2c:
    if (ctx->pc == 0x1A0E2Cu) {
        ctx->pc = 0x1A0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E28u;
        // 0x1a0e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1A0E30u;
        goto label_fallthrough_0x1a0e28;
    }
    ctx->pc = 0x1A0E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0E28u;
        // 0x1a0e2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1a0e28:
    ctx->pc = 0x1A0E30u;
}
