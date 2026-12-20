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

// Function: func_0025B8B0
// Address: 0x25b8b0 - 0x25b8e8
void func_0025B8B0_0x25b8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B8B0_0x25b8b0");
#endif

    switch (ctx->pc) {
        case 0x25b8d4u: goto label_25b8d4;
        default: break;
    }

    ctx->pc = 0x25b8b0u;

    // 0x25b8b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b8b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25b8b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25b8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25b8b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b8b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25b8bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b8bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b8c0: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x25b8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x25b8c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25B8C4u;
    {
        const bool branch_taken_0x25b8c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25b8c4) {
            ctx->pc = 0x25B8C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25B8C4u;
            // 0x25b8c8: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25B8D8u;
            goto label_25b8d8;
        }
    }
    ctx->pc = 0x25B8CCu;
    // 0x25b8cc: 0xc0833ac  jal         func_20CEB0
    ctx->pc = 0x25B8CCu;
    SET_GPR_U32(ctx, 31, 0x25B8D4u);
    ctx->pc = 0x25B8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B8CCu;
    // 0x25b8d0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20CEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20CEB0u, 0x25B8CCu, 0x25B8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B8D4u;
label_25b8d4:
    // 0x25b8d4: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x25b8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_25b8d8:
    // 0x25b8d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25b8d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b8dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b8dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b8e0: 0x3e00008  jr          $ra
    ctx->pc = 0x25B8E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B8E0u;
        // 0x25b8e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B8E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B8E8u;
}
