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

// Function: func_00238D90
// Address: 0x238d90 - 0x238e00
void func_00238D90_0x238d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00238D90_0x238d90");
#endif

    switch (ctx->pc) {
        case 0x238db8u: goto label_238db8;
        case 0x238dd8u: goto label_238dd8;
        default: break;
    }

    ctx->pc = 0x238d90u;

    // 0x238d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x238d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x238d94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x238d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x238d98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x238d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x238d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x238d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x238da0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x238da0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x238da4: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x238da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x238da8: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x238DA8u;
    {
        const bool branch_taken_0x238da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x238DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DA8u;
        // 0x238dac: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238da8) {
            ctx->pc = 0x238DECu;
            goto label_238dec;
        }
    }
    ctx->pc = 0x238DB0u;
    // 0x238db0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x238db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x238db4: 0x0  nop
    ctx->pc = 0x238db4u;
    // NOP
label_238db8:
    // 0x238db8: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x238db8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x238dbc: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x238dbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x238dc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x238dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x238dc4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x238dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x238dc8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x238DC8u;
    {
        const bool branch_taken_0x238dc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x238dc8) {
            ctx->pc = 0x238DCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x238DC8u;
            // 0x238dcc: 0x8e220040  lw          $v0, 0x40($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x238DDCu;
            goto label_238ddc;
        }
    }
    ctx->pc = 0x238DD0u;
    // 0x238dd0: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x238DD0u;
    SET_GPR_U32(ctx, 31, 0x238DD8u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x238DD0u, 0x238DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x238DD8u;
label_238dd8:
    // 0x238dd8: 0x8e220040  lw          $v0, 0x40($s1)
    ctx->pc = 0x238dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_238ddc:
    // 0x238ddc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x238ddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x238de0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x238de0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x238de4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x238DE4u;
    {
        const bool branch_taken_0x238de4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x238DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DE4u;
        // 0x238de8: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x238de4) {
            ctx->pc = 0x238DB8u;
            if (runtime->eeCheckpointDue(13u)) {
                return;
            }
            goto label_238db8;
        }
    }
    ctx->pc = 0x238DECu;
label_238dec:
    // 0x238dec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x238decu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x238df0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x238df0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x238df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x238df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x238df8: 0x3e00008  jr          $ra
    ctx->pc = 0x238DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x238DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x238DF8u;
        // 0x238dfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x238DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x238E00u;
}
