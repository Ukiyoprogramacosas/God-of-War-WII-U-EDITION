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

// Function: func_00276CF0
// Address: 0x276cf0 - 0x276cf8
void func_00276CF0_0x276cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00276CF0_0x276cf0");
#endif

    ctx->pc = 0x276cf0u;

    // 0x276cf0: 0x809db08  j           func_276C20
    ctx->pc = 0x276CF0u;
    ctx->pc = 0x276C20u;
    func_00276C20_0x276c20(rdram, ctx, runtime); return;
    ctx->pc = 0x276CF8u;
}
