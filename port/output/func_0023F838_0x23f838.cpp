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

// Function: func_0023F838
// Address: 0x23f838 - 0x23f8a8
void func_0023F838_0x23f838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023F838_0x23f838");
#endif

    switch (ctx->pc) {
        case 0x23f868u: goto label_23f868;
        case 0x23f87cu: goto label_23f87c;
        default: break;
    }

    ctx->pc = 0x23f838u;

    // 0x23f838: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23f838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23f83c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23f83cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23f840: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23f840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23f844: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x23f844u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f848: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x23f848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x23f84c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23f84cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23f850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23f854: 0x86220040  lh          $v0, 0x40($s1)
    ctx->pc = 0x23f854u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x23f858: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23F858u;
    {
        const bool branch_taken_0x23f858 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x23F85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F858u;
        // 0x23f85c: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f858) {
            ctx->pc = 0x23F88Cu;
            goto label_23f88c;
        }
    }
    ctx->pc = 0x23F860u;
    // 0x23f860: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x23f860u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x23f864: 0x0  nop
    ctx->pc = 0x23f864u;
    // NOP
label_23f868:
    // 0x23f868: 0x8e440048  lw          $a0, 0x48($s2)
    ctx->pc = 0x23f868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 72)));
    // 0x23f86c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x23f86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x23f870: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x23f870u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x23f874: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23F874u;
    SET_GPR_U32(ctx, 31, 0x23F87Cu);
    ctx->pc = 0x23F878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F874u;
    // 0x23f878: 0x8c450060  lw          $a1, 0x60($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 96)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23F874u, 0x23F87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F87Cu;
label_23f87c:
    // 0x23f87c: 0x86220040  lh          $v0, 0x40($s1)
    ctx->pc = 0x23f87cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x23f880: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x23f880u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x23f884: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x23F884u;
    {
        const bool branch_taken_0x23f884 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F884u;
        // 0x23f888: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23f884) {
            ctx->pc = 0x23F868u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_23f868;
        }
    }
    ctx->pc = 0x23F88Cu;
label_23f88c:
    // 0x23f88c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23f88cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23f890: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23f890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f894: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23f894u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f898: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x23f898u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23f89c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23f89cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23f8a0: 0x3e00008  jr          $ra
    ctx->pc = 0x23F8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F8A0u;
        // 0x23f8a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F8A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F8A8u;
}
