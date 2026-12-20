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

// Function: func_0025B730
// Address: 0x25b730 - 0x25b768
void func_0025B730_0x25b730(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B730_0x25b730");
#endif

    switch (ctx->pc) {
        case 0x25b754u: goto label_25b754;
        default: break;
    }

    ctx->pc = 0x25b730u;

    // 0x25b730: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25b734: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25b734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25b738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b73c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b73cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b740: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x25b740u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x25b744: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25B744u;
    {
        const bool branch_taken_0x25b744 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b744) {
            ctx->pc = 0x25B748u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B744u;
            // 0x25b748: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B758u;
            goto label_25b758;
        }
    }
    ctx->pc = 0x25B74Cu;
    // 0x25b74c: 0xc07b482  jal         func_1ED208
    ctx->pc = 0x25B74Cu;
    SET_GPR_U32(ctx, 31, 0x25B754u);
    ctx->pc = 0x25B750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B74Cu;
    // 0x25b750: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ED208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ED208u, 0x25B74Cu, 0x25B754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B754u;
label_25b754:
    // 0x25b754: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x25b754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_25b758:
    // 0x25b758: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25b758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b75c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b760: 0x3e00008  jr          $ra
    ctx->pc = 0x25B760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B760u;
        // 0x25b764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B768u;
}
