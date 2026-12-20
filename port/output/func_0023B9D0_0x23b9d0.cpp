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

// Function: func_0023B9D0
// Address: 0x23b9d0 - 0x23bae0
void func_0023B9D0_0x23b9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023B9D0_0x23b9d0");
#endif

    switch (ctx->pc) {
        case 0x23b9d0u: goto label_23b9d0;
        case 0x23b9d4u: goto label_23b9d4;
        case 0x23b9d8u: goto label_23b9d8;
        case 0x23b9dcu: goto label_23b9dc;
        case 0x23b9e0u: goto label_23b9e0;
        case 0x23b9e4u: goto label_23b9e4;
        case 0x23b9e8u: goto label_23b9e8;
        case 0x23b9ecu: goto label_23b9ec;
        case 0x23b9f0u: goto label_23b9f0;
        case 0x23b9f4u: goto label_23b9f4;
        case 0x23b9f8u: goto label_23b9f8;
        case 0x23b9fcu: goto label_23b9fc;
        case 0x23ba00u: goto label_23ba00;
        case 0x23ba04u: goto label_23ba04;
        case 0x23ba08u: goto label_23ba08;
        case 0x23ba0cu: goto label_23ba0c;
        case 0x23ba10u: goto label_23ba10;
        case 0x23ba14u: goto label_23ba14;
        case 0x23ba18u: goto label_23ba18;
        case 0x23ba1cu: goto label_23ba1c;
        case 0x23ba20u: goto label_23ba20;
        case 0x23ba24u: goto label_23ba24;
        case 0x23ba28u: goto label_23ba28;
        case 0x23ba2cu: goto label_23ba2c;
        case 0x23ba30u: goto label_23ba30;
        case 0x23ba34u: goto label_23ba34;
        case 0x23ba38u: goto label_23ba38;
        case 0x23ba3cu: goto label_23ba3c;
        case 0x23ba40u: goto label_23ba40;
        case 0x23ba44u: goto label_23ba44;
        case 0x23ba48u: goto label_23ba48;
        case 0x23ba4cu: goto label_23ba4c;
        case 0x23ba50u: goto label_23ba50;
        case 0x23ba54u: goto label_23ba54;
        case 0x23ba58u: goto label_23ba58;
        case 0x23ba5cu: goto label_23ba5c;
        case 0x23ba60u: goto label_23ba60;
        case 0x23ba64u: goto label_23ba64;
        case 0x23ba68u: goto label_23ba68;
        case 0x23ba6cu: goto label_23ba6c;
        case 0x23ba70u: goto label_23ba70;
        case 0x23ba74u: goto label_23ba74;
        case 0x23ba78u: goto label_23ba78;
        case 0x23ba7cu: goto label_23ba7c;
        case 0x23ba80u: goto label_23ba80;
        case 0x23ba84u: goto label_23ba84;
        case 0x23ba88u: goto label_23ba88;
        case 0x23ba8cu: goto label_23ba8c;
        case 0x23ba90u: goto label_23ba90;
        case 0x23ba94u: goto label_23ba94;
        case 0x23ba98u: goto label_23ba98;
        case 0x23ba9cu: goto label_23ba9c;
        case 0x23baa0u: goto label_23baa0;
        case 0x23baa4u: goto label_23baa4;
        case 0x23baa8u: goto label_23baa8;
        case 0x23baacu: goto label_23baac;
        case 0x23bab0u: goto label_23bab0;
        case 0x23bab4u: goto label_23bab4;
        case 0x23bab8u: goto label_23bab8;
        case 0x23babcu: goto label_23babc;
        case 0x23bac0u: goto label_23bac0;
        case 0x23bac4u: goto label_23bac4;
        case 0x23bac8u: goto label_23bac8;
        case 0x23baccu: goto label_23bacc;
        case 0x23bad0u: goto label_23bad0;
        case 0x23bad4u: goto label_23bad4;
        case 0x23bad8u: goto label_23bad8;
        case 0x23badcu: goto label_23badc;
        default: break;
    }

    ctx->pc = 0x23b9d0u;

label_23b9d0:
    // 0x23b9d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23b9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_23b9d4:
    // 0x23b9d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23b9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_23b9d8:
    // 0x23b9d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23b9d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23b9dc:
    // 0x23b9dc: 0x10a0002d  beqz        $a1, . + 4 + (0x2D << 2)
label_23b9e0:
    if (ctx->pc == 0x23B9E0u) {
        ctx->pc = 0x23B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9DCu;
        // 0x23b9e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B9E4u;
        goto label_23b9e4;
    }
    ctx->pc = 0x23B9DCu;
    {
        const bool branch_taken_0x23b9dc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x23B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9DCu;
        // 0x23b9e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23b9dc) {
            ctx->pc = 0x23BA94u;
            goto label_23ba94;
        }
    }
    ctx->pc = 0x23B9E4u;
label_23b9e4:
    // 0x23b9e4: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x23b9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_23b9e8:
    // 0x23b9e8: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
