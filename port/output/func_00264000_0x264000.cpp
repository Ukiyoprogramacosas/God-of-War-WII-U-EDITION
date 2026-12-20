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

// Function: func_00264000
// Address: 0x264000 - 0x2640f0
void func_00264000_0x264000(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00264000_0x264000");
#endif

    switch (ctx->pc) {
        case 0x264000u: goto label_264000;
        case 0x264004u: goto label_264004;
        case 0x264008u: goto label_264008;
        case 0x26400cu: goto label_26400c;
        case 0x264010u: goto label_264010;
        case 0x264014u: goto label_264014;
        case 0x264018u: goto label_264018;
        case 0x26401cu: goto label_26401c;
        case 0x264020u: goto label_264020;
        case 0x264024u: goto label_264024;
        case 0x264028u: goto label_264028;
        case 0x26402cu: goto label_26402c;
        case 0x264030u: goto label_264030;
        case 0x264034u: goto label_264034;
        case 0x264038u: goto label_264038;
        case 0x26403cu: goto label_26403c;
        case 0x264040u: goto label_264040;
        case 0x264044u: goto label_264044;
        case 0x264048u: goto label_264048;
        case 0x26404cu: goto label_26404c;
        case 0x264050u: goto label_264050;
        case 0x264054u: goto label_264054;
        case 0x264058u: goto label_264058;
        case 0x26405cu: goto label_26405c;
        case 0x264060u: goto label_264060;
        case 0x264064u: goto label_264064;
        case 0x264068u: goto label_264068;
        case 0x26406cu: goto label_26406c;
        case 0x264070u: goto label_264070;
        case 0x264074u: goto label_264074;
        case 0x264078u: goto label_264078;
        case 0x26407cu: goto label_26407c;
        case 0x264080u: goto label_264080;
        case 0x264084u: goto label_264084;
        case 0x264088u: goto label_264088;
        case 0x26408cu: goto label_26408c;
        case 0x264090u: goto label_264090;
        case 0x264094u: goto label_264094;
        case 0x264098u: goto label_264098;
        case 0x26409cu: goto label_26409c;
        case 0x2640a0u: goto label_2640a0;
        case 0x2640a4u: goto label_2640a4;
        case 0x2640a8u: goto label_2640a8;
        case 0x2640acu: goto label_2640ac;
        case 0x2640b0u: goto label_2640b0;
        case 0x2640b4u: goto label_2640b4;
        case 0x2640b8u: goto label_2640b8;
        case 0x2640bcu: goto label_2640bc;
        case 0x2640c0u: goto label_2640c0;
        case 0x2640c4u: goto label_2640c4;
        case 0x2640c8u: goto label_2640c8;
        case 0x2640ccu: goto label_2640cc;
        case 0x2640d0u: goto label_2640d0;
        case 0x2640d4u: goto label_2640d4;
        case 0x2640d8u: goto label_2640d8;
        case 0x2640dcu: goto label_2640dc;
        case 0x2640e0u: goto label_2640e0;
        case 0x2640e4u: goto label_2640e4;
        case 0x2640e8u: goto label_2640e8;
        case 0x2640ecu: goto label_2640ec;
        default: break;
    }

    ctx->pc = 0x264000u;

label_264000:
    // 0x264000: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x264000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_264004:
    // 0x264004: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x264004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_264008:
    // 0x264008: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x264008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_26400c:
    // 0x26400c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x26400cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_264010:
    // 0x264010: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x264010u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264014:
    // 0x264014: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x264014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_264018:
    // 0x264018: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x264018u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_26401c:
    // 0x26401c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x26401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_264020:
    // 0x264020: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x264020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_264024:
    // 0x264024: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x264024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_264028:
    // 0x264028: 0x8e030030  lw          $v1, 0x30($s0)
    ctx->pc = 0x264028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_26402c:
    // 0x26402c: 0x96440000  lhu         $a0, 0x0($s2)
    ctx->pc = 0x26402cu;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_264030:
    // 0x264030: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
label_264034:
    if (ctx->pc == 0x264034u) {
        ctx->pc = 0x264034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264030u;
        // 0x264034: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264038u;
        goto label_264038;
    }
    ctx->pc = 0x264030u;
    {
        const bool branch_taken_0x264030 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x264034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264030u;
        // 0x264034: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264030) {
            ctx->pc = 0x26404Cu;
            goto label_26404c;
        }
    }
    ctx->pc = 0x264038u;
label_264038:
    // 0x264038: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x264038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_26403c:
    // 0x26403c: 0xc07584c  jal         func_1D6130
label_264040:
    if (ctx->pc == 0x264040u) {
        ctx->pc = 0x264040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26403Cu;
        // 0x264040: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264044u;
        goto label_264044;
    }
    ctx->pc = 0x26403Cu;
    SET_GPR_U32(ctx, 31, 0x264044u);
    ctx->pc = 0x264040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26403Cu;
    // 0x264040: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D6130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D6130u, 0x26403Cu, 0x264044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264044u;
