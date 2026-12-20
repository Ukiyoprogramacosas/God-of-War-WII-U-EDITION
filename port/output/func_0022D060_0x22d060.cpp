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

// Function: func_0022D060
// Address: 0x22d060 - 0x22d088
void func_0022D060_0x22d060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022D060_0x22d060");
#endif

    ctx->pc = 0x22d060u;

    // 0x22d060: 0x3c020035  lui         $v0, 0x35
    ctx->pc = 0x22d060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)53 << 16));
    // 0x22d064: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x22d064u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x22d068: 0x2442aec0  addiu       $v0, $v0, -0x5140
    ctx->pc = 0x22d068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946496));
    // 0x22d06c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x22d06cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x22d070: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x22d070u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x22d074: 0xaca2120c  sw          $v0, 0x120C($a1)
    ctx->pc = 0x22d074u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A120Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A120Cu, _value); } while (0);
    // 0x22d078: 0xac621210  sw          $v0, 0x1210($v1)
    ctx->pc = 0x22d078u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x2A1210u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x2A1210u, _value); } while (0);
    // 0x22d07c: 0x3e00008  jr          $ra
    ctx->pc = 0x22D07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D07Cu;
        // 0x22d080: 0xac801220  sw          $zero, 0x1220($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4640), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D084u;
    // 0x22d084: 0x0  nop
    ctx->pc = 0x22d084u;
    // NOP
    ctx->pc = 0x22d088u;
}
