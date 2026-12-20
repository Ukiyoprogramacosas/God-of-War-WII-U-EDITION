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

// Function: func_0025BBF8
// Address: 0x25bbf8 - 0x25bc60
void func_0025BBF8_0x25bbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025BBF8_0x25bbf8");
#endif

    switch (ctx->pc) {
        case 0x25bc2cu: goto label_25bc2c;
        case 0x25bc48u: goto label_25bc48;
        default: break;
    }

    ctx->pc = 0x25bbf8u;

    // 0x25bbf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25bbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25bbfc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25bbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25bc00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25bc00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25bc04: 0x24422020  addiu       $v0, $v0, 0x2020
    ctx->pc = 0x25bc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8224));
    // 0x25bc08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25bc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25bc0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25bc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25bc10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25bc10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25bc14: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x25bc14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x25bc18: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x25bc18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x25bc1c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25BC1Cu;
    {
        const bool branch_taken_0x25bc1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC1Cu;
        // 0x25bc20: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bc1c) {
            ctx->pc = 0x25BC2Cu;
            goto label_25bc2c;
        }
    }
    ctx->pc = 0x25BC24u;
    // 0x25bc24: 0xc04f5b0  jal         func_13D6C0
    ctx->pc = 0x25BC24u;
    SET_GPR_U32(ctx, 31, 0x25BC2Cu);
    ctx->pc = 0x13D6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D6C0u, 0x25BC24u, 0x25BC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC2Cu;
label_25bc2c:
    // 0x25bc2c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25bc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x25bc30: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x25bc30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x25bc34: 0x24422038  addiu       $v0, $v0, 0x2038
    ctx->pc = 0x25bc34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8248));
    // 0x25bc38: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x25BC38u;
    {
        const bool branch_taken_0x25bc38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC38u;
        // 0x25bc3c: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25bc38) {
            ctx->pc = 0x25BC48u;
            goto label_25bc48;
        }
    }
    ctx->pc = 0x25BC40u;
    // 0x25bc40: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x25BC40u;
    SET_GPR_U32(ctx, 31, 0x25BC48u);
    ctx->pc = 0x25BC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BC40u;
    // 0x25bc44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x25BC40u, 0x25BC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BC48u;
label_25bc48:
    // 0x25bc48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25bc48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25bc4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25bc4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25bc50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25bc50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25bc54: 0x3e00008  jr          $ra
    ctx->pc = 0x25BC54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BC54u;
        // 0x25bc58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BC54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BC5Cu;
    // 0x25bc5c: 0x0  nop
    ctx->pc = 0x25bc5cu;
    // NOP
    ctx->pc = 0x25bc60u;
}
