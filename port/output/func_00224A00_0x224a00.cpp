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

// Function: func_00224A00
// Address: 0x224a00 - 0x224a28
void func_00224A00_0x224a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00224A00_0x224a00");
#endif

    switch (ctx->pc) {
        case 0x224a1cu: goto label_224a1c;
        default: break;
    }

    ctx->pc = 0x224a00u;

    // 0x224a00: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x224a00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224a04: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x224a04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x224a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x224a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x224a0c: 0x8c4411a4  lw          $a0, 0x11A4($v0)
    ctx->pc = 0x224a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x2A11A4u));
    // 0x224a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x224a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x224a14: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x224A14u;
    SET_GPR_U32(ctx, 31, 0x224A1Cu);
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x224A14u, 0x224A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224A1Cu;
label_224a1c:
    // 0x224a1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x224a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x224a20: 0x3e00008  jr          $ra
    ctx->pc = 0x224A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224A20u;
        // 0x224a24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224A28u;
}
