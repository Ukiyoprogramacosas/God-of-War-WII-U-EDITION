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

// Function: func_00117F98
// Address: 0x117f98 - 0x118110
void func_00117F98_0x117f98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00117F98_0x117f98");
#endif

    switch (ctx->pc) {
        case 0x117f98u: goto label_117f98;
        case 0x117f9cu: goto label_117f9c;
        case 0x117fa0u: goto label_117fa0;
        case 0x117fa4u: goto label_117fa4;
        case 0x117fa8u: goto label_117fa8;
        case 0x117facu: goto label_117fac;
        case 0x117fb0u: goto label_117fb0;
        case 0x117fb4u: goto label_117fb4;
        case 0x117fb8u: goto label_117fb8;
        case 0x117fbcu: goto label_117fbc;
        case 0x117fc0u: goto label_117fc0;
        case 0x117fc4u: goto label_117fc4;
        case 0x117fc8u: goto label_117fc8;
        case 0x117fccu: goto label_117fcc;
        case 0x117fd0u: goto label_117fd0;
        case 0x117fd4u: goto label_117fd4;
        case 0x117fd8u: goto label_117fd8;
        case 0x117fdcu: goto label_117fdc;
        case 0x117fe0u: goto label_117fe0;
        case 0x117fe4u: goto label_117fe4;
        case 0x117fe8u: goto label_117fe8;
        case 0x117fecu: goto label_117fec;
        case 0x117ff0u: goto label_117ff0;
        case 0x117ff4u: goto label_117ff4;
        case 0x117ff8u: goto label_117ff8;
        case 0x117ffcu: goto label_117ffc;
        case 0x118000u: goto label_118000;
        case 0x118004u: goto label_118004;
        case 0x118008u: goto label_118008;
        case 0x11800cu: goto label_11800c;
        case 0x118010u: goto label_118010;
        case 0x118014u: goto label_118014;
        case 0x118018u: goto label_118018;
        case 0x11801cu: goto label_11801c;
        case 0x118020u: goto label_118020;
        case 0x118024u: goto label_118024;
        case 0x118028u: goto label_118028;
        case 0x11802cu: goto label_11802c;
        case 0x118030u: goto label_118030;
        case 0x118034u: goto label_118034;
        case 0x118038u: goto label_118038;
        case 0x11803cu: goto label_11803c;
        case 0x118040u: goto label_118040;
        case 0x118044u: goto label_118044;
        case 0x118048u: goto label_118048;
        case 0x11804cu: goto label_11804c;
        case 0x118050u: goto label_118050;
        case 0x118054u: goto label_118054;
        case 0x118058u: goto label_118058;
        case 0x11805cu: goto label_11805c;
        case 0x118060u: goto label_118060;
        case 0x118064u: goto label_118064;
        case 0x118068u: goto label_118068;
        case 0x11806cu: goto label_11806c;
        case 0x118070u: goto label_118070;
        case 0x118074u: goto label_118074;
        case 0x118078u: goto label_118078;
        case 0x11807cu: goto label_11807c;
        case 0x118080u: goto label_118080;
        case 0x118084u: goto label_118084;
        case 0x118088u: goto label_118088;
        case 0x11808cu: goto label_11808c;
        case 0x118090u: goto label_118090;
        case 0x118094u: goto label_118094;
        case 0x118098u: goto label_118098;
        case 0x11809cu: goto label_11809c;
        case 0x1180a0u: goto label_1180a0;
        case 0x1180a4u: goto label_1180a4;
        case 0x1180a8u: goto label_1180a8;
        case 0x1180acu: goto label_1180ac;
        case 0x1180b0u: goto label_1180b0;
        case 0x1180b4u: goto label_1180b4;
        case 0x1180b8u: goto label_1180b8;
        case 0x1180bcu: goto label_1180bc;
        case 0x1180c0u: goto label_1180c0;
        case 0x1180c4u: goto label_1180c4;
        case 0x1180c8u: goto label_1180c8;
        case 0x1180ccu: goto label_1180cc;
        case 0x1180d0u: goto label_1180d0;
        case 0x1180d4u: goto label_1180d4;
        case 0x1180d8u: goto label_1180d8;
        case 0x1180dcu: goto label_1180dc;
        case 0x1180e0u: goto label_1180e0;
        case 0x1180e4u: goto label_1180e4;
        case 0x1180e8u: goto label_1180e8;
        case 0x1180ecu: goto label_1180ec;
        case 0x1180f0u: goto label_1180f0;
        case 0x1180f4u: goto label_1180f4;
        case 0x1180f8u: goto label_1180f8;
        case 0x1180fcu: goto label_1180fc;
        case 0x118100u: goto label_118100;
        case 0x118104u: goto label_118104;
        case 0x118108u: goto label_118108;
        case 0x11810cu: goto label_11810c;
        default: break;
    }

    ctx->pc = 0x117f98u;

