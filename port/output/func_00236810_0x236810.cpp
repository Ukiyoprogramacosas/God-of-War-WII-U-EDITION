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

// Function: func_00236810
// Address: 0x236810 - 0x236838
void func_00236810_0x236810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236810_0x236810");
#endif

    switch (ctx->pc) {
        case 0x23682cu: goto label_23682c;
        default: break;
    }

    ctx->pc = 0x236810u;

    // 0x236810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236814: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236814u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23681c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23681cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236820: 0x2442e550  addiu       $v0, $v0, -0x1AB0
    ctx->pc = 0x236820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960464));
    // 0x236824: 0xc08eb42  jal         func_23AD08
    ctx->pc = 0x236824u;
    SET_GPR_U32(ctx, 31, 0x23682Cu);
    ctx->pc = 0x236828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236824u;
    // 0x236828: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD08u, 0x236824u, 0x23682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23682Cu;
label_23682c:
    // 0x23682c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23682cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236830: 0x3e00008  jr          $ra
    ctx->pc = 0x236830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236830u;
        // 0x236834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236838u;
}
