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

// Function: func_0014F850
// Address: 0x14f850 - 0x14f8d8
void func_0014F850_0x14f850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014F850_0x14f850");
#endif

    switch (ctx->pc) {
        case 0x14f850u: goto label_14f850;
        case 0x14f854u: goto label_14f854;
        case 0x14f858u: goto label_14f858;
        case 0x14f85cu: goto label_14f85c;
        case 0x14f860u: goto label_14f860;
        case 0x14f864u: goto label_14f864;
        case 0x14f868u: goto label_14f868;
        case 0x14f86cu: goto label_14f86c;
        case 0x14f870u: goto label_14f870;
        case 0x14f874u: goto label_14f874;
        case 0x14f878u: goto label_14f878;
        case 0x14f87cu: goto label_14f87c;
        case 0x14f880u: goto label_14f880;
        case 0x14f884u: goto label_14f884;
        case 0x14f888u: goto label_14f888;
        case 0x14f88cu: goto label_14f88c;
        case 0x14f890u: goto label_14f890;
        case 0x14f894u: goto label_14f894;
        case 0x14f898u: goto label_14f898;
        case 0x14f89cu: goto label_14f89c;
        case 0x14f8a0u: goto label_14f8a0;
        case 0x14f8a4u: goto label_14f8a4;
        case 0x14f8a8u: goto label_14f8a8;
        case 0x14f8acu: goto label_14f8ac;
        case 0x14f8b0u: goto label_14f8b0;
        case 0x14f8b4u: goto label_14f8b4;
        case 0x14f8b8u: goto label_14f8b8;
        case 0x14f8bcu: goto label_14f8bc;
        case 0x14f8c0u: goto label_14f8c0;
        case 0x14f8c4u: goto label_14f8c4;
        case 0x14f8c8u: goto label_14f8c8;
        case 0x14f8ccu: goto label_14f8cc;
        case 0x14f8d0u: goto label_14f8d0;
        case 0x14f8d4u: goto label_14f8d4;
        default: break;
    }

    ctx->pc = 0x14f850u;

label_14f850:
    // 0x14f850: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x14f850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_14f854:
    // 0x14f854: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x14f854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_14f858:
    // 0x14f858: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x14f858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_14f85c:
    // 0x14f85c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x14f85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_14f860:
    // 0x14f860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x14f860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_14f864:
    // 0x14f864: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x14f864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_14f868:
    // 0x14f868: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x14f868u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_14f86c:
    // 0x14f86c: 0x52000015  beql        $s0, $zero, . + 4 + (0x15 << 2)
label_14f870:
    if (ctx->pc == 0x14F870u) {
        ctx->pc = 0x14F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F86Cu;
        // 0x14f870: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F874u;
        goto label_14f874;
    }
    ctx->pc = 0x14F86Cu;
    {
        const bool branch_taken_0x14f86c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f86c) {
            ctx->pc = 0x14F870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x14F86Cu;
            // 0x14f870: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x14F8C4u;
            goto label_14f8c4;
        }
    }
    ctx->pc = 0x14F874u;
label_14f874:
    // 0x14f874: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x14f874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_14f878:
    // 0x14f878: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x14f878u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_14f87c:
    // 0x14f87c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x14f87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14f880:
    // 0x14f880: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x14f880u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_14f884:
    // 0x14f884: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x14f884u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_14f888:
    // 0x14f888: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x14f888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_14f88c:
    // 0x14f88c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_14f890:
    if (ctx->pc == 0x14F890u) {
        ctx->pc = 0x14F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F88Cu;
        // 0x14f890: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F894u;
        goto label_14f894;
    }
    ctx->pc = 0x14F88Cu;
    {
        const bool branch_taken_0x14f88c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F88Cu;
        // 0x14f890: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f88c) {
            ctx->pc = 0x14F8B8u;
            goto label_14f8b8;
        }
    }
    ctx->pc = 0x14F894u;
label_14f894:
    // 0x14f894: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x14f894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_14f898:
    // 0x14f898: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_14f89c:
    if (ctx->pc == 0x14F89Cu) {
        ctx->pc = 0x14F8A0u;
        goto label_14f8a0;
    }
    ctx->pc = 0x14F898u;
    {
        const bool branch_taken_0x14f898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x14f898) {
            ctx->pc = 0x14F8B8u;
            goto label_14f8b8;
        }
    }
    ctx->pc = 0x14F8A0u;
label_14f8a0:
    // 0x14f8a0: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x14f8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_14f8a4:
    // 0x14f8a4: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x14f8a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_14f8a8:
    // 0x14f8a8: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x14f8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_14f8ac:
    // 0x14f8ac: 0x40f809  jalr        $v0
label_14f8b0:
    if (ctx->pc == 0x14F8B0u) {
        ctx->pc = 0x14F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8ACu;
        // 0x14f8b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F8B4u;
        goto label_14f8b4;
    }
    ctx->pc = 0x14F8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14F8B4u);
        ctx->pc = 0x14F8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8ACu;
        // 0x14f8b0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F8ACu, 0x14F8B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14F8B4u;
label_14f8b4:
    // 0x14f8b4: 0x0  nop
    ctx->pc = 0x14f8b4u;
    // NOP
label_14f8b8:
    // 0x14f8b8: 0x1640ffef  bnez        $s2, . + 4 + (-0x11 << 2)
label_14f8bc:
    if (ctx->pc == 0x14F8BCu) {
        ctx->pc = 0x14F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8B8u;
        // 0x14f8bc: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F8C0u;
        goto label_14f8c0;
    }
    ctx->pc = 0x14F8B8u;
    {
        const bool branch_taken_0x14f8b8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x14F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8B8u;
        // 0x14f8bc: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f8b8) {
            ctx->pc = 0x14F878u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_14f878;
        }
    }
    ctx->pc = 0x14F8C0u;
label_14f8c0:
    // 0x14f8c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x14f8c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_14f8c4:
    // 0x14f8c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x14f8c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_14f8c8:
    // 0x14f8c8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x14f8c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_14f8cc:
    // 0x14f8cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14f8ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14f8d0:
    // 0x14f8d0: 0x3e00008  jr          $ra
label_14f8d4:
    if (ctx->pc == 0x14F8D4u) {
        ctx->pc = 0x14F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8D0u;
        // 0x14f8d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F8D8u;
        goto label_fallthrough_0x14f8d0;
    }
    ctx->pc = 0x14F8D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F8D0u;
        // 0x14f8d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F8D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x14f8d0:
    ctx->pc = 0x14F8D8u;
}
