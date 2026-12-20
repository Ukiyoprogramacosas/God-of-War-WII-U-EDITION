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

// Function: func_00244360
// Address: 0x244360 - 0x244398
void func_00244360_0x244360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244360_0x244360");
#endif

    ctx->pc = 0x244360u;

    // 0x244360: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x244360u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x244364: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x244364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244368: 0x24631f40  addiu       $v1, $v1, 0x1F40
    ctx->pc = 0x244368u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8000));
    // 0x24436c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x24436cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x244370: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x244370u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x244374: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x244374u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x244378: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x244378u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x24437c: 0x3e00008  jr          $ra
    ctx->pc = 0x24437Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24437Cu;
        // 0x244380: 0xa4800010  sh          $zero, 0x10($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24437Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244384u;
    // 0x244384: 0x0  nop
    ctx->pc = 0x244384u;
    // NOP
    // 0x244388: 0x8c422870  lw          $v0, 0x2870($v0)
    ctx->pc = 0x244388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10352)));
    // 0x24438c: 0x0  nop
    ctx->pc = 0x24438cu;
    // NOP
    // 0x244390: 0x3e00008  jr          $ra
    ctx->pc = 0x244390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244390u;
        // 0x244394: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244398u;
}
