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

// Function: func_00241F88
// Address: 0x241f88 - 0x242010
void func_00241F88_0x241f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241F88_0x241f88");
#endif

    switch (ctx->pc) {
        case 0x241fb4u: goto label_241fb4;
        case 0x241fd4u: goto label_241fd4;
        default: break;
    }

    ctx->pc = 0x241f88u;

    // 0x241f88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x241f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x241f8c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x241f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x241f90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x241f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x241f94: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x241f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241f9c: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x241f9cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x241fa0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x241fa0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x241fa4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x241FA4u;
    {
        const bool branch_taken_0x241fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x241FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241FA4u;
        // 0x241fa8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241fa4) {
            ctx->pc = 0x241FCCu;
            goto label_241fcc;
        }
    }
    ctx->pc = 0x241FACu;
    // 0x241fac: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x241FACu;
    SET_GPR_U32(ctx, 31, 0x241FB4u);
    ctx->pc = 0x241FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241FACu;
    // 0x241fb0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x241FACu, 0x241FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FB4u;
label_241fb4:
    // 0x241fb4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x241fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x241fb8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x241fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241fbc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x241fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x241fc0: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x241fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x241fc4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x241FC4u;
    {
        const bool branch_taken_0x241fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241FC4u;
        // 0x241fc8: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241fc4) {
            ctx->pc = 0x241FF8u;
            goto label_241ff8;
        }
    }
    ctx->pc = 0x241FCCu;
label_241fcc:
    // 0x241fcc: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x241FCCu;
    SET_GPR_U32(ctx, 31, 0x241FD4u);
    ctx->pc = 0x241FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241FCCu;
    // 0x241fd0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x241FCCu, 0x241FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241FD4u;
label_241fd4:
    // 0x241fd4: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x241fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x241fd8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x241fd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241fdc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x241fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x241fe0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x241fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241fe4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x241fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x241fe8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x241fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x241fec: 0xae230030  sw          $v1, 0x30($s1)
    ctx->pc = 0x241fecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 3));
    // 0x241ff0: 0xac860004  sw          $a2, 0x4($a0)
    ctx->pc = 0x241ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 6));
    // 0x241ff4: 0x0  nop
    ctx->pc = 0x241ff4u;
    // NOP
label_241ff8:
    // 0x241ff8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x241ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x241ffc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x241ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x242000: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x242000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x242004: 0x3e00008  jr          $ra
    ctx->pc = 0x242004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x242008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242004u;
        // 0x242008: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x242004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24200Cu;
    // 0x24200c: 0x0  nop
    ctx->pc = 0x24200cu;
    // NOP
    ctx->pc = 0x242010u;
}
