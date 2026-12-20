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

// Function: func_0025BB68
// Address: 0x25bb68 - 0x25bba0
void func_0025BB68_0x25bb68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BB68_0x25bb68");
#endif

    switch (ctx->pc) {
        case 0x25bb8cu: goto label_25bb8c;
        default: break;
    }

    ctx->pc = 0x25bb68u;

    // 0x25bb68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25bb68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25bb6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25bb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25bb70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25bb70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25bb74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bb74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bb78: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x25bb78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x25bb7c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25BB7Cu;
    {
        const bool branch_taken_0x25bb7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25bb7c) {
            ctx->pc = 0x25BB80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25BB7Cu;
            // 0x25bb80: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25BB90u;
            goto label_25bb90;
        }
    }
    ctx->pc = 0x25BB84u;
    // 0x25bb84: 0xc08a016  jal         func_228058
    ctx->pc = 0x25BB84u;
    SET_GPR_U32(ctx, 31, 0x25BB8Cu);
    ctx->pc = 0x25BB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BB84u;
    // 0x25bb88: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228058u, 0x25BB84u, 0x25BB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BB8Cu;
label_25bb8c:
    // 0x25bb8c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x25bb8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_25bb90:
    // 0x25bb90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25bb90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bb94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25bb94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bb98: 0x3e00008  jr          $ra
    ctx->pc = 0x25BB98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BB98u;
        // 0x25bb9c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BB98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BBA0u;
}
