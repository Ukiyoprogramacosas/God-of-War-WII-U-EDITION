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

// Function: func_00266338
// Address: 0x266338 - 0x266368
void func_00266338_0x266338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266338_0x266338");
#endif

    switch (ctx->pc) {
        case 0x266338u: goto label_266338;
        case 0x26633cu: goto label_26633c;
        case 0x266340u: goto label_266340;
        case 0x266344u: goto label_266344;
        case 0x266348u: goto label_266348;
        case 0x26634cu: goto label_26634c;
        case 0x266350u: goto label_266350;
        case 0x266354u: goto label_266354;
        case 0x266358u: goto label_266358;
        case 0x26635cu: goto label_26635c;
        case 0x266360u: goto label_266360;
        case 0x266364u: goto label_266364;
        default: break;
    }

    ctx->pc = 0x266338u;

label_266338:
    // 0x266338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26633c:
    // 0x26633c: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_266340:
    if (ctx->pc == 0x266340u) {
        ctx->pc = 0x266340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26633Cu;
        // 0x266340: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266344u;
        goto label_266344;
    }
    ctx->pc = 0x26633Cu;
    {
        const bool branch_taken_0x26633c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x266340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26633Cu;
        // 0x266340: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26633c) {
            ctx->pc = 0x26635Cu;
            goto label_26635c;
        }
    }
    ctx->pc = 0x266344u;
label_266344:
    // 0x266344: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x266344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266348:
    // 0x266348: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26634c:
    // 0x26634c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26634cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266350:
    // 0x266350: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_266354:
    // 0x266354: 0x40f809  jalr        $v0
label_266358:
    if (ctx->pc == 0x266358u) {
        ctx->pc = 0x266358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266354u;
        // 0x266358: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26635Cu;
        goto label_26635c;
    }
    ctx->pc = 0x266354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26635Cu);
        ctx->pc = 0x266358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266354u;
        // 0x266358: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266354u, 0x26635Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26635Cu;
label_26635c:
    // 0x26635c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26635cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266360:
    // 0x266360: 0x3e00008  jr          $ra
label_266364:
    if (ctx->pc == 0x266364u) {
        ctx->pc = 0x266364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266360u;
        // 0x266364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266368u;
        goto label_fallthrough_0x266360;
    }
    ctx->pc = 0x266360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266360u;
        // 0x266364: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266360:
    ctx->pc = 0x266368u;
}
