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

// Function: func_00239CF8
// Address: 0x239cf8 - 0x239d28
void func_00239CF8_0x239cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239CF8_0x239cf8");
#endif

    ctx->pc = 0x239cf8u;

    // 0x239cf8: 0x3c020780  lui         $v0, 0x780
    ctx->pc = 0x239cf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1920 << 16));
    // 0x239cfc: 0x8c840018  lw          $a0, 0x18($a0)
    ctx->pc = 0x239cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x239d00: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x239d00u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x239d04: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x239d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x239d08: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x239d08u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x239d0c: 0x44036000  mfc1        $v1, $f12
    ctx->pc = 0x239d0cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x239d10: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x239d10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x239d14: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x239d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x239d18: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x239d18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x239d1c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x239d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x239d20: 0x3e00008  jr          $ra
    ctx->pc = 0x239D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D20u;
        // 0x239d24: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239D28u;
}
