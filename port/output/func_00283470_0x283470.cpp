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

// Function: func_00283470
// Address: 0x283470 - 0x283498
void func_00283470_0x283470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00283470_0x283470");
#endif

    ctx->pc = 0x283470u;

    // 0x283470: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x283470u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x283474: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x283474u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x283478: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x283478u;
    {
        const bool branch_taken_0x283478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x28347Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283478u;
        // 0x28347c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x283478) {
            ctx->pc = 0x28348Cu;
            goto label_28348c;
        }
    }
    ctx->pc = 0x283480u;
    // 0x283480: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x283480u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x283484: 0x80a0ce6  j           func_283398
    ctx->pc = 0x283484u;
    ctx->pc = 0x283488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x283484u;
    // 0x283488: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283398u;
    func_00283398_0x283398(rdram, ctx, runtime); return;
    ctx->pc = 0x28348Cu;
label_28348c:
    // 0x28348c: 0x3e00008  jr          $ra
    ctx->pc = 0x28348Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x283490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28348Cu;
        // 0x283490: 0xa0620003  sb          $v0, 0x3($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28348Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x283494u;
    // 0x283494: 0x0  nop
    ctx->pc = 0x283494u;
    // NOP
    ctx->pc = 0x283498u;
}
