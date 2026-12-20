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

// Function: func_0023D490
// Address: 0x23d490 - 0x23d4d8
void func_0023D490_0x23d490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D490_0x23d490");
#endif

    switch (ctx->pc) {
        case 0x23d4b4u: goto label_23d4b4;
        case 0x23d4c0u: goto label_23d4c0;
        default: break;
    }

    ctx->pc = 0x23d490u;

    // 0x23d490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23d490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23d494: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23d494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23d498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23d49c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23d49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d4a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23d4a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23d4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4ac: 0xc04cb70  jal         func_132DC0
    ctx->pc = 0x23D4ACu;
    SET_GPR_U32(ctx, 31, 0x23D4B4u);
    ctx->pc = 0x23D4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D4ACu;
    // 0x23d4b0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132DC0u, 0x23D4ACu, 0x23D4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D4B4u;
label_23d4b4:
    // 0x23d4b4: 0x8e24008c  lw          $a0, 0x8C($s1)
    ctx->pc = 0x23d4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
    // 0x23d4b8: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23D4B8u;
    SET_GPR_U32(ctx, 31, 0x23D4C0u);
    ctx->pc = 0x23D4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D4B8u;
    // 0x23d4bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23D4B8u, 0x23D4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D4C0u;
label_23d4c0:
    // 0x23d4c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23d4c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d4c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d4c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d4c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d4c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23d4cc: 0x3e00008  jr          $ra
    ctx->pc = 0x23D4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4CCu;
        // 0x23d4d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D4CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D4D4u;
    // 0x23d4d4: 0x0  nop
    ctx->pc = 0x23d4d4u;
    // NOP
    ctx->pc = 0x23d4d8u;
}
