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

// Function: func_001DA038
// Address: 0x1da038 - 0x1da158
void func_001DA038_0x1da038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001DA038_0x1da038");
#endif

    switch (ctx->pc) {
        case 0x1da038u: goto label_1da038;
        case 0x1da03cu: goto label_1da03c;
        case 0x1da040u: goto label_1da040;
        case 0x1da044u: goto label_1da044;
        case 0x1da048u: goto label_1da048;
        case 0x1da04cu: goto label_1da04c;
        case 0x1da050u: goto label_1da050;
        case 0x1da054u: goto label_1da054;
        case 0x1da058u: goto label_1da058;
        case 0x1da05cu: goto label_1da05c;
        case 0x1da060u: goto label_1da060;
        case 0x1da064u: goto label_1da064;
        case 0x1da068u: goto label_1da068;
        case 0x1da06cu: goto label_1da06c;
        case 0x1da070u: goto label_1da070;
        case 0x1da074u: goto label_1da074;
        case 0x1da078u: goto label_1da078;
        case 0x1da07cu: goto label_1da07c;
        case 0x1da080u: goto label_1da080;
        case 0x1da084u: goto label_1da084;
        case 0x1da088u: goto label_1da088;
        case 0x1da08cu: goto label_1da08c;
        case 0x1da090u: goto label_1da090;
        case 0x1da094u: goto label_1da094;
        case 0x1da098u: goto label_1da098;
        case 0x1da09cu: goto label_1da09c;
        case 0x1da0a0u: goto label_1da0a0;
        case 0x1da0a4u: goto label_1da0a4;
        case 0x1da0a8u: goto label_1da0a8;
        case 0x1da0acu: goto label_1da0ac;
        case 0x1da0b0u: goto label_1da0b0;
        case 0x1da0b4u: goto label_1da0b4;
        case 0x1da0b8u: goto label_1da0b8;
        case 0x1da0bcu: goto label_1da0bc;
        case 0x1da0c0u: goto label_1da0c0;
        case 0x1da0c4u: goto label_1da0c4;
        case 0x1da0c8u: goto label_1da0c8;
        case 0x1da0ccu: goto label_1da0cc;
        case 0x1da0d0u: goto label_1da0d0;
        case 0x1da0d4u: goto label_1da0d4;
        case 0x1da0d8u: goto label_1da0d8;
        case 0x1da0dcu: goto label_1da0dc;
        case 0x1da0e0u: goto label_1da0e0;
        case 0x1da0e4u: goto label_1da0e4;
        case 0x1da0e8u: goto label_1da0e8;
        case 0x1da0ecu: goto label_1da0ec;
        case 0x1da0f0u: goto label_1da0f0;
        case 0x1da0f4u: goto label_1da0f4;
        case 0x1da0f8u: goto label_1da0f8;
        case 0x1da0fcu: goto label_1da0fc;
        case 0x1da100u: goto label_1da100;
        case 0x1da104u: goto label_1da104;
        case 0x1da108u: goto label_1da108;
        case 0x1da10cu: goto label_1da10c;
        case 0x1da110u: goto label_1da110;
        case 0x1da114u: goto label_1da114;
        case 0x1da118u: goto label_1da118;
        case 0x1da11cu: goto label_1da11c;
        case 0x1da120u: goto label_1da120;
        case 0x1da124u: goto label_1da124;
        case 0x1da128u: goto label_1da128;
        case 0x1da12cu: goto label_1da12c;
        case 0x1da130u: goto label_1da130;
        case 0x1da134u: goto label_1da134;
        case 0x1da138u: goto label_1da138;
        case 0x1da13cu: goto label_1da13c;
        case 0x1da140u: goto label_1da140;
        case 0x1da144u: goto label_1da144;
        case 0x1da148u: goto label_1da148;
        case 0x1da14cu: goto label_1da14c;
        case 0x1da150u: goto label_1da150;
        case 0x1da154u: goto label_1da154;
        default: break;
    }

    ctx->pc = 0x1da038u;

