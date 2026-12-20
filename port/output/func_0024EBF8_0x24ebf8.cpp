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

// Function: func_0024EBF8
// Address: 0x24ebf8 - 0x24ec58
void func_0024EBF8_0x24ebf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024EBF8_0x24ebf8");
#endif

    switch (ctx->pc) {
        case 0x24ec24u: goto label_24ec24;
        case 0x24ec3cu: goto label_24ec3c;
        default: break;
    }

    ctx->pc = 0x24ebf8u;

    // 0x24ebf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24ebf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24ebfc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x24ebfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x24ec00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24ec00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24ec04: 0x24420308  addiu       $v0, $v0, 0x308
    ctx->pc = 0x24ec04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 776));
    // 0x24ec08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x24ec08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x24ec0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24ec0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ec10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24ec14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24ec14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec18: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x24ec18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x24ec1c: 0xc0602a0  jal         func_180A80
    ctx->pc = 0x24EC1Cu;
    SET_GPR_U32(ctx, 31, 0x24EC24u);
    ctx->pc = 0x24EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC1Cu;
    // 0x24ec20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x180A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x180A80u, 0x24EC1Cu, 0x24EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC24u;
label_24ec24:
    // 0x24ec24: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x24ec24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x24ec28: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24EC28u;
    {
        const bool branch_taken_0x24ec28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x24EC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC28u;
        // 0x24ec2c: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ec28) {
            ctx->pc = 0x24EC40u;
            goto label_24ec40;
        }
    }
    ctx->pc = 0x24EC30u;
    // 0x24ec30: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x24ec30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24ec34: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x24EC34u;
    SET_GPR_U32(ctx, 31, 0x24EC3Cu);
    ctx->pc = 0x24EC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24EC34u;
    // 0x24ec38: 0x8c44c714  lw          $a0, -0x38EC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952724)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x24EC34u, 0x24EC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24EC3Cu;
label_24ec3c:
    // 0x24ec3c: 0x0  nop
    ctx->pc = 0x24ec3cu;
    // NOP
label_24ec40:
    // 0x24ec40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24ec40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24ec44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x24ec44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24ec48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ec48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24ec4c: 0x3e00008  jr          $ra
    ctx->pc = 0x24EC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24EC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24EC4Cu;
        // 0x24ec50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24EC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24EC54u;
    // 0x24ec54: 0x0  nop
    ctx->pc = 0x24ec54u;
    // NOP
    ctx->pc = 0x24ec58u;
}
