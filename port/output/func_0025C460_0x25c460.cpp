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

// Function: func_0025C460
// Address: 0x25c460 - 0x25c480
void func_0025C460_0x25c460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C460_0x25c460");
#endif

    switch (ctx->pc) {
        case 0x25c470u: goto label_25c470;
        default: break;
    }

    ctx->pc = 0x25c460u;

    // 0x25c460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c468: 0xc080102  jal         func_200408
    ctx->pc = 0x25C468u;
    SET_GPR_U32(ctx, 31, 0x25C470u);
    ctx->pc = 0x25C46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C468u;
    // 0x25c46c: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200408u, 0x25C468u, 0x25C470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C470u;
label_25c470:
    // 0x25c470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c474: 0x3e00008  jr          $ra
    ctx->pc = 0x25C474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C474u;
        // 0x25c478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C47Cu;
    // 0x25c47c: 0x0  nop
    ctx->pc = 0x25c47cu;
    // NOP
    ctx->pc = 0x25c480u;
}
