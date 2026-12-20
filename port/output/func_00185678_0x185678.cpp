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

// Function: func_00185678
// Address: 0x185678 - 0x185698
void func_00185678_0x185678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00185678_0x185678");
#endif

    switch (ctx->pc) {
        case 0x18568cu: goto label_18568c;
        default: break;
    }

    ctx->pc = 0x185678u;

    // 0x185678: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x185678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18567c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18567cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x185680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x185680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x185684: 0xc061d62  jal         func_187588
    ctx->pc = 0x185684u;
    SET_GPR_U32(ctx, 31, 0x18568Cu);
    ctx->pc = 0x185688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x185684u;
    // 0x185688: 0xac40c818  sw          $zero, -0x37E8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294952984), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x187588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x187588u, 0x185684u, 0x18568Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18568Cu;
label_18568c:
    // 0x18568c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18568cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x185690: 0x3e00008  jr          $ra
    ctx->pc = 0x185690u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x185694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x185690u;
        // 0x185694: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x185690u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x185698u;
}
