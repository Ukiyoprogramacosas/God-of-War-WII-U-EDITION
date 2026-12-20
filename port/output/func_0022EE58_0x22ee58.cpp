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

// Function: func_0022EE58
// Address: 0x22ee58 - 0x22ee88
void func_0022EE58_0x22ee58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022EE58_0x22ee58");
#endif

    switch (ctx->pc) {
        case 0x22ee68u: goto label_22ee68;
        default: break;
    }

    ctx->pc = 0x22ee58u;

    // 0x22ee58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22ee58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22ee5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22ee5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22ee60: 0xc08b610  jal         func_22D840
    ctx->pc = 0x22EE60u;
    SET_GPR_U32(ctx, 31, 0x22EE68u);
    ctx->pc = 0x22D840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D840u, 0x22EE60u, 0x22EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22EE68u;
label_22ee68:
    // 0x22ee68: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x22ee68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x22ee6c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x22ee6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x22ee70: 0xac4012cc  sw          $zero, 0x12CC($v0)
    ctx->pc = 0x22ee70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A12CCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A12CCu, _value); } while (0);
    // 0x22ee74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22ee74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22ee78: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22ee78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22ee7c: 0xac6012b0  sw          $zero, 0x12B0($v1)
    ctx->pc = 0x22ee7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x2A12B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A12B0u, _value); } while (0);
    // 0x22ee80: 0x3e00008  jr          $ra
    ctx->pc = 0x22EE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22EE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22EE80u;
        // 0x22ee84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22EE80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22EE88u;
}
