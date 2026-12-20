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

// Function: func_00258E70
// Address: 0x258e70 - 0x258ed8
void func_00258E70_0x258e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258E70_0x258e70");
#endif

    switch (ctx->pc) {
        case 0x258ea4u: goto label_258ea4;
        case 0x258ec0u: goto label_258ec0;
        default: break;
    }

    ctx->pc = 0x258e70u;

    // 0x258e70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258e74: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x258e74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x258e78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x258e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258e7c: 0x24422f38  addiu       $v0, $v0, 0x2F38
    ctx->pc = 0x258e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12088));
    // 0x258e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258e84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258e8c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x258e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x258e90: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x258e90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x258e94: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x258E94u;
    {
        const bool branch_taken_0x258e94 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x258E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258E94u;
        // 0x258e98: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258e94) {
            ctx->pc = 0x258EA4u;
            goto label_258ea4;
        }
    }
    ctx->pc = 0x258E9Cu;
    // 0x258e9c: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x258E9Cu;
    SET_GPR_U32(ctx, 31, 0x258EA4u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x258E9Cu, 0x258EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EA4u;
label_258ea4:
    // 0x258ea4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x258ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x258ea8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x258ea8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x258eac: 0x24422f50  addiu       $v0, $v0, 0x2F50
    ctx->pc = 0x258eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12112));
    // 0x258eb0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x258EB0u;
    {
        const bool branch_taken_0x258eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x258EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258EB0u;
        // 0x258eb4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258eb0) {
            ctx->pc = 0x258EC0u;
            goto label_258ec0;
        }
    }
    ctx->pc = 0x258EB8u;
    // 0x258eb8: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x258EB8u;
    SET_GPR_U32(ctx, 31, 0x258EC0u);
    ctx->pc = 0x258EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258EB8u;
    // 0x258ebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x258EB8u, 0x258EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258EC0u;
label_258ec0:
    // 0x258ec0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258ec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258ec4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258ec4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258ec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258ec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x258ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258ECCu;
        // 0x258ed0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258ED4u;
    // 0x258ed4: 0x0  nop
    ctx->pc = 0x258ed4u;
    // NOP
    ctx->pc = 0x258ed8u;
}
