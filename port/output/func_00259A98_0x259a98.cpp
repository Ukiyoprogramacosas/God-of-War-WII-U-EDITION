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

// Function: func_00259A98
// Address: 0x259a98 - 0x259ae0
void func_00259A98_0x259a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00259A98_0x259a98");
#endif

    switch (ctx->pc) {
        case 0x259ab4u: goto label_259ab4;
        default: break;
    }

    ctx->pc = 0x259a98u;

    // 0x259a98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x259a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x259a9c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x259a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x259aa0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x259aa0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259aa4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x259aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x259aa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x259aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x259aac: 0xc096402  jal         func_259008
    ctx->pc = 0x259AACu;
    SET_GPR_U32(ctx, 31, 0x259AB4u);
    ctx->pc = 0x259AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x259AACu;
    // 0x259ab0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259008u, 0x259AACu, 0x259AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x259AB4u;
label_259ab4:
    // 0x259ab4: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x259ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x259ab8: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x259ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x259abc: 0x24633760  addiu       $v1, $v1, 0x3760
    ctx->pc = 0x259abcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14176));
    // 0x259ac0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x259ac0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x259ac4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x259ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x259ac8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x259ac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x259acc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x259accu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x259ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x259ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x259ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x259AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x259AD4u;
        // 0x259ad8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x259AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259ADCu;
    // 0x259adc: 0x0  nop
    ctx->pc = 0x259adcu;
    // NOP
    ctx->pc = 0x259ae0u;
}