label_1da038:
    // 0x1da038: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1da038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_1da03c:
    // 0x1da03c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1da03cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_1da040:
    // 0x1da040: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1da040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_1da044:
    // 0x1da044: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1da044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1da048:
    // 0x1da048: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1da048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_1da04c:
    // 0x1da04c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1da04cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1da050:
    // 0x1da050: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1da050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_1da054:
    // 0x1da054: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1da054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_1da058:
    // 0x1da058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1da058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1da05c:
    // 0x1da05c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1da05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1da060:
    // 0x1da060: 0x8c540000  lw          $s4, 0x0($v0)
    ctx->pc = 0x1da060u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1da064:
    // 0x1da064: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x1da064u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
label_1da068:
    // 0x1da068: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x1da068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_1da06c:
    // 0x1da06c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x1da06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_1da070:
    // 0x1da070: 0x8c500024  lw          $s0, 0x24($v0)
    ctx->pc = 0x1da070u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_1da074:
    // 0x1da074: 0xc04c55c  jal         func_131570
label_1da078:
    if (ctx->pc == 0x1DA078u) {
        ctx->pc = 0x1DA078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA074u;
        // 0x1da078: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA07Cu;
        goto label_1da07c;
    }
    ctx->pc = 0x1DA074u;
    SET_GPR_U32(ctx, 31, 0x1DA07Cu);
    ctx->pc = 0x1DA078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA074u;
    // 0x1da078: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131570u, 0x1DA074u, 0x1DA07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA07Cu;
label_1da07c:
    // 0x1da07c: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1da07cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1da080:
    // 0x1da080: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1da080u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_1da084:
    // 0x1da084: 0x2473e848  addiu       $s3, $v1, -0x17B8
    ctx->pc = 0x1da084u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_1da088:
    // 0x1da088: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1da088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1da08c:
    // 0x1da08c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1da08cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1da090:
    // 0x1da090: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1da090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1da094:
    // 0x1da094: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1da094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1da098:
    // 0x1da098: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1da098u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1da09c:
    // 0x1da09c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1da09cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1da0a0:
    // 0x1da0a0: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1da0a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1da0a4:
    // 0x1da0a4: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1da0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1da0a8:
    // 0x1da0a8: 0x40f809  jalr        $v0
label_1da0ac:
    if (ctx->pc == 0x1DA0ACu) {
        ctx->pc = 0x1DA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0A8u;
        // 0x1da0ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA0B0u;
        goto label_1da0b0;
    }
    ctx->pc = 0x1DA0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DA0B0u);
        ctx->pc = 0x1DA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0A8u;
        // 0x1da0ac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA0A8u, 0x1DA0B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DA0B0u;
label_1da0b0:
    // 0x1da0b0: 0x2a420008  slti        $v0, $s2, 0x8
    ctx->pc = 0x1da0b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)8) ? 1 : 0);
label_1da0b4:
    // 0x1da0b4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_1da0b8:
    if (ctx->pc == 0x1DA0B8u) {
        ctx->pc = 0x1DA0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0B4u;
        // 0x1da0b8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA0BCu;
        goto label_1da0bc;
    }
    ctx->pc = 0x1DA0B4u;
    {
        const bool branch_taken_0x1da0b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DA0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0B4u;
        // 0x1da0b8: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da0b4) {
            ctx->pc = 0x1DA068u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_1da068;
        }
    }
    ctx->pc = 0x1DA0BCu;
label_1da0bc:
    // 0x1da0bc: 0x8e300044  lw          $s0, 0x44($s1)
    ctx->pc = 0x1da0bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_1da0c0:
    // 0x1da0c0: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
label_1da0c4:
    if (ctx->pc == 0x1DA0C4u) {
        ctx->pc = 0x1DA0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0C0u;
        // 0x1da0c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA0C8u;
        goto label_1da0c8;
    }
    ctx->pc = 0x1DA0C0u;
    {
        const bool branch_taken_0x1da0c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0C0u;
        // 0x1da0c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da0c0) {
            ctx->pc = 0x1DA0F8u;
            goto label_1da0f8;
        }
    }
    ctx->pc = 0x1DA0C8u;
label_1da0c8:
    // 0x1da0c8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1da0c8u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1da0cc:
    // 0x1da0cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1da0ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1da0d0:
    // 0x1da0d0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1da0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1da0d4:
    // 0x1da0d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1da0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1da0d8:
    // 0x1da0d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1da0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1da0dc:
    // 0x1da0dc: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1da0dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1da0e0:
    // 0x1da0e0: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1da0e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1da0e4:
    // 0x1da0e4: 0x40f809  jalr        $v0
