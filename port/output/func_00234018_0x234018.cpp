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

// Function: func_00234018
// Address: 0x234018 - 0x2340a8
void func_00234018_0x234018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00234018_0x234018");
#endif

    switch (ctx->pc) {
        case 0x234018u: goto label_234018;
        case 0x23401cu: goto label_23401c;
        case 0x234020u: goto label_234020;
        case 0x234024u: goto label_234024;
        case 0x234028u: goto label_234028;
        case 0x23402cu: goto label_23402c;
        case 0x234030u: goto label_234030;
        case 0x234034u: goto label_234034;
        case 0x234038u: goto label_234038;
        case 0x23403cu: goto label_23403c;
        case 0x234040u: goto label_234040;
        case 0x234044u: goto label_234044;
        case 0x234048u: goto label_234048;
        case 0x23404cu: goto label_23404c;
        case 0x234050u: goto label_234050;
        case 0x234054u: goto label_234054;
        case 0x234058u: goto label_234058;
        case 0x23405cu: goto label_23405c;
        case 0x234060u: goto label_234060;
        case 0x234064u: goto label_234064;
        case 0x234068u: goto label_234068;
        case 0x23406cu: goto label_23406c;
        case 0x234070u: goto label_234070;
        case 0x234074u: goto label_234074;
        case 0x234078u: goto label_234078;
        case 0x23407cu: goto label_23407c;
        case 0x234080u: goto label_234080;
        case 0x234084u: goto label_234084;
        case 0x234088u: goto label_234088;
        case 0x23408cu: goto label_23408c;
        case 0x234090u: goto label_234090;
        case 0x234094u: goto label_234094;
        case 0x234098u: goto label_234098;
        case 0x23409cu: goto label_23409c;
        case 0x2340a0u: goto label_2340a0;
        case 0x2340a4u: goto label_2340a4;
        default: break;
    }

    ctx->pc = 0x234018u;

label_234018:
    // 0x234018: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x234018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_23401c:
    // 0x23401c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_234020:
    // 0x234020: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x234020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_234024:
    // 0x234024: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x234024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_234028:
    // 0x234028: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x234028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_23402c:
    // 0x23402c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x23402cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_234030:
    // 0x234030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x234030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_234034:
    // 0x234034: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x234034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_234038:
    // 0x234038: 0x844400d0  lh          $a0, 0xD0($v0)
    ctx->pc = 0x234038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 208)));
label_23403c:
    // 0x23403c: 0x8c4200d4  lw          $v0, 0xD4($v0)
    ctx->pc = 0x23403cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 212)));
label_234040:
    // 0x234040: 0x40f809  jalr        $v0
label_234044:
    if (ctx->pc == 0x234044u) {
        ctx->pc = 0x234044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234040u;
        // 0x234044: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234048u;
        goto label_234048;
    }
    ctx->pc = 0x234040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x234048u);
        ctx->pc = 0x234044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234040u;
        // 0x234044: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234040u, 0x234048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x234048u;
label_234048:
    // 0x234048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x234048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_23404c:
    // 0x23404c: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
label_234050:
    if (ctx->pc == 0x234050u) {
        ctx->pc = 0x234050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23404Cu;
        // 0x234050: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x234054u;
        goto label_234054;
    }
    ctx->pc = 0x23404Cu;
    {
        const bool branch_taken_0x23404c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x234050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23404Cu;
        // 0x234050: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23404c) {
            ctx->pc = 0x234090u;
            goto label_234090;
        }
    }
    ctx->pc = 0x234054u;
label_234054:
    // 0x234054: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x234054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_234058:
    // 0x234058: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x234058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_23405c:
    // 0x23405c: 0x84440098  lh          $a0, 0x98($v0)
    ctx->pc = 0x23405cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
label_234060:
    // 0x234060: 0x8c42009c  lw          $v0, 0x9C($v0)
    ctx->pc = 0x234060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
label_234064:
    // 0x234064: 0x40f809  jalr        $v0
label_234068:
    if (ctx->pc == 0x234068u) {
        ctx->pc = 0x234068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234064u;
        // 0x234068: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23406Cu;
        goto label_23406c;
    }
    ctx->pc = 0x234064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23406Cu);
        ctx->pc = 0x234068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234064u;
        // 0x234068: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234064u, 0x23406Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23406Cu;
label_23406c:
    // 0x23406c: 0x8e230020  lw          $v1, 0x20($s1)
    ctx->pc = 0x23406cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_234070:
    // 0x234070: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x234070u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_234074:
    // 0x234074: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x234074u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_234078:
    // 0x234078: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x234078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23407c:
    // 0x23407c: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x23407cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_234080:
    // 0x234080: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x234080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_234084:
    // 0x234084: 0x40f809  jalr        $v0
label_234088:
    if (ctx->pc == 0x234088u) {
        ctx->pc = 0x234088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234084u;
        // 0x234088: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23408Cu;
        goto label_23408c;
    }
    ctx->pc = 0x234084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23408Cu);
        ctx->pc = 0x234088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234084u;
        // 0x234088: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234084u, 0x23408Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23408Cu;
label_23408c:
    // 0x23408c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23408cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_234090:
    // 0x234090: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x234090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_234094:
    // 0x234094: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x234094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_234098:
    // 0x234098: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x234098u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23409c:
    // 0x23409c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23409cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2340a0:
    // 0x2340a0: 0x3e00008  jr          $ra
label_2340a4:
    if (ctx->pc == 0x2340A4u) {
        ctx->pc = 0x2340A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340A0u;
        // 0x2340a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2340A8u;
        goto label_fallthrough_0x2340a0;
    }
    ctx->pc = 0x2340A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2340A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2340A0u;
        // 0x2340a4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2340A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2340a0:
    ctx->pc = 0x2340A8u;
}
