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

// Function: func_00228598
// Address: 0x228598 - 0x2285d8
void func_00228598_0x228598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00228598_0x228598");
#endif

    switch (ctx->pc) {
        case 0x2285bcu: goto label_2285bc;
        case 0x2285c8u: goto label_2285c8;
        default: break;
    }

    ctx->pc = 0x228598u;

    // 0x228598: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x228598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22859c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22859cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2285a0: 0x3c100030  lui         $s0, 0x30
    ctx->pc = 0x2285a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    // 0x2285a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2285a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2285a8: 0x8e023524  lw          $v0, 0x3524($s0)
    ctx->pc = 0x2285a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x303524u));
    // 0x2285ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2285ACu;
    {
        const bool branch_taken_0x2285ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2285ac) {
            ctx->pc = 0x2285C0u;
            goto label_2285c0;
        }
    }
    ctx->pc = 0x2285B4u;
    // 0x2285b4: 0xc05fa6e  jal         func_17E9B8
    ctx->pc = 0x2285B4u;
    SET_GPR_U32(ctx, 31, 0x2285BCu);
    ctx->pc = 0x2285B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2285B4u;
    // 0x2285b8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17E9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17E9B8u, 0x2285B4u, 0x2285BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2285BCu;
label_2285bc:
    // 0x2285bc: 0xae023524  sw          $v0, 0x3524($s0)
    ctx->pc = 0x2285bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 13604), GPR_U32(ctx, 2));
label_2285c0:
    // 0x2285c0: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x2285C0u;
    SET_GPR_U32(ctx, 31, 0x2285C8u);
    ctx->pc = 0x2285C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2285C0u;
    // 0x2285c4: 0x8e043524  lw          $a0, 0x3524($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 13604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x2285C0u, 0x2285C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2285C8u;
label_2285c8:
    // 0x2285c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2285c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2285cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2285ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2285d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2285D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2285D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2285D0u;
        // 0x2285d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2285D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2285D8u;
}
