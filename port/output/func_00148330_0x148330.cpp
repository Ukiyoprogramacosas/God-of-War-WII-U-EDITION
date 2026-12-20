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

// Function: func_00148330
// Address: 0x148330 - 0x148360
void func_00148330_0x148330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00148330_0x148330");
#endif

    switch (ctx->pc) {
        case 0x148354u: goto label_148354;
        default: break;
    }

    ctx->pc = 0x148330u;

    // 0x148330: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x148330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x148334: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x148334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x148338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x148338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x14833c: 0x2442f4e0  addiu       $v0, $v0, -0xB20
    ctx->pc = 0x14833cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964448));
    // 0x148340: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x148340u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x148344: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x148344u;
    {
        const bool branch_taken_0x148344 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x148348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148344u;
        // 0x148348: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x148344) {
            ctx->pc = 0x148354u;
            goto label_148354;
        }
    }
    ctx->pc = 0x14834Cu;
    // 0x14834c: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x14834Cu;
    SET_GPR_U32(ctx, 31, 0x148354u);
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x14834Cu, 0x148354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x148354u;
label_148354:
    // 0x148354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x148354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x148358: 0x3e00008  jr          $ra
    ctx->pc = 0x148358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x148358u;
        // 0x14835c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x148358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x148360u;
}
