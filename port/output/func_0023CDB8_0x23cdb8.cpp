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

// Function: func_0023CDB8
// Address: 0x23cdb8 - 0x23cdf0
void func_0023CDB8_0x23cdb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023CDB8_0x23cdb8");
#endif

    switch (ctx->pc) {
        case 0x23cdb8u: goto label_23cdb8;
        case 0x23cdbcu: goto label_23cdbc;
        case 0x23cdc0u: goto label_23cdc0;
        case 0x23cdc4u: goto label_23cdc4;
        case 0x23cdc8u: goto label_23cdc8;
        case 0x23cdccu: goto label_23cdcc;
        case 0x23cdd0u: goto label_23cdd0;
        case 0x23cdd4u: goto label_23cdd4;
        case 0x23cdd8u: goto label_23cdd8;
        case 0x23cddcu: goto label_23cddc;
        case 0x23cde0u: goto label_23cde0;
        case 0x23cde4u: goto label_23cde4;
        case 0x23cde8u: goto label_23cde8;
        case 0x23cdecu: goto label_23cdec;
        default: break;
    }

    ctx->pc = 0x23cdb8u;

label_23cdb8:
    // 0x23cdb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23cdb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23cdbc:
    // 0x23cdbc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x23cdbcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23cdc0:
    // 0x23cdc0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_23cdc4:
    if (ctx->pc == 0x23CDC4u) {
        ctx->pc = 0x23CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDC0u;
        // 0x23cdc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CDC8u;
        goto label_23cdc8;
    }
    ctx->pc = 0x23CDC0u;
    {
        const bool branch_taken_0x23cdc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDC0u;
        // 0x23cdc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23cdc0) {
            ctx->pc = 0x23CDE0u;
            goto label_23cde0;
        }
    }
    ctx->pc = 0x23CDC8u;
label_23cdc8:
    // 0x23cdc8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23cdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23cdcc:
    // 0x23cdcc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23cdccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23cdd0:
    // 0x23cdd0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23cdd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23cdd4:
    // 0x23cdd4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23cdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23cdd8:
    // 0x23cdd8: 0x40f809  jalr        $v0
label_23cddc:
    if (ctx->pc == 0x23CDDCu) {
        ctx->pc = 0x23CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDD8u;
        // 0x23cddc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CDE0u;
        goto label_23cde0;
    }
    ctx->pc = 0x23CDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23CDE0u);
        ctx->pc = 0x23CDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDD8u;
        // 0x23cddc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CDD8u, 0x23CDE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23CDE0u;
label_23cde0:
    // 0x23cde0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23cde0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23cde4:
    // 0x23cde4: 0x3e00008  jr          $ra
label_23cde8:
    if (ctx->pc == 0x23CDE8u) {
        ctx->pc = 0x23CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDE4u;
        // 0x23cde8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23CDECu;
        goto label_23cdec;
    }
    ctx->pc = 0x23CDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CDE4u;
        // 0x23cde8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CDECu;
label_23cdec:
    // 0x23cdec: 0x0  nop
    ctx->pc = 0x23cdecu;
    // NOP
    ctx->pc = 0x23cdf0u;
}
