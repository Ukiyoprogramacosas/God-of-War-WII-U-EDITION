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

// Function: func_0025C568
// Address: 0x25c568 - 0x25c588
void func_0025C568_0x25c568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025C568_0x25c568");
#endif

    switch (ctx->pc) {
        case 0x25c578u: goto label_25c578;
        default: break;
    }

    ctx->pc = 0x25c568u;

    // 0x25c568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25c568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25c56c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25c56cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25c570: 0xc085802  jal         func_216008
    ctx->pc = 0x25C570u;
    SET_GPR_U32(ctx, 31, 0x25C578u);
    ctx->pc = 0x25C574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C570u;
    // 0x25c574: 0x8c840028  lw          $a0, 0x28($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x216008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x216008u, 0x25C570u, 0x25C578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C578u;
label_25c578:
    // 0x25c578: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25c578u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25c57c: 0x3e00008  jr          $ra
    ctx->pc = 0x25C57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C57Cu;
        // 0x25c580: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C57Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C584u;
    // 0x25c584: 0x0  nop
    ctx->pc = 0x25c584u;
    // NOP
    ctx->pc = 0x25c588u;
}
