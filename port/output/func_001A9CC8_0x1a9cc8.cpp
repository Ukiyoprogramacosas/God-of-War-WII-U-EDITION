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

// Function: func_001A9CC8
// Address: 0x1a9cc8 - 0x1a9d18
void func_001A9CC8_0x1a9cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A9CC8_0x1a9cc8");
#endif

    switch (ctx->pc) {
        case 0x1a9d00u: goto label_1a9d00;
        default: break;
    }

    ctx->pc = 0x1a9cc8u;

    // 0x1a9cc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a9cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a9ccc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x1a9cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a9cd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1a9cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1a9cd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a9cd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a9cd8: 0x8c83009c  lw          $v1, 0x9C($a0)
    ctx->pc = 0x1a9cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
    // 0x1a9cdc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A9CDCu;
    {
        const bool branch_taken_0x1a9cdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A9CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9CDCu;
        // 0x1a9ce0: 0x2490009c  addiu       $s0, $a0, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a9cdc) {
            ctx->pc = 0x1A9D04u;
            goto label_1a9d04;
        }
    }
    ctx->pc = 0x1A9CE4u;
    // 0x1a9ce4: 0x8c850058  lw          $a1, 0x58($a0)
    ctx->pc = 0x1a9ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
    // 0x1a9ce8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a9ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1a9cec: 0xac44cac8  sw          $a0, -0x3538($v0)
    ctx->pc = 0x1a9cecu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x29CAC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x29CAC8u, _value); } while (0);
    // 0x1a9cf0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a9cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a9cf4: 0x24840058  addiu       $a0, $a0, 0x58
    ctx->pc = 0x1a9cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 88));
    // 0x1a9cf8: 0xc05bc76  jal         func_16F1D8
    ctx->pc = 0x1A9CF8u;
    SET_GPR_U32(ctx, 31, 0x1A9D00u);
    ctx->pc = 0x1A9CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A9CF8u;
    // 0x1a9cfc: 0xa32821  addu        $a1, $a1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F1D8u, 0x1A9CF8u, 0x1A9D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A9D00u;
label_1a9d00:
    // 0x1a9d00: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1a9d00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_1a9d04:
    // 0x1a9d04: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1a9d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1a9d08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1a9d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a9d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a9d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a9d10: 0x3e00008  jr          $ra
    ctx->pc = 0x1A9D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A9D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A9D10u;
        // 0x1a9d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A9D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A9D18u;
}
