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

// Function: func_00239C58
// Address: 0x239c58 - 0x239c80
void func_00239C58_0x239c58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239C58_0x239c58");
#endif

    ctx->pc = 0x239c58u;

    // 0x239c58: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x239c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x239c5c: 0x3c01477f  lui         $at, 0x477F
    ctx->pc = 0x239c5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18303 << 16));
    // 0x239c60: 0x3421ff00  ori         $at, $at, 0xFF00
    ctx->pc = 0x239c60u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65280);
    // 0x239c64: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x239c64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x239c68: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x239c68u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x239c6c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239c6cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239c70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x239c70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x239c74: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x239c74u;
    ctx->f[0] = ps2FpuDivide(ctx->fcr31, ctx->f[0], ctx->f[1]);
    // 0x239c78: 0x3e00008  jr          $ra
    ctx->pc = 0x239C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239C80u;
}
