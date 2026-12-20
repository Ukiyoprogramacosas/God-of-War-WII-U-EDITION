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

// Function: func_001E12C8
// Address: 0x1e12c8 - 0x1e1308
void func_001E12C8_0x1e12c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E12C8_0x1e12c8");
#endif

    ctx->pc = 0x1e12c8u;

    // 0x1e12c8: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1e12c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1e12cc: 0x8c4377bc  lw          $v1, 0x77BC($v0)
    ctx->pc = 0x1e12ccu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C77BCu));
    // 0x1e12d0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1E12D0u;
    {
        const bool branch_taken_0x1e12d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E12D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12D0u;
        // 0x1e12d4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12d0) {
            ctx->pc = 0x1E1300u;
            goto label_1e1300;
        }
    }
    ctx->pc = 0x1E12D8u;
    // 0x1e12d8: 0x8c425e6c  lw          $v0, 0x5E6C($v0)
    ctx->pc = 0x1e12d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24172)));
    // 0x1e12dc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1e12dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1e12e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x1e12e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e12e4: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1e12e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1e12e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E12E8u;
    {
        const bool branch_taken_0x1e12e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E12ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12E8u;
        // 0x1e12ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e12e8) {
            ctx->pc = 0x1E1300u;
            goto label_1e1300;
        }
    }
    ctx->pc = 0x1E12F0u;
    // 0x1e12f0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1e12f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1e12f4: 0xac62d2a8  sw          $v0, -0x2D58($v1)
    ctx->pc = 0x1e12f4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29D2A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29D2A8u, _value); } while (0);
    // 0x1e12f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1E12F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E12FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E12F8u;
        // 0x1e12fc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E12F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1300u;
label_1e1300:
    // 0x1e1300: 0x3e00008  jr          $ra
    ctx->pc = 0x1E1300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1300u;
        // 0x1e1304: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1300u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E1308u;
}
