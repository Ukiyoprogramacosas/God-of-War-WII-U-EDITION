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

// Function: func_001E6F78
// Address: 0x1e6f78 - 0x1e6f98
void func_001E6F78_0x1e6f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E6F78_0x1e6f78");
#endif

    ctx->pc = 0x1e6f78u;

    // 0x1e6f78: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6F78u;
    {
        const bool branch_taken_0x1e6f78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F78u;
        // 0x1e6f7c: 0x9082035c  lbu         $v0, 0x35C($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6f78) {
            ctx->pc = 0x1E6F8Cu;
            goto label_1e6f8c;
        }
    }
    ctx->pc = 0x1E6F80u;
    // 0x1e6f80: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1e6f80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1e6f84: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6F84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F84u;
        // 0x1e6f88: 0xa082035c  sb          $v0, 0x35C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 860), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6F84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6F8Cu;
label_1e6f8c:
    // 0x1e6f8c: 0x304200fd  andi        $v0, $v0, 0xFD
    ctx->pc = 0x1e6f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)253);
    // 0x1e6f90: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6F90u;
        // 0x1e6f94: 0xa082035c  sb          $v0, 0x35C($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 860), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6F98u;
}
