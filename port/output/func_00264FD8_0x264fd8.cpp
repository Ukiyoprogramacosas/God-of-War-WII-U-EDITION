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

// Function: func_00264FD8
// Address: 0x264fd8 - 0x2651f0
void func_00264FD8_0x264fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00264FD8_0x264fd8");
#endif

    switch (ctx->pc) {
        case 0x264fd8u: goto label_264fd8;
        case 0x264fdcu: goto label_264fdc;
        case 0x264fe0u: goto label_264fe0;
        case 0x264fe4u: goto label_264fe4;
        case 0x264fe8u: goto label_264fe8;
        case 0x264fecu: goto label_264fec;
        case 0x264ff0u: goto label_264ff0;
        case 0x264ff4u: goto label_264ff4;
        case 0x264ff8u: goto label_264ff8;
        case 0x264ffcu: goto label_264ffc;
        case 0x265000u: goto label_265000;
        case 0x265004u: goto label_265004;
        case 0x265008u: goto label_265008;
        case 0x26500cu: goto label_26500c;
        case 0x265010u: goto label_265010;
        case 0x265014u: goto label_265014;
        case 0x265018u: goto label_265018;
        case 0x26501cu: goto label_26501c;
        case 0x265020u: goto label_265020;
        case 0x265024u: goto label_265024;
        case 0x265028u: goto label_265028;
        case 0x26502cu: goto label_26502c;
        case 0x265030u: goto label_265030;
        case 0x265034u: goto label_265034;
        case 0x265038u: goto label_265038;
        case 0x26503cu: goto label_26503c;
        case 0x265040u: goto label_265040;
        case 0x265044u: goto label_265044;
        case 0x265048u: goto label_265048;
        case 0x26504cu: goto label_26504c;
        case 0x265050u: goto label_265050;
        case 0x265054u: goto label_265054;
        case 0x265058u: goto label_265058;
        case 0x26505cu: goto label_26505c;
        case 0x265060u: goto label_265060;
        case 0x265064u: goto label_265064;
        case 0x265068u: goto label_265068;
        case 0x26506cu: goto label_26506c;
        case 0x265070u: goto label_265070;
        case 0x265074u: goto label_265074;
        case 0x265078u: goto label_265078;
        case 0x26507cu: goto label_26507c;
        case 0x265080u: goto label_265080;
        case 0x265084u: goto label_265084;
        case 0x265088u: goto label_265088;
        case 0x26508cu: goto label_26508c;
        case 0x265090u: goto label_265090;
        case 0x265094u: goto label_265094;
        case 0x265098u: goto label_265098;
        case 0x26509cu: goto label_26509c;
        case 0x2650a0u: goto label_2650a0;
        case 0x2650a4u: goto label_2650a4;
        case 0x2650a8u: goto label_2650a8;
        case 0x2650acu: goto label_2650ac;
        case 0x2650b0u: goto label_2650b0;
        case 0x2650b4u: goto label_2650b4;
        case 0x2650b8u: goto label_2650b8;
        case 0x2650bcu: goto label_2650bc;
        case 0x2650c0u: goto label_2650c0;
        case 0x2650c4u: goto label_2650c4;
        case 0x2650c8u: goto label_2650c8;
        case 0x2650ccu: goto label_2650cc;
        case 0x2650d0u: goto label_2650d0;
        case 0x2650d4u: goto label_2650d4;
        case 0x2650d8u: goto label_2650d8;
        case 0x2650dcu: goto label_2650dc;
        case 0x2650e0u: goto label_2650e0;
        case 0x2650e4u: goto label_2650e4;
        case 0x2650e8u: goto label_2650e8;
        case 0x2650ecu: goto label_2650ec;
        case 0x2650f0u: goto label_2650f0;
        case 0x2650f4u: goto label_2650f4;
        case 0x2650f8u: goto label_2650f8;
        case 0x2650fcu: goto label_2650fc;
        case 0x265100u: goto label_265100;
        case 0x265104u: goto label_265104;
        case 0x265108u: goto label_265108;
        case 0x26510cu: goto label_26510c;
        case 0x265110u: goto label_265110;
        case 0x265114u: goto label_265114;
        case 0x265118u: goto label_265118;
        case 0x26511cu: goto label_26511c;
        case 0x265120u: goto label_265120;
        case 0x265124u: goto label_265124;
        case 0x265128u: goto label_265128;
        case 0x26512cu: goto label_26512c;
        case 0x265130u: goto label_265130;
        case 0x265134u: goto label_265134;
        case 0x265138u: goto label_265138;
        case 0x26513cu: goto label_26513c;
        case 0x265140u: goto label_265140;
        case 0x265144u: goto label_265144;
        case 0x265148u: goto label_265148;
        case 0x26514cu: goto label_26514c;
        case 0x265150u: goto label_265150;
        case 0x265154u: goto label_265154;
        case 0x265158u: goto label_265158;
        case 0x26515cu: goto label_26515c;
        case 0x265160u: goto label_265160;
        case 0x265164u: goto label_265164;
        case 0x265168u: goto label_265168;
        case 0x26516cu: goto label_26516c;
        case 0x265170u: goto label_265170;
        case 0x265174u: goto label_265174;
        case 0x265178u: goto label_265178;
        case 0x26517cu: goto label_26517c;
        case 0x265180u: goto label_265180;
        case 0x265184u: goto label_265184;
        case 0x265188u: goto label_265188;
        case 0x26518cu: goto label_26518c;
        case 0x265190u: goto label_265190;
        case 0x265194u: goto label_265194;
        case 0x265198u: goto label_265198;
        case 0x26519cu: goto label_26519c;
        case 0x2651a0u: goto label_2651a0;
        case 0x2651a4u: goto label_2651a4;
        case 0x2651a8u: goto label_2651a8;
        case 0x2651acu: goto label_2651ac;
        case 0x2651b0u: goto label_2651b0;
        case 0x2651b4u: goto label_2651b4;
        case 0x2651b8u: goto label_2651b8;
        case 0x2651bcu: goto label_2651bc;
        case 0x2651c0u: goto label_2651c0;
        case 0x2651c4u: goto label_2651c4;
        case 0x2651c8u: goto label_2651c8;
        case 0x2651ccu: goto label_2651cc;
        case 0x2651d0u: goto label_2651d0;
        case 0x2651d4u: goto label_2651d4;
        case 0x2651d8u: goto label_2651d8;
        case 0x2651dcu: goto label_2651dc;
        case 0x2651e0u: goto label_2651e0;
        case 0x2651e4u: goto label_2651e4;
        case 0x2651e8u: goto label_2651e8;
        case 0x2651ecu: goto label_2651ec;
        default: break;
    }

    ctx->pc = 0x264fd8u;

