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

// Function: func_00236A18
// Address: 0x236a18 - 0x236a40
void func_00236A18_0x236a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236A18_0x236a18");
#endif

    switch (ctx->pc) {
        case 0x236a34u: goto label_236a34;
        default: break;
    }

    ctx->pc = 0x236a18u;

    // 0x236a18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236a18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236a1c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236a20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236a20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236a24: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x236a24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236a28: 0x2442cf58  addiu       $v0, $v0, -0x30A8
    ctx->pc = 0x236a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954840));
    // 0x236a2c: 0xc08eb42  jal         func_23AD08
    ctx->pc = 0x236A2Cu;
    SET_GPR_U32(ctx, 31, 0x236A34u);
    ctx->pc = 0x236A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236A2Cu;
    // 0x236a30: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AD08u, 0x236A2Cu, 0x236A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236A34u;
label_236a34:
    // 0x236a34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236a34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236a38: 0x3e00008  jr          $ra
    ctx->pc = 0x236A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236A38u;
        // 0x236a3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236A40u;
}
