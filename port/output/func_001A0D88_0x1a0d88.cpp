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

// Function: func_001A0D88
// Address: 0x1a0d88 - 0x1a0dc0
void func_001A0D88_0x1a0d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A0D88_0x1a0d88");
#endif

    ctx->pc = 0x1a0d88u;

    // 0x1a0d88: 0x8c830174  lw          $v1, 0x174($a0)
    ctx->pc = 0x1a0d88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 372)));
    // 0x1a0d8c: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x1a0d8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x1a0d90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0D90u;
    {
        const bool branch_taken_0x1a0d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D90u;
        // 0x1a0d94: 0x30620004  andi        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0d90) {
            ctx->pc = 0x1A0DA0u;
            goto label_1a0da0;
        }
    }
    ctx->pc = 0x1A0D98u;
    // 0x1a0d98: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1A0D98u;
    {
        const bool branch_taken_0x1a0d98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0D98u;
        // 0x1a0d9c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0d98) {
            ctx->pc = 0x1A0DB8u;
            goto label_1a0db8;
        }
    }
    ctx->pc = 0x1A0DA0u;
label_1a0da0:
    // 0x1a0da0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0DA0u;
    {
        const bool branch_taken_0x1a0da0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0DA0u;
        // 0x1a0da4: 0x30620400  andi        $v0, $v1, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0da0) {
            ctx->pc = 0x1A0DB0u;
            goto label_1a0db0;
        }
    }
    ctx->pc = 0x1A0DA8u;
    // 0x1a0da8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A0DA8u;
    {
        const bool branch_taken_0x1a0da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0DA8u;
        // 0x1a0dac: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0da8) {
            ctx->pc = 0x1A0DB8u;
            goto label_1a0db8;
        }
    }
    ctx->pc = 0x1A0DB0u;
label_1a0db0:
    // 0x1a0db0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x1a0db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a0db4: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x1a0db4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_1a0db8:
    // 0x1a0db8: 0x3e00008  jr          $ra
    ctx->pc = 0x1A0DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A0DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0DB8u;
        // 0x1a0dbc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A0DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A0DC0u;
}