label_264fd8:
    // 0x264fd8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x264fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_264fdc:
    // 0x264fdc: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x264fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_264fe0:
    // 0x264fe0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x264fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_264fe4:
    // 0x264fe4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x264fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_264fe8:
    // 0x264fe8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x264fe8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_264fec:
    // 0x264fec: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x264fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_264ff0:
    // 0x264ff0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x264ff0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264ff4:
    // 0x264ff4: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x264ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_264ff8:
    // 0x264ff8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x264ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_264ffc:
    // 0x264ffc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x264ffcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_265000:
    // 0x265000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x265000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_265004:
    // 0x265004: 0x8e430030  lw          $v1, 0x30($s2)
    ctx->pc = 0x265004u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_265008:
    // 0x265008: 0x96900000  lhu         $s0, 0x0($s4)
    ctx->pc = 0x265008u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
label_26500c:
    // 0x26500c: 0x16020048  bne         $s0, $v0, . + 4 + (0x48 << 2)
label_265010:
    if (ctx->pc == 0x265010u) {
        ctx->pc = 0x265010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26500Cu;
        // 0x265010: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265014u;
        goto label_265014;
    }
    ctx->pc = 0x26500Cu;
    {
        const bool branch_taken_0x26500c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x265010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26500Cu;
        // 0x265010: 0x24730010  addiu       $s3, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26500c) {
            ctx->pc = 0x265130u;
            goto label_265130;
        }
    }
    ctx->pc = 0x265014u;
label_265014:
    // 0x265014: 0xc074b4a  jal         func_1D2D28
label_265018:
    if (ctx->pc == 0x265018u) {
        ctx->pc = 0x265018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265014u;
        // 0x265018: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26501Cu;
        goto label_26501c;
    }
    ctx->pc = 0x265014u;
    SET_GPR_U32(ctx, 31, 0x26501Cu);
    ctx->pc = 0x265018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265014u;
    // 0x265018: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D28u, 0x265014u, 0x26501Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26501Cu;
label_26501c:
    // 0x26501c: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
