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

// Function: func_0019BEC8
// Address: 0x19bec8 - 0x19bf10
void func_0019BEC8_0x19bec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019BEC8_0x19bec8");
#endif

    switch (ctx->pc) {
        case 0x19bef4u: goto label_19bef4;
        default: break;
    }

    ctx->pc = 0x19bec8u;

    // 0x19bec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19bec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19becc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19beccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19bed0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19bed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19bed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19bed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19bed8: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x19bed8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CD58u));
    // 0x19bedc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x19bedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19bee0: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x19bee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x19bee4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BEE4u;
    {
        const bool branch_taken_0x19bee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19BEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BEE4u;
        // 0x19bee8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19bee4) {
            ctx->pc = 0x19BEF4u;
            goto label_19bef4;
        }
    }
    ctx->pc = 0x19BEECu;
    // 0x19beec: 0xc066ed2  jal         func_19BB48
    ctx->pc = 0x19BEECu;
    SET_GPR_U32(ctx, 31, 0x19BEF4u);
    ctx->pc = 0x19BEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BEECu;
    // 0x19bef0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BB48u, 0x19BEECu, 0x19BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BEF4u;
label_19bef4:
    // 0x19bef4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19bef8: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x19bef8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x19befc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19befcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19bf00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19bf00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19bf04: 0x3e00008  jr          $ra
    ctx->pc = 0x19BF04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BF04u;
        // 0x19bf08: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BF04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BF0Cu;
    // 0x19bf0c: 0x0  nop
    ctx->pc = 0x19bf0cu;
    // NOP
    ctx->pc = 0x19bf10u;
}
