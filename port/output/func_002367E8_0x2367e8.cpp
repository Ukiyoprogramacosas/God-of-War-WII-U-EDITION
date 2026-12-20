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

// Function: func_002367E8
// Address: 0x2367e8 - 0x236810
void func_002367E8_0x2367e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002367E8_0x2367e8");
#endif

    switch (ctx->pc) {
        case 0x236804u: goto label_236804;
        default: break;
    }

    ctx->pc = 0x2367e8u;

    // 0x2367e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2367e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2367ec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2367ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2367f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2367f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2367f4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2367f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2367f8: 0x24420978  addiu       $v0, $v0, 0x978
    ctx->pc = 0x2367f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2424));
    // 0x2367fc: 0xc08e218  jal         func_238860
    ctx->pc = 0x2367FCu;
    SET_GPR_U32(ctx, 31, 0x236804u);
    ctx->pc = 0x236800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2367FCu;
    // 0x236800: 0xac620020  sw          $v0, 0x20($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238860u, 0x2367FCu, 0x236804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236804u;
label_236804:
    // 0x236804: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x236804u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236808: 0x3e00008  jr          $ra
    ctx->pc = 0x236808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23680Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236808u;
        // 0x23680c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236810u;
}
