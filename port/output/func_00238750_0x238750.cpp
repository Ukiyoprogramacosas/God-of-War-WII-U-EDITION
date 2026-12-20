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

// Function: func_00238750
// Address: 0x238750 - 0x238780
void func_00238750_0x238750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238750_0x238750");
#endif

    switch (ctx->pc) {
        case 0x238774u: goto label_238774;
        default: break;
    }

    ctx->pc = 0x238750u;

    // 0x238750: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x238750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x238754: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x238754u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x238758: 0x24422cd8  addiu       $v0, $v0, 0x2CD8
    ctx->pc = 0x238758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11480));
    // 0x23875c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23875cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238760: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x238760u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x238764: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x238764u;
    {
        const bool branch_taken_0x238764 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x238768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238764u;
        // 0x238768: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238764) {
            ctx->pc = 0x238774u;
            goto label_238774;
        }
    }
    ctx->pc = 0x23876Cu;
    // 0x23876c: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x23876Cu;
    SET_GPR_U32(ctx, 31, 0x238774u);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x23876Cu, 0x238774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238774u;
label_238774:
    // 0x238774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238778: 0x3e00008  jr          $ra
    ctx->pc = 0x238778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238778u;
        // 0x23877c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238780u;
}
