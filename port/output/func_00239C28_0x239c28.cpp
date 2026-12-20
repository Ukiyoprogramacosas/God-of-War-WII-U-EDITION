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

// Function: func_00239C28
// Address: 0x239c28 - 0x239c58
void func_00239C28_0x239c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239C28_0x239c28");
#endif

    switch (ctx->pc) {
        case 0x239c28u: goto label_239c28;
        case 0x239c2cu: goto label_239c2c;
        case 0x239c30u: goto label_239c30;
        case 0x239c34u: goto label_239c34;
        case 0x239c38u: goto label_239c38;
        case 0x239c3cu: goto label_239c3c;
        case 0x239c40u: goto label_239c40;
        case 0x239c44u: goto label_239c44;
        case 0x239c48u: goto label_239c48;
        case 0x239c4cu: goto label_239c4c;
        case 0x239c50u: goto label_239c50;
        case 0x239c54u: goto label_239c54;
        default: break;
    }

    ctx->pc = 0x239c28u;

label_239c28:
    // 0x239c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x239c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_239c2c:
    // 0x239c2c: 0x44856000  mtc1        $a1, $f12
    ctx->pc = 0x239c2cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_239c30:
    // 0x239c30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_239c34:
    // 0x239c34: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x239c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_239c38:
    // 0x239c38: 0x84430040  lh          $v1, 0x40($v0)
    ctx->pc = 0x239c38u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_239c3c:
    // 0x239c3c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x239c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_239c40:
    // 0x239c40: 0x40f809  jalr        $v0
label_239c44:
    if (ctx->pc == 0x239C44u) {
        ctx->pc = 0x239C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C40u;
        // 0x239c44: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239C48u;
        goto label_239c48;
    }
    ctx->pc = 0x239C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239C48u);
        ctx->pc = 0x239C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C40u;
        // 0x239c44: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239C40u, 0x239C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239C48u;
label_239c48:
    // 0x239c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_239c4c:
    // 0x239c4c: 0x3e00008  jr          $ra
label_239c50:
    if (ctx->pc == 0x239C50u) {
        ctx->pc = 0x239C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C4Cu;
        // 0x239c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239C54u;
        goto label_239c54;
    }
    ctx->pc = 0x239C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239C4Cu;
        // 0x239c50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239C54u;
label_239c54:
    // 0x239c54: 0x0  nop
    ctx->pc = 0x239c54u;
    // NOP
    ctx->pc = 0x239c58u;
}