label_23b9ec:
    if (ctx->pc == 0x23B9ECu) {
        ctx->pc = 0x23B9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23B9E8u;
        // 0x23b9ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23B9F0u;
        goto label_23b9f0;
    }
    ctx->pc = 0x23B9E8u;
    {
        const bool branch_taken_0x23b9e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x23b9e8) {
            ctx->pc = 0x23B9ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23B9E8u;
            // 0x23b9ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BAD0u;
            goto label_23bad0;
        }
    }
    ctx->pc = 0x23B9F0u;
label_23b9f0:
    // 0x23b9f0: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x23b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_23b9f4:
    // 0x23b9f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23b9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23b9f8:
    // 0x23b9f8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x23b9f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_23b9fc:
    // 0x23b9fc: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x23b9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_23ba00:
    // 0x23ba00: 0x40f809  jalr        $v0
label_23ba04:
    if (ctx->pc == 0x23BA04u) {
        ctx->pc = 0x23BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA00u;
        // 0x23ba04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA08u;
        goto label_23ba08;
    }
    ctx->pc = 0x23BA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23BA08u);
        ctx->pc = 0x23BA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA00u;
        // 0x23ba04: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BA00u, 0x23BA08u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BA08u;
label_23ba08:
    // 0x23ba08: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x23ba08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_23ba0c:
    // 0x23ba0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23ba0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23ba10:
    // 0x23ba10: 0xae020074  sw          $v0, 0x74($s0)
    ctx->pc = 0x23ba10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 2));
label_23ba14:
    // 0x23ba14: 0x94820012  lhu         $v0, 0x12($a0)
    ctx->pc = 0x23ba14u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
label_23ba18:
    // 0x23ba18: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
label_23ba1c:
    if (ctx->pc == 0x23BA1Cu) {
        ctx->pc = 0x23BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA18u;
        // 0x23ba1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA20u;
        goto label_23ba20;
    }
    ctx->pc = 0x23BA18u;
    {
        const bool branch_taken_0x23ba18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA18u;
        // 0x23ba1c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ba18) {
            ctx->pc = 0x23BA78u;
            goto label_23ba78;
        }
    }
    ctx->pc = 0x23BA20u;
label_23ba20:
    // 0x23ba20: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x23ba20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_23ba24:
    // 0x23ba24: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x23ba24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_23ba28:
    // 0x23ba28: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x23ba28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_23ba2c:
    // 0x23ba2c: 0x822821  addu        $a1, $a0, $v0
    ctx->pc = 0x23ba2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_23ba30:
    // 0x23ba30: 0x8ca6000c  lw          $a2, 0xC($a1)
    ctx->pc = 0x23ba30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_23ba34:
    // 0x23ba34: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x23ba34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_23ba38:
    // 0x23ba38: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_23ba3c:
    if (ctx->pc == 0x23BA3Cu) {
        ctx->pc = 0x23BA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA38u;
        // 0x23ba3c: 0x94820012  lhu         $v0, 0x12($a0) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA40u;
        goto label_23ba40;
    }
    ctx->pc = 0x23BA38u;
    {
        const bool branch_taken_0x23ba38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba38) {
            ctx->pc = 0x23BA3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BA38u;
            // 0x23ba3c: 0x94820012  lhu         $v0, 0x12($a0) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BA68u;
            goto label_23ba68;
        }
    }
    ctx->pc = 0x23BA40u;
label_23ba40:
    // 0x23ba40: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x23ba40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_23ba44:
    // 0x23ba44: 0x21443  sra         $v0, $v0, 17
    ctx->pc = 0x23ba44u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 17));
label_23ba48:
    // 0x23ba48: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x23ba48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_23ba4c:
    // 0x23ba4c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x23ba4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_23ba50:
    // 0x23ba50: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_23ba54:
    if (ctx->pc == 0x23BA54u) {
        ctx->pc = 0x23BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA50u;
        // 0x23ba54: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA58u;
        goto label_23ba58;
    }
    ctx->pc = 0x23BA50u;
    {
        const bool branch_taken_0x23ba50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA50u;
        // 0x23ba54: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ba50) {
            ctx->pc = 0x23BA78u;
            goto label_23ba78;
        }
    }
    ctx->pc = 0x23BA58u;
label_23ba58:
    // 0x23ba58: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x23ba58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_23ba5c:
    // 0x23ba5c: 0x8c420030  lw          $v0, 0x30($v0)
    ctx->pc = 0x23ba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_23ba60:
    // 0x23ba60: 0x10000007  b           . + 4 + (0x7 << 2)
label_23ba64:
    if (ctx->pc == 0x23BA64u) {
        ctx->pc = 0x23BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA60u;
        // 0x23ba64: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA68u;
        goto label_23ba68;
    }
    ctx->pc = 0x23BA60u;
    {
        const bool branch_taken_0x23ba60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA60u;
        // 0x23ba64: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ba60) {
            ctx->pc = 0x23BA80u;
            goto label_23ba80;
        }
    }
    ctx->pc = 0x23BA68u;