label_1da0e8:
    if (ctx->pc == 0x1DA0E8u) {
        ctx->pc = 0x1DA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0E4u;
        // 0x1da0e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA0ECu;
        goto label_1da0ec;
    }
    ctx->pc = 0x1DA0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DA0ECu);
        ctx->pc = 0x1DA0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0E4u;
        // 0x1da0e8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA0E4u, 0x1DA0ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DA0ECu;
label_1da0ec:
    // 0x1da0ec: 0xc04c9da  jal         func_132768
label_1da0f0:
    if (ctx->pc == 0x1DA0F0u) {
        ctx->pc = 0x1DA0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0ECu;
        // 0x1da0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA0F4u;
        goto label_1da0f4;
    }
    ctx->pc = 0x1DA0ECu;
    SET_GPR_U32(ctx, 31, 0x1DA0F4u);
    ctx->pc = 0x1DA0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA0ECu;
    // 0x1da0f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x1DA0ECu, 0x1DA0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA0F4u;
label_1da0f4:
    // 0x1da0f4: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x1da0f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
label_1da0f8:
    // 0x1da0f8: 0x8e300048  lw          $s0, 0x48($s1)
    ctx->pc = 0x1da0f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_1da0fc:
    // 0x1da0fc: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_1da100:
    if (ctx->pc == 0x1DA100u) {
        ctx->pc = 0x1DA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0FCu;
        // 0x1da100: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA104u;
        goto label_1da104;
    }
    ctx->pc = 0x1DA0FCu;
    {
        const bool branch_taken_0x1da0fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DA100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA0FCu;
        // 0x1da100: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1da0fc) {
            ctx->pc = 0x1DA138u;
            goto label_1da138;
        }
    }
    ctx->pc = 0x1DA104u;
label_1da104:
    // 0x1da104: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x1da104u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
label_1da108:
    // 0x1da108: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1da108u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_1da10c:
    // 0x1da10c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1da10cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_1da110:
    // 0x1da110: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1da110u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_1da114:
    // 0x1da114: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1da114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1da118:
    // 0x1da118: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x1da118u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_1da11c:
    // 0x1da11c: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x1da11cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_1da120:
    // 0x1da120: 0x40f809  jalr        $v0
label_1da124:
    if (ctx->pc == 0x1DA124u) {
        ctx->pc = 0x1DA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA120u;
        // 0x1da124: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA128u;
        goto label_1da128;
    }
    ctx->pc = 0x1DA120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1DA128u);
        ctx->pc = 0x1DA124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA120u;
        // 0x1da124: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA120u, 0x1DA128u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1DA128u;
label_1da128:
    // 0x1da128: 0xc04c9da  jal         func_132768
label_1da12c:
    if (ctx->pc == 0x1DA12Cu) {
        ctx->pc = 0x1DA12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA128u;
        // 0x1da12c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA130u;
        goto label_1da130;
    }
    ctx->pc = 0x1DA128u;
    SET_GPR_U32(ctx, 31, 0x1DA130u);
    ctx->pc = 0x1DA12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DA128u;
    // 0x1da12c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x1DA128u, 0x1DA130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DA130u;
label_1da130:
    // 0x1da130: 0xae200048  sw          $zero, 0x48($s1)
    ctx->pc = 0x1da130u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
label_1da134:
    // 0x1da134: 0x0  nop
    ctx->pc = 0x1da134u;
    // NOP
label_1da138:
    // 0x1da138: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1da138u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1da13c:
    // 0x1da13c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1da13cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1da140:
    // 0x1da140: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1da140u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1da144:
    // 0x1da144: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1da144u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1da148:
    // 0x1da148: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1da148u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1da14c:
    // 0x1da14c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1da14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1da150:
    // 0x1da150: 0x3e00008  jr          $ra
label_1da154:
    if (ctx->pc == 0x1DA154u) {
        ctx->pc = 0x1DA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA150u;
        // 0x1da154: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1DA158u;
        goto label_fallthrough_0x1da150;
    }
    ctx->pc = 0x1DA150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DA154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DA150u;
        // 0x1da154: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DA150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1da150:
    ctx->pc = 0x1DA158u;
}
