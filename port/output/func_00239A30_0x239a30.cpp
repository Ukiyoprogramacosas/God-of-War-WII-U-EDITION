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

// Function: func_00239A30
// Address: 0x239a30 - 0x239a60
void func_00239A30_0x239a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239A30_0x239a30");
#endif

    switch (ctx->pc) {
        case 0x239a54u: goto label_239a54;
        default: break;
    }

    ctx->pc = 0x239a30u;

label_239a30:
    // 0x239a30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x239a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x239a34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239a34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239a38: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x239a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x239a3c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x239a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x239a40: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x239a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x239a44: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x239A44u;
    {
        const bool branch_taken_0x239a44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x239A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A44u;
        // 0x239a48: 0xac820018  sw          $v0, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239a44) {
            ctx->pc = 0x239A54u;
            goto label_239a54;
        }
    }
    ctx->pc = 0x239A4Cu;
    // 0x239a4c: 0xc08e68c  jal         func_239A30
    ctx->pc = 0x239A4Cu;
    SET_GPR_U32(ctx, 31, 0x239A54u);
    ctx->pc = 0x239A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239A4Cu;
    // 0x239a50: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239A30u;
    goto label_239a30;
    ctx->pc = 0x239A54u;
label_239a54:
    // 0x239a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239a58: 0x3e00008  jr          $ra
    ctx->pc = 0x239A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239A58u;
        // 0x239a5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239A60u;
}
