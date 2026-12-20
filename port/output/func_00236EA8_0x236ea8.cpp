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

// Function: func_00236EA8
// Address: 0x236ea8 - 0x236ed8
void func_00236EA8_0x236ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236EA8_0x236ea8");
#endif

    switch (ctx->pc) {
        case 0x236eccu: goto label_236ecc;
        default: break;
    }

    ctx->pc = 0x236ea8u;

    // 0x236ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236eac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236eb4: 0x24422338  addiu       $v0, $v0, 0x2338
    ctx->pc = 0x236eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9016));
    // 0x236eb8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x236eb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x236ebc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x236EBCu;
    {
        const bool branch_taken_0x236ebc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x236EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236EBCu;
        // 0x236ec0: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x236ebc) {
            ctx->pc = 0x236ECCu;
            goto label_236ecc;
        }
    }
    ctx->pc = 0x236EC4u;
    // 0x236ec4: 0xc069590  jal         func_1A5640
    ctx->pc = 0x236EC4u;
    SET_GPR_U32(ctx, 31, 0x236ECCu);
    ctx->pc = 0x1A5640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5640u, 0x236EC4u, 0x236ECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236ECCu;
label_236ecc:
    // 0x236ecc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x236ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236ED0u;
        // 0x236ed4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236ED8u;
}