label_265020:
    if (ctx->pc == 0x265020u) {
        ctx->pc = 0x265020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26501Cu;
        // 0x265020: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265024u;
        goto label_265024;
    }
    ctx->pc = 0x26501Cu;
    {
        const bool branch_taken_0x26501c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26501Cu;
        // 0x265020: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26501c) {
            ctx->pc = 0x265130u;
            goto label_265130;
        }
    }
    ctx->pc = 0x265024u;
label_265024:
    // 0x265024: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x265024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_265028:
    // 0x265028: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x265028u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26502c:
    // 0x26502c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26502cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265030:
    // 0x265030: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265034:
    // 0x265034: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265034u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265038:
    // 0x265038: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26503c:
    // 0x26503c: 0x40f809  jalr        $v0
label_265040:
    if (ctx->pc == 0x265040u) {
        ctx->pc = 0x265040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26503Cu;
        // 0x265040: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265044u;
        goto label_265044;
    }
    ctx->pc = 0x26503Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265044u);
        ctx->pc = 0x265040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26503Cu;
        // 0x265040: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26503Cu, 0x265044u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265044u;
label_265044:
    // 0x265044: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x265044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265048:
    // 0x265048: 0xc074b42  jal         func_1D2D08
label_26504c:
    if (ctx->pc == 0x26504Cu) {
        ctx->pc = 0x26504Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265048u;
        // 0x26504c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265050u;
        goto label_265050;
    }
    ctx->pc = 0x265048u;
    SET_GPR_U32(ctx, 31, 0x265050u);
    ctx->pc = 0x26504Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265048u;
    // 0x26504c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D08u, 0x265048u, 0x265050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265050u;
label_265050:
    // 0x265050: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x265050u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_265054:
    // 0x265054: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x265054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265058:
    // 0x265058: 0x240507d0  addiu       $a1, $zero, 0x7D0
    ctx->pc = 0x265058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
label_26505c:
    // 0x26505c: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x26505cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_265060:
    // 0x265060: 0xc047086  jal         func_11C218
label_265064:
    if (ctx->pc == 0x265064u) {
        ctx->pc = 0x265064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265060u;
        // 0x265064: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265068u;
        goto label_265068;
    }
    ctx->pc = 0x265060u;
    SET_GPR_U32(ctx, 31, 0x265068u);
    ctx->pc = 0x265064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265060u;
    // 0x265064: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11C218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11C218u, 0x265060u, 0x265068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265068u;
label_265068:
    // 0x265068: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x265068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_26506c:
    // 0x26506c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x26506cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_265070:
    // 0x265070: 0x2490000c  addiu       $s0, $a0, 0xC
    ctx->pc = 0x265070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_265074:
    // 0x265074: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x265074u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_265078:
    // 0x265078: 0x90620008  lbu         $v0, 0x8($v1)
    ctx->pc = 0x265078u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
label_26507c:
    // 0x26507c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_265080:
    if (ctx->pc == 0x265080u) {
        ctx->pc = 0x265080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26507Cu;
        // 0x265080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265084u;
        goto label_265084;
    }
    ctx->pc = 0x26507Cu;
    {
        const bool branch_taken_0x26507c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x265080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26507Cu;
        // 0x265080: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26507c) {
            ctx->pc = 0x265090u;
            goto label_265090;
        }
    }
    ctx->pc = 0x265084u;
label_265084:
    // 0x265084: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x265084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_265088:
    // 0x265088: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x265088u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_26508c:
    // 0x26508c: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x26508cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_265090:
    // 0x265090: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_265094:
    if (ctx->pc == 0x265094u) {
        ctx->pc = 0x265094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265090u;
        // 0x265094: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265098u;
        goto label_265098;
    }
    ctx->pc = 0x265090u;
    {
        const bool branch_taken_0x265090 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x265094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265090u;
        // 0x265094: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265090) {
            ctx->pc = 0x2650B8u;
            goto label_2650b8;
        }
    }
    ctx->pc = 0x265098u;
label_265098:
    // 0x265098: 0x2490001c  addiu       $s0, $a0, 0x1C
    ctx->pc = 0x265098u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_26509c:
    // 0x26509c: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x26509cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 0));
label_2650a0:
    // 0x2650a0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2650a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2650a4:
    // 0x2650a4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2650a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2650a8:
    // 0x2650a8: 0xc091420  jal         func_245080
label_2650ac:
    if (ctx->pc == 0x2650ACu) {
        ctx->pc = 0x2650ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650A8u;
        // 0x2650ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650B0u;
        goto label_2650b0;
    }
    ctx->pc = 0x2650A8u;
    SET_GPR_U32(ctx, 31, 0x2650B0u);
    ctx->pc = 0x2650ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2650A8u;
    // 0x2650ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245080u, 0x2650A8u, 0x2650B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2650B0u;
