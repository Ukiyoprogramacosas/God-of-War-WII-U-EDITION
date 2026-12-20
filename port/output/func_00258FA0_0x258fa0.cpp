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

// Function: func_00258FA0
// Address: 0x258fa0 - 0x259008
void func_00258FA0_0x258fa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258FA0_0x258fa0");
#endif

    switch (ctx->pc) {
        case 0x258fd4u: goto label_258fd4;
        case 0x258ff0u: goto label_258ff0;
        default: break;
    }

    ctx->pc = 0x258fa0u;

    // 0x258fa0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258fa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258fa4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x258fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x258fa8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x258fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258fac: 0x24422d70  addiu       $v0, $v0, 0x2D70
    ctx->pc = 0x258facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11632));
    // 0x258fb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258fb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258fb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258fbc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x258fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x258fc0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x258fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x258fc4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x258FC4u;
    {
        const bool branch_taken_0x258fc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x258FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258FC4u;
        // 0x258fc8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258fc4) {
            ctx->pc = 0x258FD4u;
            goto label_258fd4;
        }
    }
    ctx->pc = 0x258FCCu;
    // 0x258fcc: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x258FCCu;
    SET_GPR_U32(ctx, 31, 0x258FD4u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x258FCCu, 0x258FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258FD4u;
label_258fd4:
    // 0x258fd4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x258fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x258fd8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x258fd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x258fdc: 0x24422d88  addiu       $v0, $v0, 0x2D88
    ctx->pc = 0x258fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
    // 0x258fe0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x258FE0u;
    {
        const bool branch_taken_0x258fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x258FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258FE0u;
        // 0x258fe4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258fe0) {
            ctx->pc = 0x258FF0u;
            goto label_258ff0;
        }
    }
    ctx->pc = 0x258FE8u;
    // 0x258fe8: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x258FE8u;
    SET_GPR_U32(ctx, 31, 0x258FF0u);
    ctx->pc = 0x258FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258FE8u;
    // 0x258fec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x258FE8u, 0x258FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258FF0u;
label_258ff0:
    // 0x258ff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258ff4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x258FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x259000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258FFCu;
        // 0x259000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x259004u;
    // 0x259004: 0x0  nop
    ctx->pc = 0x259004u;
    // NOP
    ctx->pc = 0x259008u;
}
