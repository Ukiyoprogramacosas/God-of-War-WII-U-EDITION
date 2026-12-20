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

// Function: func_001E7338
// Address: 0x1e7338 - 0x1e7368
void func_001E7338_0x1e7338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001E7338_0x1e7338");
#endif

    switch (ctx->pc) {
        case 0x1e7358u: goto label_1e7358;
        default: break;
    }

    ctx->pc = 0x1e7338u;

    // 0x1e7338: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e7338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e733c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e733cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e7340: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e7340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e7344: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x1e7344u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x1e7348: 0x8c430174  lw          $v1, 0x174($v0)
    ctx->pc = 0x1e7348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 372)));
    // 0x1e734c: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x1e734cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x1e7350: 0xc077cfa  jal         func_1DF3E8
    ctx->pc = 0x1E7350u;
    SET_GPR_U32(ctx, 31, 0x1E7358u);
    ctx->pc = 0x1E7354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E7350u;
    // 0x1e7354: 0xac430174  sw          $v1, 0x174($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 372), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DF3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DF3E8u, 0x1E7350u, 0x1E7358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E7358u;
label_1e7358:
    // 0x1e7358: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e7358u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e735c: 0x3e00008  jr          $ra
    ctx->pc = 0x1E735Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E7360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E735Cu;
        // 0x1e7360: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E735Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E7364u;
    // 0x1e7364: 0x0  nop
    ctx->pc = 0x1e7364u;
    // NOP
    ctx->pc = 0x1e7368u;
}