label_2650b0:
    // 0x2650b0: 0x10000046  b           . + 4 + (0x46 << 2)
label_2650b4:
    if (ctx->pc == 0x2650B4u) {
        ctx->pc = 0x2650B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650B0u;
        // 0x2650b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650B8u;
        goto label_2650b8;
    }
    ctx->pc = 0x2650B0u;
    {
        const bool branch_taken_0x2650b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2650B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650B0u;
        // 0x2650b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650b0) {
            ctx->pc = 0x2651CCu;
            goto label_2651cc;
        }
    }
    ctx->pc = 0x2650B8u;
label_2650b8:
    // 0x2650b8: 0x8e620024  lw          $v0, 0x24($s3)
    ctx->pc = 0x2650b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 36)));
label_2650bc:
    // 0x2650bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2650bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2650c0:
    // 0x2650c0: 0x84420044  lh          $v0, 0x44($v0)
    ctx->pc = 0x2650c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 68)));
label_2650c4:
    // 0x2650c4: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
label_2650c8:
    if (ctx->pc == 0x2650C8u) {
        ctx->pc = 0x2650C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650C4u;
        // 0x2650c8: 0x9663007c  lhu         $v1, 0x7C($s3) (Delay Slot)
        SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650CCu;
        goto label_2650cc;
    }
    ctx->pc = 0x2650C4u;
    {
        const bool branch_taken_0x2650c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x2650c4) {
            ctx->pc = 0x2650C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2650C4u;
            // 0x2650c8: 0x9663007c  lhu         $v1, 0x7C($s3) (Delay Slot)
            SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 124)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2650D4u;
            goto label_2650d4;
        }
    }
    ctx->pc = 0x2650CCu;
label_2650cc:
    // 0x2650cc: 0x1000000e  b           . + 4 + (0xE << 2)
label_2650d0:
    if (ctx->pc == 0x2650D0u) {
        ctx->pc = 0x2650D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650CCu;
        // 0x2650d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650D4u;
        goto label_2650d4;
    }
    ctx->pc = 0x2650CCu;
    {
        const bool branch_taken_0x2650cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2650D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650CCu;
        // 0x2650d0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650cc) {
            ctx->pc = 0x265108u;
            goto label_265108;
        }
    }
    ctx->pc = 0x2650D4u;
label_2650d4:
    // 0x2650d4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_2650d8:
    if (ctx->pc == 0x2650D8u) {
        ctx->pc = 0x2650D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650D4u;
        // 0x2650d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650DCu;
        goto label_2650dc;
    }
    ctx->pc = 0x2650D4u;
    {
        const bool branch_taken_0x2650d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2650D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650D4u;
        // 0x2650d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650d4) {
            ctx->pc = 0x265100u;
            goto label_265100;
        }
    }
    ctx->pc = 0x2650DCu;
label_2650dc:
    // 0x2650dc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x2650dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2650e0:
    // 0x2650e0: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
label_2650e4:
    if (ctx->pc == 0x2650E4u) {
        ctx->pc = 0x2650E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650E0u;
        // 0x2650e4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650E8u;
        goto label_2650e8;
    }
    ctx->pc = 0x2650E0u;
    {
        const bool branch_taken_0x2650e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2650E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650E0u;
        // 0x2650e4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650e0) {
            ctx->pc = 0x265100u;
            goto label_265100;
        }
    }
    ctx->pc = 0x2650E8u;
label_2650e8:
    // 0x2650e8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_2650ec:
    if (ctx->pc == 0x2650ECu) {
        ctx->pc = 0x2650ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650E8u;
        // 0x2650ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650F0u;
        goto label_2650f0;
    }
    ctx->pc = 0x2650E8u;
    {
        const bool branch_taken_0x2650e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2650ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650E8u;
        // 0x2650ec: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650e8) {
            ctx->pc = 0x265100u;
            goto label_265100;
        }
    }
    ctx->pc = 0x2650F0u;
label_2650f0:
    // 0x2650f0: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
label_2650f4:
    if (ctx->pc == 0x2650F4u) {
        ctx->pc = 0x2650F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650F0u;
        // 0x2650f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2650F8u;
        goto label_2650f8;
    }
    ctx->pc = 0x2650F0u;
    {
        const bool branch_taken_0x2650f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x2650f0) {
            ctx->pc = 0x2650F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2650F0u;
            // 0x2650f4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x265104u;
            goto label_265104;
        }
    }
    ctx->pc = 0x2650F8u;
