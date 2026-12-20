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

// Function: func_0023E7A8
// Address: 0x23e7a8 - 0x23e7f8
void func_0023E7A8_0x23e7a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E7A8_0x23e7a8");
#endif

    switch (ctx->pc) {
        case 0x23e7c0u: goto label_23e7c0;
        default: break;
    }

    ctx->pc = 0x23e7a8u;

    // 0x23e7a8: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x23e7a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
    // 0x23e7ac: 0x8ca4f168  lw          $a0, -0xE98($a1)
    ctx->pc = 0x23e7acu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32F168u));
    // 0x23e7b0: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x23e7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x23e7b4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23E7B4u;
    {
        const bool branch_taken_0x23e7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E7B4u;
        // 0x23e7b8: 0x24830008  addiu       $v1, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e7b4) {
            ctx->pc = 0x23E7E0u;
            goto label_23e7e0;
        }
    }
    ctx->pc = 0x23E7BCu;
    // 0x23e7bc: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x23e7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
label_23e7c0:
    // 0x23e7c0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x23e7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x23e7c4: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x23e7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x23e7c8: 0x0  nop
    ctx->pc = 0x23e7c8u;
    // NOP
    // 0x23e7cc: 0x0  nop
    ctx->pc = 0x23e7ccu;
    // NOP
    // 0x23e7d0: 0x0  nop
    ctx->pc = 0x23e7d0u;
    // NOP
    // 0x23e7d4: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x23E7D4u;
    {
        const bool branch_taken_0x23e7d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23e7d4) {
            ctx->pc = 0x23E7D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23E7D4u;
            // 0x23e7d8: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23E7C0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_23e7c0;
        }
    }
    ctx->pc = 0x23E7DCu;
    // 0x23e7dc: 0x24830008  addiu       $v1, $a0, 0x8
    ctx->pc = 0x23e7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_23e7e0:
    // 0x23e7e0: 0x3c026000  lui         $v0, 0x6000
    ctx->pc = 0x23e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24576 << 16));
    // 0x23e7e4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x23e7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x23e7e8: 0xaca3f168  sw          $v1, -0xE98($a1)
    ctx->pc = 0x23e7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4294963560), GPR_U32(ctx, 3));
    // 0x23e7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x23E7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E7ECu;
        // 0x23e7f0: 0xac800004  sw          $zero, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E7F4u;
    // 0x23e7f4: 0x0  nop
    ctx->pc = 0x23e7f4u;
    // NOP
    ctx->pc = 0x23e7f8u;
}
