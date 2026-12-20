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

// Function: func_00244410
// Address: 0x244410 - 0x244448
void func_00244410_0x244410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244410_0x244410");
#endif

    ctx->pc = 0x244410u;

    // 0x244410: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x244410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x244414: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x244414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244418: 0x24631f20  addiu       $v1, $v1, 0x1F20
    ctx->pc = 0x244418u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7968));
    // 0x24441c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x24441cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x244420: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x244420u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x244424: 0xac800008  sw          $zero, 0x8($a0)
    ctx->pc = 0x244424u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 0));
    // 0x244428: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x244428u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x24442c: 0x3e00008  jr          $ra
    ctx->pc = 0x24442Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24442Cu;
        // 0x244430: 0xa4800010  sh          $zero, 0x10($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 16), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24442Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244434u;
    // 0x244434: 0x0  nop
    ctx->pc = 0x244434u;
    // NOP
    // 0x244438: 0x8c422868  lw          $v0, 0x2868($v0)
    ctx->pc = 0x244438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10344)));
    // 0x24443c: 0x0  nop
    ctx->pc = 0x24443cu;
    // NOP
    // 0x244440: 0x3e00008  jr          $ra
    ctx->pc = 0x244440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244440u;
        // 0x244444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244448u;
}
