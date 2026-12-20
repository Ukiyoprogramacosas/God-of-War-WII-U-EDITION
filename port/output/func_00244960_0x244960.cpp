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

// Function: func_00244960
// Address: 0x244960 - 0x244990
void func_00244960_0x244960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244960_0x244960");
#endif

    ctx->pc = 0x244960u;

    // 0x244960: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x244960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x244964: 0xffa70048  sd          $a3, 0x48($sp)
    ctx->pc = 0x244964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 7));
    // 0x244968: 0xffa80050  sd          $t0, 0x50($sp)
    ctx->pc = 0x244968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 8));
    // 0x24496c: 0xffa90058  sd          $t1, 0x58($sp)
    ctx->pc = 0x24496cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 88), GPR_U64(ctx, 9));
    // 0x244970: 0xffaa0060  sd          $t2, 0x60($sp)
    ctx->pc = 0x244970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 10));
    // 0x244974: 0xffab0068  sd          $t3, 0x68($sp)
    ctx->pc = 0x244974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 104), GPR_U64(ctx, 11));
    // 0x244978: 0xe7ac0038  swc1        $f12, 0x38($sp)
    ctx->pc = 0x244978u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x24497c: 0xe7ae003c  swc1        $f14, 0x3C($sp)
    ctx->pc = 0x24497cu;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 60), bits); }
    // 0x244980: 0xe7b00040  swc1        $f16, 0x40($sp)
    ctx->pc = 0x244980u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x244984: 0xe7b20044  swc1        $f18, 0x44($sp)
    ctx->pc = 0x244984u;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 68), bits); }
    // 0x244988: 0x3e00008  jr          $ra
    ctx->pc = 0x244988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244988u;
        // 0x24498c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244990u;
}
