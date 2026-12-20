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

// Function: func_001001D0
// Address: 0x1001d0 - 0x1001d8
void func_001001D0_0x1001d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001001D0_0x1001d0");
#endif

    ctx->pc = 0x1001d0u;

    // 0x1001d0: 0x80a65ac  j           func_2996B0
    ctx->pc = 0x1001D0u;
    ctx->pc = 0x1001D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1001D0u;
    // 0x1001d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2996B0u;
    func_002996B0_0x2996b0(rdram, ctx, runtime); return;
    ctx->pc = 0x1001D8u;
}
