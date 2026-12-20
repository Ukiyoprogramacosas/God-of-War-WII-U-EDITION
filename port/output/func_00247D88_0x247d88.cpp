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

// Function: func_00247D88
// Address: 0x247d88 - 0x247dc0
void func_00247D88_0x247d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00247D88_0x247d88");
#endif

    switch (ctx->pc) {
        case 0x247d88u: goto label_247d88;
        case 0x247d8cu: goto label_247d8c;
        case 0x247d90u: goto label_247d90;
        case 0x247d94u: goto label_247d94;
        case 0x247d98u: goto label_247d98;
        case 0x247d9cu: goto label_247d9c;
        case 0x247da0u: goto label_247da0;
        case 0x247da4u: goto label_247da4;
        case 0x247da8u: goto label_247da8;
        case 0x247dacu: goto label_247dac;
        case 0x247db0u: goto label_247db0;
        case 0x247db4u: goto label_247db4;
        case 0x247db8u: goto label_247db8;
        case 0x247dbcu: goto label_247dbc;
        default: break;
    }

    ctx->pc = 0x247d88u;

label_247d88:
    // 0x247d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x247d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_247d8c:
    // 0x247d8c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x247d8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_247d90:
    // 0x247d90: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_247d94:
    if (ctx->pc == 0x247D94u) {
        ctx->pc = 0x247D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D90u;
        // 0x247d94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247D98u;
        goto label_247d98;
    }
    ctx->pc = 0x247D90u;
    {
        const bool branch_taken_0x247d90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x247D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247D90u;
        // 0x247d94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247d90) {
            ctx->pc = 0x247DB0u;
            goto label_247db0;
        }
    }
    ctx->pc = 0x247D98u;
label_247d98:
    // 0x247d98: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x247d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_247d9c:
    // 0x247d9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x247d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_247da0:
    // 0x247da0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x247da0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_247da4:
    // 0x247da4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x247da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_247da8:
    // 0x247da8: 0x40f809  jalr        $v0
label_247dac:
    if (ctx->pc == 0x247DACu) {
        ctx->pc = 0x247DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DA8u;
        // 0x247dac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247DB0u;
        goto label_247db0;
    }
    ctx->pc = 0x247DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x247DB0u);
        ctx->pc = 0x247DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DA8u;
        // 0x247dac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247DA8u, 0x247DB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x247DB0u;
label_247db0:
    // 0x247db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x247db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_247db4:
    // 0x247db4: 0x3e00008  jr          $ra
label_247db8:
    if (ctx->pc == 0x247DB8u) {
        ctx->pc = 0x247DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DB4u;
        // 0x247db8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x247DBCu;
        goto label_247dbc;
    }
    ctx->pc = 0x247DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247DB4u;
        // 0x247db8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x247DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247DBCu;
label_247dbc:
    // 0x247dbc: 0x0  nop
    ctx->pc = 0x247dbcu;
    // NOP
    ctx->pc = 0x247dc0u;
}
