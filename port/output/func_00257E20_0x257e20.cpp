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

// Function: func_00257E20
// Address: 0x257e20 - 0x257e48
void func_00257E20_0x257e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257E20_0x257e20");
#endif

    switch (ctx->pc) {
        case 0x257e3cu: goto label_257e3c;
        default: break;
    }

    ctx->pc = 0x257e20u;

    // 0x257e20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x257e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x257e24: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x257e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x257e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257e2c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x257e2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257e30: 0x24422998  addiu       $v0, $v0, 0x2998
    ctx->pc = 0x257e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10648));
    // 0x257e34: 0xc08ec9e  jal         func_23B278
    ctx->pc = 0x257E34u;
    SET_GPR_U32(ctx, 31, 0x257E3Cu);
    ctx->pc = 0x257E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257E34u;
    // 0x257e38: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B278u, 0x257E34u, 0x257E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257E3Cu;
label_257e3c:
    // 0x257e3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x257e3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x257e40: 0x3e00008  jr          $ra
    ctx->pc = 0x257E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257E40u;
        // 0x257e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257E48u;
}
