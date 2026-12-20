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

// Function: func_00285628
// Address: 0x285628 - 0x285650
void func_00285628_0x285628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00285628_0x285628");
#endif

    switch (ctx->pc) {
        case 0x285628u: goto label_285628;
        case 0x28562cu: goto label_28562c;
        case 0x285630u: goto label_285630;
        case 0x285634u: goto label_285634;
        case 0x285638u: goto label_285638;
        case 0x28563cu: goto label_28563c;
        case 0x285640u: goto label_285640;
        case 0x285644u: goto label_285644;
        case 0x285648u: goto label_285648;
        case 0x28564cu: goto label_28564c;
        default: break;
    }

    ctx->pc = 0x285628u;

label_285628:
    // 0x285628: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x285628u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_28562c:
    // 0x28562c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28562cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_285630:
    // 0x285630: 0x8c6239b4  lw          $v0, 0x39B4($v1)
    ctx->pc = 0x285630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 14772)));
label_285634:
    // 0x285634: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x285634u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_285638:
    // 0x285638: 0x40f809  jalr        $v0
label_28563c:
    if (ctx->pc == 0x28563Cu) {
        ctx->pc = 0x285640u;
        goto label_285640;
    }
    ctx->pc = 0x285638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x285640u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285638u, 0x285640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x285640u;
label_285640:
    // 0x285640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x285640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_285644:
    // 0x285644: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x285644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_285648:
    // 0x285648: 0x3e00008  jr          $ra
label_28564c:
    if (ctx->pc == 0x28564Cu) {
        ctx->pc = 0x28564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285648u;
        // 0x28564c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x285650u;
        goto label_fallthrough_0x285648;
    }
    ctx->pc = 0x285648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28564Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285648u;
        // 0x28564c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x285648:
    ctx->pc = 0x285650u;
}
