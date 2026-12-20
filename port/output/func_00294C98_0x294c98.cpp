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

// Function: func_00294C98
// Address: 0x294c98 - 0x294cc0
void func_00294C98_0x294c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00294C98_0x294c98");
#endif

    ctx->pc = 0x294c98u;

    // 0x294c98: 0x3c020032  lui         $v0, 0x32
    ctx->pc = 0x294c98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)50 << 16));
    // 0x294c9c: 0x24437380  addiu       $v1, $v0, 0x7380
    ctx->pc = 0x294c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 29568));
    // 0x294ca0: 0xac447380  sw          $a0, 0x7380($v0)
    ctx->pc = 0x294ca0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x327380u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x327380u, _value); } while (0);
    // 0x294ca4: 0x24640010  addiu       $a0, $v1, 0x10
    ctx->pc = 0x294ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x294ca8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x294ca8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x294cac: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x294cacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x327388u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x327388u, _value); } while (0);
    // 0x294cb0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x294cb0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x327384u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x327384u, _value); } while (0);
    // 0x294cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x294CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x294CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x294CB4u;
        // 0x294cb8: 0xac64000c  sw          $a0, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x294CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x294CBCu;
    // 0x294cbc: 0x0  nop
    ctx->pc = 0x294cbcu;
    // NOP
    ctx->pc = 0x294cc0u;
}
