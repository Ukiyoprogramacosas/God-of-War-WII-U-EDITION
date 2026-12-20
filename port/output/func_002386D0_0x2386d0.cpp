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

// Function: func_002386D0
// Address: 0x2386d0 - 0x238700
void func_002386D0_0x2386d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002386D0_0x2386d0");
#endif

    switch (ctx->pc) {
        case 0x2386f4u: goto label_2386f4;
        default: break;
    }

    ctx->pc = 0x2386d0u;

    // 0x2386d0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2386d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2386d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2386d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2386d8: 0x24422cd8  addiu       $v0, $v0, 0x2CD8
    ctx->pc = 0x2386d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11480));
    // 0x2386dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2386dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2386e0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x2386e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x2386e4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2386E4u;
    {
        const bool branch_taken_0x2386e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2386E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386E4u;
        // 0x2386e8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2386e4) {
            ctx->pc = 0x2386F4u;
            goto label_2386f4;
        }
    }
    ctx->pc = 0x2386ECu;
    // 0x2386ec: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x2386ECu;
    SET_GPR_U32(ctx, 31, 0x2386F4u);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x2386ECu, 0x2386F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2386F4u;
label_2386f4:
    // 0x2386f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2386f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2386f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2386F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2386FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2386F8u;
        // 0x2386fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2386F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238700u;
}
