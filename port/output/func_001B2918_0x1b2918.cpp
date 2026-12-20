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

// Function: func_001B2918
// Address: 0x1b2918 - 0x1b2958
void func_001B2918_0x1b2918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001B2918_0x1b2918");
#endif

    switch (ctx->pc) {
        case 0x1b2930u: goto label_1b2930;
        default: break;
    }

    ctx->pc = 0x1b2918u;

    // 0x1b2918: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1b2918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1b291c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b291cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b2920: 0x8c44caa4  lw          $a0, -0x355C($v0)
    ctx->pc = 0x1b2920u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29CAA4u));
    // 0x1b2924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b2924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b2928: 0xc04c658  jal         func_131960
    ctx->pc = 0x1B2928u;
    SET_GPR_U32(ctx, 31, 0x1B2930u);
    ctx->pc = 0x1B292Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B2928u;
    // 0x1b292c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131960u, 0x1B2928u, 0x1B2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B2930u;
label_1b2930:
    // 0x1b2930: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1b2930u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1b2934: 0x3c05002a  lui         $a1, 0x2A
    ctx->pc = 0x1b2934u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
    // 0x1b2938: 0x8c43ed58  lw          $v1, -0x12A8($v0)
    ctx->pc = 0x1b2938u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x32ED58u));
    // 0x1b293c: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1b293cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1b2940: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b2940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b2944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b2944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b2948: 0xaca3caf0  sw          $v1, -0x3510($a1)
    ctx->pc = 0x1b2948u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x29CAF0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAF0u, _value); } while (0);
    // 0x1b294c: 0xac82caac  sw          $v0, -0x3554($a0)
    ctx->pc = 0x1b294cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29CAACu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAACu, _value); } while (0);
    // 0x1b2950: 0x3e00008  jr          $ra
    ctx->pc = 0x1B2950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B2954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B2950u;
        // 0x1b2954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B2950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B2958u;
}
