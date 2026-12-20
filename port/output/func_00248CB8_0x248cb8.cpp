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

// Function: func_00248CB8
// Address: 0x248cb8 - 0x248cf0
void func_00248CB8_0x248cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248CB8_0x248cb8");
#endif

    switch (ctx->pc) {
        case 0x248cb8u: goto label_248cb8;
        case 0x248cbcu: goto label_248cbc;
        case 0x248cc0u: goto label_248cc0;
        case 0x248cc4u: goto label_248cc4;
        case 0x248cc8u: goto label_248cc8;
        case 0x248cccu: goto label_248ccc;
        case 0x248cd0u: goto label_248cd0;
        case 0x248cd4u: goto label_248cd4;
        case 0x248cd8u: goto label_248cd8;
        case 0x248cdcu: goto label_248cdc;
        case 0x248ce0u: goto label_248ce0;
        case 0x248ce4u: goto label_248ce4;
        case 0x248ce8u: goto label_248ce8;
        case 0x248cecu: goto label_248cec;
        default: break;
    }

    ctx->pc = 0x248cb8u;

label_248cb8:
    // 0x248cb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_248cbc:
    // 0x248cbc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x248cbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_248cc0:
    // 0x248cc0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_248cc4:
    if (ctx->pc == 0x248CC4u) {
        ctx->pc = 0x248CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CC0u;
        // 0x248cc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248CC8u;
        goto label_248cc8;
    }
    ctx->pc = 0x248CC0u;
    {
        const bool branch_taken_0x248cc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x248CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CC0u;
        // 0x248cc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248cc0) {
            ctx->pc = 0x248CE0u;
            goto label_248ce0;
        }
    }
    ctx->pc = 0x248CC8u;
label_248cc8:
    // 0x248cc8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x248cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_248ccc:
    // 0x248ccc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x248cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_248cd0:
    // 0x248cd0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x248cd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_248cd4:
    // 0x248cd4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x248cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_248cd8:
    // 0x248cd8: 0x40f809  jalr        $v0
label_248cdc:
    if (ctx->pc == 0x248CDCu) {
        ctx->pc = 0x248CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CD8u;
        // 0x248cdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248CE0u;
        goto label_248ce0;
    }
    ctx->pc = 0x248CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248CE0u);
        ctx->pc = 0x248CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CD8u;
        // 0x248cdc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248CD8u, 0x248CE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248CE0u;
label_248ce0:
    // 0x248ce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_248ce4:
    // 0x248ce4: 0x3e00008  jr          $ra
label_248ce8:
    if (ctx->pc == 0x248CE8u) {
        ctx->pc = 0x248CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CE4u;
        // 0x248ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248CECu;
        goto label_248cec;
    }
    ctx->pc = 0x248CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248CE4u;
        // 0x248ce8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248CECu;
label_248cec:
    // 0x248cec: 0x0  nop
    ctx->pc = 0x248cecu;
    // NOP
    ctx->pc = 0x248cf0u;
}
