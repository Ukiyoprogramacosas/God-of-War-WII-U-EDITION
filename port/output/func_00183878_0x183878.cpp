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

// Function: func_00183878
// Address: 0x183878 - 0x1838d0
void func_00183878_0x183878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00183878_0x183878");
#endif

    switch (ctx->pc) {
        case 0x183890u: goto label_183890;
        case 0x183894u: goto label_183894;
        default: break;
    }

    ctx->pc = 0x183878u;

    // 0x183878: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x183878u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x18387c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x18387cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x183880: 0x8c82c7d0  lw          $v0, -0x3830($a0)
    ctx->pc = 0x183880u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C7D0u));
    // 0x183884: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x183884u;
    {
        const bool branch_taken_0x183884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x183888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x183884u;
        // 0x183888: 0x24024e20  addiu       $v0, $zero, 0x4E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x183884) {
            ctx->pc = 0x1838C8u;
            goto label_1838c8;
        }
    }
    ctx->pc = 0x18388Cu;
    // 0x18388c: 0x0  nop
    ctx->pc = 0x18388cu;
    // NOP
label_183890:
    // 0x183890: 0x401021  addu        $v0, $v0, $zero
    ctx->pc = 0x183890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 0)));
label_183894:
    // 0x183894: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x183894u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x183898: 0x0  nop
    ctx->pc = 0x183898u;
    // NOP
    // 0x18389c: 0x0  nop
    ctx->pc = 0x18389cu;
    // NOP
    // 0x1838a0: 0x0  nop
    ctx->pc = 0x1838a0u;
    // NOP
    // 0x1838a4: 0x0  nop
    ctx->pc = 0x1838a4u;
    // NOP
    // 0x1838a8: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1838A8u;
    {
        const bool branch_taken_0x1838a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1838a8) {
            ctx->pc = 0x183894u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_183894;
        }
    }
    ctx->pc = 0x1838B0u;
    // 0x1838b0: 0x0  nop
    ctx->pc = 0x1838b0u;
    // NOP
    // 0x1838b4: 0x8c83c7d0  lw          $v1, -0x3830($a0)
    ctx->pc = 0x1838b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294952912)));
    // 0x1838b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1838b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1838bc: 0x1062fff4  beq         $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1838BCu;
    {
        const bool branch_taken_0x1838bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1838C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1838BCu;
        // 0x1838c0: 0x24024e20  addiu       $v0, $zero, 0x4E20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1838bc) {
            ctx->pc = 0x183890u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_183890;
        }
    }
    ctx->pc = 0x1838C4u;
    // 0x1838c4: 0x0  nop
    ctx->pc = 0x1838c4u;
    // NOP
label_1838c8:
    // 0x1838c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1838C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1838C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1838D0u;
}
