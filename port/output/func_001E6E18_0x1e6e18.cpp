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

// Function: func_001E6E18
// Address: 0x1e6e18 - 0x1e6e58
void func_001E6E18_0x1e6e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E6E18_0x1e6e18");
#endif

    switch (ctx->pc) {
        case 0x1e6e2cu: goto label_1e6e2c;
        case 0x1e6e44u: goto label_1e6e44;
        default: break;
    }

    ctx->pc = 0x1e6e18u;

    // 0x1e6e18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e6e1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e6e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e6e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6e24: 0xc078470  jal         func_1E11C0
    ctx->pc = 0x1E6E24u;
    SET_GPR_U32(ctx, 31, 0x1E6E2Cu);
    ctx->pc = 0x1E6E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6E24u;
    // 0x1e6e28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E11C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E11C0u, 0x1E6E24u, 0x1E6E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E2Cu;
label_1e6e2c:
    // 0x1e6e2c: 0x8e020174  lw          $v0, 0x174($s0)
    ctx->pc = 0x1e6e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 372)));
    // 0x1e6e30: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x1e6e30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x1e6e34: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6E34u;
    {
        const bool branch_taken_0x1e6e34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6E34u;
        // 0x1e6e38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6e34) {
            ctx->pc = 0x1E6E48u;
            goto label_1e6e48;
        }
    }
    ctx->pc = 0x1E6E3Cu;
    // 0x1e6e3c: 0xc07110c  jal         func_1C4430
    ctx->pc = 0x1E6E3Cu;
    SET_GPR_U32(ctx, 31, 0x1E6E44u);
    ctx->pc = 0x1E6E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6E3Cu;
    // 0x1e6e40: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C4430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C4430u, 0x1E6E3Cu, 0x1E6E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6E44u;
label_1e6e44:
    // 0x1e6e44: 0xae000290  sw          $zero, 0x290($s0)
    ctx->pc = 0x1e6e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 0));
label_1e6e48:
    // 0x1e6e48: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e6e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6e4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6e4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6e50: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6E50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6E50u;
        // 0x1e6e54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6E50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6E58u;
}
