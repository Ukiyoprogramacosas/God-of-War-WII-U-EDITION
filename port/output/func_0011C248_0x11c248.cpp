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

// Function: func_0011C248
// Address: 0x11c248 - 0x11c288
void func_0011C248_0x11c248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C248_0x11c248");
#endif

    switch (ctx->pc) {
        case 0x11c268u: goto label_11c268;
        default: break;
    }

    ctx->pc = 0x11c248u;

    // 0x11c248: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11c248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x11c24c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11c24cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x11c250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11c254: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x11c254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11c258: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x11c258u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x11c25c: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x11c25cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x11c260: 0xc047d1a  jal         func_11F468
    ctx->pc = 0x11C260u;
    SET_GPR_U32(ctx, 31, 0x11C268u);
    ctx->pc = 0x11C264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11C260u;
    // 0x11c264: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F468u, 0x11C260u, 0x11C268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11C268u;
label_11c268:
    // 0x11c268: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c268u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11c26c: 0x3e00008  jr          $ra
    ctx->pc = 0x11C26Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C26Cu;
        // 0x11c270: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C26Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C274u;
    // 0x11c274: 0x0  nop
    ctx->pc = 0x11c274u;
    // NOP
    // 0x11c278: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x11c278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11c27c: 0x0  nop
    ctx->pc = 0x11c27cu;
    // NOP
    // 0x11c280: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x11c280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x11c284: 0x0  nop
    ctx->pc = 0x11c284u;
    // NOP
    ctx->pc = 0x11c288u;
}
