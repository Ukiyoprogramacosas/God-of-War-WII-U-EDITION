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

// Function: func_00258DE0
// Address: 0x258de0 - 0x258e40
void func_00258DE0_0x258de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258DE0_0x258de0");
#endif

    switch (ctx->pc) {
        case 0x258e18u: goto label_258e18;
        case 0x258e2cu: goto label_258e2c;
        default: break;
    }

    ctx->pc = 0x258de0u;

    // 0x258de0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258de4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x258de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x258de8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x258de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258dec: 0x2442ead8  addiu       $v0, $v0, -0x1528
    ctx->pc = 0x258decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961880));
    // 0x258df0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258df4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258df4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258df8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258dfc: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x258dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x258e00: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x258e00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x258e04: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x258E04u;
    {
        const bool branch_taken_0x258e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x258E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258E04u;
        // 0x258e08: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258e04) {
            ctx->pc = 0x258E18u;
            goto label_258e18;
        }
    }
    ctx->pc = 0x258E0Cu;
    // 0x258e0c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x258e0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x258e10: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x258E10u;
    SET_GPR_U32(ctx, 31, 0x258E18u);
    ctx->pc = 0x258E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E10u;
    // 0x258e14: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x258E10u, 0x258E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E18u;
label_258e18:
    // 0x258e18: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x258e18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x258e1c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x258E1Cu;
    {
        const bool branch_taken_0x258e1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x258e1c) {
            ctx->pc = 0x258E20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x258E1Cu;
            // 0x258e20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x258E30u;
            goto label_258e30;
        }
    }
    ctx->pc = 0x258E24u;
    // 0x258e24: 0xc098ca6  jal         func_263298
    ctx->pc = 0x258E24u;
    SET_GPR_U32(ctx, 31, 0x258E2Cu);
    ctx->pc = 0x258E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258E24u;
    // 0x258e28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263298u, 0x258E24u, 0x258E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258E2Cu;
label_258e2c:
    // 0x258e2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258e30:
    // 0x258e30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258e30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258e38: 0x3e00008  jr          $ra
    ctx->pc = 0x258E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258E38u;
        // 0x258e3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258E40u;
}
