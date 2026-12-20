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

// Function: func_00198E90
// Address: 0x198e90 - 0x198ec8
void func_00198E90_0x198e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00198E90_0x198e90");
#endif

    switch (ctx->pc) {
        case 0x198eb4u: goto label_198eb4;
        default: break;
    }

    ctx->pc = 0x198e90u;

    // 0x198e90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x198e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x198e94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x198e94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x198e98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198e9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x198e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198ea0: 0x8e04004c  lw          $a0, 0x4C($s0)
    ctx->pc = 0x198ea0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x198ea4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x198EA4u;
    {
        const bool branch_taken_0x198ea4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x198ea4) {
            ctx->pc = 0x198EA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198EA4u;
            // 0x198ea8: 0xae00004c  sw          $zero, 0x4C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198EB8u;
            goto label_198eb8;
        }
    }
    ctx->pc = 0x198EACu;
    // 0x198eac: 0xc0661bc  jal         func_1986F0
    ctx->pc = 0x198EACu;
    SET_GPR_U32(ctx, 31, 0x198EB4u);
    ctx->pc = 0x198EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198EACu;
    // 0x198eb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1986F0u, 0x198EACu, 0x198EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198EB4u;
label_198eb4:
    // 0x198eb4: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x198eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_198eb8:
    // 0x198eb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x198eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x198ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x198EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198EC0u;
        // 0x198ec4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198EC8u;
}
