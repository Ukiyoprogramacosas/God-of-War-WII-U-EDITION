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

// Function: func_00266C50
// Address: 0x266c50 - 0x266ca8
void func_00266C50_0x266c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266C50_0x266c50");
#endif

    switch (ctx->pc) {
        case 0x266c7cu: goto label_266c7c;
        case 0x266c90u: goto label_266c90;
        default: break;
    }

    ctx->pc = 0x266c50u;

    // 0x266c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x266c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x266c54: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x266c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x266c58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x266c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x266c5c: 0x24423a08  addiu       $v0, $v0, 0x3A08
    ctx->pc = 0x266c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14856));
    // 0x266c60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x266c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x266c64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266c64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266c68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266c6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266c6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c70: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x266c70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x266c74: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x266C74u;
    SET_GPR_U32(ctx, 31, 0x266C7Cu);
    ctx->pc = 0x266C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C74u;
    // 0x266c78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x266C74u, 0x266C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C7Cu;
label_266c7c:
    // 0x266c7c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x266c7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x266c80: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266C80u;
    {
        const bool branch_taken_0x266c80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C80u;
        // 0x266c84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c80) {
            ctx->pc = 0x266C94u;
            goto label_266c94;
        }
    }
    ctx->pc = 0x266C88u;
    // 0x266c88: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x266C88u;
    SET_GPR_U32(ctx, 31, 0x266C90u);
    ctx->pc = 0x266C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C88u;
    // 0x266c8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x266C88u, 0x266C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C90u;
label_266c90:
    // 0x266c90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x266c90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_266c94:
    // 0x266c94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x266c94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266c98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266c98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x266C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C9Cu;
        // 0x266ca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266CA4u;
    // 0x266ca4: 0x0  nop
    ctx->pc = 0x266ca4u;
    // NOP
    ctx->pc = 0x266ca8u;
}
