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

// Function: func_001875F8
// Address: 0x1875f8 - 0x187640
void func_001875F8_0x1875f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001875F8_0x1875f8");
#endif

    switch (ctx->pc) {
        case 0x187610u: goto label_187610;
        case 0x187618u: goto label_187618;
        case 0x187624u: goto label_187624;
        case 0x18762cu: goto label_18762c;
        default: break;
    }

    ctx->pc = 0x1875f8u;

    // 0x1875f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1875f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1875fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1875fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x187600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x187600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x187604: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x187604u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187608: 0xc04f856  jal         func_13E158
    ctx->pc = 0x187608u;
    SET_GPR_U32(ctx, 31, 0x187610u);
    ctx->pc = 0x18760Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187608u;
    // 0x18760c: 0x8e040060  lw          $a0, 0x60($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E158u, 0x187608u, 0x187610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187610u;
label_187610:
    // 0x187610: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x187610u;
    SET_GPR_U32(ctx, 31, 0x187618u);
    ctx->pc = 0x187614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187610u;
    // 0x187614: 0x240401a4  addiu       $a0, $zero, 0x1A4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 420));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x187610u, 0x187618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187618u;
label_187618:
    // 0x187618: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x187618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18761c: 0xc061a72  jal         func_1869C8
    ctx->pc = 0x18761Cu;
    SET_GPR_U32(ctx, 31, 0x187624u);
    ctx->pc = 0x187620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18761Cu;
    // 0x187620: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1869C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1869C8u, 0x18761Cu, 0x187624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x187624u;
label_187624:
    // 0x187624: 0xc04f860  jal         func_13E180
    ctx->pc = 0x187624u;
    SET_GPR_U32(ctx, 31, 0x18762Cu);
    ctx->pc = 0x187628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x187624u;
    // 0x187628: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E180u, 0x187624u, 0x18762Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18762Cu;
label_18762c:
    // 0x18762c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x18762cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x187630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x187630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x187634: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x187634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x187638: 0x3e00008  jr          $ra
    ctx->pc = 0x187638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x187638u;
        // 0x18763c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x187638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x187640u;
}
