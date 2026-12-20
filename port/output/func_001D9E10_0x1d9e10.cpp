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

// Function: func_001D9E10
// Address: 0x1d9e10 - 0x1d9e60
void func_001D9E10_0x1d9e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D9E10_0x1d9e10");
#endif

    ctx->pc = 0x1d9e10u;

    // 0x1d9e10: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1d9e10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1d9e14: 0x8c4277b4  lw          $v0, 0x77B4($v0)
    ctx->pc = 0x1d9e14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x2C77B4u));
    // 0x1d9e18: 0x8c4200fc  lw          $v0, 0xFC($v0)
    ctx->pc = 0x1d9e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 252)));
    // 0x1d9e1c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D9E1Cu;
    {
        const bool branch_taken_0x1d9e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E1Cu;
        // 0x1d9e20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d9e1c) {
            ctx->pc = 0x1D9E30u;
            goto label_1d9e30;
        }
    }
    ctx->pc = 0x1D9E24u;
    // 0x1d9e24: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d9e24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d9e28: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D9E28u;
    {
        const bool branch_taken_0x1d9e28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1d9e28) {
            ctx->pc = 0x1D9E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D9E28u;
            // 0x1d9e2c: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D9E30u;
            goto label_1d9e30;
        }
    }
    ctx->pc = 0x1D9E30u;
label_1d9e30:
    // 0x1d9e30: 0x3c050030  lui         $a1, 0x30
    ctx->pc = 0x1d9e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)48 << 16));
    // 0x1d9e34: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x1d9e34u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x1d9e38: 0x8ca24f60  lw          $v0, 0x4F60($a1)
    ctx->pc = 0x1d9e38u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x304F60u));
    // 0x1d9e3c: 0x24842de0  addiu       $a0, $a0, 0x2DE0
    ctx->pc = 0x1d9e3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11744));
    // 0x1d9e40: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x1d9e40u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1d9e44: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1d9e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1d9e48: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1d9e48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1d9e4c: 0xaca24f60  sw          $v0, 0x4F60($a1)
    ctx->pc = 0x1d9e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20320), GPR_U32(ctx, 2));
    // 0x1d9e50: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x1d9e50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
    // 0x1d9e54: 0x3e00008  jr          $ra
    ctx->pc = 0x1D9E54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D9E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D9E54u;
        // 0x1d9e58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D9E54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D9E5Cu;
    // 0x1d9e5c: 0x0  nop
    ctx->pc = 0x1d9e5cu;
    // NOP
    ctx->pc = 0x1d9e60u;
}
