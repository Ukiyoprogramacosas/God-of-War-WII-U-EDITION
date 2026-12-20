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

// Function: func_00182F28
// Address: 0x182f28 - 0x182f68
void func_00182F28_0x182f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00182F28_0x182f28");
#endif

    ctx->pc = 0x182f28u;

    // 0x182f28: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x182f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x182f2c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x182f2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x182f30: 0x8c62c7d8  lw          $v0, -0x3828($v1)
    ctx->pc = 0x182f30u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C7D8u));
    // 0x182f34: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x182f34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x182f38: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x182f38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x182f3c: 0xac62c7d8  sw          $v0, -0x3828($v1)
    ctx->pc = 0x182f3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29C7D8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C7D8u, _value); } while (0);
    // 0x182f40: 0x8c82c7d4  lw          $v0, -0x382C($a0)
    ctx->pc = 0x182f40u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C7D4u));
    // 0x182f44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x182f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x182f48: 0xac82c7d4  sw          $v0, -0x382C($a0)
    ctx->pc = 0x182f48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29C7D4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C7D4u, _value); } while (0);
    // 0x182f4c: 0x8ca24f58  lw          $v0, 0x4F58($a1)
    ctx->pc = 0x182f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x334F58u));
    // 0x182f50: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x182f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x182f54: 0xaca24f58  sw          $v0, 0x4F58($a1)
    ctx->pc = 0x182f54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x334F58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x334F58u, _value); } while (0);
    // 0x182f58: 0xf  sync
    ctx->pc = 0x182f58u;
    // SYNC instruction - memory barrier
// In recompiled code, we don't need explicit memory barriers
    // 0x182f5c: 0x42000038  ei
    ctx->pc = 0x182f5cu;
    ctx->cop0_status |= 0x10000; // Enable interrupts
    // 0x182f60: 0x3e00008  jr          $ra
    ctx->pc = 0x182F60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x182F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x182F60u;
        // 0x182f64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x182F60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x182F68u;
}
