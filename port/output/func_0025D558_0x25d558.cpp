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

// Function: func_0025D558
// Address: 0x25d558 - 0x25d5b8
void func_0025D558_0x25d558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025D558_0x25d558");
#endif

    switch (ctx->pc) {
        case 0x25d570u: goto label_25d570;
        case 0x25d580u: goto label_25d580;
        case 0x25d590u: goto label_25d590;
        default: break;
    }

    ctx->pc = 0x25d558u;

    // 0x25d558: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25d558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25d55c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25d55cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25d560: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25d560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25d564: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25d564u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25d568: 0xc04f824  jal         func_13E090
    ctx->pc = 0x25D568u;
    SET_GPR_U32(ctx, 31, 0x25D570u);
    ctx->pc = 0x25D56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D568u;
    // 0x25d56c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x25D568u, 0x25D570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D570u;
label_25d570:
    // 0x25d570: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x25d570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x25d574: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25d574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d578: 0xc04f71e  jal         func_13DC78
    ctx->pc = 0x25D578u;
    SET_GPR_U32(ctx, 31, 0x25D580u);
    ctx->pc = 0x25D57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D578u;
    // 0x25d57c: 0x240500d0  addiu       $a1, $zero, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x25D578u, 0x25D580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D580u;
label_25d580:
    // 0x25d580: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25d580u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d584: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25d584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d588: 0xc048738  jal         func_121CE0
    ctx->pc = 0x25D588u;
    SET_GPR_U32(ctx, 31, 0x25D590u);
    ctx->pc = 0x25D58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25D588u;
    // 0x25d58c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x121CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x121CE0u, 0x25D588u, 0x25D590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25D590u;
label_25d590:
    // 0x25d590: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x25d590u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x25d594: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25d594u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25d598: 0x24633900  addiu       $v1, $v1, 0x3900
    ctx->pc = 0x25d598u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14592));
    // 0x25d59c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25d59cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25d5a0: 0xae030078  sw          $v1, 0x78($s0)
    ctx->pc = 0x25d5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 3));
    // 0x25d5a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25d5a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25d5a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25d5a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25d5ac: 0x3e00008  jr          $ra
    ctx->pc = 0x25D5ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25D5ACu;
        // 0x25d5b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25D5ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25D5B4u;
    // 0x25d5b4: 0x0  nop
    ctx->pc = 0x25d5b4u;
    // NOP
    ctx->pc = 0x25d5b8u;
}
