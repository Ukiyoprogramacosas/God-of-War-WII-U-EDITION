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

// Function: func_0015DAB8
// Address: 0x15dab8 - 0x15db08
void func_0015DAB8_0x15dab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0015DAB8_0x15dab8");
#endif

    switch (ctx->pc) {
        case 0x15daecu: goto label_15daec;
        default: break;
    }

    ctx->pc = 0x15dab8u;

    // 0x15dab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x15dab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x15dabc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x15dabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x15dac0: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x15dac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
    // 0x15dac4: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x15dac4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x15dac8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x15dac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x15dacc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x15daccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x15dad0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x15dad0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x15dad4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x15dad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x15dad8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x15dad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x15dadc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x15dadcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x15dae0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x15dae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x15dae4: 0xc054454  jal         func_151150
    ctx->pc = 0x15DAE4u;
    SET_GPR_U32(ctx, 31, 0x15DAECu);
    ctx->pc = 0x15DAE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15DAE4u;
    // 0x15dae8: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x151150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x151150u, 0x15DAE4u, 0x15DAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15DAECu;
label_15daec:
    // 0x15daec: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x15daecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x15daf0: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x15daf0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x15daf4: 0x8c42c7dc  lw          $v0, -0x3824($v0)
    ctx->pc = 0x15daf4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C7DCu));
    // 0x15daf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15daf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15dafc: 0xac62c0bc  sw          $v0, -0x3F44($v1)
    ctx->pc = 0x15dafcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x29C0BCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29C0BCu, _value); } while (0);
    // 0x15db00: 0x3e00008  jr          $ra
    ctx->pc = 0x15DB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x15DB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15DB00u;
        // 0x15db04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15DB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x15DB08u;
}
