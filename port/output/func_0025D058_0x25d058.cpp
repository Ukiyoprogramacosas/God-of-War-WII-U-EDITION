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

// Function: func_0025D058
// Address: 0x25d058 - 0x25d098
void func_0025D058_0x25d058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D058_0x25d058");
#endif

    switch (ctx->pc) {
        case 0x25d06cu: goto label_25d06c;
        case 0x25d07cu: goto label_25d07c;
        case 0x25d088u: goto label_25d088;
        default: break;
    }

    ctx->pc = 0x25d058u;

    // 0x25d058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d05c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25d05cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25d060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d064: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D064u;
    SET_GPR_U32(ctx, 31, 0x25D06Cu);
    ctx->pc = 0x25D068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D064u;
    // 0x25d068: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D064u, 0x25D06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D06Cu;
label_25d06c:
    // 0x25d06c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d06cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d070: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d074: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D074u;
    SET_GPR_U32(ctx, 31, 0x25D07Cu);
    ctx->pc = 0x25D078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D074u;
    // 0x25d078: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D074u, 0x25D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D07Cu;
label_25d07c:
    // 0x25d07c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d080: 0xc08fc76  jal         func_23F1D8
    ctx->pc = 0x25D080u;
    SET_GPR_U32(ctx, 31, 0x25D088u);
    ctx->pc = 0x25D084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D080u;
    // 0x25d084: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23F1D8u, 0x25D080u, 0x25D088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D088u;
label_25d088:
    // 0x25d088: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25d088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d090: 0x3e00008  jr          $ra
    ctx->pc = 0x25D090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D090u;
        // 0x25d094: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D098u;
}
