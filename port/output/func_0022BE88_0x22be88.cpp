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

// Function: func_0022BE88
// Address: 0x22be88 - 0x22bed8
void func_0022BE88_0x22be88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022BE88_0x22be88");
#endif

    switch (ctx->pc) {
        case 0x22beacu: goto label_22beac;
        case 0x22beb4u: goto label_22beb4;
        case 0x22bebcu: goto label_22bebc;
        default: break;
    }

    ctx->pc = 0x22be88u;

    // 0x22be88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22be88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22be8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22be8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22be90: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x22be90u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x22be94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22be94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22be98: 0x8e02be10  lw          $v0, -0x41F0($s0)
    ctx->pc = 0x22be98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29BE10u));
    // 0x22be9c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22BE9Cu;
    {
        const bool branch_taken_0x22be9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22be9c) {
            ctx->pc = 0x22BEACu;
            goto label_22beac;
        }
    }
    ctx->pc = 0x22BEA4u;
    // 0x22bea4: 0xc04e24c  jal         func_138930
    ctx->pc = 0x22BEA4u;
    SET_GPR_U32(ctx, 31, 0x22BEACu);
    ctx->pc = 0x138930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138930u, 0x22BEA4u, 0x22BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEACu;
label_22beac:
    // 0x22beac: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x22BEACu;
    SET_GPR_U32(ctx, 31, 0x22BEB4u);
    ctx->pc = 0x22BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BEACu;
    // 0x22beb0: 0x8e04be10  lw          $a0, -0x41F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x22BEACu, 0x22BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEB4u;
label_22beb4:
    // 0x22beb4: 0xc0913b6  jal         func_244ED8
    ctx->pc = 0x22BEB4u;
    SET_GPR_U32(ctx, 31, 0x22BEBCu);
    ctx->pc = 0x22BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22BEB4u;
    // 0x22beb8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x244ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244ED8u, 0x22BEB4u, 0x22BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22BEBCu;
label_22bebc:
    // 0x22bebc: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x22bebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x22bec0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22bec0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22bec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22bec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22bec8: 0xac6253c4  sw          $v0, 0x53C4($v1)
    ctx->pc = 0x22bec8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3053C4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3053C4u, _value); } while (0);
    // 0x22becc: 0x3e00008  jr          $ra
    ctx->pc = 0x22BECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22BECCu;
        // 0x22bed0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22BECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22BED4u;
    // 0x22bed4: 0x0  nop
    ctx->pc = 0x22bed4u;
    // NOP
    ctx->pc = 0x22bed8u;
}
