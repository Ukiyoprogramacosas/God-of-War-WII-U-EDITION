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

// Function: func_00236950
// Address: 0x236950 - 0x236978
void func_00236950_0x236950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236950_0x236950");
#endif

    switch (ctx->pc) {
        case 0x23696cu: goto label_23696c;
        default: break;
    }

    ctx->pc = 0x236950u;

    // 0x236950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x236950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x236954: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x236954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x236958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23695c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x23695cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236960: 0x2442d910  addiu       $v0, $v0, -0x26F0
    ctx->pc = 0x236960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957328));
    // 0x236964: 0xc08f5a4  jal         func_23D690
    ctx->pc = 0x236964u;
    SET_GPR_U32(ctx, 31, 0x23696Cu);
    ctx->pc = 0x236968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236964u;
    // 0x236968: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23D690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23D690u, 0x236964u, 0x23696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23696Cu;
label_23696c:
    // 0x23696c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23696cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236970: 0x3e00008  jr          $ra
    ctx->pc = 0x236970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236970u;
        // 0x236974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236978u;
}
