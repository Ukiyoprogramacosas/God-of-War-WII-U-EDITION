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

// Function: func_0025CEB8
// Address: 0x25ceb8 - 0x25cef8
void func_0025CEB8_0x25ceb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025CEB8_0x25ceb8");
#endif

    switch (ctx->pc) {
        case 0x25ceccu: goto label_25cecc;
        case 0x25cedcu: goto label_25cedc;
        case 0x25cee8u: goto label_25cee8;
        default: break;
    }

    ctx->pc = 0x25ceb8u;

    // 0x25ceb8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25ceb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25cebc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25cebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25cec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25cec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25cec4: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25CEC4u;
    SET_GPR_U32(ctx, 31, 0x25CECCu);
    ctx->pc = 0x25CEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CEC4u;
    // 0x25cec8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25CEC4u, 0x25CECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CECCu;
label_25cecc:
    // 0x25cecc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25ceccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25ced0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25ced0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ced4: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25CED4u;
    SET_GPR_U32(ctx, 31, 0x25CEDCu);
    ctx->pc = 0x25CED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CED4u;
    // 0x25ced8: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25CED4u, 0x25CEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CEDCu;
label_25cedc:
    // 0x25cedc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25cedcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cee0: 0xc0486d2  jal         func_121B48
    ctx->pc = 0x25CEE0u;
    SET_GPR_U32(ctx, 31, 0x25CEE8u);
    ctx->pc = 0x25CEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CEE0u;
    // 0x25cee4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121B48u, 0x25CEE0u, 0x25CEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CEE8u;
label_25cee8:
    // 0x25cee8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25cee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ceec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ceecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cef0: 0x3e00008  jr          $ra
    ctx->pc = 0x25CEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CEF0u;
        // 0x25cef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CEF8u;
}
