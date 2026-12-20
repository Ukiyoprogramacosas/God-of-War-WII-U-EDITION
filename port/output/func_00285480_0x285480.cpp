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

// Function: func_00285480
// Address: 0x285480 - 0x285490
void func_00285480_0x285480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00285480_0x285480");
#endif

    ctx->pc = 0x285480u;

    // 0x285480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x285480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x285484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x285484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x285488: 0xc0a2c50  jal         func_28B140
    ctx->pc = 0x285488u;
    SET_GPR_U32(ctx, 31, 0x285490u);
    ctx->pc = 0x28B140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28B140u, 0x285488u, 0x285490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285490u;
}
