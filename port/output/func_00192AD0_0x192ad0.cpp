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

// Function: func_00192AD0
// Address: 0x192ad0 - 0x192b08
void func_00192AD0_0x192ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00192AD0_0x192ad0");
#endif

    switch (ctx->pc) {
        case 0x192aecu: goto label_192aec;
        default: break;
    }

    ctx->pc = 0x192ad0u;

    // 0x192ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x192ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x192ad4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x192ad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x192ad8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x192ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x192adc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x192adcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x192ae0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x192ae0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x192ae4: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x192AE4u;
    SET_GPR_U32(ctx, 31, 0x192AECu);
    ctx->pc = 0x192AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192AE4u;
    // 0x192ae8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x192AE4u, 0x192AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192AECu;
label_192aec:
    // 0x192aec: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x192aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x192af0: 0xa602002a  sh          $v0, 0x2A($s0)
    ctx->pc = 0x192af0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x192af4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x192af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192afc: 0x3e00008  jr          $ra
    ctx->pc = 0x192AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192AFCu;
        // 0x192b00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192B04u;
    // 0x192b04: 0x0  nop
    ctx->pc = 0x192b04u;
    // NOP
    ctx->pc = 0x192b08u;
}
