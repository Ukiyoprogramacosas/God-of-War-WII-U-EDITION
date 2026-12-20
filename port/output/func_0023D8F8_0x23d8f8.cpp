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

// Function: func_0023D8F8
// Address: 0x23d8f8 - 0x23d928
void func_0023D8F8_0x23d8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D8F8_0x23d8f8");
#endif

    switch (ctx->pc) {
        case 0x23d8f8u: goto label_23d8f8;
        case 0x23d8fcu: goto label_23d8fc;
        case 0x23d900u: goto label_23d900;
        case 0x23d904u: goto label_23d904;
        case 0x23d908u: goto label_23d908;
        case 0x23d90cu: goto label_23d90c;
        case 0x23d910u: goto label_23d910;
        case 0x23d914u: goto label_23d914;
        case 0x23d918u: goto label_23d918;
        case 0x23d91cu: goto label_23d91c;
        case 0x23d920u: goto label_23d920;
        case 0x23d924u: goto label_23d924;
        default: break;
    }

    ctx->pc = 0x23d8f8u;

label_23d8f8:
    // 0x23d8f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23d8fc:
    // 0x23d8fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23d900:
    // 0x23d900: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x23d900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_23d904:
    // 0x23d904: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x23d904u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_23d908:
    // 0x23d908: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23d908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_23d90c:
    // 0x23d90c: 0x40f809  jalr        $v0
label_23d910:
    if (ctx->pc == 0x23D910u) {
        ctx->pc = 0x23D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D90Cu;
        // 0x23d910: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D914u;
        goto label_23d914;
    }
    ctx->pc = 0x23D90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D914u);
        ctx->pc = 0x23D910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D90Cu;
        // 0x23d910: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D90Cu, 0x23D914u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D914u;
label_23d914:
    // 0x23d914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23d918:
    // 0x23d918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d91c:
    // 0x23d91c: 0x3e00008  jr          $ra
label_23d920:
    if (ctx->pc == 0x23D920u) {
        ctx->pc = 0x23D920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D91Cu;
        // 0x23d920: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D924u;
        goto label_23d924;
    }
    ctx->pc = 0x23D91Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D91Cu;
        // 0x23d920: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D91Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D924u;
label_23d924:
    // 0x23d924: 0x0  nop
    ctx->pc = 0x23d924u;
    // NOP
    ctx->pc = 0x23d928u;
}
