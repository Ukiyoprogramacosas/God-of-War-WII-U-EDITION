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

// Function: func_00244718
// Address: 0x244718 - 0x244750
void func_00244718_0x244718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00244718_0x244718");
#endif

    switch (ctx->pc) {
        case 0x244728u: goto label_244728;
        case 0x244738u: goto label_244738;
        case 0x244740u: goto label_244740;
        default: break;
    }

    ctx->pc = 0x244718u;

    // 0x244718: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x244718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24471c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24471cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244720: 0xc04f824  jal         func_13E090
    ctx->pc = 0x244720u;
    SET_GPR_U32(ctx, 31, 0x244728u);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x244720u, 0x244728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244728u;
label_244728:
    // 0x244728: 0x24050110  addiu       $a1, $zero, 0x110
    ctx->pc = 0x244728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 272));
    // 0x24472c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x24472cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x244730: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x244730u;
    SET_GPR_U32(ctx, 31, 0x244738u);
    ctx->pc = 0x244734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244730u;
    // 0x244734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x244730u, 0x244738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244738u;
label_244738:
    // 0x244738: 0xc09683e  jal         func_25A0F8
    ctx->pc = 0x244738u;
    SET_GPR_U32(ctx, 31, 0x244740u);
    ctx->pc = 0x24473Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244738u;
    // 0x24473c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25A0F8u, 0x244738u, 0x244740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244740u;
label_244740:
    // 0x244740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244744: 0x3e00008  jr          $ra
    ctx->pc = 0x244744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244744u;
        // 0x244748: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24474Cu;
    // 0x24474c: 0x0  nop
    ctx->pc = 0x24474cu;
    // NOP
    ctx->pc = 0x244750u;
}
