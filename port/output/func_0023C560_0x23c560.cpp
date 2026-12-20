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

// Function: func_0023C560
// Address: 0x23c560 - 0x23c590
void func_0023C560_0x23c560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C560_0x23c560");
#endif

    ctx->pc = 0x23c560u;

    // 0x23c560: 0x3e00008  jr          $ra
    ctx->pc = 0x23C560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C560u;
        // 0x23c564: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C568u;
    // 0x23c568: 0xac850118  sw          $a1, 0x118($a0)
    ctx->pc = 0x23c568u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 280), GPR_U32(ctx, 5));
    // 0x23c56c: 0x0  nop
    ctx->pc = 0x23c56cu;
    // NOP
    // 0x23c570: 0xac850110  sw          $a1, 0x110($a0)
    ctx->pc = 0x23c570u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 272), GPR_U32(ctx, 5));
    // 0x23c574: 0x0  nop
    ctx->pc = 0x23c574u;
    // NOP
    // 0x23c578: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x23c578u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x23c57c: 0x0  nop
    ctx->pc = 0x23c57cu;
    // NOP
    // 0x23c580: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23c580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23c584: 0x0  nop
    ctx->pc = 0x23c584u;
    // NOP
    // 0x23c588: 0x3e00008  jr          $ra
    ctx->pc = 0x23C588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C588u;
        // 0x23c58c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C590u;
}
