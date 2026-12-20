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

// Function: func_00237B18
// Address: 0x237b18 - 0x237b70
void func_00237B18_0x237b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00237B18_0x237b18");
#endif

    switch (ctx->pc) {
        case 0x237b38u: goto label_237b38;
        case 0x237b4cu: goto label_237b4c;
        case 0x237b58u: goto label_237b58;
        default: break;
    }

    ctx->pc = 0x237b18u;

    // 0x237b18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x237b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x237b1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x237b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x237b20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x237b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x237b24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x237b24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x237b28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237b30: 0xc0609f0  jal         func_1827C0
    ctx->pc = 0x237B30u;
    SET_GPR_U32(ctx, 31, 0x237B38u);
    ctx->pc = 0x237B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B30u;
    // 0x237b34: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1827C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1827C0u, 0x237B30u, 0x237B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B38u;
label_237b38:
    // 0x237b38: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x237b38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x237b3c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x237B3Cu;
    {
        const bool branch_taken_0x237b3c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x237B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B3Cu;
        // 0x237b40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237b3c) {
            ctx->pc = 0x237B5Cu;
            goto label_237b5c;
        }
    }
    ctx->pc = 0x237B44u;
    // 0x237b44: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x237B44u;
    SET_GPR_U32(ctx, 31, 0x237B4Cu);
    ctx->pc = 0x237B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B44u;
    // 0x237b48: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x237B44u, 0x237B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B4Cu;
label_237b4c:
    // 0x237b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x237b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237b50: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x237B50u;
    SET_GPR_U32(ctx, 31, 0x237B58u);
    ctx->pc = 0x237B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237B50u;
    // 0x237b54: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x237B50u, 0x237B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237B58u;
label_237b58:
    // 0x237b58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x237b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_237b5c:
    // 0x237b5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x237b5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237b64: 0x3e00008  jr          $ra
    ctx->pc = 0x237B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237B64u;
        // 0x237b68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237B6Cu;
    // 0x237b6c: 0x0  nop
    ctx->pc = 0x237b6cu;
    // NOP
    ctx->pc = 0x237b70u;
}
