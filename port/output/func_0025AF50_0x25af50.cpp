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

// Function: func_0025AF50
// Address: 0x25af50 - 0x25af98
void func_0025AF50_0x25af50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025AF50_0x25af50");
#endif

    switch (ctx->pc) {
        case 0x25af6cu: goto label_25af6c;
        default: break;
    }

    ctx->pc = 0x25af50u;

    // 0x25af50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25af50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25af54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25af54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25af58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25af58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25af5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25af60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25af60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25af64: 0xc096402  jal         func_259008
    ctx->pc = 0x25AF64u;
    SET_GPR_U32(ctx, 31, 0x25AF6Cu);
    ctx->pc = 0x25AF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AF64u;
    // 0x25af68: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259008u, 0x25AF64u, 0x25AF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AF6Cu;
label_25af6c:
    // 0x25af6c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25af6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25af70: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x25af70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x25af74: 0x24633658  addiu       $v1, $v1, 0x3658
    ctx->pc = 0x25af74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13912));
    // 0x25af78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25af78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25af7c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x25af7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x25af80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25af80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25af84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25af84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25af88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25af88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25af8c: 0x3e00008  jr          $ra
    ctx->pc = 0x25AF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AF8Cu;
        // 0x25af90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AF94u;
    // 0x25af94: 0x0  nop
    ctx->pc = 0x25af94u;
    // NOP
    ctx->pc = 0x25af98u;
}
