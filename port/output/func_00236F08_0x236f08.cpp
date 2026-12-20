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

// Function: func_00236F08
// Address: 0x236f08 - 0x236f60
void func_00236F08_0x236f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236F08_0x236f08");
#endif

    switch (ctx->pc) {
        case 0x236f28u: goto label_236f28;
        case 0x236f3cu: goto label_236f3c;
        case 0x236f48u: goto label_236f48;
        default: break;
    }

    ctx->pc = 0x236f08u;

    // 0x236f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x236f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x236f0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x236f0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x236f10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x236f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x236f14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x236f14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f18: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x236f18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236f1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236f20: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x236F20u;
    SET_GPR_U32(ctx, 31, 0x236F28u);
    ctx->pc = 0x236F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F20u;
    // 0x236f24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x236F20u, 0x236F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F28u;
label_236f28:
    // 0x236f28: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x236f28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x236f2c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x236F2Cu;
    {
        const bool branch_taken_0x236f2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x236F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F2Cu;
        // 0x236f30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236f2c) {
            ctx->pc = 0x236F4Cu;
            goto label_236f4c;
        }
    }
    ctx->pc = 0x236F34u;
    // 0x236f34: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x236F34u;
    SET_GPR_U32(ctx, 31, 0x236F3Cu);
    ctx->pc = 0x236F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F34u;
    // 0x236f38: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x236F34u, 0x236F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F3Cu;
label_236f3c:
    // 0x236f3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x236f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236f40: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236F40u;
    SET_GPR_U32(ctx, 31, 0x236F48u);
    ctx->pc = 0x236F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236F40u;
    // 0x236f44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236F40u, 0x236F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236F48u;
label_236f48:
    // 0x236f48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x236f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_236f4c:
    // 0x236f4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x236f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x236f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236f54: 0x3e00008  jr          $ra
    ctx->pc = 0x236F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236F54u;
        // 0x236f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236F5Cu;
    // 0x236f5c: 0x0  nop
    ctx->pc = 0x236f5cu;
    // NOP
    ctx->pc = 0x236f60u;
}