label_264044:
    // 0x264044: 0x10000023  b           . + 4 + (0x23 << 2)
label_264048:
    if (ctx->pc == 0x264048u) {
        ctx->pc = 0x264048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264044u;
        // 0x264048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26404Cu;
        goto label_26404c;
    }
    ctx->pc = 0x264044u;
    {
        const bool branch_taken_0x264044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264044u;
        // 0x264048: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264044) {
            ctx->pc = 0x2640D4u;
            goto label_2640d4;
        }
    }
    ctx->pc = 0x26404Cu;
label_26404c:
    // 0x26404c: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x26404cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_264050:
    // 0x264050: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
label_264054:
    if (ctx->pc == 0x264054u) {
        ctx->pc = 0x264054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264050u;
        // 0x264054: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264058u;
        goto label_264058;
    }
    ctx->pc = 0x264050u;
    {
        const bool branch_taken_0x264050 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x264054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264050u;
        // 0x264054: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264050) {
            ctx->pc = 0x26407Cu;
            goto label_26407c;
        }
    }
    ctx->pc = 0x264058u;
label_264058:
    // 0x264058: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x264058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26405c:
    // 0x26405c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x26405cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_264060:
    // 0x264060: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x264060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264064:
    // 0x264064: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x264064u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_264068:
    // 0x264068: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x264068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_26406c:
    // 0x26406c: 0x40f809  jalr        $v0
label_264070:
    if (ctx->pc == 0x264070u) {
        ctx->pc = 0x264070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26406Cu;
        // 0x264070: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x264074u;
        goto label_264074;
    }
    ctx->pc = 0x26406Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x264074u);
        ctx->pc = 0x264070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26406Cu;
        // 0x264070: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26406Cu, 0x264074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x264074u;
label_264074:
    // 0x264074: 0x10000018  b           . + 4 + (0x18 << 2)
label_264078:
    if (ctx->pc == 0x264078u) {
        ctx->pc = 0x264078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264074u;
        // 0x264078: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26407Cu;
        goto label_26407c;
    }
    ctx->pc = 0x264074u;
    {
        const bool branch_taken_0x264074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x264078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264074u;
        // 0x264078: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x264074) {
            ctx->pc = 0x2640D8u;
            goto label_2640d8;
        }
    }
    ctx->pc = 0x26407Cu;
label_26407c:
    // 0x26407c: 0x8e030034  lw          $v1, 0x34($s0)
    ctx->pc = 0x26407cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_264080:
    // 0x264080: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x264080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_264084:
    // 0x264084: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x264084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_264088:
    // 0x264088: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x264088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_26408c:
    // 0x26408c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x26408cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_264090:
    // 0x264090: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x264090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_264094:
    // 0x264094: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x264094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_264098:
    // 0x264098: 0x40f809  jalr        $v0
label_26409c:
    if (ctx->pc == 0x26409Cu) {
        ctx->pc = 0x26409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264098u;
        // 0x26409c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2640A0u;
        goto label_2640a0;
    }
    ctx->pc = 0x264098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2640A0u);
        ctx->pc = 0x26409Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264098u;
        // 0x26409c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264098u, 0x2640A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2640A0u;
label_2640a0:
    // 0x2640a0: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2640a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2640a4:
    // 0x2640a4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2640a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2640a8:
    // 0x2640a8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2640a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2640ac:
    // 0x2640ac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2640acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2640b0:
    // 0x2640b0: 0x24500018  addiu       $s0, $v0, 0x18
    ctx->pc = 0x2640b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
label_2640b4:
    // 0x2640b4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2640b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2640b8:
    // 0x2640b8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x2640b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_2640bc:
    // 0x2640bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2640bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2640c0:
    // 0x2640c0: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x2640c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_2640c4:
    // 0x2640c4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x2640c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_2640c8:
    // 0x2640c8: 0xc09a7fc  jal         func_269FF0
label_2640cc:
    if (ctx->pc == 0x2640CCu) {
        ctx->pc = 0x2640CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2640C8u;
        // 0x2640cc: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2640D0u;
        goto label_2640d0;
    }
    ctx->pc = 0x2640C8u;
    SET_GPR_U32(ctx, 31, 0x2640D0u);
    ctx->pc = 0x2640CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640C8u;
    // 0x2640cc: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269FF0u, 0x2640C8u, 0x2640D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640D0u;
label_2640d0:
    // 0x2640d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2640d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2640d4:
    // 0x2640d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2640d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2640d8:
    // 0x2640d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2640d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2640dc:
    // 0x2640dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2640dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2640e0:
    // 0x2640e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2640e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2640e4:
    // 0x2640e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2640e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2640e8:
    // 0x2640e8: 0x3e00008  jr          $ra
label_2640ec:
    if (ctx->pc == 0x2640ECu) {
        ctx->pc = 0x2640ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2640E8u;
        // 0x2640ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2640F0u;
        goto label_fallthrough_0x2640e8;
    }
    ctx->pc = 0x2640E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2640ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2640E8u;
        // 0x2640ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2640E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2640e8:
    ctx->pc = 0x2640F0u;
}