label_117f98:
    // 0x117f98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x117f98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_117f9c:
    // 0x117f9c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x117f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_117fa0:
    // 0x117fa0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x117fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_117fa4:
    // 0x117fa4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x117fa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_117fa8:
    // 0x117fa8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x117fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_117fac:
    // 0x117fac: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x117facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_117fb0:
    // 0x117fb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x117fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_117fb4:
    // 0x117fb4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x117fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_117fb8:
    // 0x117fb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x117fb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_117fbc:
    // 0x117fbc: 0x96820002  lhu         $v0, 0x2($s4)
    ctx->pc = 0x117fbcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
label_117fc0:
    // 0x117fc0: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x117fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_117fc4:
    // 0x117fc4: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
label_117fc8:
    if (ctx->pc == 0x117FC8u) {
        ctx->pc = 0x117FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117FC4u;
        // 0x117fc8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117FCCu;
        goto label_117fcc;
    }
    ctx->pc = 0x117FC4u;
    {
        const bool branch_taken_0x117fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117FC4u;
        // 0x117fc8: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117fc4) {
            ctx->pc = 0x1180F0u;
            goto label_1180f0;
        }
    }
    ctx->pc = 0x117FCCu;
label_117fcc:
    // 0x117fcc: 0x8e820004  lw          $v0, 0x4($s4)
    ctx->pc = 0x117fccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_117fd0:
    // 0x117fd0: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_117fd4:
    if (ctx->pc == 0x117FD4u) {
        ctx->pc = 0x117FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117FD0u;
        // 0x117fd4: 0x26930008  addiu       $s3, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x117FD8u;
        goto label_117fd8;
    }
    ctx->pc = 0x117FD0u;
    {
        const bool branch_taken_0x117fd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x117FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117FD0u;
        // 0x117fd4: 0x26930008  addiu       $s3, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117fd0) {
            ctx->pc = 0x1180F0u;
            goto label_1180f0;
        }
    }
    ctx->pc = 0x117FD8u;
label_117fd8:
    // 0x117fd8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x117fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_117fdc:
    // 0x117fdc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x117fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_117fe0:
    // 0x117fe0: 0x2632023  subu        $a0, $s3, $v1
    ctx->pc = 0x117fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
label_117fe4:
    // 0x117fe4: 0x8e820008  lw          $v0, 0x8($s4)
    ctx->pc = 0x117fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_117fe8:
    // 0x117fe8: 0x24630018  addiu       $v1, $v1, 0x18
    ctx->pc = 0x117fe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
label_117fec:
    // 0x117fec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x117fecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_117ff0:
    // 0x117ff0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x117ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_117ff4:
    // 0x117ff4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x117ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_117ff8:
    // 0x117ff8: 0x10830020  beq         $a0, $v1, . + 4 + (0x20 << 2)
label_117ffc:
    if (ctx->pc == 0x117FFCu) {
        ctx->pc = 0x117FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117FF8u;
        // 0x117ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118000u;
        goto label_118000;
    }
    ctx->pc = 0x117FF8u;
    {
        const bool branch_taken_0x117ff8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x117FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x117FF8u;
        // 0x117ffc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x117ff8) {
            ctx->pc = 0x11807Cu;
            goto label_11807c;
        }
    }
    ctx->pc = 0x118000u;
label_118000:
    // 0x118000: 0xae63002c  sw          $v1, 0x2C($s3)
    ctx->pc = 0x118000u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 3));
label_118004:
    // 0x118004: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x118004u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_118008:
    // 0x118008: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x118008u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
label_11800c:
    // 0x11800c: 0x2684001c  addiu       $a0, $s4, 0x1C
    ctx->pc = 0x11800cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 28));
