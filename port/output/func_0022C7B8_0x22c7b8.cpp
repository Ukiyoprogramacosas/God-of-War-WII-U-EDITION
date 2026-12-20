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

// Function: func_0022C7B8
// Address: 0x22c7b8 - 0x22c808
void func_0022C7B8_0x22c7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022C7B8_0x22c7b8");
#endif

    switch (ctx->pc) {
        case 0x22c7dcu: goto label_22c7dc;
        case 0x22c7e4u: goto label_22c7e4;
        case 0x22c7ecu: goto label_22c7ec;
        default: break;
    }

    ctx->pc = 0x22c7b8u;

    // 0x22c7b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22c7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22c7bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22c7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22c7c0: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x22c7c0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x22c7c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22c7c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22c7c8: 0x8e02be10  lw          $v0, -0x41F0($s0)
    ctx->pc = 0x22c7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29BE10u));
    // 0x22c7cc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22C7CCu;
    {
        const bool branch_taken_0x22c7cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x22c7cc) {
            ctx->pc = 0x22C7DCu;
            goto label_22c7dc;
        }
    }
    ctx->pc = 0x22C7D4u;
    // 0x22c7d4: 0xc04e24c  jal         func_138930
    ctx->pc = 0x22C7D4u;
    SET_GPR_U32(ctx, 31, 0x22C7DCu);
    ctx->pc = 0x138930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x138930u, 0x22C7D4u, 0x22C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C7DCu;
label_22c7dc:
    // 0x22c7dc: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x22C7DCu;
    SET_GPR_U32(ctx, 31, 0x22C7E4u);
    ctx->pc = 0x22C7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C7DCu;
    // 0x22c7e0: 0x8e04be10  lw          $a0, -0x41F0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950416)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x22C7DCu, 0x22C7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C7E4u;
label_22c7e4:
    // 0x22c7e4: 0xc09151a  jal         func_245468
    ctx->pc = 0x22C7E4u;
    SET_GPR_U32(ctx, 31, 0x22C7ECu);
    ctx->pc = 0x22C7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C7E4u;
    // 0x22c7e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245468u, 0x22C7E4u, 0x22C7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C7ECu;
label_22c7ec:
    // 0x22c7ec: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x22c7ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x22c7f0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22c7f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22c7f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22c7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22c7f8: 0xac6253b0  sw          $v0, 0x53B0($v1)
    ctx->pc = 0x22c7f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x3053B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x3053B0u, _value); } while (0);
    // 0x22c7fc: 0x3e00008  jr          $ra
    ctx->pc = 0x22C7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C7FCu;
        // 0x22c800: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C7FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C804u;
    // 0x22c804: 0x0  nop
    ctx->pc = 0x22c804u;
    // NOP
    ctx->pc = 0x22c808u;
}
