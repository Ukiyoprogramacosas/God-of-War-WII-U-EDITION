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

// Function: func_0025D6D8
// Address: 0x25d6d8 - 0x25d738
void func_0025D6D8_0x25d6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D6D8_0x25d6d8");
#endif

    switch (ctx->pc) {
        case 0x25d6f0u: goto label_25d6f0;
        case 0x25d700u: goto label_25d700;
        case 0x25d710u: goto label_25d710;
        default: break;
    }

    ctx->pc = 0x25d6d8u;

    // 0x25d6d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25d6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25d6dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25d6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25d6e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25d6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25d6e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d6e8: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D6E8u;
    SET_GPR_U32(ctx, 31, 0x25D6F0u);
    ctx->pc = 0x25D6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D6E8u;
    // 0x25d6ec: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D6E8u, 0x25D6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D6F0u;
label_25d6f0:
    // 0x25d6f0: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d6f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d6f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d6f8: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D6F8u;
    SET_GPR_U32(ctx, 31, 0x25D700u);
    ctx->pc = 0x25D6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D6F8u;
    // 0x25d6fc: 0x24050120  addiu       $a1, $zero, 0x120 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D6F8u, 0x25D700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D700u;
label_25d700:
    // 0x25d700: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25d700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d704: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d708: 0xc048738  jal         func_121CE0
    ctx->pc = 0x25D708u;
    SET_GPR_U32(ctx, 31, 0x25D710u);
    ctx->pc = 0x25D70Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D708u;
    // 0x25d70c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121CE0u, 0x25D708u, 0x25D710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D710u;
label_25d710:
    // 0x25d710: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25d710u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25d714: 0x244237e0  addiu       $v0, $v0, 0x37E0
    ctx->pc = 0x25d714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14304));
    // 0x25d718: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x25d718u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x25d71c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d71cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d720: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25d720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25d724: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25d724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d728: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d728u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d72c: 0x3e00008  jr          $ra
    ctx->pc = 0x25D72Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D72Cu;
        // 0x25d730: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D72Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D734u;
    // 0x25d734: 0x0  nop
    ctx->pc = 0x25d734u;
    // NOP
    ctx->pc = 0x25d738u;
}
