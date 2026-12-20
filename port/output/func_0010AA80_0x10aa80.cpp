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

// Function: func_0010AA80
// Address: 0x10aa80 - 0x10aac0
void func_0010AA80_0x10aa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0010AA80_0x10aa80");
#endif

    ctx->pc = 0x10aa80u;

    // 0x10aa80: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x10aa80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x10aa84: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x10aa84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x10aa88: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x10aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x10aa8c: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x10aa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x10aa90: 0x2463f3d0  addiu       $v1, $v1, -0xC30
    ctx->pc = 0x10aa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964176));
    // 0x10aa94: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x10aa94u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x10aa98: 0x8cc70204  lw          $a3, 0x204($a2)
    ctx->pc = 0x10aa98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 516)));
    // 0x10aa9c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x10aa9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x10aaa0: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x10aaa0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x10aaa4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x10aaa4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x10aaa8: 0xaca50004  sw          $a1, 0x4($a1)
    ctx->pc = 0x10aaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 5));
    // 0x10aaac: 0xac830024  sw          $v1, 0x24($a0)
    ctx->pc = 0x10aaacu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 3));
    // 0x10aab0: 0xac870028  sw          $a3, 0x28($a0)
    ctx->pc = 0x10aab0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 7));
    // 0x10aab4: 0xac860020  sw          $a2, 0x20($a0)
    ctx->pc = 0x10aab4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 6));
    // 0x10aab8: 0x3e00008  jr          $ra
    ctx->pc = 0x10AAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x10AABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x10AAB8u;
        // 0x10aabc: 0xac800018  sw          $zero, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x10AAB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x10AAC0u;
}
