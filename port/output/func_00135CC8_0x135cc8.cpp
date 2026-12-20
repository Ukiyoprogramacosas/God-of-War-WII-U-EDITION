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

// Function: func_00135CC8
// Address: 0x135cc8 - 0x135d18
void func_00135CC8_0x135cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00135CC8_0x135cc8");
#endif

    switch (ctx->pc) {
        case 0x135cd8u: goto label_135cd8;
        default: break;
    }

    ctx->pc = 0x135cc8u;

    // 0x135cc8: 0x8c840024  lw          $a0, 0x24($a0)
    ctx->pc = 0x135cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x135ccc: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x135CCCu;
    {
        const bool branch_taken_0x135ccc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x135CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CCCu;
        // 0x135cd0: 0x2482fff8  addiu       $v0, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135ccc) {
            ctx->pc = 0x135D08u;
            goto label_135d08;
        }
    }
    ctx->pc = 0x135CD4u;
    // 0x135cd4: 0x0  nop
    ctx->pc = 0x135cd4u;
    // NOP
label_135cd8:
    // 0x135cd8: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x135cd8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x135cdc: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x135cdcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x135ce0: 0x8c620088  lw          $v0, 0x88($v1)
    ctx->pc = 0x135ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 136)));
    // 0x135ce4: 0x54450006  bnel        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x135CE4u;
    {
        const bool branch_taken_0x135ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x135ce4) {
            ctx->pc = 0x135CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135CE4u;
            // 0x135ce8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135D00u;
            goto label_135d00;
        }
    }
    ctx->pc = 0x135CECu;
    // 0x135cec: 0x8c620098  lw          $v0, 0x98($v1)
    ctx->pc = 0x135cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 152)));
    // 0x135cf0: 0x54460003  bnel        $v0, $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x135CF0u;
    {
        const bool branch_taken_0x135cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x135cf0) {
            ctx->pc = 0x135CF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x135CF0u;
            // 0x135cf4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x135D00u;
            goto label_135d00;
        }
    }
    ctx->pc = 0x135CF8u;
    // 0x135cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x135CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135CF8u;
        // 0x135cfc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135D00u;
label_135d00:
    // 0x135d00: 0x1480fff5  bnez        $a0, . + 4 + (-0xB << 2)
    ctx->pc = 0x135D00u;
    {
        const bool branch_taken_0x135d00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x135D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D00u;
        // 0x135d04: 0x2482fff8  addiu       $v0, $a0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x135d00) {
            ctx->pc = 0x135CD8u;
            if (runtime->eeCheckpointDue(12u)) {
                return;
            }
            goto label_135cd8;
        }
    }
    ctx->pc = 0x135D08u;
label_135d08:
    // 0x135d08: 0x3e00008  jr          $ra
    ctx->pc = 0x135D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x135D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x135D08u;
        // 0x135d0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x135D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x135D10u;
    // 0x135d10: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x135d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x135d14: 0x0  nop
    ctx->pc = 0x135d14u;
    // NOP
    ctx->pc = 0x135d18u;
}