label_118010:
    // 0x118010: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x118010u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_118014:
    // 0x118014: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x118014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_118018:
    // 0x118018: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x118018u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_11801c:
    // 0x11801c: 0xc05d5e0  jal         func_175780
label_118020:
    if (ctx->pc == 0x118020u) {
        ctx->pc = 0x118020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11801Cu;
        // 0x118020: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118024u;
        goto label_118024;
    }
    ctx->pc = 0x11801Cu;
    SET_GPR_U32(ctx, 31, 0x118024u);
    ctx->pc = 0x118020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11801Cu;
    // 0x118020: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x11801Cu, 0x118024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118024u;
label_118024:
    // 0x118024: 0x10000010  b           . + 4 + (0x10 << 2)
label_118028:
    if (ctx->pc == 0x118028u) {
        ctx->pc = 0x118028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118024u;
        // 0x118028: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11802Cu;
        goto label_11802c;
    }
    ctx->pc = 0x118024u;
    {
        const bool branch_taken_0x118024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x118028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118024u;
        // 0x118028: 0xae620014  sw          $v0, 0x14($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118024) {
            ctx->pc = 0x118068u;
            goto label_118068;
        }
    }
    ctx->pc = 0x11802Cu;
label_11802c:
    // 0x11802c: 0x0  nop
    ctx->pc = 0x11802cu;
    // NOP
label_118030:
    // 0x118030: 0xc08e47a  jal         func_2391E8
label_118034:
    if (ctx->pc == 0x118034u) {
        ctx->pc = 0x118034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118030u;
        // 0x118034: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118038u;
        goto label_118038;
    }
    ctx->pc = 0x118030u;
    SET_GPR_U32(ctx, 31, 0x118038u);
    ctx->pc = 0x118034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118030u;
    // 0x118034: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2391E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2391E8u, 0x118030u, 0x118038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118038u;
label_118038:
    // 0x118038: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x118038u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_11803c:
    // 0x11803c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x11803cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_118040:
    // 0x118040: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x118040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_118044:
    // 0x118044: 0x26110024  addiu       $s1, $s0, 0x24
    ctx->pc = 0x118044u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_118048:
    // 0x118048: 0xc05d5d0  jal         func_175740
label_11804c:
    if (ctx->pc == 0x11804Cu) {
        ctx->pc = 0x11804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118048u;
        // 0x11804c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118050u;
        goto label_118050;
    }
    ctx->pc = 0x118048u;
    SET_GPR_U32(ctx, 31, 0x118050u);
    ctx->pc = 0x11804Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118048u;
    // 0x11804c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175740u, 0x118048u, 0x118050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118050u;
label_118050:
    // 0x118050: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x118050u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_118054:
    // 0x118054: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x118054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_118058:
    // 0x118058: 0xc05d5e0  jal         func_175780
label_11805c:
    if (ctx->pc == 0x11805Cu) {
        ctx->pc = 0x11805Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118058u;
        // 0x11805c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118060u;
        goto label_118060;
    }
    ctx->pc = 0x118058u;
    SET_GPR_U32(ctx, 31, 0x118060u);
    ctx->pc = 0x11805Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118058u;
    // 0x11805c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175780u, 0x118058u, 0x118060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118060u;
label_118060:
    // 0x118060: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x118060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
label_118064:
    // 0x118064: 0xae120024  sw          $s2, 0x24($s0)
    ctx->pc = 0x118064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 18));
label_118068:
    // 0x118068: 0xc08e480  jal         func_239200
label_11806c:
    if (ctx->pc == 0x11806Cu) {
        ctx->pc = 0x11806Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118068u;
        // 0x11806c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118070u;
        goto label_118070;
    }
    ctx->pc = 0x118068u;
    SET_GPR_U32(ctx, 31, 0x118070u);
    ctx->pc = 0x11806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x118068u;
    // 0x11806c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239200u, 0x118068u, 0x118070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x118070u;
label_118070:
    // 0x118070: 0x2a2102b  sltu        $v0, $s5, $v0
    ctx->pc = 0x118070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_118074:
    // 0x118074: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
label_118078:
    if (ctx->pc == 0x118078u) {
        ctx->pc = 0x118078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118074u;
        // 0x118078: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11807Cu;
        goto label_11807c;
    }
    ctx->pc = 0x118074u;
    {
        const bool branch_taken_0x118074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x118078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118074u;
        // 0x118078: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x118074) {
            ctx->pc = 0x118030u;
            if (runtime->eeCheckpointDue(19u)) {
                return;
            }
            goto label_118030;
        }
    }
    ctx->pc = 0x11807Cu;
