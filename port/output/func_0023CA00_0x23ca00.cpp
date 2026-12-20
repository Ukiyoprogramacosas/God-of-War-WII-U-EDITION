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

// Function: func_0023CA00
// Address: 0x23ca00 - 0x23ca68
void func_0023CA00_0x23ca00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023CA00_0x23ca00");
#endif

    switch (ctx->pc) {
        case 0x23ca34u: goto label_23ca34;
        case 0x23ca50u: goto label_23ca50;
        default: break;
    }

    ctx->pc = 0x23ca00u;

    // 0x23ca00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23ca00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23ca04: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23ca04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23ca08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23ca08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23ca0c: 0x24422d70  addiu       $v0, $v0, 0x2D70
    ctx->pc = 0x23ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11632));
    // 0x23ca10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23ca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23ca14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23ca14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ca18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ca18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ca1c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x23ca1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x23ca20: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x23ca20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x23ca24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CA24u;
    {
        const bool branch_taken_0x23ca24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA24u;
        // 0x23ca28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ca24) {
            ctx->pc = 0x23CA34u;
            goto label_23ca34;
        }
    }
    ctx->pc = 0x23CA2Cu;
    // 0x23ca2c: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x23CA2Cu;
    SET_GPR_U32(ctx, 31, 0x23CA34u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x23CA2Cu, 0x23CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA34u;
label_23ca34:
    // 0x23ca34: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23ca34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23ca38: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x23ca38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x23ca3c: 0x24422d88  addiu       $v0, $v0, 0x2D88
    ctx->pc = 0x23ca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11656));
    // 0x23ca40: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23CA40u;
    {
        const bool branch_taken_0x23ca40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23CA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA40u;
        // 0x23ca44: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ca40) {
            ctx->pc = 0x23CA50u;
            goto label_23ca50;
        }
    }
    ctx->pc = 0x23CA48u;
    // 0x23ca48: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x23CA48u;
    SET_GPR_U32(ctx, 31, 0x23CA50u);
    ctx->pc = 0x23CA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23CA48u;
    // 0x23ca4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x23CA48u, 0x23CA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23CA50u;
label_23ca50:
    // 0x23ca50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23ca50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23ca54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23ca54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ca58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ca58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ca5c: 0x3e00008  jr          $ra
    ctx->pc = 0x23CA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23CA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23CA5Cu;
        // 0x23ca60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23CA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23CA64u;
    // 0x23ca64: 0x0  nop
    ctx->pc = 0x23ca64u;
    // NOP
    ctx->pc = 0x23ca68u;
}
