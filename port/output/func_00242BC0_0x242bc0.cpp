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

// Function: func_00242BC0
// Address: 0x242bc0 - 0x242bd8
void func_00242BC0_0x242bc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242BC0_0x242bc0");
#endif

    ctx->pc = 0x242bc0u;

    // 0x242bc0: 0xc481028c  lwc1        $f1, 0x28C($a0)
    ctx->pc = 0x242bc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 652)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x242bc4: 0xc4800288  lwc1        $f0, 0x288($a0)
    ctx->pc = 0x242bc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x242bc8: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x242bc8u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x242bcc: 0x3e00008  jr          $ra
    ctx->pc = 0x242BCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242BCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242BD4u;
    // 0x242bd4: 0x0  nop
    ctx->pc = 0x242bd4u;
    // NOP
    ctx->pc = 0x242bd8u;
}
