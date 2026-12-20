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

// Function: func_00244670
// Address: 0x244670 - 0x2446a8
void func_00244670_0x244670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244670_0x244670");
#endif

    switch (ctx->pc) {
        case 0x244680u: goto label_244680;
        case 0x244690u: goto label_244690;
        case 0x244698u: goto label_244698;
        default: break;
    }

    ctx->pc = 0x244670u;

    // 0x244670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x244674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244678: 0xc04f824  jal         func_13E090
    ctx->pc = 0x244678u;
    SET_GPR_U32(ctx, 31, 0x244680u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x244678u, 0x244680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244680u;
label_244680:
    // 0x244680: 0x240500d0  addiu       $a1, $zero, 0xD0
    ctx->pc = 0x244680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x244684: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x244684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x244688: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x244688u;
    SET_GPR_U32(ctx, 31, 0x244690u);
    ctx->pc = 0x24468Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244688u;
    // 0x24468c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x244688u, 0x244690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244690u;
label_244690:
    // 0x244690: 0xc0967f8  jal         func_259FE0
    ctx->pc = 0x244690u;
    SET_GPR_U32(ctx, 31, 0x244698u);
    ctx->pc = 0x244694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244690u;
    // 0x244694: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x259FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259FE0u, 0x244690u, 0x244698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244698u;
label_244698:
    // 0x244698: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24469c: 0x3e00008  jr          $ra
    ctx->pc = 0x24469Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2446A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24469Cu;
        // 0x2446a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24469Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2446A4u;
    // 0x2446a4: 0x0  nop
    ctx->pc = 0x2446a4u;
    // NOP
    ctx->pc = 0x2446a8u;
}
