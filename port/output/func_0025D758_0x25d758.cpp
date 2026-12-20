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

// Function: func_0025D758
// Address: 0x25d758 - 0x25d798
void func_0025D758_0x25d758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D758_0x25d758");
#endif

    switch (ctx->pc) {
        case 0x25d76cu: goto label_25d76c;
        case 0x25d77cu: goto label_25d77c;
        case 0x25d788u: goto label_25d788;
        default: break;
    }

    ctx->pc = 0x25d758u;

    // 0x25d758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25d758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25d75c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25d75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25d760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d764: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D764u;
    SET_GPR_U32(ctx, 31, 0x25D76Cu);
    ctx->pc = 0x25D768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D764u;
    // 0x25d768: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D764u, 0x25D76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D76Cu;
label_25d76c:
    // 0x25d76c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d76cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d770: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d774: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D774u;
    SET_GPR_U32(ctx, 31, 0x25D77Cu);
    ctx->pc = 0x25D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D774u;
    // 0x25d778: 0x240500a4  addiu       $a1, $zero, 0xA4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D774u, 0x25D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D77Cu;
label_25d77c:
    // 0x25d77c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x25d77cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d780: 0xc0486ea  jal         func_121BA8
    ctx->pc = 0x25D780u;
    SET_GPR_U32(ctx, 31, 0x25D788u);
    ctx->pc = 0x25D784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D780u;
    // 0x25d784: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121BA8u, 0x25D780u, 0x25D788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D788u;
label_25d788:
    // 0x25d788: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25d788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d78c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d78cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d790: 0x3e00008  jr          $ra
    ctx->pc = 0x25D790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D790u;
        // 0x25d794: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D798u;
}
