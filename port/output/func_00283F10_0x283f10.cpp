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

// Function: func_00283F10
// Address: 0x283f10 - 0x283f18
void func_00283F10_0x283f10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00283F10_0x283f10");
#endif

    ctx->pc = 0x283f10u;

    // 0x283f10: 0x80a1524  j           func_285490
    ctx->pc = 0x283F10u;
    ctx->pc = 0x285490u;
    func_00285490_0x285490(rdram, ctx, runtime); return;
    ctx->pc = 0x283F18u;
}
