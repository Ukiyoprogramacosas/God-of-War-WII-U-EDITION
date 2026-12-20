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

// Function: func_00236B88
// Address: 0x236b88 - 0x236bb0
void func_00236B88_0x236b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236B88_0x236b88");
#endif

    switch (ctx->pc) {
        case 0x236ba4u: goto label_236ba4;
        default: break;
    }

    ctx->pc = 0x236b88u;

    // 0x236b88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236b8c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236b90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236b94: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x236b94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236b98: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x236b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x236b9c: 0xc08e218  jal         func_238860
    ctx->pc = 0x236B9Cu;
    SET_GPR_U32(ctx, 31, 0x236BA4u);
    ctx->pc = 0x236BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236B9Cu;
    // 0x236ba0: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x236B9Cu, 0x236BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236BA4u;
label_236ba4:
    // 0x236ba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x236BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236BA8u;
        // 0x236bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236BB0u;
}
