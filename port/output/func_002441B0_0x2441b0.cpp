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

// Function: func_002441B0
// Address: 0x2441b0 - 0x244218
void func_002441B0_0x2441b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002441B0_0x2441b0");
#endif

    switch (ctx->pc) {
        case 0x2441e4u: goto label_2441e4;
        case 0x244200u: goto label_244200;
        default: break;
    }

    ctx->pc = 0x2441b0u;

    // 0x2441b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2441b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2441b4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2441b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2441b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2441b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2441bc: 0x24421f80  addiu       $v0, $v0, 0x1F80
    ctx->pc = 0x2441bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8064));
    // 0x2441c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2441c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2441c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2441c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2441c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2441c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2441cc: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x2441ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x2441d0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x2441d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2441d4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2441D4u;
    {
        const bool branch_taken_0x2441d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2441D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441D4u;
        // 0x2441d8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2441d4) {
            ctx->pc = 0x2441E4u;
            goto label_2441e4;
        }
    }
    ctx->pc = 0x2441DCu;
    // 0x2441dc: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x2441DCu;
    SET_GPR_U32(ctx, 31, 0x2441E4u);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x2441DCu, 0x2441E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2441E4u;
label_2441e4:
    // 0x2441e4: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2441e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2441e8: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x2441e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x2441ec: 0x24421f98  addiu       $v0, $v0, 0x1F98
    ctx->pc = 0x2441ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8088));
    // 0x2441f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2441F0u;
    {
        const bool branch_taken_0x2441f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2441F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2441F0u;
        // 0x2441f4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2441f0) {
            ctx->pc = 0x244200u;
            goto label_244200;
        }
    }
    ctx->pc = 0x2441F8u;
    // 0x2441f8: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x2441F8u;
    SET_GPR_U32(ctx, 31, 0x244200u);
    ctx->pc = 0x2441FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2441F8u;
    // 0x2441fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x2441F8u, 0x244200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244200u;
label_244200:
    // 0x244200: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x244200u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x244204: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244204u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x244208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24420c: 0x3e00008  jr          $ra
    ctx->pc = 0x24420Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24420Cu;
        // 0x244210: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24420Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244214u;
    // 0x244214: 0x0  nop
    ctx->pc = 0x244214u;
    // NOP
    ctx->pc = 0x244218u;
}
