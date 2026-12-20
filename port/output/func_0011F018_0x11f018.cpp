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

// Function: func_0011F018
// Address: 0x11f018 - 0x11f098
void func_0011F018_0x11f018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011F018_0x11f018");
#endif

    switch (ctx->pc) {
        case 0x11f018u: goto label_11f018;
        case 0x11f01cu: goto label_11f01c;
        case 0x11f020u: goto label_11f020;
        case 0x11f024u: goto label_11f024;
        case 0x11f028u: goto label_11f028;
        case 0x11f02cu: goto label_11f02c;
        case 0x11f030u: goto label_11f030;
        case 0x11f034u: goto label_11f034;
        case 0x11f038u: goto label_11f038;
        case 0x11f03cu: goto label_11f03c;
        case 0x11f040u: goto label_11f040;
        case 0x11f044u: goto label_11f044;
        case 0x11f048u: goto label_11f048;
        case 0x11f04cu: goto label_11f04c;
        case 0x11f050u: goto label_11f050;
        case 0x11f054u: goto label_11f054;
        case 0x11f058u: goto label_11f058;
        case 0x11f05cu: goto label_11f05c;
        case 0x11f060u: goto label_11f060;
        case 0x11f064u: goto label_11f064;
        case 0x11f068u: goto label_11f068;
        case 0x11f06cu: goto label_11f06c;
        case 0x11f070u: goto label_11f070;
        case 0x11f074u: goto label_11f074;
        case 0x11f078u: goto label_11f078;
        case 0x11f07cu: goto label_11f07c;
        case 0x11f080u: goto label_11f080;
        case 0x11f084u: goto label_11f084;
        case 0x11f088u: goto label_11f088;
        case 0x11f08cu: goto label_11f08c;
        case 0x11f090u: goto label_11f090;
        case 0x11f094u: goto label_11f094;
        default: break;
    }

    ctx->pc = 0x11f018u;

label_11f018:
    // 0x11f018: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11f018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_11f01c:
    // 0x11f01c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11f01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_11f020:
    // 0x11f020: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11f020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_11f024:
    // 0x11f024: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x11f024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11f028:
    // 0x11f028: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x11f028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_11f02c:
    // 0x11f02c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11f02cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11f030:
    // 0x11f030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11f030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11f034:
    // 0x11f034: 0x8e221050  lw          $v0, 0x1050($s1)
    ctx->pc = 0x11f034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4176)));
label_11f038:
    // 0x11f038: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
label_11f03c:
    if (ctx->pc == 0x11F03Cu) {
        ctx->pc = 0x11F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F038u;
        // 0x11f03c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F040u;
        goto label_11f040;
    }
    ctx->pc = 0x11F038u;
    {
        const bool branch_taken_0x11f038 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x11F03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F038u;
        // 0x11f03c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f038) {
            ctx->pc = 0x11F080u;
            goto label_11f080;
        }
    }
    ctx->pc = 0x11F040u;
label_11f040:
    // 0x11f040: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x11f040u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_11f044:
    // 0x11f044: 0x0  nop
    ctx->pc = 0x11f044u;
    // NOP
label_11f048:
    // 0x11f048: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x11f048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_11f04c:
    // 0x11f04c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x11f04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_11f050:
    // 0x11f050: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x11f050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_11f054:
    // 0x11f054: 0x8c42083c  lw          $v0, 0x83C($v0)
    ctx->pc = 0x11f054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 2108)));
label_11f058:
    // 0x11f058: 0x8c430048  lw          $v1, 0x48($v0)
    ctx->pc = 0x11f058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
label_11f05c:
    // 0x11f05c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x11f05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_11f060:
    // 0x11f060: 0x844400a8  lh          $a0, 0xA8($v0)
    ctx->pc = 0x11f060u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
label_11f064:
    // 0x11f064: 0x8c4200ac  lw          $v0, 0xAC($v0)
    ctx->pc = 0x11f064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_11f068:
    // 0x11f068: 0x40f809  jalr        $v0
label_11f06c:
    if (ctx->pc == 0x11F06Cu) {
        ctx->pc = 0x11F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F068u;
        // 0x11f06c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F070u;
        goto label_11f070;
    }
    ctx->pc = 0x11F068u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11F070u);
        ctx->pc = 0x11F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F068u;
        // 0x11f06c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F068u, 0x11F070u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11F070u;
label_11f070:
    // 0x11f070: 0x8e221050  lw          $v0, 0x1050($s1)
    ctx->pc = 0x11f070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4176)));
label_11f074:
    // 0x11f074: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x11f074u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_11f078:
    // 0x11f078: 0x1440fff3  bnez        $v0, . + 4 + (-0xD << 2)
label_11f07c:
    if (ctx->pc == 0x11F07Cu) {
        ctx->pc = 0x11F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F078u;
        // 0x11f07c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F080u;
        goto label_11f080;
    }
    ctx->pc = 0x11F078u;
    {
        const bool branch_taken_0x11f078 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11F07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F078u;
        // 0x11f07c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f078) {
            ctx->pc = 0x11F048u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_11f048;
        }
    }
    ctx->pc = 0x11F080u;
label_11f080:
    // 0x11f080: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x11f080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11f084:
    // 0x11f084: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11f084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11f088:
    // 0x11f088: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x11f088u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11f08c:
    // 0x11f08c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11f08cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11f090:
    // 0x11f090: 0x3e00008  jr          $ra
label_11f094:
    if (ctx->pc == 0x11F094u) {
        ctx->pc = 0x11F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F090u;
        // 0x11f094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11F098u;
        goto label_fallthrough_0x11f090;
    }
    ctx->pc = 0x11F090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F090u;
        // 0x11f094: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11f090:
    ctx->pc = 0x11F098u;
}
