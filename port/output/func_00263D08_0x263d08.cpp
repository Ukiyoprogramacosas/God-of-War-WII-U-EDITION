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

// Function: func_00263D08
// Address: 0x263d08 - 0x263d50
void func_00263D08_0x263d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00263D08_0x263d08");
#endif

    switch (ctx->pc) {
        case 0x263d24u: goto label_263d24;
        default: break;
    }

    ctx->pc = 0x263d08u;

    // 0x263d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x263d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x263d0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x263d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x263d10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x263d10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x263d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x263d18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263d1c: 0xc096402  jal         func_259008
    ctx->pc = 0x263D1Cu;
    SET_GPR_U32(ctx, 31, 0x263D24u);
    ctx->pc = 0x263D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263D1Cu;
    // 0x263d20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259008u, 0x263D1Cu, 0x263D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263D24u;
label_263d24:
    // 0x263d24: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x263d24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x263d28: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x263d28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x263d2c: 0x24633c48  addiu       $v1, $v1, 0x3C48
    ctx->pc = 0x263d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 15432));
    // 0x263d30: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x263d30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263d34: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x263d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x263d38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x263d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x263d3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x263d3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x263d40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263d44: 0x3e00008  jr          $ra
    ctx->pc = 0x263D44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263D44u;
        // 0x263d48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263D44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263D4Cu;
    // 0x263d4c: 0x0  nop
    ctx->pc = 0x263d4cu;
    // NOP
    ctx->pc = 0x263d50u;
}
