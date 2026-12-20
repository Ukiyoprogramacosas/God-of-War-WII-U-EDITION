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

// Function: func_0019BE80
// Address: 0x19be80 - 0x19bec8
void func_0019BE80_0x19be80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019BE80_0x19be80");
#endif

    switch (ctx->pc) {
        case 0x19beacu: goto label_19beac;
        default: break;
    }

    ctx->pc = 0x19be80u;

    // 0x19be80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x19be80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x19be84: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19be84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x19be88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x19be88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x19be8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19be8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x19be90: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x19be90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29CD58u));
    // 0x19be94: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x19be94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x19be98: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x19be98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x19be9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19BE9Cu;
    {
        const bool branch_taken_0x19be9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BE9Cu;
        // 0x19bea0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19be9c) {
            ctx->pc = 0x19BEACu;
            goto label_19beac;
        }
    }
    ctx->pc = 0x19BEA4u;
    // 0x19bea4: 0xc066ed2  jal         func_19BB48
    ctx->pc = 0x19BEA4u;
    SET_GPR_U32(ctx, 31, 0x19BEACu);
    ctx->pc = 0x19BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19BEA4u;
    // 0x19bea8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19BB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19BB48u, 0x19BEA4u, 0x19BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19BEACu;
label_19beac:
    // 0x19beac: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19beacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19beb0: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x19beb0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x19beb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x19beb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19beb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19beb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19bebc: 0x3e00008  jr          $ra
    ctx->pc = 0x19BEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19BEBCu;
        // 0x19bec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19BEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19BEC4u;
    // 0x19bec4: 0x0  nop
    ctx->pc = 0x19bec4u;
    // NOP
    ctx->pc = 0x19bec8u;
}
