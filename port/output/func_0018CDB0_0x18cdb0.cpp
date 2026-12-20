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

// Function: func_0018CDB0
// Address: 0x18cdb0 - 0x18ce00
void func_0018CDB0_0x18cdb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018CDB0_0x18cdb0");
#endif

    switch (ctx->pc) {
        case 0x18cdd4u: goto label_18cdd4;
        case 0x18cddcu: goto label_18cddc;
        case 0x18cde4u: goto label_18cde4;
        default: break;
    }

    ctx->pc = 0x18cdb0u;

    // 0x18cdb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18cdb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18cdb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18cdb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18cdb8: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x18cdb8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x18cdbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18cdbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18cdc0: 0x8e02be10  lw          $v0, -0x41F0($s0)
    ctx->pc = 0x18cdc0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29BE10u));
    // 0x18cdc4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x18CDC4u;
    {
        const bool branch_taken_0x18cdc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18cdc4) {
            ctx->pc = 0x18CDD4u;
            goto label_18cdd4;
        }
    }
    ctx->pc = 0x18CDCCu;
    // 0x18cdcc: 0xc04e24c  jal         func_138930
    ctx->pc = 0x18CDCCu;
    SET_GPR_U32(ctx, 31, 0x18CDD4u);
    ctx->pc = 0x138930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138930u, 0x18CDCCu, 0x18CDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CDD4u;
label_18cdd4:
    // 0x18cdd4: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x18CDD4u;
    SET_GPR_U32(ctx, 31, 0x18CDDCu);
    ctx->pc = 0x18CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CDD4u;
    // 0x18cdd8: 0x8e04be10  lw          $a0, -0x41F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x18CDD4u, 0x18CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CDDCu;
label_18cddc:
    // 0x18cddc: 0xc090ede  jal         func_243B78
    ctx->pc = 0x18CDDCu;
    SET_GPR_U32(ctx, 31, 0x18CDE4u);
    ctx->pc = 0x18CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18CDDCu;
    // 0x18cde0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x243B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x243B78u, 0x18CDDCu, 0x18CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18CDE4u;
label_18cde4:
    // 0x18cde4: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x18cde4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x18cde8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18cde8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18cdec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18cdecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18cdf0: 0xac6253c8  sw          $v0, 0x53C8($v1)
    ctx->pc = 0x18cdf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3053C8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3053C8u, _value); } while (0);
    // 0x18cdf4: 0x3e00008  jr          $ra
    ctx->pc = 0x18CDF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18CDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18CDF4u;
        // 0x18cdf8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18CDF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18CDFCu;
    // 0x18cdfc: 0x0  nop
    ctx->pc = 0x18cdfcu;
    // NOP
    ctx->pc = 0x18ce00u;
}
