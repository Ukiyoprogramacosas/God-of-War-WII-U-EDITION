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

// Function: func_00238CC0
// Address: 0x238cc0 - 0x238d38
void func_00238CC0_0x238cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238CC0_0x238cc0");
#endif

    switch (ctx->pc) {
        case 0x238cf4u: goto label_238cf4;
        case 0x238d08u: goto label_238d08;
        case 0x238d20u: goto label_238d20;
        default: break;
    }

    ctx->pc = 0x238cc0u;

    // 0x238cc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238cc4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x238cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x238cc8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238ccc: 0x244207e0  addiu       $v0, $v0, 0x7E0
    ctx->pc = 0x238cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2016));
    // 0x238cd0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238cd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x238cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238cd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238cd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238cdc: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x238cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x238ce0: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x238ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x238ce4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x238CE4u;
    {
        const bool branch_taken_0x238ce4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x238CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238CE4u;
        // 0x238ce8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238ce4) {
            ctx->pc = 0x238CF4u;
            goto label_238cf4;
        }
    }
    ctx->pc = 0x238CECu;
    // 0x238cec: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x238CECu;
    SET_GPR_U32(ctx, 31, 0x238CF4u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x238CECu, 0x238CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238CF4u;
label_238cf4:
    // 0x238cf4: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x238cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x238cf8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x238CF8u;
    {
        const bool branch_taken_0x238cf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x238CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238CF8u;
        // 0x238cfc: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238cf8) {
            ctx->pc = 0x238D0Cu;
            goto label_238d0c;
        }
    }
    ctx->pc = 0x238D00u;
    // 0x238d00: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x238D00u;
    SET_GPR_U32(ctx, 31, 0x238D08u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x238D00u, 0x238D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238D08u;
label_238d08:
    // 0x238d08: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x238d08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_238d0c:
    // 0x238d0c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x238d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238d10: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x238d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x238d14: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x238d14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238d18: 0xc08e218  jal         func_238860
    ctx->pc = 0x238D18u;
    SET_GPR_U32(ctx, 31, 0x238D20u);
    ctx->pc = 0x238D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x238D18u;
    // 0x238d1c: 0xae020020  sw          $v0, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x238D18u, 0x238D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238D20u;
label_238d20:
    // 0x238d20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238d24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x238D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238D2Cu;
        // 0x238d30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238D34u;
    // 0x238d34: 0x0  nop
    ctx->pc = 0x238d34u;
    // NOP
    ctx->pc = 0x238d38u;
}
