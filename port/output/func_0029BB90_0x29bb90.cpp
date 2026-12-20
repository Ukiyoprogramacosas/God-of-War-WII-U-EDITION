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

// Function: func_0029BB90
// Address: 0x29bb90 - 0x29bba4
void func_0029BB90_0x29bb90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0029BB90_0x29bb90");
#endif

    ctx->pc = 0x29bb90u;

    // 0x29bb90: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x29bb90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x29bb94: 0x80a1bec  j           func_286FB0
    ctx->pc = 0x29BB94u;
    ctx->pc = 0x29BB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29BB94u;
    // 0x29bb98: 0x2484618c  addiu       $a0, $a0, 0x618C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24972));
    ctx->in_delay_slot = false;
    ctx->pc = 0x286FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x286FB0u, 0x29BB94u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x29BB9Cu;
    // 0x29bb9c: 0x0  nop
    ctx->pc = 0x29bb9cu;
    // NOP
    // 0x29bba0: 0x0  nop
    ctx->pc = 0x29bba0u;
    // NOP
    ctx->pc = 0x29bba4u;
}
