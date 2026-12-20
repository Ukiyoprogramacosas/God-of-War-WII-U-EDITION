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

// Function: func_00178DF8
// Address: 0x178df8 - 0x178e50
void func_00178DF8_0x178df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00178DF8_0x178df8");
#endif

    switch (ctx->pc) {
        case 0x178df8u: goto label_178df8;
        case 0x178dfcu: goto label_178dfc;
        case 0x178e00u: goto label_178e00;
        case 0x178e04u: goto label_178e04;
        case 0x178e08u: goto label_178e08;
        case 0x178e0cu: goto label_178e0c;
        case 0x178e10u: goto label_178e10;
        case 0x178e14u: goto label_178e14;
        case 0x178e18u: goto label_178e18;
        case 0x178e1cu: goto label_178e1c;
        case 0x178e20u: goto label_178e20;
        case 0x178e24u: goto label_178e24;
        case 0x178e28u: goto label_178e28;
        case 0x178e2cu: goto label_178e2c;
        case 0x178e30u: goto label_178e30;
        case 0x178e34u: goto label_178e34;
        case 0x178e38u: goto label_178e38;
        case 0x178e3cu: goto label_178e3c;
        case 0x178e40u: goto label_178e40;
        case 0x178e44u: goto label_178e44;
        case 0x178e48u: goto label_178e48;
        case 0x178e4cu: goto label_178e4c;
        default: break;
    }

    ctx->pc = 0x178df8u;

label_178df8:
    // 0x178df8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x178df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_178dfc:
    // 0x178dfc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x178dfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_178e00:
    // 0x178e00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x178e00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_178e04:
    // 0x178e04: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x178e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_178e08:
    // 0x178e08: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x178e08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_178e0c:
    // 0x178e0c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_178e10:
    if (ctx->pc == 0x178E10u) {
        ctx->pc = 0x178E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E0Cu;
        // 0x178e10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178E14u;
        goto label_178e14;
    }
    ctx->pc = 0x178E0Cu;
    {
        const bool branch_taken_0x178e0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x178E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E0Cu;
        // 0x178e10: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178e0c) {
            ctx->pc = 0x178E48u;
            goto label_178e48;
        }
    }
    ctx->pc = 0x178E14u;
label_178e14:
    // 0x178e14: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x178e14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_178e18:
    // 0x178e18: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x178e18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_178e1c:
    // 0x178e1c: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x178e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_178e20:
    // 0x178e20: 0x40f809  jalr        $v0
label_178e24:
    if (ctx->pc == 0x178E24u) {
        ctx->pc = 0x178E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E20u;
        // 0x178e24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178E28u;
        goto label_178e28;
    }
    ctx->pc = 0x178E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x178E28u);
        ctx->pc = 0x178E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E20u;
        // 0x178e24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178E20u, 0x178E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x178E28u;
label_178e28:
    // 0x178e28: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_178e2c:
    if (ctx->pc == 0x178E2Cu) {
        ctx->pc = 0x178E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E28u;
        // 0x178e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178E30u;
        goto label_178e30;
    }
    ctx->pc = 0x178E28u;
    {
        const bool branch_taken_0x178e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x178e28) {
            ctx->pc = 0x178E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x178E28u;
            // 0x178e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x178E38u;
            goto label_178e38;
        }
    }
    ctx->pc = 0x178E30u;
label_178e30:
    // 0x178e30: 0x8c420078  lw          $v0, 0x78($v0)
    ctx->pc = 0x178e30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 120)));
label_178e34:
    // 0x178e34: 0x0  nop
    ctx->pc = 0x178e34u;
    // NOP
label_178e38:
    // 0x178e38: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_178e3c:
    if (ctx->pc == 0x178E3Cu) {
        ctx->pc = 0x178E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E38u;
        // 0x178e3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178E40u;
        goto label_178e40;
    }
    ctx->pc = 0x178E38u;
    {
        const bool branch_taken_0x178e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x178E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E38u;
        // 0x178e3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x178e38) {
            ctx->pc = 0x178E48u;
            goto label_178e48;
        }
    }
    ctx->pc = 0x178E40u;
label_178e40:
    // 0x178e40: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x178e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_178e44:
    // 0x178e44: 0x8c42c4c0  lw          $v0, -0x3B40($v0)
    ctx->pc = 0x178e44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952128)));
label_178e48:
    // 0x178e48: 0x3e00008  jr          $ra
label_178e4c:
    if (ctx->pc == 0x178E4Cu) {
        ctx->pc = 0x178E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E48u;
        // 0x178e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178E50u;
        goto label_fallthrough_0x178e48;
    }
    ctx->pc = 0x178E48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178E4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178E48u;
        // 0x178e4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178E48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x178e48:
    ctx->pc = 0x178E50u;
}
