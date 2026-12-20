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

// Function: func_0025AA28
// Address: 0x25aa28 - 0x25aa70
void func_0025AA28_0x25aa28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025AA28_0x25aa28");
#endif

    switch (ctx->pc) {
        case 0x25aa44u: goto label_25aa44;
        default: break;
    }

    ctx->pc = 0x25aa28u;

    // 0x25aa28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25aa28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25aa2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25aa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25aa30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25aa30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aa34: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25aa34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25aa38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25aa38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25aa3c: 0xc096402  jal         func_259008
    ctx->pc = 0x25AA3Cu;
    SET_GPR_U32(ctx, 31, 0x25AA44u);
    ctx->pc = 0x25AA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AA3Cu;
    // 0x25aa40: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259008u, 0x25AA3Cu, 0x25AA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AA44u;
label_25aa44:
    // 0x25aa44: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25aa44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25aa48: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x25aa48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x25aa4c: 0x246336d8  addiu       $v1, $v1, 0x36D8
    ctx->pc = 0x25aa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14040));
    // 0x25aa50: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25aa50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aa54: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x25aa54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x25aa58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25aa58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25aa5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25aa5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25aa60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25aa60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25aa64: 0x3e00008  jr          $ra
    ctx->pc = 0x25AA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AA64u;
        // 0x25aa68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AA64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AA6Cu;
    // 0x25aa6c: 0x0  nop
    ctx->pc = 0x25aa6cu;
    // NOP
    ctx->pc = 0x25aa70u;
}
