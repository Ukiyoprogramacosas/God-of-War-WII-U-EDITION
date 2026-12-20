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

// Function: func_00187F48
// Address: 0x187f48 - 0x187f80
void func_00187F48_0x187f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00187F48_0x187f48");
#endif

    switch (ctx->pc) {
        case 0x187f48u: goto label_187f48;
        case 0x187f4cu: goto label_187f4c;
        case 0x187f50u: goto label_187f50;
        case 0x187f54u: goto label_187f54;
        case 0x187f58u: goto label_187f58;
        case 0x187f5cu: goto label_187f5c;
        case 0x187f60u: goto label_187f60;
        case 0x187f64u: goto label_187f64;
        case 0x187f68u: goto label_187f68;
        case 0x187f6cu: goto label_187f6c;
        case 0x187f70u: goto label_187f70;
        case 0x187f74u: goto label_187f74;
        case 0x187f78u: goto label_187f78;
        case 0x187f7cu: goto label_187f7c;
        default: break;
    }

    ctx->pc = 0x187f48u;

label_187f48:
    // 0x187f48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x187f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_187f4c:
    // 0x187f4c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x187f4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_187f50:
    // 0x187f50: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_187f54:
    if (ctx->pc == 0x187F54u) {
        ctx->pc = 0x187F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F50u;
        // 0x187f54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187F58u;
        goto label_187f58;
    }
    ctx->pc = 0x187F50u;
    {
        const bool branch_taken_0x187f50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x187F54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F50u;
        // 0x187f54: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x187f50) {
            ctx->pc = 0x187F70u;
            goto label_187f70;
        }
    }
    ctx->pc = 0x187F58u;
label_187f58:
    // 0x187f58: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x187f58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_187f5c:
    // 0x187f5c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x187f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_187f60:
    // 0x187f60: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x187f60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_187f64:
    // 0x187f64: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x187f64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_187f68:
    // 0x187f68: 0x40f809  jalr        $v0
label_187f6c:
    if (ctx->pc == 0x187F6Cu) {
        ctx->pc = 0x187F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F68u;
        // 0x187f6c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187F70u;
        goto label_187f70;
    }
    ctx->pc = 0x187F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x187F70u);
        ctx->pc = 0x187F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F68u;
        // 0x187f6c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187F68u, 0x187F70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x187F70u;
label_187f70:
    // 0x187f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_187f74:
    // 0x187f74: 0x3e00008  jr          $ra
label_187f78:
    if (ctx->pc == 0x187F78u) {
        ctx->pc = 0x187F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F74u;
        // 0x187f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x187F7Cu;
        goto label_187f7c;
    }
    ctx->pc = 0x187F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x187F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187F74u;
        // 0x187f78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187F7Cu;
label_187f7c:
    // 0x187f7c: 0x0  nop
    ctx->pc = 0x187f7cu;
    // NOP
    ctx->pc = 0x187f80u;
}