label_11807c:
    // 0x11807c: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11807cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_118080:
    // 0x118080: 0x8c43e8b4  lw          $v1, -0x174C($v0)
    ctx->pc = 0x118080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961332)));
label_118084:
    // 0x118084: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x118084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_118088:
    // 0x118088: 0x84440090  lh          $a0, 0x90($v0)
    ctx->pc = 0x118088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 144)));
label_11808c:
    // 0x11808c: 0x8c420094  lw          $v0, 0x94($v0)
    ctx->pc = 0x11808cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_118090:
    // 0x118090: 0x40f809  jalr        $v0
label_118094:
    if (ctx->pc == 0x118094u) {
        ctx->pc = 0x118094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118090u;
        // 0x118094: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118098u;
        goto label_118098;
    }
    ctx->pc = 0x118090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x118098u);
        ctx->pc = 0x118094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118090u;
        // 0x118094: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118090u, 0x118098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x118098u;
label_118098:
    // 0x118098: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x118098u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
label_11809c:
    // 0x11809c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x11809cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1180a0:
    // 0x1180a0: 0x26317f28  addiu       $s1, $s1, 0x7F28
    ctx->pc = 0x1180a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 32552));
label_1180a4:
    // 0x1180a4: 0xc04f58c  jal         func_13D630
label_1180a8:
    if (ctx->pc == 0x1180A8u) {
        ctx->pc = 0x1180A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1180A4u;
        // 0x1180a8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1180ACu;
        goto label_1180ac;
    }
    ctx->pc = 0x1180A4u;
    SET_GPR_U32(ctx, 31, 0x1180ACu);
    ctx->pc = 0x1180A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1180A4u;
    // 0x1180a8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x1180A4u, 0x1180ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1180ACu;
label_1180ac:
    // 0x1180ac: 0x2652007c  addiu       $s2, $s2, 0x7C
    ctx->pc = 0x1180acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
label_1180b0:
    // 0x1180b0: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x1180b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
label_1180b4:
    // 0x1180b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1180b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1180b8:
    // 0x1180b8: 0x8c647910  lw          $a0, 0x7910($v1)
    ctx->pc = 0x1180b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30992)));
label_1180bc:
    // 0x1180bc: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x1180bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_1180c0:
    // 0x1180c0: 0xc04f684  jal         func_13DA10
label_1180c4:
    if (ctx->pc == 0x1180C4u) {
        ctx->pc = 0x1180C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1180C0u;
        // 0x1180c4: 0xae140004  sw          $s4, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1180C8u;
        goto label_1180c8;
    }
    ctx->pc = 0x1180C0u;
    SET_GPR_U32(ctx, 31, 0x1180C8u);
    ctx->pc = 0x1180C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1180C0u;
    // 0x1180c4: 0xae140004  sw          $s4, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x1180C0u, 0x1180C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1180C8u;
label_1180c8:
    // 0x1180c8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x1180c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_1180cc:
    // 0x1180cc: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x1180ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_1180d0:
    // 0x1180d0: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x1180d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
label_1180d4:
    // 0x1180d4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x1180d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_1180d8:
    // 0x1180d8: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x1180d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_1180dc:
    // 0x1180dc: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x1180dcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_1180e0:
    // 0x1180e0: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x1180e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
label_1180e4:
    // 0x1180e4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1180e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1180e8:
    // 0x1180e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1180e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1180ec:
    // 0x1180ec: 0x0  nop
    ctx->pc = 0x1180ecu;
    // NOP
label_1180f0:
    // 0x1180f0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1180f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1180f4:
    // 0x1180f4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1180f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1180f8:
    // 0x1180f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1180f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1180fc:
    // 0x1180fc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1180fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_118100:
    // 0x118100: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x118100u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_118104:
    // 0x118104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x118104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_118108:
    // 0x118108: 0x3e00008  jr          $ra
label_11810c:
    if (ctx->pc == 0x11810Cu) {
        ctx->pc = 0x11810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118108u;
        // 0x11810c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x118110u;
        goto label_fallthrough_0x118108;
    }
    ctx->pc = 0x118108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x118108u;
        // 0x11810c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x118108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x118108:
    ctx->pc = 0x118110u;
}
