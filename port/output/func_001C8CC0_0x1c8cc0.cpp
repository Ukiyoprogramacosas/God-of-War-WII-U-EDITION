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

// Function: func_001C8CC0
// Address: 0x1c8cc0 - 0x1c8d18
void func_001C8CC0_0x1c8cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001C8CC0_0x1c8cc0");
#endif

    ctx->pc = 0x1c8cc0u;

    // 0x1c8cc0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1c8cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1c8cc4: 0x8c4377bc  lw          $v1, 0x77BC($v0)
    ctx->pc = 0x1c8cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x2C77BCu));
    // 0x1c8cc8: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1C8CC8u;
    {
        const bool branch_taken_0x1c8cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C8CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CC8u;
        // 0x1c8ccc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8cc8) {
            ctx->pc = 0x1C8D00u;
            goto label_1c8d00;
        }
    }
    ctx->pc = 0x1C8CD0u;
    // 0x1c8cd0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1c8cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1c8cd4: 0x8c425e6c  lw          $v0, 0x5E6C($v0)
    ctx->pc = 0x1c8cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x335E6Cu));
    // 0x1c8cd8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x1c8cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c8cdc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1c8cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1c8ce0: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x1c8ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x1c8ce4: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x1c8ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x1c8ce8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1c8ce8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1c8cec: 0x14640005  bne         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C8CECu;
    {
        const bool branch_taken_0x1c8cec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x1C8CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CECu;
        // 0x1c8cf0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c8cec) {
            ctx->pc = 0x1C8D04u;
            goto label_1c8d04;
        }
    }
    ctx->pc = 0x1C8CF4u;
    // 0x1c8cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8CF4u;
        // 0x1c8cf8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8CFCu;
    // 0x1c8cfc: 0x0  nop
    ctx->pc = 0x1c8cfcu;
    // NOP
label_1c8d00:
    // 0x1c8d00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c8d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1c8d04:
    // 0x1c8d04: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1c8d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1c8d08: 0xac62cd40  sw          $v0, -0x32C0($v1)
    ctx->pc = 0x1c8d08u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29CD40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CD40u, _value); } while (0);
    // 0x1c8d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C8D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C8D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C8D0Cu;
        // 0x1c8d10: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C8D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C8D14u;
    // 0x1c8d14: 0x0  nop
    ctx->pc = 0x1c8d14u;
    // NOP
    ctx->pc = 0x1c8d18u;
}
