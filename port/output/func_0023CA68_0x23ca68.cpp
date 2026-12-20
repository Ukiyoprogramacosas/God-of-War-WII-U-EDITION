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

// Function: func_0023CA68
// Address: 0x23ca68 - 0x23ca90
void func_0023CA68_0x23ca68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023CA68_0x23ca68");
#endif

    ctx->pc = 0x23ca68u;

    // 0x23ca68: 0x3402d971  ori         $v0, $zero, 0xD971
    ctx->pc = 0x23ca68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)55665);
    // 0x23ca6c: 0x3403ce6d  ori         $v1, $zero, 0xCE6D
    ctx->pc = 0x23ca6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)52845);
    // 0x23ca70: 0x240558bf  addiu       $a1, $zero, 0x58BF
    ctx->pc = 0x23ca70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22719));
    // 0x23ca74: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x23ca74u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x23ca78: 0xa4830002  sh          $v1, 0x2($a0)
    ctx->pc = 0x23ca78u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x23ca7c: 0xa4850004  sh          $a1, 0x4($a0)
    ctx->pc = 0x23ca7cu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x23ca80: 0xac80019c  sw          $zero, 0x19C($a0)
    ctx->pc = 0x23ca80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 412), GPR_U32(ctx, 0));
    // 0x23ca84: 0x3e00008  jr          $ra
    ctx->pc = 0x23CA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA84u;
        // 0x23ca88: 0xac800008  sw          $zero, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CA8Cu;
    // 0x23ca8c: 0x0  nop
    ctx->pc = 0x23ca8cu;
    // NOP
    ctx->pc = 0x23ca90u;
}
