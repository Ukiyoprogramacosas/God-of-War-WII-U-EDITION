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

// Function: func_00171060
// Address: 0x171060 - 0x171090
void func_00171060_0x171060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00171060_0x171060");
#endif

    ctx->pc = 0x171060u;

    // 0x171060: 0x8c82007c  lw          $v0, 0x7C($a0)
    ctx->pc = 0x171060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
    // 0x171064: 0x14450008  bne         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x171064u;
    {
        const bool branch_taken_0x171064 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x171064) {
            ctx->pc = 0x171088u;
            goto label_171088;
        }
    }
    ctx->pc = 0x17106Cu;
    // 0x17106c: 0x8c820084  lw          $v0, 0x84($a0)
    ctx->pc = 0x17106cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 132)));
    // 0x171070: 0xc4800080  lwc1        $f0, 0x80($a0)
    ctx->pc = 0x171070u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x171074: 0xc2182a  slt         $v1, $a2, $v0
    ctx->pc = 0x171074u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x171078: 0x46006028  max.s       $f0, $f12, $f0
    ctx->pc = 0x171078u;
    ctx->f[0] = std::max(ctx->f[12], ctx->f[0]);
    // 0x17107c: 0xc3100a  movz        $v0, $a2, $v1
    ctx->pc = 0x17107cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x171080: 0xac820084  sw          $v0, 0x84($a0)
    ctx->pc = 0x171080u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 132), GPR_U32(ctx, 2));
    // 0x171084: 0xe4800080  swc1        $f0, 0x80($a0)
    ctx->pc = 0x171084u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 128), bits); }
label_171088:
    // 0x171088: 0x3e00008  jr          $ra
    ctx->pc = 0x171088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x171088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x171090u;
}
