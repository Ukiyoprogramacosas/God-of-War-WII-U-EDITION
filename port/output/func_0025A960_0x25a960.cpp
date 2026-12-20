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

// Function: func_0025A960
// Address: 0x25a960 - 0x25a990
void func_0025A960_0x25a960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025A960_0x25a960");
#endif

    ctx->pc = 0x25a960u;

    // 0x25a960: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x25a960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x25a964: 0x2403041e  addiu       $v1, $zero, 0x41E
    ctx->pc = 0x25a964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1054));
    // 0x25a968: 0x94c40000  lhu         $a0, 0x0($a2)
    ctx->pc = 0x25a968u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x25a96c: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25A96Cu;
    {
        const bool branch_taken_0x25a96c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x25A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A96Cu;
        // 0x25a970: 0x24450010  addiu       $a1, $v0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a96c) {
            ctx->pc = 0x25A97Cu;
            goto label_25a97c;
        }
    }
    ctx->pc = 0x25A974u;
    // 0x25a974: 0x3e00008  jr          $ra
    ctx->pc = 0x25A974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A974u;
        // 0x25a978: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A97Cu;
label_25a97c:
    // 0x25a97c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x25a97cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x25a980: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25a980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a984: 0x3e00008  jr          $ra
    ctx->pc = 0x25A984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A984u;
        // 0x25a988: 0xaca30088  sw          $v1, 0x88($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 136), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A98Cu;
    // 0x25a98c: 0x0  nop
    ctx->pc = 0x25a98cu;
    // NOP
    ctx->pc = 0x25a990u;
}
