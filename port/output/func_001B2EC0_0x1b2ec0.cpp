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

// Function: func_001B2EC0
// Address: 0x1b2ec0 - 0x1b2f20
void func_001B2EC0_0x1b2ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B2EC0_0x1b2ec0");
#endif

    switch (ctx->pc) {
        case 0x1b2ed0u: goto label_1b2ed0;
        case 0x1b2ee0u: goto label_1b2ee0;
        default: break;
    }

    ctx->pc = 0x1b2ec0u;

    // 0x1b2ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b2ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2ec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b2ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b2ec8: 0xc0623bc  jal         func_188EF0
    ctx->pc = 0x1B2EC8u;
    SET_GPR_U32(ctx, 31, 0x1B2ED0u);
    ctx->pc = 0x188EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188EF0u, 0x1B2EC8u, 0x1B2ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2ED0u;
label_1b2ed0:
    // 0x1b2ed0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1B2ED0u;
    {
        const bool branch_taken_0x1b2ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B2ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2ED0u;
        // 0x1b2ed4: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b2ed0) {
            ctx->pc = 0x1B2EE8u;
            goto label_1b2ee8;
        }
    }
    ctx->pc = 0x1B2ED8u;
    // 0x1b2ed8: 0xc0623c8  jal         func_188F20
    ctx->pc = 0x1B2ED8u;
    SET_GPR_U32(ctx, 31, 0x1B2EE0u);
    ctx->pc = 0x188F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x188F20u, 0x1B2ED8u, 0x1B2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2EE0u;
label_1b2ee0:
    // 0x1b2ee0: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1b2ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1b2ee4: 0x0  nop
    ctx->pc = 0x1b2ee4u;
    // NOP
label_1b2ee8:
    // 0x1b2ee8: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1b2ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x1b2eec: 0x24425078  addiu       $v0, $v0, 0x5078
    ctx->pc = 0x1b2eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20600));
    // 0x1b2ef0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1b2ef0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1b2ef4: 0xa0400026  sb          $zero, 0x26($v0)
    ctx->pc = 0x1b2ef4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 38), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b2ef8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1b2ef8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1b2efc: 0xaca0cb0c  sw          $zero, -0x34F4($a1)
    ctx->pc = 0x1b2efcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29CB0Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CB0Cu, _value); } while (0);
    // 0x1b2f00: 0xac60cb14  sw          $zero, -0x34EC($v1)
    ctx->pc = 0x1b2f00u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29CB14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CB14u, _value); } while (0);
    // 0x1b2f04: 0xac80cb18  sw          $zero, -0x34E8($a0)
    ctx->pc = 0x1b2f04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29CB18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CB18u, _value); } while (0);
    // 0x1b2f08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b2f08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2f0c: 0xa0400024  sb          $zero, 0x24($v0)
    ctx->pc = 0x1b2f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b2f10: 0xa0400025  sb          $zero, 0x25($v0)
    ctx->pc = 0x1b2f10u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 37), (uint8_t)GPR_U32(ctx, 0));
    // 0x1b2f14: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2F14u;
        // 0x1b2f18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2F1Cu;
    // 0x1b2f1c: 0x0  nop
    ctx->pc = 0x1b2f1cu;
    // NOP
    ctx->pc = 0x1b2f20u;
}
