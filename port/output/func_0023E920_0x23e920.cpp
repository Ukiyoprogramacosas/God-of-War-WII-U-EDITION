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

// Function: func_0023E920
// Address: 0x23e920 - 0x23e950
void func_0023E920_0x23e920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E920_0x23e920");
#endif

    switch (ctx->pc) {
        case 0x23e944u: goto label_23e944;
        default: break;
    }

    ctx->pc = 0x23e920u;

    // 0x23e920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23e920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23e924: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23e924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23e928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23e92c: 0x2442cb40  addiu       $v0, $v0, -0x34C0
    ctx->pc = 0x23e92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953792));
    // 0x23e930: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x23e930u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x23e934: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23E934u;
    {
        const bool branch_taken_0x23e934 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E934u;
        // 0x23e938: 0xac820014  sw          $v0, 0x14($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23e934) {
            ctx->pc = 0x23E944u;
            goto label_23e944;
        }
    }
    ctx->pc = 0x23E93Cu;
    // 0x23e93c: 0xc0964e0  jal         func_259380
    ctx->pc = 0x23E93Cu;
    SET_GPR_U32(ctx, 31, 0x23E944u);
    ctx->pc = 0x259380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x259380u, 0x23E93Cu, 0x23E944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23E944u;
label_23e944:
    // 0x23e944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23e948: 0x3e00008  jr          $ra
    ctx->pc = 0x23E948u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E948u;
        // 0x23e94c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E948u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23E950u;
}
