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

// Function: func_00258F08
// Address: 0x258f08 - 0x258f70
void func_00258F08_0x258f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00258F08_0x258f08");
#endif

    switch (ctx->pc) {
        case 0x258f3cu: goto label_258f3c;
        case 0x258f58u: goto label_258f58;
        default: break;
    }

    ctx->pc = 0x258f08u;

    // 0x258f08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x258f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x258f0c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x258f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x258f10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x258f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x258f14: 0x24422da0  addiu       $v0, $v0, 0x2DA0
    ctx->pc = 0x258f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11680));
    // 0x258f18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x258f18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x258f1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x258f1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258f20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258f20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258f24: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x258f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x258f28: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x258f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x258f2c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x258F2Cu;
    {
        const bool branch_taken_0x258f2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x258F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F2Cu;
        // 0x258f30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258f2c) {
            ctx->pc = 0x258F3Cu;
            goto label_258f3c;
        }
    }
    ctx->pc = 0x258F34u;
    // 0x258f34: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x258F34u;
    SET_GPR_U32(ctx, 31, 0x258F3Cu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x258F34u, 0x258F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F3Cu;
label_258f3c:
    // 0x258f3c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x258f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x258f40: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x258f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x258f44: 0x24422db8  addiu       $v0, $v0, 0x2DB8
    ctx->pc = 0x258f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11704));
    // 0x258f48: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x258F48u;
    {
        const bool branch_taken_0x258f48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x258F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F48u;
        // 0x258f4c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258f48) {
            ctx->pc = 0x258F58u;
            goto label_258f58;
        }
    }
    ctx->pc = 0x258F50u;
    // 0x258f50: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x258F50u;
    SET_GPR_U32(ctx, 31, 0x258F58u);
    ctx->pc = 0x258F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258F50u;
    // 0x258f54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x258F50u, 0x258F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258F58u;
label_258f58:
    // 0x258f58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x258f58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x258f5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x258f5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258f60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258f60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258f64: 0x3e00008  jr          $ra
    ctx->pc = 0x258F64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258F64u;
        // 0x258f68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258F64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258F6Cu;
    // 0x258f6c: 0x0  nop
    ctx->pc = 0x258f6cu;
    // NOP
    ctx->pc = 0x258f70u;
}
