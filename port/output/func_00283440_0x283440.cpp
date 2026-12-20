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

// Function: func_00283440
// Address: 0x283440 - 0x283470
void func_00283440_0x283440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00283440_0x283440");
#endif

    ctx->pc = 0x283440u;

    // 0x283440: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x283440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283444: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x283444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x283448: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x283448u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x28344c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x28344cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x283450: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x283450u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x283454: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x283454u;
    {
        const bool branch_taken_0x283454 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x283458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283454u;
        // 0x283458: 0xa0a30003  sb          $v1, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283454) {
            ctx->pc = 0x283468u;
            goto label_283468;
        }
    }
    ctx->pc = 0x28345Cu;
    // 0x28345c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x28345cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283460: 0x80a0cb8  j           func_2832E0
    ctx->pc = 0x283460u;
    ctx->pc = 0x283464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283460u;
    // 0x283464: 0xa0a00003  sb          $zero, 0x3($a1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2832E0u;
    func_002832E0_0x2832e0(rdram, ctx, runtime); return;
    ctx->pc = 0x283468u;
label_283468:
    // 0x283468: 0x3e00008  jr          $ra
    ctx->pc = 0x283468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283470u;
}
