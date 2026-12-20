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

// Function: func_00266BF8
// Address: 0x266bf8 - 0x266c50
void func_00266BF8_0x266bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266BF8_0x266bf8");
#endif

    switch (ctx->pc) {
        case 0x266c24u: goto label_266c24;
        case 0x266c38u: goto label_266c38;
        default: break;
    }

    ctx->pc = 0x266bf8u;

    // 0x266bf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x266bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x266bfc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x266bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x266c00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x266c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x266c04: 0x244239c0  addiu       $v0, $v0, 0x39C0
    ctx->pc = 0x266c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14784));
    // 0x266c08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x266c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x266c0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x266c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x266c14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x266c18: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x266c18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x266c1c: 0xc08eba0  jal         func_23AE80
    ctx->pc = 0x266C1Cu;
    SET_GPR_U32(ctx, 31, 0x266C24u);
    ctx->pc = 0x266C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C1Cu;
    // 0x266c20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AE80u, 0x266C1Cu, 0x266C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C24u;
label_266c24:
    // 0x266c24: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x266c24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x266c28: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x266C28u;
    {
        const bool branch_taken_0x266c28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x266C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C28u;
        // 0x266c2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266c28) {
            ctx->pc = 0x266C3Cu;
            goto label_266c3c;
        }
    }
    ctx->pc = 0x266C30u;
    // 0x266c30: 0xc08ebf6  jal         func_23AFD8
    ctx->pc = 0x266C30u;
    SET_GPR_U32(ctx, 31, 0x266C38u);
    ctx->pc = 0x266C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266C30u;
    // 0x266c34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23AFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23AFD8u, 0x266C30u, 0x266C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266C38u;
label_266c38:
    // 0x266c38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x266c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_266c3c:
    // 0x266c3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x266c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x266c40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x266c44: 0x3e00008  jr          $ra
    ctx->pc = 0x266C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266C44u;
        // 0x266c48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266C4Cu;
    // 0x266c4c: 0x0  nop
    ctx->pc = 0x266c4cu;
    // NOP
    ctx->pc = 0x266c50u;
}
