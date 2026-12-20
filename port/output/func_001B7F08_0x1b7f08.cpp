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

// Function: func_001B7F08
// Address: 0x1b7f08 - 0x1b7f50
void func_001B7F08_0x1b7f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B7F08_0x1b7f08");
#endif

    switch (ctx->pc) {
        case 0x1b7f1cu: goto label_1b7f1c;
        default: break;
    }

    ctx->pc = 0x1b7f08u;

    // 0x1b7f08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1b7f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1b7f0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1b7f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1b7f10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b7f10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b7f14: 0xc06d6ea  jal         func_1B5BA8
    ctx->pc = 0x1B7F14u;
    SET_GPR_U32(ctx, 31, 0x1B7F1Cu);
    ctx->pc = 0x1B7F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B7F14u;
    // 0x1b7f18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5BA8u, 0x1B7F14u, 0x1B7F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B7F1Cu;
label_1b7f1c:
    // 0x1b7f1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1b7f1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f20: 0x4600005  bltz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B7F20u;
    {
        const bool branch_taken_0x1b7f20 = (GPR_S64(ctx, 3) < 0);
        ctx->pc = 0x1B7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F20u;
        // 0x1b7f24: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f20) {
            ctx->pc = 0x1B7F38u;
            goto label_1b7f38;
        }
    }
    ctx->pc = 0x1B7F28u;
    // 0x1b7f28: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1b7f28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1b7f2c: 0x244202bc  addiu       $v0, $v0, 0x2BC
    ctx->pc = 0x1b7f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 700));
    // 0x1b7f30: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B7F30u;
    {
        const bool branch_taken_0x1b7f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B7F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F30u;
        // 0x1b7f34: 0x2021021  addu        $v0, $s0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b7f30) {
            ctx->pc = 0x1B7F40u;
            goto label_1b7f40;
        }
    }
    ctx->pc = 0x1B7F38u;
label_1b7f38:
    // 0x1b7f38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1b7f38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b7f3c: 0x0  nop
    ctx->pc = 0x1b7f3cu;
    // NOP
label_1b7f40:
    // 0x1b7f40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1b7f40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b7f44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b7f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b7f48: 0x3e00008  jr          $ra
    ctx->pc = 0x1B7F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B7F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B7F48u;
        // 0x1b7f4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B7F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B7F50u;
}
