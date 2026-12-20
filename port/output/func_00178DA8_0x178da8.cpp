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

// Function: func_00178DA8
// Address: 0x178da8 - 0x178dd0
void func_00178DA8_0x178da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00178DA8_0x178da8");
#endif

    switch (ctx->pc) {
        case 0x178dc0u: goto label_178dc0;
        default: break;
    }

    ctx->pc = 0x178da8u;

    // 0x178da8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x178da8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x178dac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x178dacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x178db0: 0x8c44c4c4  lw          $a0, -0x3B3C($v0)
    ctx->pc = 0x178db0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C4C4u));
    // 0x178db4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x178db4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x178db8: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x178DB8u;
    SET_GPR_U32(ctx, 31, 0x178DC0u);
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x178DB8u, 0x178DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x178DC0u;
label_178dc0:
    // 0x178dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x178dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x178dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x178DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178DC4u;
        // 0x178dc8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x178DCCu;
    // 0x178dcc: 0x0  nop
    ctx->pc = 0x178dccu;
    // NOP
    ctx->pc = 0x178dd0u;
}
