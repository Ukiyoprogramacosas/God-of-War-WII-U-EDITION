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

// Function: func_0023C078
// Address: 0x23c078 - 0x23c0e0
void func_0023C078_0x23c078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C078_0x23c078");
#endif

    switch (ctx->pc) {
        case 0x23c0b0u: goto label_23c0b0;
        case 0x23c0bcu: goto label_23c0bc;
        default: break;
    }

    ctx->pc = 0x23c078u;

    // 0x23c078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23c078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23c07c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23c07cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23c080: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23c080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23c084: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x23c084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x23c088: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x23c088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x23c08c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23c08cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c094: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x23c094u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x23c098: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23c098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23c09c: 0x8e300008  lw          $s0, 0x8($s1)
    ctx->pc = 0x23c09cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x23c0a0: 0x12120008  beq         $s0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x23C0A0u;
    {
        const bool branch_taken_0x23c0a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x23C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0A0u;
        // 0x23c0a4: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0a0) {
            ctx->pc = 0x23C0C4u;
            goto label_23c0c4;
        }
    }
    ctx->pc = 0x23C0A8u;
    // 0x23c0a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23c0a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c0ac: 0x0  nop
    ctx->pc = 0x23c0acu;
    // NOP
label_23c0b0:
    // 0x23c0b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x23c0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c0b4: 0xc045e74  jal         func_1179D0
    ctx->pc = 0x23C0B4u;
    SET_GPR_U32(ctx, 31, 0x23C0BCu);
    ctx->pc = 0x23C0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C0B4u;
    // 0x23c0b8: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1179D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1179D0u, 0x23C0B4u, 0x23C0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C0BCu;
label_23c0bc:
    // 0x23c0bc: 0x1612fffc  bne         $s0, $s2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x23C0BCu;
    {
        const bool branch_taken_0x23c0bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x23C0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0BCu;
        // 0x23c0c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c0bc) {
            ctx->pc = 0x23C0B0u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_23c0b0;
        }
    }
    ctx->pc = 0x23C0C4u;
label_23c0c4:
    // 0x23c0c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23c0c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23c0c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23c0c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c0cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x23c0ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c0d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c0d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x23C0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0D4u;
        // 0x23c0d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C0DCu;
    // 0x23c0dc: 0x0  nop
    ctx->pc = 0x23c0dcu;
    // NOP
    ctx->pc = 0x23c0e0u;
}
