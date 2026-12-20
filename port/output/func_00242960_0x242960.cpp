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

// Function: func_00242960
// Address: 0x242960 - 0x2429a8
void func_00242960_0x242960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242960_0x242960");
#endif

    switch (ctx->pc) {
        case 0x24299cu: goto label_24299c;
        default: break;
    }

    ctx->pc = 0x242960u;

    // 0x242960: 0x3e00008  jr          $ra
    ctx->pc = 0x242960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242960u;
        // 0x242964: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x242968u;
    // 0x242968: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x242968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x24296c: 0x0  nop
    ctx->pc = 0x24296cu;
    // NOP
    // 0x242970: 0xac860190  sw          $a2, 0x190($a0)
    ctx->pc = 0x242970u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 400), GPR_U32(ctx, 6));
    // 0x242974: 0x0  nop
    ctx->pc = 0x242974u;
    // NOP
    // 0x242978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x242978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24297c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24297cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x242980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x242984: 0x2442a770  addiu       $v0, $v0, -0x5890
    ctx->pc = 0x242984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944624));
    // 0x242988: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x242988u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x24298c: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x24298Cu;
    {
        const bool branch_taken_0x24298c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x242990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24298Cu;
        // 0x242990: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24298c) {
            ctx->pc = 0x24299Cu;
            goto label_24299c;
        }
    }
    ctx->pc = 0x242994u;
    // 0x242994: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x242994u;
    SET_GPR_U32(ctx, 31, 0x24299Cu);
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x242994u, 0x24299Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24299Cu;
label_24299c:
    // 0x24299c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24299cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2429a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2429A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2429A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2429A0u;
        // 0x2429a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2429A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2429A8u;
}
