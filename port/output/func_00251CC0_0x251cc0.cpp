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

// Function: func_00251CC0
// Address: 0x251cc0 - 0x251cf8
void func_00251CC0_0x251cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00251CC0_0x251cc0");
#endif

    switch (ctx->pc) {
        case 0x251cc0u: goto label_251cc0;
        case 0x251cc4u: goto label_251cc4;
        case 0x251cc8u: goto label_251cc8;
        case 0x251cccu: goto label_251ccc;
        case 0x251cd0u: goto label_251cd0;
        case 0x251cd4u: goto label_251cd4;
        case 0x251cd8u: goto label_251cd8;
        case 0x251cdcu: goto label_251cdc;
        case 0x251ce0u: goto label_251ce0;
        case 0x251ce4u: goto label_251ce4;
        case 0x251ce8u: goto label_251ce8;
        case 0x251cecu: goto label_251cec;
        case 0x251cf0u: goto label_251cf0;
        case 0x251cf4u: goto label_251cf4;
        default: break;
    }

    ctx->pc = 0x251cc0u;

label_251cc0:
    // 0x251cc0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x251cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_251cc4:
    // 0x251cc4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x251cc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_251cc8:
    // 0x251cc8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_251ccc:
    if (ctx->pc == 0x251CCCu) {
        ctx->pc = 0x251CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CC8u;
        // 0x251ccc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251CD0u;
        goto label_251cd0;
    }
    ctx->pc = 0x251CC8u;
    {
        const bool branch_taken_0x251cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x251CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CC8u;
        // 0x251ccc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251cc8) {
            ctx->pc = 0x251CE8u;
            goto label_251ce8;
        }
    }
    ctx->pc = 0x251CD0u;
label_251cd0:
    // 0x251cd0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x251cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_251cd4:
    // 0x251cd4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x251cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_251cd8:
    // 0x251cd8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x251cd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_251cdc:
    // 0x251cdc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x251cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_251ce0:
    // 0x251ce0: 0x40f809  jalr        $v0
label_251ce4:
    if (ctx->pc == 0x251CE4u) {
        ctx->pc = 0x251CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CE0u;
        // 0x251ce4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251CE8u;
        goto label_251ce8;
    }
    ctx->pc = 0x251CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x251CE8u);
        ctx->pc = 0x251CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CE0u;
        // 0x251ce4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251CE0u, 0x251CE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x251CE8u;
label_251ce8:
    // 0x251ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_251cec:
    // 0x251cec: 0x3e00008  jr          $ra
label_251cf0:
    if (ctx->pc == 0x251CF0u) {
        ctx->pc = 0x251CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CECu;
        // 0x251cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x251CF4u;
        goto label_251cf4;
    }
    ctx->pc = 0x251CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251CECu;
        // 0x251cf0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251CF4u;
label_251cf4:
    // 0x251cf4: 0x0  nop
    ctx->pc = 0x251cf4u;
    // NOP
    ctx->pc = 0x251cf8u;
}