label_2650f8:
    // 0x2650f8: 0x14650003  bne         $v1, $a1, . + 4 + (0x3 << 2)
label_2650fc:
    if (ctx->pc == 0x2650FCu) {
        ctx->pc = 0x2650FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650F8u;
        // 0x2650fc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265100u;
        goto label_265100;
    }
    ctx->pc = 0x2650F8u;
    {
        const bool branch_taken_0x2650f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x2650FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2650F8u;
        // 0x2650fc: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2650f8) {
            ctx->pc = 0x265108u;
            goto label_265108;
        }
    }
    ctx->pc = 0x265100u;
label_265100:
    // 0x265100: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x265100u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_265104:
    // 0x265104: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x265104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_265108:
    // 0x265108: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_26510c:
    if (ctx->pc == 0x26510Cu) {
        ctx->pc = 0x26510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265108u;
        // 0x26510c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265110u;
        goto label_265110;
    }
    ctx->pc = 0x265108u;
    {
        const bool branch_taken_0x265108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26510Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265108u;
        // 0x26510c: 0x2604001c  addiu       $a0, $s0, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265108) {
            ctx->pc = 0x265128u;
            goto label_265128;
        }
    }
    ctx->pc = 0x265110u;
label_265110:
    // 0x265110: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x265110u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265114:
    // 0x265114: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x265114u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265118:
    // 0x265118: 0xc091450  jal         func_245140
label_26511c:
    if (ctx->pc == 0x26511Cu) {
        ctx->pc = 0x26511Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265118u;
        // 0x26511c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265120u;
        goto label_265120;
    }
    ctx->pc = 0x265118u;
    SET_GPR_U32(ctx, 31, 0x265120u);
    ctx->pc = 0x26511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265118u;
    // 0x26511c: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245140u, 0x265118u, 0x265120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265120u;
label_265120:
    // 0x265120: 0x1000002b  b           . + 4 + (0x2B << 2)
label_265124:
    if (ctx->pc == 0x265124u) {
        ctx->pc = 0x265124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265120u;
        // 0x265124: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265128u;
        goto label_265128;
    }
    ctx->pc = 0x265120u;
    {
        const bool branch_taken_0x265120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x265124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265120u;
        // 0x265124: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265120) {
            ctx->pc = 0x2651D0u;
            goto label_2651d0;
        }
    }
    ctx->pc = 0x265128u;
label_265128:
    // 0x265128: 0x10000028  b           . + 4 + (0x28 << 2)
label_26512c:
    if (ctx->pc == 0x26512Cu) {
        ctx->pc = 0x26512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265128u;
        // 0x26512c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265130u;
        goto label_265130;
    }
    ctx->pc = 0x265128u;
    {
        const bool branch_taken_0x265128 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26512Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265128u;
        // 0x26512c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265128) {
            ctx->pc = 0x2651CCu;
            goto label_2651cc;
        }
    }
    ctx->pc = 0x265130u;
label_265130:
    // 0x265130: 0x24020405  addiu       $v0, $zero, 0x405
    ctx->pc = 0x265130u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1029));
label_265134:
    // 0x265134: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
label_265138:
    if (ctx->pc == 0x265138u) {
        ctx->pc = 0x265138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265134u;
        // 0x265138: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26513Cu;
        goto label_26513c;
    }
    ctx->pc = 0x265134u;
    {
        const bool branch_taken_0x265134 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x265138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265134u;
        // 0x265138: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265134) {
            ctx->pc = 0x265160u;
            goto label_265160;
        }
    }
    ctx->pc = 0x26513Cu;
label_26513c:
    // 0x26513c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x26513cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_265140:
    // 0x265140: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x265140u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265144:
    // 0x265144: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265148:
    // 0x265148: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x265148u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_26514c:
    // 0x26514c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x26514cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_265150:
    // 0x265150: 0x40f809  jalr        $v0
label_265154:
    if (ctx->pc == 0x265154u) {
        ctx->pc = 0x265154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265150u;
        // 0x265154: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265158u;
        goto label_265158;
    }
    ctx->pc = 0x265150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265158u);
        ctx->pc = 0x265154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265150u;
        // 0x265154: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265150u, 0x265158u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265158u;
label_265158:
    // 0x265158: 0x1000001d  b           . + 4 + (0x1D << 2)
