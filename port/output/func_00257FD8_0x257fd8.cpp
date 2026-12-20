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

// Function: func_00257FD8
// Address: 0x257fd8 - 0x258020
void func_00257FD8_0x257fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00257FD8_0x257fd8");
#endif

    switch (ctx->pc) {
        case 0x257ff8u: goto label_257ff8;
        case 0x25800cu: goto label_25800c;
        default: break;
    }

    ctx->pc = 0x257fd8u;

    // 0x257fd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x257fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x257fdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x257fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x257fe0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x257fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x257fe4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x257fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257fe8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x257fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x257fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x257ff0: 0xc08f178  jal         func_23C5E0
    ctx->pc = 0x257FF0u;
    SET_GPR_U32(ctx, 31, 0x257FF8u);
    ctx->pc = 0x257FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257FF0u;
    // 0x257ff4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C5E0u, 0x257FF0u, 0x257FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257FF8u;
label_257ff8:
    // 0x257ff8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x257ff8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x257ffc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x257FFCu;
    {
        const bool branch_taken_0x257ffc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x258000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257FFCu;
        // 0x258000: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x257ffc) {
            ctx->pc = 0x258010u;
            goto label_258010;
        }
    }
    ctx->pc = 0x258004u;
    // 0x258004: 0xc08f1d2  jal         func_23C748
    ctx->pc = 0x258004u;
    SET_GPR_U32(ctx, 31, 0x25800Cu);
    ctx->pc = 0x258008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258004u;
    // 0x258008: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23C748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23C748u, 0x258004u, 0x25800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25800Cu;
label_25800c:
    // 0x25800c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25800cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_258010:
    // 0x258010: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258014: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258014u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258018: 0x3e00008  jr          $ra
    ctx->pc = 0x258018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258018u;
        // 0x25801c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258020u;
}
