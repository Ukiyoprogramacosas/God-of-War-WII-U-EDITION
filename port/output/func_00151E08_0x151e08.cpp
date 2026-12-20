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

// Function: func_00151E08
// Address: 0x151e08 - 0x151e68
void func_00151E08_0x151e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00151E08_0x151e08");
#endif

    switch (ctx->pc) {
        case 0x151e3cu: goto label_151e3c;
        case 0x151e54u: goto label_151e54;
        default: break;
    }

    ctx->pc = 0x151e08u;

    // 0x151e08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x151e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x151e0c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x151e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x151e10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x151e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x151e14: 0x2442bca8  addiu       $v0, $v0, -0x4358
    ctx->pc = 0x151e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950056));
    // 0x151e18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x151e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x151e1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x151e1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x151e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x151e24: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x151e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x151e28: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x151e28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x151e2c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x151E2Cu;
    {
        const bool branch_taken_0x151e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x151E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E2Cu;
        // 0x151e30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x151e2c) {
            ctx->pc = 0x151E3Cu;
            goto label_151e3c;
        }
    }
    ctx->pc = 0x151E34u;
    // 0x151e34: 0xc05d4f4  jal         func_1753D0
    ctx->pc = 0x151E34u;
    SET_GPR_U32(ctx, 31, 0x151E3Cu);
    ctx->pc = 0x151E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151E34u;
    // 0x151e38: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1753D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1753D0u, 0x151E34u, 0x151E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E3Cu;
label_151e3c:
    // 0x151e3c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x151e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x151e40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x151e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e44: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x151e44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x151e48: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x151e48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x151e4c: 0xc08e218  jal         func_238860
    ctx->pc = 0x151E4Cu;
    SET_GPR_U32(ctx, 31, 0x151E54u);
    ctx->pc = 0x151E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x151E4Cu;
    // 0x151e50: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x151E4Cu, 0x151E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x151E54u;
label_151e54:
    // 0x151e54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x151e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x151e58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x151e58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x151e5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x151e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x151e60: 0x3e00008  jr          $ra
    ctx->pc = 0x151E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x151E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x151E60u;
        // 0x151e64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x151E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x151E68u;
}
