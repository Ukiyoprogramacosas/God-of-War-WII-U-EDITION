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

// Function: func_00242010
// Address: 0x242010 - 0x2420c0
void func_00242010_0x242010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00242010_0x242010");
#endif

    switch (ctx->pc) {
        case 0x242010u: goto label_242010;
        case 0x242014u: goto label_242014;
        case 0x242018u: goto label_242018;
        case 0x24201cu: goto label_24201c;
        case 0x242020u: goto label_242020;
        case 0x242024u: goto label_242024;
        case 0x242028u: goto label_242028;
        case 0x24202cu: goto label_24202c;
        case 0x242030u: goto label_242030;
        case 0x242034u: goto label_242034;
        case 0x242038u: goto label_242038;
        case 0x24203cu: goto label_24203c;
        case 0x242040u: goto label_242040;
        case 0x242044u: goto label_242044;
        case 0x242048u: goto label_242048;
        case 0x24204cu: goto label_24204c;
        case 0x242050u: goto label_242050;
        case 0x242054u: goto label_242054;
        case 0x242058u: goto label_242058;
        case 0x24205cu: goto label_24205c;
        case 0x242060u: goto label_242060;
        case 0x242064u: goto label_242064;
        case 0x242068u: goto label_242068;
        case 0x24206cu: goto label_24206c;
        case 0x242070u: goto label_242070;
        case 0x242074u: goto label_242074;
        case 0x242078u: goto label_242078;
        case 0x24207cu: goto label_24207c;
        case 0x242080u: goto label_242080;
        case 0x242084u: goto label_242084;
        case 0x242088u: goto label_242088;
        case 0x24208cu: goto label_24208c;
        case 0x242090u: goto label_242090;
        case 0x242094u: goto label_242094;
        case 0x242098u: goto label_242098;
        case 0x24209cu: goto label_24209c;
        case 0x2420a0u: goto label_2420a0;
        case 0x2420a4u: goto label_2420a4;
        case 0x2420a8u: goto label_2420a8;
        case 0x2420acu: goto label_2420ac;
        case 0x2420b0u: goto label_2420b0;
        case 0x2420b4u: goto label_2420b4;
        case 0x2420b8u: goto label_2420b8;
        case 0x2420bcu: goto label_2420bc;
        default: break;
    }

    ctx->pc = 0x242010u;

label_242010:
    // 0x242010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x242010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_242014:
    // 0x242014: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x242014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_242018:
    // 0x242018: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x242018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_24201c:
    // 0x24201c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24201cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_242020:
    // 0x242020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x242020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_242024:
    // 0x242024: 0x9202001d  lbu         $v0, 0x1D($s0)
    ctx->pc = 0x242024u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 29)));
label_242028:
    // 0x242028: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x242028u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
label_24202c:
    // 0x24202c: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
label_242030:
    if (ctx->pc == 0x242030u) {
        ctx->pc = 0x242030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24202Cu;
        // 0x242030: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x242034u;
        goto label_242034;
    }
    ctx->pc = 0x24202Cu;
    {
        const bool branch_taken_0x24202c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24202c) {
            ctx->pc = 0x242030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24202Cu;
            // 0x242030: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2420ACu;
            goto label_2420ac;
        }
    }
    ctx->pc = 0x242034u;
label_242034:
    // 0x242034: 0x26110018  addiu       $s1, $s0, 0x18
    ctx->pc = 0x242034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_242038:
    // 0x242038: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x242038u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
label_24203c:
    // 0x24203c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x24203cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_242040:
    // 0x242040: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x242040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_242044:
    // 0x242044: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x242044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_242048:
    // 0x242048: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x242048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24204c:
    // 0x24204c: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x24204cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_242050:
    // 0x242050: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x242050u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_242054:
    // 0x242054: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x242054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_242058:
    // 0x242058: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x242058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_24205c:
    // 0x24205c: 0x40f809  jalr        $v0
label_242060:
    if (ctx->pc == 0x242060u) {
        ctx->pc = 0x242064u;
        goto label_242064;
    }
    ctx->pc = 0x24205Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x242064u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24205Cu, 0x242064u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x242064u;
label_242064:
    // 0x242064: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x242064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_242068:
    // 0x242068: 0x90a20005  lbu         $v0, 0x5($a1)
    ctx->pc = 0x242068u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5)));
label_24206c:
    // 0x24206c: 0x90a30004  lbu         $v1, 0x4($a1)
    ctx->pc = 0x24206cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 4)));
label_242070:
    // 0x242070: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x242070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_242074:
    // 0x242074: 0x90a40006  lbu         $a0, 0x6($a1)
    ctx->pc = 0x242074u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 6)));
label_242078:
    // 0x242078: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x242078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_24207c:
    // 0x24207c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x24207cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_242080:
    // 0x242080: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x242080u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_242084:
    // 0x242084: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
label_242088:
    if (ctx->pc == 0x242088u) {
        ctx->pc = 0x242088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242084u;
        // 0x242088: 0xa0a20005  sb          $v0, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24208Cu;
        goto label_24208c;
    }
    ctx->pc = 0x242084u;
    {
        const bool branch_taken_0x242084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x242088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x242084u;
        // 0x242088: 0xa0a20005  sb          $v0, 0x5($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x242084) {
            ctx->pc = 0x242098u;
            goto label_242098;
        }
    }
    ctx->pc = 0x24208Cu;
label_24208c:
    // 0x24208c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x24208cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_242090:
    // 0x242090: 0xa0a00006  sb          $zero, 0x6($a1)
    ctx->pc = 0x242090u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 0));
label_242094:
    // 0x242094: 0xa0a20005  sb          $v0, 0x5($a1)
    ctx->pc = 0x242094u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 2));
label_242098:
    // 0x242098: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x242098u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
label_24209c:
    // 0x24209c: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x24209cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
label_2420a0:
    // 0x2420a0: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
label_2420a4:
    if (ctx->pc == 0x2420A4u) {
        ctx->pc = 0x2420A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420A0u;
        // 0x2420a4: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2420A8u;
        goto label_2420a8;
    }
    ctx->pc = 0x2420A0u;
    {
        const bool branch_taken_0x2420a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2420A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420A0u;
        // 0x2420a4: 0x26110018  addiu       $s1, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2420a0) {
            ctx->pc = 0x242038u;
            if (runtime->eeCheckpointDue(28u)) {
                return;
            }
            goto label_242038;
        }
    }
    ctx->pc = 0x2420A8u;
label_2420a8:
    // 0x2420a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2420a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2420ac:
    // 0x2420ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2420acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2420b0:
    // 0x2420b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2420b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2420b4:
    // 0x2420b4: 0x3e00008  jr          $ra
label_2420b8:
    if (ctx->pc == 0x2420B8u) {
        ctx->pc = 0x2420B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420B4u;
        // 0x2420b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2420BCu;
        goto label_2420bc;
    }
    ctx->pc = 0x2420B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2420B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2420B4u;
        // 0x2420b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2420B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2420BCu;
label_2420bc:
    // 0x2420bc: 0x0  nop
    ctx->pc = 0x2420bcu;
    // NOP
    ctx->pc = 0x2420c0u;
}
