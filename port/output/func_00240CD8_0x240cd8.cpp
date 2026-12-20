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

// Function: func_00240CD8
// Address: 0x240cd8 - 0x240d10
void func_00240CD8_0x240cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240CD8_0x240cd8");
#endif

    switch (ctx->pc) {
        case 0x240cd8u: goto label_240cd8;
        case 0x240cdcu: goto label_240cdc;
        case 0x240ce0u: goto label_240ce0;
        case 0x240ce4u: goto label_240ce4;
        case 0x240ce8u: goto label_240ce8;
        case 0x240cecu: goto label_240cec;
        case 0x240cf0u: goto label_240cf0;
        case 0x240cf4u: goto label_240cf4;
        case 0x240cf8u: goto label_240cf8;
        case 0x240cfcu: goto label_240cfc;
        case 0x240d00u: goto label_240d00;
        case 0x240d04u: goto label_240d04;
        case 0x240d08u: goto label_240d08;
        case 0x240d0cu: goto label_240d0c;
        default: break;
    }

    ctx->pc = 0x240cd8u;

label_240cd8:
    // 0x240cd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_240cdc:
    // 0x240cdc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x240cdcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_240ce0:
    // 0x240ce0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_240ce4:
    if (ctx->pc == 0x240CE4u) {
        ctx->pc = 0x240CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CE0u;
        // 0x240ce4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240CE8u;
        goto label_240ce8;
    }
    ctx->pc = 0x240CE0u;
    {
        const bool branch_taken_0x240ce0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x240CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CE0u;
        // 0x240ce4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240ce0) {
            ctx->pc = 0x240D00u;
            goto label_240d00;
        }
    }
    ctx->pc = 0x240CE8u;
label_240ce8:
    // 0x240ce8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x240ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_240cec:
    // 0x240cec: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x240cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_240cf0:
    // 0x240cf0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x240cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_240cf4:
    // 0x240cf4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x240cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_240cf8:
    // 0x240cf8: 0x40f809  jalr        $v0
label_240cfc:
    if (ctx->pc == 0x240CFCu) {
        ctx->pc = 0x240CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CF8u;
        // 0x240cfc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240D00u;
        goto label_240d00;
    }
    ctx->pc = 0x240CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240D00u);
        ctx->pc = 0x240CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240CF8u;
        // 0x240cfc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240CF8u, 0x240D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240D00u;
label_240d00:
    // 0x240d00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240d00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_240d04:
    // 0x240d04: 0x3e00008  jr          $ra
label_240d08:
    if (ctx->pc == 0x240D08u) {
        ctx->pc = 0x240D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D04u;
        // 0x240d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240D0Cu;
        goto label_240d0c;
    }
    ctx->pc = 0x240D04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240D04u;
        // 0x240d08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240D04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240D0Cu;
label_240d0c:
    // 0x240d0c: 0x0  nop
    ctx->pc = 0x240d0cu;
    // NOP
    ctx->pc = 0x240d10u;
}