label_26515c:
    if (ctx->pc == 0x26515Cu) {
        ctx->pc = 0x26515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265158u;
        // 0x26515c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265160u;
        goto label_265160;
    }
    ctx->pc = 0x265158u;
    {
        const bool branch_taken_0x265158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26515Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265158u;
        // 0x26515c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265158) {
            ctx->pc = 0x2651D0u;
            goto label_2651d0;
        }
    }
    ctx->pc = 0x265160u;
label_265160:
    // 0x265160: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x265160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_265164:
    // 0x265164: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x265164u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_265168:
    // 0x265168: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x265168u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_26516c:
    // 0x26516c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x26516cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_265170:
    // 0x265170: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265174:
    // 0x265174: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265174u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265178:
    // 0x265178: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26517c:
    // 0x26517c: 0x40f809  jalr        $v0
label_265180:
    if (ctx->pc == 0x265180u) {
        ctx->pc = 0x265180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26517Cu;
        // 0x265180: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265184u;
        goto label_265184;
    }
    ctx->pc = 0x26517Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265184u);
        ctx->pc = 0x265180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26517Cu;
        // 0x265180: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26517Cu, 0x265184u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265184u;
label_265184:
    // 0x265184: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x265184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_265188:
    // 0x265188: 0xc074b42  jal         func_1D2D08
label_26518c:
    if (ctx->pc == 0x26518Cu) {
        ctx->pc = 0x26518Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265188u;
        // 0x26518c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265190u;
        goto label_265190;
    }
    ctx->pc = 0x265188u;
    SET_GPR_U32(ctx, 31, 0x265190u);
    ctx->pc = 0x26518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x265188u;
    // 0x26518c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D2D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2D08u, 0x265188u, 0x265190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x265190u;
label_265190:
    // 0x265190: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x265190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_265194:
    // 0x265194: 0x24040416  addiu       $a0, $zero, 0x416
    ctx->pc = 0x265194u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1046));
label_265198:
    // 0x265198: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x265198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_26519c:
    // 0x26519c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x26519cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2651a0:
    // 0x2651a0: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x2651a0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2651a4:
    // 0x2651a4: 0xc06a160  jal         func_1A8580
label_2651a8:
    if (ctx->pc == 0x2651A8u) {
        ctx->pc = 0x2651A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651A4u;
        // 0x2651a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2651ACu;
        goto label_2651ac;
    }
    ctx->pc = 0x2651A4u;
    SET_GPR_U32(ctx, 31, 0x2651ACu);
    ctx->pc = 0x2651A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2651A4u;
    // 0x2651a8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8580u, 0x2651A4u, 0x2651ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2651ACu;
label_2651ac:
    // 0x2651ac: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x2651acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2651b0:
    // 0x2651b0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2651b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2651b4:
    // 0x2651b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2651b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2651b8:
    // 0x2651b8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x2651b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2651bc:
    // 0x2651bc: 0xc09aa58  jal         func_26A960
label_2651c0:
    if (ctx->pc == 0x2651C0u) {
        ctx->pc = 0x2651C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651BCu;
        // 0x2651c0: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2651C4u;
        goto label_2651c4;
    }
    ctx->pc = 0x2651BCu;
    SET_GPR_U32(ctx, 31, 0x2651C4u);
    ctx->pc = 0x2651C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2651BCu;
    // 0x2651c0: 0x24840090  addiu       $a0, $a0, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A960u, 0x2651BCu, 0x2651C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2651C4u;
label_2651c4:
    // 0x2651c4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x2651c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_2651c8:
    // 0x2651c8: 0x24420090  addiu       $v0, $v0, 0x90
    ctx->pc = 0x2651c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 144));
label_2651cc:
    // 0x2651cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2651ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2651d0:
    // 0x2651d0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2651d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2651d4:
    // 0x2651d4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2651d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2651d8:
    // 0x2651d8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2651d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2651dc:
    // 0x2651dc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2651dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2651e0:
    // 0x2651e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2651e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2651e4:
    // 0x2651e4: 0x3e00008  jr          $ra
label_2651e8:
    if (ctx->pc == 0x2651E8u) {
        ctx->pc = 0x2651E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651E4u;
        // 0x2651e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2651ECu;
        goto label_2651ec;
    }
    ctx->pc = 0x2651E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2651E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651E4u;
        // 0x2651e8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2651E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2651ECu;
label_2651ec:
    // 0x2651ec: 0x0  nop
    ctx->pc = 0x2651ecu;
    // NOP
    ctx->pc = 0x2651f0u;
}
