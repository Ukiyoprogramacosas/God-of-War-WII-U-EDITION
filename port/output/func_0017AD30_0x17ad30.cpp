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

// Function: func_0017AD30
// Address: 0x17ad30 - 0x17ad70
void func_0017AD30_0x17ad30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0017AD30_0x17ad30");
#endif

    ctx->pc = 0x17ad30u;

    // 0x17ad30: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x17ad30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x17ad34: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x17ad34u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x17ad38: 0x4800009  bltz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x17AD38u;
    {
        const bool branch_taken_0x17ad38 = (GPR_S64(ctx, 4) < 0);
        ctx->pc = 0x17AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD38u;
        // 0x17ad3c: 0xaca40000  sw          $a0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ad38) {
            ctx->pc = 0x17AD60u;
            goto label_17ad60;
        }
    }
    ctx->pc = 0x17AD40u;
    // 0x17ad40: 0x24030030  addiu       $v1, $zero, 0x30
    ctx->pc = 0x17ad40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x17ad44: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x17ad44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x17ad48: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x17ad48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x17ad4c: 0x8c42be50  lw          $v0, -0x41B0($v0)
    ctx->pc = 0x17ad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950480)));
    // 0x17ad50: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x17ad50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x17ad54: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x17AD54u;
    {
        const bool branch_taken_0x17ad54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x17AD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD54u;
        // 0x17ad58: 0x8c43012c  lw          $v1, 0x12C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x17ad54) {
            ctx->pc = 0x17AD64u;
            goto label_17ad64;
        }
    }
    ctx->pc = 0x17AD5Cu;
    // 0x17ad5c: 0x0  nop
    ctx->pc = 0x17ad5cu;
    // NOP
label_17ad60:
    // 0x17ad60: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x17ad60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_17ad64:
    // 0x17ad64: 0x3e00008  jr          $ra
    ctx->pc = 0x17AD64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17AD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17AD64u;
        // 0x17ad68: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17AD64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17AD6Cu;
    // 0x17ad6c: 0x0  nop
    ctx->pc = 0x17ad6cu;
    // NOP
    ctx->pc = 0x17ad70u;
}
