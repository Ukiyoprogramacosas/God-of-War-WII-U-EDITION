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

// Function: func_00258188
// Address: 0x258188 - 0x2581d0
void func_00258188_0x258188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258188_0x258188");
#endif

    switch (ctx->pc) {
        case 0x2581a8u: goto label_2581a8;
        case 0x2581bcu: goto label_2581bc;
        default: break;
    }

    ctx->pc = 0x258188u;

    // 0x258188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25818c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25818cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258190: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258194: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x258194u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258198: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x258198u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25819c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25819cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2581a0: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x2581A0u;
    SET_GPR_U32(ctx, 31, 0x2581A8u);
    ctx->pc = 0x2581A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2581A0u;
    // 0x2581a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x2581A0u, 0x2581A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2581A8u;
label_2581a8:
    // 0x2581a8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x2581a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x2581ac: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2581ACu;
    {
        const bool branch_taken_0x2581ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2581B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581ACu;
        // 0x2581b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2581ac) {
            ctx->pc = 0x2581C0u;
            goto label_2581c0;
        }
    }
    ctx->pc = 0x2581B4u;
    // 0x2581b4: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x2581B4u;
    SET_GPR_U32(ctx, 31, 0x2581BCu);
    ctx->pc = 0x2581B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2581B4u;
    // 0x2581b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x2581B4u, 0x2581BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2581BCu;
label_2581bc:
    // 0x2581bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2581bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2581c0:
    // 0x2581c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2581c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2581c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2581c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2581c8: 0x3e00008  jr          $ra
    ctx->pc = 0x2581C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2581CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2581C8u;
        // 0x2581cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2581C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2581D0u;
}
