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

// Function: func_00285548
// Address: 0x285548 - 0x285570
void func_00285548_0x285548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00285548_0x285548");
#endif

    switch (ctx->pc) {
        case 0x285548u: goto label_285548;
        case 0x28554cu: goto label_28554c;
        case 0x285550u: goto label_285550;
        case 0x285554u: goto label_285554;
        case 0x285558u: goto label_285558;
        case 0x28555cu: goto label_28555c;
        case 0x285560u: goto label_285560;
        case 0x285564u: goto label_285564;
        case 0x285568u: goto label_285568;
        case 0x28556cu: goto label_28556c;
        default: break;
    }

    ctx->pc = 0x285548u;

label_285548:
    // 0x285548: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x285548u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_28554c:
    // 0x28554c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28554cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_285550:
    // 0x285550: 0x8c6239b4  lw          $v0, 0x39B4($v1)
    ctx->pc = 0x285550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 14772)));
label_285554:
    // 0x285554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x285554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_285558:
    // 0x285558: 0x40f809  jalr        $v0
label_28555c:
    if (ctx->pc == 0x28555Cu) {
        ctx->pc = 0x285560u;
        goto label_285560;
    }
    ctx->pc = 0x285558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x285560u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285558u, 0x285560u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x285560u;
label_285560:
    // 0x285560: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x285560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_285564:
    // 0x285564: 0x3e00008  jr          $ra
label_285568:
    if (ctx->pc == 0x285568u) {
        ctx->pc = 0x285568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285564u;
        // 0x285568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28556Cu;
        goto label_28556c;
    }
    ctx->pc = 0x285564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285564u;
        // 0x285568: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28556Cu;
label_28556c:
    // 0x28556c: 0x0  nop
    ctx->pc = 0x28556cu;
    // NOP
    ctx->pc = 0x285570u;
}
