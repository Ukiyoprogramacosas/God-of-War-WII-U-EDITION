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

// Function: func_00237C20
// Address: 0x237c20 - 0x237c78
void func_00237C20_0x237c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237C20_0x237c20");
#endif

    switch (ctx->pc) {
        case 0x237c40u: goto label_237c40;
        case 0x237c54u: goto label_237c54;
        case 0x237c60u: goto label_237c60;
        default: break;
    }

    ctx->pc = 0x237c20u;

    // 0x237c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237c24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237c28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237c2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237c30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237c34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237c38: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237C38u;
    SET_GPR_U32(ctx, 31, 0x237C40u);
    ctx->pc = 0x237C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237C38u;
    // 0x237c3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237C38u, 0x237C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237C40u;
label_237c40:
    // 0x237c40: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237c40u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237c44: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237C44u;
    {
        const bool branch_taken_0x237c44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C44u;
        // 0x237c48: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237c44) {
            ctx->pc = 0x237C64u;
            goto label_237c64;
        }
    }
    ctx->pc = 0x237C4Cu;
    // 0x237c4c: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237C4Cu;
    SET_GPR_U32(ctx, 31, 0x237C54u);
    ctx->pc = 0x237C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237C4Cu;
    // 0x237c50: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237C4Cu, 0x237C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237C54u;
label_237c54:
    // 0x237c54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237c58: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237C58u;
    SET_GPR_U32(ctx, 31, 0x237C60u);
    ctx->pc = 0x237C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237C58u;
    // 0x237c5c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237C58u, 0x237C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237C60u;
label_237c60:
    // 0x237c60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237c60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237c64:
    // 0x237c64: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237c68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237c68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237c6c: 0x3e00008  jr          $ra
    ctx->pc = 0x237C6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237C6Cu;
        // 0x237c70: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237C6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237C74u;
    // 0x237c74: 0x0  nop
    ctx->pc = 0x237c74u;
    // NOP
    ctx->pc = 0x237c78u;
}
