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

// Function: func_001315F0
// Address: 0x1315f0 - 0x131618
void func_001315F0_0x1315f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001315F0_0x1315f0");
#endif

    switch (ctx->pc) {
        case 0x1315f0u: goto label_1315f0;
        case 0x1315f4u: goto label_1315f4;
        case 0x1315f8u: goto label_1315f8;
        case 0x1315fcu: goto label_1315fc;
        case 0x131600u: goto label_131600;
        case 0x131604u: goto label_131604;
        case 0x131608u: goto label_131608;
        case 0x13160cu: goto label_13160c;
        case 0x131610u: goto label_131610;
        case 0x131614u: goto label_131614;
        default: break;
    }

    ctx->pc = 0x1315f0u;

label_1315f0:
    // 0x1315f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1315f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1315f4:
    // 0x1315f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1315f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1315f8:
    // 0x1315f8: 0x8c820108  lw          $v0, 0x108($a0)
    ctx->pc = 0x1315f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 264)));
label_1315fc:
    // 0x1315fc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_131600:
    if (ctx->pc == 0x131600u) {
        ctx->pc = 0x131600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1315FCu;
        // 0x131600: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131604u;
        goto label_131604;
    }
    ctx->pc = 0x1315FCu;
    {
        const bool branch_taken_0x1315fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x131600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1315FCu;
        // 0x131600: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1315fc) {
            ctx->pc = 0x131610u;
            goto label_131610;
        }
    }
    ctx->pc = 0x131604u;
label_131604:
    // 0x131604: 0x40f809  jalr        $v0
label_131608:
    if (ctx->pc == 0x131608u) {
        ctx->pc = 0x131608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131604u;
        // 0x131608: 0x8c86010c  lw          $a2, 0x10C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x13160Cu;
        goto label_13160c;
    }
    ctx->pc = 0x131604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x13160Cu);
        ctx->pc = 0x131608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131604u;
        // 0x131608: 0x8c86010c  lw          $a2, 0x10C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 268)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131604u, 0x13160Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x13160Cu;
label_13160c:
    // 0x13160c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x13160cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_131610:
    // 0x131610: 0x3e00008  jr          $ra
label_131614:
    if (ctx->pc == 0x131614u) {
        ctx->pc = 0x131614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131610u;
        // 0x131614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x131618u;
        goto label_fallthrough_0x131610;
    }
    ctx->pc = 0x131610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x131614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x131610u;
        // 0x131614: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x131610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x131610:
    ctx->pc = 0x131618u;
}
