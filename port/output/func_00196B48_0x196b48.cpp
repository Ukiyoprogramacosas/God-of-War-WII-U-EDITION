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

// Function: func_00196B48
// Address: 0x196b48 - 0x196b80
void func_00196B48_0x196b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00196B48_0x196b48");
#endif

    switch (ctx->pc) {
        case 0x196b6cu: goto label_196b6c;
        default: break;
    }

    ctx->pc = 0x196b48u;

    // 0x196b48: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x196b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x196b4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x196b4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x196b50: 0x8c62c99c  lw          $v0, -0x3664($v1)
    ctx->pc = 0x196b50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C99Cu));
    // 0x196b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x196b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x196b58: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x196b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x196b5c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x196B5Cu;
    {
        const bool branch_taken_0x196b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x196B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B5Cu;
        // 0x196b60: 0xac62c99c  sw          $v0, -0x3664($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953372), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x196b5c) {
            ctx->pc = 0x196B74u;
            goto label_196b74;
        }
    }
    ctx->pc = 0x196B64u;
    // 0x196b64: 0xc065aac  jal         func_196AB0
    ctx->pc = 0x196B64u;
    SET_GPR_U32(ctx, 31, 0x196B6Cu);
    ctx->pc = 0x196AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196AB0u, 0x196B64u, 0x196B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x196B6Cu;
label_196b6c:
    // 0x196b6c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x196b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x196b70: 0xac40c998  sw          $zero, -0x3668($v0)
    ctx->pc = 0x196b70u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29C998u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C998u, _value); } while (0);
label_196b74:
    // 0x196b74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x196b74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x196b78: 0x3e00008  jr          $ra
    ctx->pc = 0x196B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x196B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x196B78u;
        // 0x196b7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x196B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x196B80u;
}
