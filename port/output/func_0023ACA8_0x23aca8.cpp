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

// Function: func_0023ACA8
// Address: 0x23aca8 - 0x23ad08
void func_0023ACA8_0x23aca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023ACA8_0x23aca8");
#endif

    switch (ctx->pc) {
        case 0x23acccu: goto label_23accc;
        case 0x23acd8u: goto label_23acd8;
        default: break;
    }

    ctx->pc = 0x23aca8u;

    // 0x23aca8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23aca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23acac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23acacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23acb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23acb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23acb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23acb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23acb8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23acb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23acbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23acbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23acc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23acc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23acc4: 0xc0400f0  jal         func_1003C0
    ctx->pc = 0x23ACC4u;
    SET_GPR_U32(ctx, 31, 0x23ACCCu);
    ctx->pc = 0x23ACC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ACC4u;
    // 0x23acc8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1003C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1003C0u, 0x23ACC4u, 0x23ACCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ACCCu;
label_23accc:
    // 0x23accc: 0x8e2400fc  lw          $a0, 0xFC($s1)
    ctx->pc = 0x23acccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 252)));
    // 0x23acd0: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23ACD0u;
    SET_GPR_U32(ctx, 31, 0x23ACD8u);
    ctx->pc = 0x23ACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ACD0u;
    // 0x23acd4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23ACD0u, 0x23ACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ACD8u;
label_23acd8:
    // 0x23acd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23acd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23acdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23acdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ace0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ace0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ace4: 0x3e00008  jr          $ra
    ctx->pc = 0x23ACE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ACE4u;
        // 0x23ace8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23ACE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23ACECu;
    // 0x23acec: 0x0  nop
    ctx->pc = 0x23acecu;
    // NOP
    // 0x23acf0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23acf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23acf4: 0x0  nop
    ctx->pc = 0x23acf4u;
    // NOP
    // 0x23acf8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x23acf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23acfc: 0x0  nop
    ctx->pc = 0x23acfcu;
    // NOP
    // 0x23ad00: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x23ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23ad04: 0x0  nop
    ctx->pc = 0x23ad04u;
    // NOP
    ctx->pc = 0x23ad08u;
}
