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

// Function: func_0025B028
// Address: 0x25b028 - 0x25b0a0
void func_0025B028_0x25b028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B028_0x25b028");
#endif

    switch (ctx->pc) {
        case 0x25b028u: goto label_25b028;
        case 0x25b02cu: goto label_25b02c;
        case 0x25b030u: goto label_25b030;
        case 0x25b034u: goto label_25b034;
        case 0x25b038u: goto label_25b038;
        case 0x25b03cu: goto label_25b03c;
        case 0x25b040u: goto label_25b040;
        case 0x25b044u: goto label_25b044;
        case 0x25b048u: goto label_25b048;
        case 0x25b04cu: goto label_25b04c;
        case 0x25b050u: goto label_25b050;
        case 0x25b054u: goto label_25b054;
        case 0x25b058u: goto label_25b058;
        case 0x25b05cu: goto label_25b05c;
        case 0x25b060u: goto label_25b060;
        case 0x25b064u: goto label_25b064;
        case 0x25b068u: goto label_25b068;
        case 0x25b06cu: goto label_25b06c;
        case 0x25b070u: goto label_25b070;
        case 0x25b074u: goto label_25b074;
        case 0x25b078u: goto label_25b078;
        case 0x25b07cu: goto label_25b07c;
        case 0x25b080u: goto label_25b080;
        case 0x25b084u: goto label_25b084;
        case 0x25b088u: goto label_25b088;
        case 0x25b08cu: goto label_25b08c;
        case 0x25b090u: goto label_25b090;
        case 0x25b094u: goto label_25b094;
        case 0x25b098u: goto label_25b098;
        case 0x25b09cu: goto label_25b09c;
        default: break;
    }

    ctx->pc = 0x25b028u;

label_25b028:
    // 0x25b028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25b028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_25b02c:
    // 0x25b02c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25b02cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_25b030:
    // 0x25b030: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25b030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_25b034:
    // 0x25b034: 0x24421df8  addiu       $v0, $v0, 0x1DF8
    ctx->pc = 0x25b034u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7672));
label_25b038:
    // 0x25b038: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25b038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_25b03c:
    // 0x25b03c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b03cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25b040:
    // 0x25b040: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25b044:
    // 0x25b044: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x25b044u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_25b048:
    // 0x25b048: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x25b048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_25b04c:
    // 0x25b04c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_25b050:
    if (ctx->pc == 0x25B050u) {
        ctx->pc = 0x25B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B04Cu;
        // 0x25b050: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B054u;
        goto label_25b054;
    }
    ctx->pc = 0x25B04Cu;
    {
        const bool branch_taken_0x25b04c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B04Cu;
        // 0x25b050: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b04c) {
            ctx->pc = 0x25B06Cu;
            goto label_25b06c;
        }
    }
    ctx->pc = 0x25B054u;
label_25b054:
    // 0x25b054: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x25b054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_25b058:
    // 0x25b058: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x25b058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_25b05c:
    // 0x25b05c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x25b05cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_25b060:
    // 0x25b060: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x25b060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_25b064:
    // 0x25b064: 0x40f809  jalr        $v0
label_25b068:
    if (ctx->pc == 0x25B068u) {
        ctx->pc = 0x25B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B064u;
        // 0x25b068: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B06Cu;
        goto label_25b06c;
    }
    ctx->pc = 0x25B064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B06Cu);
        ctx->pc = 0x25B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B064u;
        // 0x25b068: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B064u, 0x25B06Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B06Cu;
label_25b06c:
    // 0x25b06c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x25b06cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_25b070:
    // 0x25b070: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x25b070u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_25b074:
    // 0x25b074: 0x2442a770  addiu       $v0, $v0, -0x5890
    ctx->pc = 0x25b074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944624));
label_25b078:
    // 0x25b078: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_25b07c:
    if (ctx->pc == 0x25B07Cu) {
        ctx->pc = 0x25B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B078u;
        // 0x25b07c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B080u;
        goto label_25b080;
    }
    ctx->pc = 0x25B078u;
    {
        const bool branch_taken_0x25b078 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B078u;
        // 0x25b07c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b078) {
            ctx->pc = 0x25B088u;
            goto label_25b088;
        }
    }
    ctx->pc = 0x25B080u;
label_25b080:
    // 0x25b080: 0xc04f59a  jal         func_13D668
label_25b084:
    if (ctx->pc == 0x25B084u) {
        ctx->pc = 0x25B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B080u;
        // 0x25b084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B088u;
        goto label_25b088;
    }
    ctx->pc = 0x25B080u;
    SET_GPR_U32(ctx, 31, 0x25B088u);
    ctx->pc = 0x25B084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B080u;
    // 0x25b084: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x25B080u, 0x25B088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B088u;
label_25b088:
    // 0x25b088: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25b088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25b08c:
    // 0x25b08c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25b08cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25b090:
    // 0x25b090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25b094:
    // 0x25b094: 0x3e00008  jr          $ra
label_25b098:
    if (ctx->pc == 0x25B098u) {
        ctx->pc = 0x25B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B094u;
        // 0x25b098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B09Cu;
        goto label_25b09c;
    }
    ctx->pc = 0x25B094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B094u;
        // 0x25b098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B09Cu;
label_25b09c:
    // 0x25b09c: 0x0  nop
    ctx->pc = 0x25b09cu;
    // NOP
    ctx->pc = 0x25b0a0u;
}
