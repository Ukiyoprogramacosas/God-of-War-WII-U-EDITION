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

// Function: func_00238978
// Address: 0x238978 - 0x2389a0
void func_00238978_0x238978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238978_0x238978");
#endif

    switch (ctx->pc) {
        case 0x238978u: goto label_238978;
        case 0x23897cu: goto label_23897c;
        case 0x238980u: goto label_238980;
        case 0x238984u: goto label_238984;
        case 0x238988u: goto label_238988;
        case 0x23898cu: goto label_23898c;
        case 0x238990u: goto label_238990;
        case 0x238994u: goto label_238994;
        case 0x238998u: goto label_238998;
        case 0x23899cu: goto label_23899c;
        default: break;
    }

    ctx->pc = 0x238978u;

label_238978:
    // 0x238978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x238978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23897c:
    // 0x23897c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23897cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_238980:
    // 0x238980: 0x8ca20020  lw          $v0, 0x20($a1)
    ctx->pc = 0x238980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 32)));
label_238984:
    // 0x238984: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x238984u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_238988:
    // 0x238988: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x238988u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_23898c:
    // 0x23898c: 0x40f809  jalr        $v0
label_238990:
    if (ctx->pc == 0x238990u) {
        ctx->pc = 0x238990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23898Cu;
        // 0x238990: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x238994u;
        goto label_238994;
    }
    ctx->pc = 0x23898Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x238994u);
        ctx->pc = 0x238990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23898Cu;
        // 0x238990: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23898Cu, 0x238994u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x238994u;
label_238994:
    // 0x238994: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238994u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_238998:
    // 0x238998: 0x3e00008  jr          $ra
label_23899c:
    if (ctx->pc == 0x23899Cu) {
        ctx->pc = 0x23899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238998u;
        // 0x23899c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2389A0u;
        goto label_fallthrough_0x238998;
    }
    ctx->pc = 0x238998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23899Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238998u;
        // 0x23899c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x238998:
    ctx->pc = 0x2389A0u;
}
