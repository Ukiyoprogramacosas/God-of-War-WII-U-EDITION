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

// Function: func_00265FF8
// Address: 0x265ff8 - 0x266108
void func_00265FF8_0x265ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265FF8_0x265ff8");
#endif

    switch (ctx->pc) {
        case 0x265ff8u: goto label_265ff8;
        case 0x265ffcu: goto label_265ffc;
        case 0x266000u: goto label_266000;
        case 0x266004u: goto label_266004;
        case 0x266008u: goto label_266008;
        case 0x26600cu: goto label_26600c;
        case 0x266010u: goto label_266010;
        case 0x266014u: goto label_266014;
        case 0x266018u: goto label_266018;
        case 0x26601cu: goto label_26601c;
        case 0x266020u: goto label_266020;
        case 0x266024u: goto label_266024;
        case 0x266028u: goto label_266028;
        case 0x26602cu: goto label_26602c;
        case 0x266030u: goto label_266030;
        case 0x266034u: goto label_266034;
        case 0x266038u: goto label_266038;
        case 0x26603cu: goto label_26603c;
        case 0x266040u: goto label_266040;
        case 0x266044u: goto label_266044;
        case 0x266048u: goto label_266048;
        case 0x26604cu: goto label_26604c;
        case 0x266050u: goto label_266050;
        case 0x266054u: goto label_266054;
        case 0x266058u: goto label_266058;
        case 0x26605cu: goto label_26605c;
        case 0x266060u: goto label_266060;
        case 0x266064u: goto label_266064;
        case 0x266068u: goto label_266068;
        case 0x26606cu: goto label_26606c;
        case 0x266070u: goto label_266070;
        case 0x266074u: goto label_266074;
        case 0x266078u: goto label_266078;
        case 0x26607cu: goto label_26607c;
        case 0x266080u: goto label_266080;
        case 0x266084u: goto label_266084;
        case 0x266088u: goto label_266088;
        case 0x26608cu: goto label_26608c;
        case 0x266090u: goto label_266090;
        case 0x266094u: goto label_266094;
        case 0x266098u: goto label_266098;
        case 0x26609cu: goto label_26609c;
        case 0x2660a0u: goto label_2660a0;
        case 0x2660a4u: goto label_2660a4;
        case 0x2660a8u: goto label_2660a8;
        case 0x2660acu: goto label_2660ac;
        case 0x2660b0u: goto label_2660b0;
        case 0x2660b4u: goto label_2660b4;
        case 0x2660b8u: goto label_2660b8;
        case 0x2660bcu: goto label_2660bc;
        case 0x2660c0u: goto label_2660c0;
        case 0x2660c4u: goto label_2660c4;
        case 0x2660c8u: goto label_2660c8;
        case 0x2660ccu: goto label_2660cc;
        case 0x2660d0u: goto label_2660d0;
        case 0x2660d4u: goto label_2660d4;
        case 0x2660d8u: goto label_2660d8;
        case 0x2660dcu: goto label_2660dc;
        case 0x2660e0u: goto label_2660e0;
        case 0x2660e4u: goto label_2660e4;
        case 0x2660e8u: goto label_2660e8;
        case 0x2660ecu: goto label_2660ec;
        case 0x2660f0u: goto label_2660f0;
        case 0x2660f4u: goto label_2660f4;
        case 0x2660f8u: goto label_2660f8;
        case 0x2660fcu: goto label_2660fc;
        case 0x266100u: goto label_266100;
        case 0x266104u: goto label_266104;
        default: break;
    }

    ctx->pc = 0x265ff8u;

label_265ff8:
    // 0x265ff8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x265ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_265ffc:
    // 0x265ffc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x265ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_266000:
    // 0x266000: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x266000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_266004:
    // 0x266004: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x266004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_266008:
    // 0x266008: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x266008u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_26600c:
    // 0x26600c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x26600cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_266010:
    // 0x266010: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x266010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_266014:
    // 0x266014: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x266014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_266018:
    // 0x266018: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x266018u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26601c:
    // 0x26601c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26601cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_266020:
    // 0x266020: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x266020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_266024:
    // 0x266024: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x266024u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_266028:
    // 0x266028: 0x14820012  bne         $a0, $v0, . + 4 + (0x12 << 2)
label_26602c:
    if (ctx->pc == 0x26602Cu) {
        ctx->pc = 0x26602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266028u;
        // 0x26602c: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266030u;
        goto label_266030;
    }
    ctx->pc = 0x266028u;
    {
        const bool branch_taken_0x266028 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x26602Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266028u;
        // 0x26602c: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266028) {
            ctx->pc = 0x266074u;
            goto label_266074;
        }
    }
    ctx->pc = 0x266030u;
label_266030:
    // 0x266030: 0x9262002c  lbu         $v0, 0x2C($s3)
    ctx->pc = 0x266030u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 44)));
label_266034:
    // 0x266034: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x266034u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_266038:
    // 0x266038: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
label_26603c:
    if (ctx->pc == 0x26603Cu) {
        ctx->pc = 0x26603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266038u;
        // 0x26603c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266040u;
        goto label_266040;
    }
    ctx->pc = 0x266038u;
    {
        const bool branch_taken_0x266038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26603Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266038u;
        // 0x26603c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266038) {
            ctx->pc = 0x2660A4u;
            goto label_2660a4;
        }
    }
    ctx->pc = 0x266040u;
label_266040:
    // 0x266040: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x266040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_266044:
    // 0x266044: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x266044u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_266048:
    // 0x266048: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x266048u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26604c:
    // 0x26604c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26604cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266050:
    // 0x266050: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x266050u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266054:
    // 0x266054: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_266058:
    // 0x266058: 0x40f809  jalr        $v0
