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

// Function: func_00242460
// Address: 0x242460 - 0x2424a0
void func_00242460_0x242460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242460_0x242460");
#endif

    switch (ctx->pc) {
        case 0x242484u: goto label_242484;
        default: break;
    }

    ctx->pc = 0x242460u;

    // 0x242460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x242460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x242464: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x242464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x242468: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242468u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24246c: 0x24422338  addiu       $v0, $v0, 0x2338
    ctx->pc = 0x24246cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x242470: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x242470u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x242474: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x242474u;
    {
        const bool branch_taken_0x242474 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x242478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242474u;
        // 0x242478: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242474) {
            ctx->pc = 0x242484u;
            goto label_242484;
        }
    }
    ctx->pc = 0x24247Cu;
    // 0x24247c: 0xc069424  jal         func_1A5090
    ctx->pc = 0x24247Cu;
    SET_GPR_U32(ctx, 31, 0x242484u);
    ctx->pc = 0x1A5090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5090u, 0x24247Cu, 0x242484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x242484u;
label_242484:
    // 0x242484: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242488: 0x3e00008  jr          $ra
    ctx->pc = 0x242488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24248Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242488u;
        // 0x24248c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242490u;
    // 0x242490: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x242490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x242494: 0x0  nop
    ctx->pc = 0x242494u;
    // NOP
    // 0x242498: 0x3e00008  jr          $ra
    ctx->pc = 0x242498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24249Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242498u;
        // 0x24249c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2424A0u;
}
