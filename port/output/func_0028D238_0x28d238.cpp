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

// Function: func_0028D238
// Address: 0x28d238 - 0x28d270
void func_0028D238_0x28d238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0028D238_0x28d238");
#endif

    switch (ctx->pc) {
        case 0x28d260u: goto label_28d260;
        default: break;
    }

    ctx->pc = 0x28d238u;

    // 0x28d238: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x28d238u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d23c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x28d23cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x28d240: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28d240u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28d244: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x28d244u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d248: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x28d248u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d24c: 0x8c444294  lw          $a0, 0x4294($v0)
    ctx->pc = 0x28d24cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2A4294u));
    // 0x28d250: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28d250u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28d254: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x28d254u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28d258: 0xc0a340a  jal         func_28D028
    ctx->pc = 0x28D258u;
    SET_GPR_U32(ctx, 31, 0x28D260u);
    ctx->pc = 0x28D25Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28D258u;
    // 0x28d25c: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28D028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28D028u, 0x28D258u, 0x28D260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28D260u;
label_28d260:
    // 0x28d260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28d260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28d264: 0x3e00008  jr          $ra
    ctx->pc = 0x28D264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28D268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28D264u;
        // 0x28d268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28D264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28D26Cu;
    // 0x28d26c: 0x0  nop
    ctx->pc = 0x28d26cu;
    // NOP
    ctx->pc = 0x28d270u;
}
