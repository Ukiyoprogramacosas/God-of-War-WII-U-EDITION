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

// Function: func_00250038
// Address: 0x250038 - 0x250088
void func_00250038_0x250038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250038_0x250038");
#endif

    switch (ctx->pc) {
        case 0x250038u: goto label_250038;
        case 0x25003cu: goto label_25003c;
        case 0x250040u: goto label_250040;
        case 0x250044u: goto label_250044;
        case 0x250048u: goto label_250048;
        case 0x25004cu: goto label_25004c;
        case 0x250050u: goto label_250050;
        case 0x250054u: goto label_250054;
        case 0x250058u: goto label_250058;
        case 0x25005cu: goto label_25005c;
        case 0x250060u: goto label_250060;
        case 0x250064u: goto label_250064;
        case 0x250068u: goto label_250068;
        case 0x25006cu: goto label_25006c;
        case 0x250070u: goto label_250070;
        case 0x250074u: goto label_250074;
        case 0x250078u: goto label_250078;
        case 0x25007cu: goto label_25007c;
        case 0x250080u: goto label_250080;
        case 0x250084u: goto label_250084;
        default: break;
    }

    ctx->pc = 0x250038u;

label_250038:
    // 0x250038: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25003c:
    // 0x25003c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25003cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_250040:
    // 0x250040: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x250040u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_250044:
    // 0x250044: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x250044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_250048:
    // 0x250048: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x250048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_25004c:
    // 0x25004c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x25004cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_250050:
    // 0x250050: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x250050u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_250054:
    // 0x250054: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x250054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_250058:
    // 0x250058: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25005c:
    // 0x25005c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25005cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250060:
    // 0x250060: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x250060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_250064:
    // 0x250064: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x250064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_250068:
    // 0x250068: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25006c:
    // 0x25006c: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x25006cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_250070:
    // 0x250070: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x250070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_250074:
    // 0x250074: 0x40f809  jalr        $v0
label_250078:
    if (ctx->pc == 0x250078u) {
        ctx->pc = 0x250078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250074u;
        // 0x250078: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25007Cu;
        goto label_25007c;
    }
    ctx->pc = 0x250074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25007Cu);
        ctx->pc = 0x250078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250074u;
        // 0x250078: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250074u, 0x25007Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25007Cu;
label_25007c:
    // 0x25007c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25007cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_250080:
    // 0x250080: 0x3e00008  jr          $ra
label_250084:
    if (ctx->pc == 0x250084u) {
        ctx->pc = 0x250084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250080u;
        // 0x250084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250088u;
        goto label_fallthrough_0x250080;
    }
    ctx->pc = 0x250080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250080u;
        // 0x250084: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x250080:
    ctx->pc = 0x250088u;
}
