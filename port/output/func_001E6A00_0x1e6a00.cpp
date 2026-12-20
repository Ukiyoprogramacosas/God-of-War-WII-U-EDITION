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

// Function: func_001E6A00
// Address: 0x1e6a00 - 0x1e6a38
void func_001E6A00_0x1e6a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E6A00_0x1e6a00");
#endif

    switch (ctx->pc) {
        case 0x1e6a24u: goto label_1e6a24;
        default: break;
    }

    ctx->pc = 0x1e6a00u;

    // 0x1e6a00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e6a04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e6a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e6a08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e6a08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e6a0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e6a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6a10: 0x8e040340  lw          $a0, 0x340($s0)
    ctx->pc = 0x1e6a10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 832)));
    // 0x1e6a14: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6A14u;
    {
        const bool branch_taken_0x1e6a14 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e6a14) {
            ctx->pc = 0x1E6A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E6A14u;
            // 0x1e6a18: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E6A2Cu;
            goto label_1e6a2c;
        }
    }
    ctx->pc = 0x1E6A1Cu;
    // 0x1e6a1c: 0xc04c9da  jal         func_132768
    ctx->pc = 0x1E6A1Cu;
    SET_GPR_U32(ctx, 31, 0x1E6A24u);
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x1E6A1Cu, 0x1E6A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A24u;
label_1e6a24:
    // 0x1e6a24: 0xae000340  sw          $zero, 0x340($s0)
    ctx->pc = 0x1e6a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 832), GPR_U32(ctx, 0));
    // 0x1e6a28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e6a28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e6a2c:
    // 0x1e6a2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6a2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6a30: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A30u;
        // 0x1e6a34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6A38u;
}
