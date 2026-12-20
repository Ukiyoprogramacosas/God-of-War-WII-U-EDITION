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

// Function: func_0023EE08
// Address: 0x23ee08 - 0x23ee40
void func_0023EE08_0x23ee08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023EE08_0x23ee08");
#endif

    switch (ctx->pc) {
        case 0x23ee1cu: goto label_23ee1c;
        default: break;
    }

    ctx->pc = 0x23ee08u;

    // 0x23ee08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23ee08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23ee0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23ee0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23ee10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ee10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ee14: 0xc0964e8  jal         func_2593A0
    ctx->pc = 0x23EE14u;
    SET_GPR_U32(ctx, 31, 0x23EE1Cu);
    ctx->pc = 0x23EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23EE14u;
    // 0x23ee18: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2593A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2593A0u, 0x23EE14u, 0x23EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23EE1Cu;
label_23ee1c:
    // 0x23ee1c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x23ee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x23ee20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23ee20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ee24: 0x24632868  addiu       $v1, $v1, 0x2868
    ctx->pc = 0x23ee24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10344));
    // 0x23ee28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ee28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ee2c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x23ee2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x23ee30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23ee30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ee34: 0x3e00008  jr          $ra
    ctx->pc = 0x23EE34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23EE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23EE34u;
        // 0x23ee38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23EE34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23EE3Cu;
    // 0x23ee3c: 0x0  nop
    ctx->pc = 0x23ee3cu;
    // NOP
    ctx->pc = 0x23ee40u;
}
