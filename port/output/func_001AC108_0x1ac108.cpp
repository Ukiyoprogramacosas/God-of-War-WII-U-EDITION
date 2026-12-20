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

// Function: func_001AC108
// Address: 0x1ac108 - 0x1ac138
void func_001AC108_0x1ac108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001AC108_0x1ac108");
#endif

    switch (ctx->pc) {
        case 0x1ac108u: goto label_1ac108;
        case 0x1ac10cu: goto label_1ac10c;
        case 0x1ac110u: goto label_1ac110;
        case 0x1ac114u: goto label_1ac114;
        case 0x1ac118u: goto label_1ac118;
        case 0x1ac11cu: goto label_1ac11c;
        case 0x1ac120u: goto label_1ac120;
        case 0x1ac124u: goto label_1ac124;
        case 0x1ac128u: goto label_1ac128;
        case 0x1ac12cu: goto label_1ac12c;
        case 0x1ac130u: goto label_1ac130;
        case 0x1ac134u: goto label_1ac134;
        default: break;
    }

    ctx->pc = 0x1ac108u;

label_1ac108:
    // 0x1ac108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ac108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1ac10c:
    // 0x1ac10c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ac10cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac110:
    // 0x1ac110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1ac110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1ac114:
    // 0x1ac114: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1ac118:
    // 0x1ac118: 0x8c8200a4  lw          $v0, 0xA4($a0)
    ctx->pc = 0x1ac118u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 164)));
label_1ac11c:
    // 0x1ac11c: 0x84430030  lh          $v1, 0x30($v0)
    ctx->pc = 0x1ac11cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_1ac120:
    // 0x1ac120: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x1ac120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_1ac124:
    // 0x1ac124: 0x40f809  jalr        $v0
label_1ac128:
    if (ctx->pc == 0x1AC128u) {
        ctx->pc = 0x1AC128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC124u;
        // 0x1ac128: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC12Cu;
        goto label_1ac12c;
    }
    ctx->pc = 0x1AC124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1AC12Cu);
        ctx->pc = 0x1AC128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC124u;
        // 0x1ac128: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC124u, 0x1AC12Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1AC12Cu;
label_1ac12c:
    // 0x1ac12c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ac130:
    // 0x1ac130: 0x3e00008  jr          $ra
label_1ac134:
    if (ctx->pc == 0x1AC134u) {
        ctx->pc = 0x1AC134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC130u;
        // 0x1ac134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1AC138u;
        goto label_fallthrough_0x1ac130;
    }
    ctx->pc = 0x1AC130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC130u;
        // 0x1ac134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1ac130:
    ctx->pc = 0x1AC138u;
}
