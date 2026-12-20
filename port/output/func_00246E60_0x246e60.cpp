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

// Function: func_00246E60
// Address: 0x246e60 - 0x246e98
void func_00246E60_0x246e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00246E60_0x246e60");
#endif

    switch (ctx->pc) {
        case 0x246e60u: goto label_246e60;
        case 0x246e64u: goto label_246e64;
        case 0x246e68u: goto label_246e68;
        case 0x246e6cu: goto label_246e6c;
        case 0x246e70u: goto label_246e70;
        case 0x246e74u: goto label_246e74;
        case 0x246e78u: goto label_246e78;
        case 0x246e7cu: goto label_246e7c;
        case 0x246e80u: goto label_246e80;
        case 0x246e84u: goto label_246e84;
        case 0x246e88u: goto label_246e88;
        case 0x246e8cu: goto label_246e8c;
        case 0x246e90u: goto label_246e90;
        case 0x246e94u: goto label_246e94;
        default: break;
    }

    ctx->pc = 0x246e60u;

label_246e60:
    // 0x246e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x246e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_246e64:
    // 0x246e64: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x246e64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_246e68:
    // 0x246e68: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_246e6c:
    if (ctx->pc == 0x246E6Cu) {
        ctx->pc = 0x246E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E68u;
        // 0x246e6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246E70u;
        goto label_246e70;
    }
    ctx->pc = 0x246E68u;
    {
        const bool branch_taken_0x246e68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x246E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E68u;
        // 0x246e6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x246e68) {
            ctx->pc = 0x246E88u;
            goto label_246e88;
        }
    }
    ctx->pc = 0x246E70u;
label_246e70:
    // 0x246e70: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x246e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_246e74:
    // 0x246e74: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x246e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_246e78:
    // 0x246e78: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x246e78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_246e7c:
    // 0x246e7c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x246e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_246e80:
    // 0x246e80: 0x40f809  jalr        $v0
label_246e84:
    if (ctx->pc == 0x246E84u) {
        ctx->pc = 0x246E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E80u;
        // 0x246e84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246E88u;
        goto label_246e88;
    }
    ctx->pc = 0x246E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x246E88u);
        ctx->pc = 0x246E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E80u;
        // 0x246e84: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246E80u, 0x246E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x246E88u;
label_246e88:
    // 0x246e88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246e88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_246e8c:
    // 0x246e8c: 0x3e00008  jr          $ra
label_246e90:
    if (ctx->pc == 0x246E90u) {
        ctx->pc = 0x246E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E8Cu;
        // 0x246e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x246E94u;
        goto label_246e94;
    }
    ctx->pc = 0x246E8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246E8Cu;
        // 0x246e90: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246E8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246E94u;
label_246e94:
    // 0x246e94: 0x0  nop
    ctx->pc = 0x246e94u;
    // NOP
    ctx->pc = 0x246e98u;
}