label_26605c:
    if (ctx->pc == 0x26605Cu) {
        ctx->pc = 0x26605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266058u;
        // 0x26605c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266060u;
        goto label_266060;
    }
    ctx->pc = 0x266058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266060u);
        ctx->pc = 0x26605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266058u;
        // 0x26605c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266058u, 0x266060u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266060u;
label_266060:
    // 0x266060: 0xc07747a  jal         func_1DD1E8
label_266064:
    if (ctx->pc == 0x266064u) {
        ctx->pc = 0x266064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266060u;
        // 0x266064: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266068u;
        goto label_266068;
    }
    ctx->pc = 0x266060u;
    SET_GPR_U32(ctx, 31, 0x266068u);
    ctx->pc = 0x266064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266060u;
    // 0x266064: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD1E8u, 0x266060u, 0x266068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x266068u;
label_266068:
    // 0x266068: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x266068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26606c:
    // 0x26606c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_266070:
    if (ctx->pc == 0x266070u) {
        ctx->pc = 0x266070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26606Cu;
        // 0x266070: 0x24420014  addiu       $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266074u;
        goto label_266074;
    }
    ctx->pc = 0x26606Cu;
    {
        const bool branch_taken_0x26606c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26606Cu;
        // 0x266070: 0x24420014  addiu       $v0, $v0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26606c) {
            ctx->pc = 0x2660E8u;
            goto label_2660e8;
        }
    }
    ctx->pc = 0x266074u;
label_266074:
    // 0x266074: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x266074u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_266078:
    // 0x266078: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
label_26607c:
    if (ctx->pc == 0x26607Cu) {
        ctx->pc = 0x26607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266078u;
        // 0x26607c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266080u;
        goto label_266080;
    }
    ctx->pc = 0x266078u;
    {
        const bool branch_taken_0x266078 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266078u;
        // 0x26607c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266078) {
            ctx->pc = 0x2660A4u;
            goto label_2660a4;
        }
    }
    ctx->pc = 0x266080u;
label_266080:
    // 0x266080: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x266080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_266084:
    // 0x266084: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x266084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_266088:
    // 0x266088: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26608c:
    // 0x26608c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x26608cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_266090:
    // 0x266090: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x266090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_266094:
    // 0x266094: 0x40f809  jalr        $v0
label_266098:
    if (ctx->pc == 0x266098u) {
        ctx->pc = 0x266098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266094u;
        // 0x266098: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26609Cu;
        goto label_26609c;
    }
    ctx->pc = 0x266094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26609Cu);
        ctx->pc = 0x266098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266094u;
        // 0x266098: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266094u, 0x26609Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26609Cu;
label_26609c:
    // 0x26609c: 0x10000013  b           . + 4 + (0x13 << 2)
label_2660a0:
    if (ctx->pc == 0x2660A0u) {
        ctx->pc = 0x2660A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26609Cu;
        // 0x2660a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2660A4u;
        goto label_2660a4;
    }
    ctx->pc = 0x26609Cu;
    {
        const bool branch_taken_0x26609c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2660A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26609Cu;
        // 0x2660a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26609c) {
            ctx->pc = 0x2660ECu;
            goto label_2660ec;
        }
    }
    ctx->pc = 0x2660A4u;
label_2660a4:
    // 0x2660a4: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x2660a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_2660a8:
    // 0x2660a8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2660a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2660ac:
    // 0x2660ac: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2660acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2660b0:
    // 0x2660b0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2660b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2660b4:
    // 0x2660b4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x2660b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2660b8:
    // 0x2660b8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2660b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2660bc:
    // 0x2660bc: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x2660bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2660c0:
    // 0x2660c0: 0x40f809  jalr        $v0
label_2660c4:
    if (ctx->pc == 0x2660C4u) {
        ctx->pc = 0x2660C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660C0u;
        // 0x2660c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2660C8u;
        goto label_2660c8;
    }
    ctx->pc = 0x2660C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2660C8u);
        ctx->pc = 0x2660C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660C0u;
        // 0x2660c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2660C0u, 0x2660C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2660C8u;
label_2660c8:
    // 0x2660c8: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2660c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2660cc:
    // 0x2660cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2660ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2660d0:
    // 0x2660d0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2660d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2660d4:
    // 0x2660d4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2660d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2660d8:
    // 0x2660d8: 0xc09aa98  jal         func_26AA60
label_2660dc:
    if (ctx->pc == 0x2660DCu) {
        ctx->pc = 0x2660DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660D8u;
        // 0x2660dc: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2660E0u;
        goto label_2660e0;
    }
    ctx->pc = 0x2660D8u;
    SET_GPR_U32(ctx, 31, 0x2660E0u);
    ctx->pc = 0x2660DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2660D8u;
    // 0x2660dc: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AA60u, 0x2660D8u, 0x2660E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2660E0u;
label_2660e0:
    // 0x2660e0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2660e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2660e4:
    // 0x2660e4: 0x24420024  addiu       $v0, $v0, 0x24
    ctx->pc = 0x2660e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 36));
label_2660e8:
    // 0x2660e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2660e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2660ec:
    // 0x2660ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2660ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2660f0:
    // 0x2660f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2660f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2660f4:
    // 0x2660f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2660f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2660f8:
    // 0x2660f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2660f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2660fc:
    // 0x2660fc: 0x3e00008  jr          $ra
label_266100:
    if (ctx->pc == 0x266100u) {
        ctx->pc = 0x266100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660FCu;
        // 0x266100: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266104u;
        goto label_266104;
    }
    ctx->pc = 0x2660FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2660FCu;
        // 0x266100: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2660FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266104u;
label_266104:
    // 0x266104: 0x0  nop
    ctx->pc = 0x266104u;
    // NOP
    ctx->pc = 0x266108u;
}
