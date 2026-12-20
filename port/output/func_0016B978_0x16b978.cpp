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

// Function: func_0016B978
// Address: 0x16b978 - 0x16b9b8
void func_0016B978_0x16b978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0016B978_0x16b978");
#endif

    switch (ctx->pc) {
        case 0x16b980u: goto label_16b980;
        default: break;
    }

    ctx->pc = 0x16b978u;

    // 0x16b978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x16b978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16b97c: 0x24030630  addiu       $v1, $zero, 0x630
    ctx->pc = 0x16b97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1584));
label_16b980:
    // 0x16b980: 0x3c02002d  lui         $v0, 0x2D
    ctx->pc = 0x16b980u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)45 << 16));
    // 0x16b984: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x16b984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x16b988: 0x2442c0c0  addiu       $v0, $v0, -0x3F40
    ctx->pc = 0x16b988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951104));
    // 0x16b98c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x16b98cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x16b990: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x16b990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16b994: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x16b994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x16b998: 0x14450002  bne         $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x16B998u;
    {
        const bool branch_taken_0x16b998 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x16B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B998u;
        // 0x16b99c: 0x28860080  slti        $a2, $a0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)128) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b998) {
            ctx->pc = 0x16B9A4u;
            goto label_16b9a4;
        }
    }
    ctx->pc = 0x16B9A0u;
    // 0x16b9a0: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x16b9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_16b9a4:
    // 0x16b9a4: 0x14c0fff6  bnez        $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x16B9A4u;
    {
        const bool branch_taken_0x16b9a4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x16B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16B9A4u;
        // 0x16b9a8: 0x24030630  addiu       $v1, $zero, 0x630 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16b9a4) {
            ctx->pc = 0x16B980u;
            if (runtime->eeCheckpointDue(11u)) {
                return;
            }
            goto label_16b980;
        }
    }
    ctx->pc = 0x16B9ACu;
    // 0x16b9ac: 0x3e00008  jr          $ra
    ctx->pc = 0x16B9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x16B9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x16B9B4u;
    // 0x16b9b4: 0x0  nop
    ctx->pc = 0x16b9b4u;
    // NOP
    ctx->pc = 0x16b9b8u;
}
