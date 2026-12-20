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

// Function: func_00239D28
// Address: 0x239d28 - 0x239d58
void func_00239D28_0x239d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239D28_0x239d28");
#endif

    switch (ctx->pc) {
        case 0x239d28u: goto label_239d28;
        case 0x239d2cu: goto label_239d2c;
        case 0x239d30u: goto label_239d30;
        case 0x239d34u: goto label_239d34;
        case 0x239d38u: goto label_239d38;
        case 0x239d3cu: goto label_239d3c;
        case 0x239d40u: goto label_239d40;
        case 0x239d44u: goto label_239d44;
        case 0x239d48u: goto label_239d48;
        case 0x239d4cu: goto label_239d4c;
        case 0x239d50u: goto label_239d50;
        case 0x239d54u: goto label_239d54;
        default: break;
    }

    ctx->pc = 0x239d28u;

label_239d28:
    // 0x239d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x239d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_239d2c:
    // 0x239d2c: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x239d2cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_239d30:
    // 0x239d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_239d34:
    // 0x239d34: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x239d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_239d38:
    // 0x239d38: 0x84430040  lh          $v1, 0x40($v0)
    ctx->pc = 0x239d38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_239d3c:
    // 0x239d3c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x239d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_239d40:
    // 0x239d40: 0x40f809  jalr        $v0
label_239d44:
    if (ctx->pc == 0x239D44u) {
        ctx->pc = 0x239D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D40u;
        // 0x239d44: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239D48u;
        goto label_239d48;
    }
    ctx->pc = 0x239D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239D48u);
        ctx->pc = 0x239D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D40u;
        // 0x239d44: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239D40u, 0x239D48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239D48u;
label_239d48:
    // 0x239d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_239d4c:
    // 0x239d4c: 0x3e00008  jr          $ra
label_239d50:
    if (ctx->pc == 0x239D50u) {
        ctx->pc = 0x239D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D4Cu;
        // 0x239d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239D54u;
        goto label_239d54;
    }
    ctx->pc = 0x239D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239D4Cu;
        // 0x239d50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239D54u;
label_239d54:
    // 0x239d54: 0x0  nop
    ctx->pc = 0x239d54u;
    // NOP
    ctx->pc = 0x239d58u;
}