label_23ba68:
    // 0x23ba68: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x23ba68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_23ba6c:
    // 0x23ba6c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x23ba6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_23ba70:
    // 0x23ba70: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
label_23ba74:
    if (ctx->pc == 0x23BA74u) {
        ctx->pc = 0x23BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA70u;
        // 0x23ba74: 0xe63823  subu        $a3, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA78u;
        goto label_23ba78;
    }
    ctx->pc = 0x23BA70u;
    {
        const bool branch_taken_0x23ba70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA70u;
        // 0x23ba74: 0xe63823  subu        $a3, $a3, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ba70) {
            ctx->pc = 0x23BA20u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_23ba20;
        }
    }
    ctx->pc = 0x23BA78u;
label_23ba78:
    // 0x23ba78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ba78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23ba7c:
    // 0x23ba7c: 0x0  nop
    ctx->pc = 0x23ba7cu;
    // NOP
label_23ba80:
    // 0x23ba80: 0x8e040074  lw          $a0, 0x74($s0)
    ctx->pc = 0x23ba80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_23ba84:
    // 0x23ba84: 0xc045e46  jal         func_117918
label_23ba88:
    if (ctx->pc == 0x23BA88u) {
        ctx->pc = 0x23BA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA84u;
        // 0x23ba88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA8Cu;
        goto label_23ba8c;
    }
    ctx->pc = 0x23BA84u;
    SET_GPR_U32(ctx, 31, 0x23BA8Cu);
    ctx->pc = 0x23BA88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BA84u;
    // 0x23ba88: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x117918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x117918u, 0x23BA84u, 0x23BA8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA8Cu;
label_23ba8c:
    // 0x23ba8c: 0x1000000f  b           . + 4 + (0xF << 2)
label_23ba90:
    if (ctx->pc == 0x23BA90u) {
        ctx->pc = 0x23BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA8Cu;
        // 0x23ba90: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BA94u;
        goto label_23ba94;
    }
    ctx->pc = 0x23BA8Cu;
    {
        const bool branch_taken_0x23ba8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA8Cu;
        // 0x23ba90: 0xae020078  sw          $v0, 0x78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ba8c) {
            ctx->pc = 0x23BACCu;
            goto label_23bacc;
        }
    }
    ctx->pc = 0x23BA94u;
label_23ba94:
    // 0x23ba94: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x23ba94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_23ba98:
    // 0x23ba98: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_23ba9c:
    if (ctx->pc == 0x23BA9Cu) {
        ctx->pc = 0x23BA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA98u;
        // 0x23ba9c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BAA0u;
        goto label_23baa0;
    }
    ctx->pc = 0x23BA98u;
    {
        const bool branch_taken_0x23ba98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba98) {
            ctx->pc = 0x23BA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BA98u;
            // 0x23ba9c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BAD0u;
            goto label_23bad0;
        }
    }
    ctx->pc = 0x23BAA0u;
label_23baa0:
    // 0x23baa0: 0x8e030074  lw          $v1, 0x74($s0)
    ctx->pc = 0x23baa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_23baa4:
    // 0x23baa4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x23baa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_23baa8:
    // 0x23baa8: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x23baa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
label_23baac:
    // 0x23baac: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x23baacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_23bab0:
    // 0x23bab0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23bab0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23bab4:
    // 0x23bab4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23bab8:
    // 0x23bab8: 0x40f809  jalr        $v0
label_23babc:
    if (ctx->pc == 0x23BABCu) {
        ctx->pc = 0x23BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAB8u;
        // 0x23babc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BAC0u;
        goto label_23bac0;
    }
    ctx->pc = 0x23BAB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23BAC0u);
        ctx->pc = 0x23BABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAB8u;
        // 0x23babc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BAB8u, 0x23BAC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23BAC0u;
label_23bac0:
    // 0x23bac0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23bac4:
    // 0x23bac4: 0xc0422be  jal         func_108AF8
label_23bac8:
    if (ctx->pc == 0x23BAC8u) {
        ctx->pc = 0x23BAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAC4u;
        // 0x23bac8: 0x8c850074  lw          $a1, 0x74($a0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BACCu;
        goto label_23bacc;
    }
    ctx->pc = 0x23BAC4u;
    SET_GPR_U32(ctx, 31, 0x23BACCu);
    ctx->pc = 0x23BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BAC4u;
    // 0x23bac8: 0x8c850074  lw          $a1, 0x74($a0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108AF8u, 0x23BAC4u, 0x23BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BACCu;
label_23bacc:
    // 0x23bacc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23baccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23bad0:
    // 0x23bad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23bad4:
    // 0x23bad4: 0x3e00008  jr          $ra
label_23bad8:
    if (ctx->pc == 0x23BAD8u) {
        ctx->pc = 0x23BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAD4u;
        // 0x23bad8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23BADCu;
        goto label_23badc;
    }
    ctx->pc = 0x23BAD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAD4u;
        // 0x23bad8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BAD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BADCu;
label_23badc:
    // 0x23badc: 0x0  nop
    ctx->pc = 0x23badcu;
    // NOP
    ctx->pc = 0x23bae0u;
}
