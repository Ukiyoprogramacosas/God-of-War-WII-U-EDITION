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

// Function: func_00237F28
// Address: 0x237f28 - 0x237f80
void func_00237F28_0x237f28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237F28_0x237f28");
#endif

    switch (ctx->pc) {
        case 0x237f48u: goto label_237f48;
        case 0x237f5cu: goto label_237f5c;
        case 0x237f68u: goto label_237f68;
        default: break;
    }

    ctx->pc = 0x237f28u;

    // 0x237f28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237f2c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237f30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237f34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237f34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237f38: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237f38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237f3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237f3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237f40: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237F40u;
    SET_GPR_U32(ctx, 31, 0x237F48u);
    ctx->pc = 0x237F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F40u;
    // 0x237f44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237F40u, 0x237F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F48u;
label_237f48:
    // 0x237f48: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237f48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237f4c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237F4Cu;
    {
        const bool branch_taken_0x237f4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F4Cu;
        // 0x237f50: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237f4c) {
            ctx->pc = 0x237F6Cu;
            goto label_237f6c;
        }
    }
    ctx->pc = 0x237F54u;
    // 0x237f54: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237F54u;
    SET_GPR_U32(ctx, 31, 0x237F5Cu);
    ctx->pc = 0x237F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F54u;
    // 0x237f58: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237F54u, 0x237F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F5Cu;
label_237f5c:
    // 0x237f5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237f60: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237F60u;
    SET_GPR_U32(ctx, 31, 0x237F68u);
    ctx->pc = 0x237F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237F60u;
    // 0x237f64: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237F60u, 0x237F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237F68u;
label_237f68:
    // 0x237f68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237f6c:
    // 0x237f6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237f70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237f70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237f74: 0x3e00008  jr          $ra
    ctx->pc = 0x237F74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237F74u;
        // 0x237f78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237F74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237F7Cu;
    // 0x237f7c: 0x0  nop
    ctx->pc = 0x237f7cu;
    // NOP
    ctx->pc = 0x237f80u;
}
