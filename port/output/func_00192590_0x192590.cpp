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

// Function: func_00192590
// Address: 0x192590 - 0x1927d0
void func_00192590_0x192590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00192590_0x192590");
#endif

    switch (ctx->pc) {
        case 0x192654u: goto label_192654;
        case 0x192660u: goto label_192660;
        case 0x192684u: goto label_192684;
        case 0x192690u: goto label_192690;
        case 0x1926a8u: goto label_1926a8;
        case 0x192768u: goto label_192768;
        case 0x192774u: goto label_192774;
        case 0x19279cu: goto label_19279c;
        default: break;
    }

    ctx->pc = 0x192590u;

    // 0x192590: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x192590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x192594: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x192594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x192598: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x192598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x19259c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x19259cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1925a0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1925a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1925a4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1925a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1925a8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x1925a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x1925ac: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x1925acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x1925b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1925b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1925b4: 0x8e440060  lw          $a0, 0x60($s2)
    ctx->pc = 0x1925b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x1925b8: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1925b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x1925bc: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1925BCu;
    {
        const bool branch_taken_0x1925bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1925C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1925BCu;
        // 0x1925c0: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1925bc) {
            ctx->pc = 0x1925F4u;
            goto label_1925f4;
        }
    }
    ctx->pc = 0x1925C4u;
    // 0x1925c4: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1925c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1925c8: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x1925c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
    // 0x1925cc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1925ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1925d0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1925d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1925d4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1925d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x1925d8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1925d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x1925dc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1925dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1925e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1925e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1925e4: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1925E4u;
    {
        const bool branch_taken_0x1925e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1925E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1925E4u;
        // 0x1925e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1925e4) {
            ctx->pc = 0x1925F0u;
            goto label_1925f0;
        }
    }
    ctx->pc = 0x1925ECu;
    // 0x1925ec: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x1925ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1925f0:
    // 0x1925f0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1925f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1925f4:
    // 0x1925f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1925f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1925f8: 0x3c150030  lui         $s5, 0x30
    ctx->pc = 0x1925f8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)48 << 16));
    // 0x1925fc: 0x8c43cd58  lw          $v1, -0x32A8($v0)
    ctx->pc = 0x1925fcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x29CD58u));
    // 0x192600: 0x26b14f28  addiu       $s1, $s5, 0x4F28
    ctx->pc = 0x192600u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), 20264));
    // 0x192604: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x192604u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)FAST_READ16(0x304F2Cu));
    // 0x192608: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x192608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x19260c: 0x2c4200f0  sltiu       $v0, $v0, 0xF0
    ctx->pc = 0x19260cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)240) ? 1 : 0);
    // 0x192610: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x192610u;
    {
        const bool branch_taken_0x192610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192610u;
        // 0x192614: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192610) {
            ctx->pc = 0x1926A0u;
            goto label_1926a0;
        }
    }
    ctx->pc = 0x192618u;
    // 0x192618: 0x8c82002c  lw          $v0, 0x2C($a0)
    ctx->pc = 0x192618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x19261c: 0x8c840028  lw          $a0, 0x28($a0)
    ctx->pc = 0x19261cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x192620: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x192620u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x192624: 0x821026  xor         $v0, $a0, $v0
    ctx->pc = 0x192624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
    // 0x192628: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x192628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x19262c: 0x641807  srav        $v1, $a0, $v1
    ctx->pc = 0x19262cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 4), GPR_U32(ctx, 3) & 0x1F));
    // 0x192630: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x192630u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x192634: 0x5060000e  beql        $v1, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x192634u;
    {
        const bool branch_taken_0x192634 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x192634) {
            ctx->pc = 0x192638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x192634u;
            // 0x192638: 0x96220006  lhu         $v0, 0x6($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192670u;
            goto label_192670;
        }
    }
    ctx->pc = 0x19263Cu;
    // 0x19263c: 0x8ea44f28  lw          $a0, 0x4F28($s5)
    ctx->pc = 0x19263cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20264)));
    // 0x192640: 0x80820033  lb          $v0, 0x33($a0)
    ctx->pc = 0x192640u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 51)));
    // 0x192644: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192644u;
    {
        const bool branch_taken_0x192644 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192644u;
        // 0x192648: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192644) {
            ctx->pc = 0x192654u;
            goto label_192654;
        }
    }
    ctx->pc = 0x19264Cu;
    // 0x19264c: 0xc064882  jal         func_192208
    ctx->pc = 0x19264Cu;
    SET_GPR_U32(ctx, 31, 0x192654u);
    ctx->pc = 0x192650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19264Cu;
    // 0x192650: 0x24850033  addiu       $a1, $a0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192208u, 0x19264Cu, 0x192654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192654u;
label_192654:
    // 0x192654: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192654u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192658: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x192658u;
    SET_GPR_U32(ctx, 31, 0x192660u);
    ctx->pc = 0x19265Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192658u;
    // 0x19265c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x192658u, 0x192660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192660u;
label_192660:
    // 0x192660: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x192660u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
    // 0x192664: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x192664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x192668: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x192668u;
    {
        const bool branch_taken_0x192668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192668u;
        // 0x19266c: 0xa642002a  sh          $v0, 0x2A($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192668) {
            ctx->pc = 0x1927ACu;
            goto label_1927ac;
        }
    }
    ctx->pc = 0x192670u;
label_192670:
    // 0x192670: 0x821024  and         $v0, $a0, $v0
    ctx->pc = 0x192670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x192674: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x192674u;
    {
        const bool branch_taken_0x192674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192674u;
        // 0x192678: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192674) {
            ctx->pc = 0x1927B0u;
            goto label_1927b0;
        }
    }
    ctx->pc = 0x19267Cu;
    // 0x19267c: 0xc0648e0  jal         func_192380
    ctx->pc = 0x19267Cu;
    SET_GPR_U32(ctx, 31, 0x192684u);
    ctx->pc = 0x192680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19267Cu;
    // 0x192680: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192380u, 0x19267Cu, 0x192684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192684u;
label_192684:
    // 0x192684: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192688: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x192688u;
    SET_GPR_U32(ctx, 31, 0x192690u);
    ctx->pc = 0x19268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192688u;
    // 0x19268c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x192688u, 0x192690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192690u;
label_192690:
    // 0x192690: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x192690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x192694: 0xa642002a  sh          $v0, 0x2A($s2)
    ctx->pc = 0x192694u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x192698: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x192698u;
    {
        const bool branch_taken_0x192698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192698u;
        // 0x19269c: 0xae400030  sw          $zero, 0x30($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192698) {
            ctx->pc = 0x1927ACu;
            goto label_1927ac;
        }
    }
    ctx->pc = 0x1926A0u;
label_1926a0:
    // 0x1926a0: 0xc0648c0  jal         func_192300
    ctx->pc = 0x1926A0u;
    SET_GPR_U32(ctx, 31, 0x1926A8u);
    ctx->pc = 0x192300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192300u, 0x1926A0u, 0x1926A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1926A8u;
label_1926a8:
    // 0x1926a8: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x1926a8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x1926ac: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x1926acu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1926b0: 0x3c040030  lui         $a0, 0x30
    ctx->pc = 0x1926b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)48 << 16));
    // 0x1926b4: 0x92250009  lbu         $a1, 0x9($s1)
    ctx->pc = 0x1926b4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 9)));
    // 0x1926b8: 0x2463ff10  addiu       $v1, $v1, -0xF0
    ctx->pc = 0x1926b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967056));
    // 0x1926bc: 0x2484de68  addiu       $a0, $a0, -0x2198
    ctx->pc = 0x1926bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958696));
    // 0x1926c0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x1926c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1926c4: 0x82300008  lb          $s0, 0x8($s1)
    ctx->pc = 0x1926c4u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x1926c8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1926c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1926cc: 0x10b30015  beq         $a1, $s3, . + 4 + (0x15 << 2)
    ctx->pc = 0x1926CCu;
    {
        const bool branch_taken_0x1926cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 19));
        ctx->pc = 0x1926D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1926CCu;
        // 0x1926d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1926cc) {
            ctx->pc = 0x192724u;
            goto label_192724;
        }
    }
    ctx->pc = 0x1926D4u;
    // 0x1926d4: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x1926d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1926d8: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x1926d8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1926dc: 0x54530005  bnel        $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1926DCu;
    {
        const bool branch_taken_0x1926dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x1926dc) {
            ctx->pc = 0x1926E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1926DCu;
            // 0x1926e0: 0x9222000a  lbu         $v0, 0xA($s1) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 10)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1926F4u;
            goto label_1926f4;
        }
    }
    ctx->pc = 0x1926E4u;
    // 0x1926e4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1926e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1926e8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x1926e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1926ec: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x1926ECu;
    {
        const bool branch_taken_0x1926ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1926F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1926ECu;
        // 0x1926f0: 0x28603  sra         $s0, $v0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1926ec) {
            ctx->pc = 0x192724u;
            goto label_192724;
        }
    }
    ctx->pc = 0x1926F4u;
label_1926f4:
    // 0x1926f4: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x1926f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1926f8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1926F8u;
    {
        const bool branch_taken_0x1926f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1926FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1926F8u;
        // 0x1926fc: 0xa223000a  sb          $v1, 0xA($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1926f8) {
            ctx->pc = 0x19271Cu;
            goto label_19271c;
        }
    }
    ctx->pc = 0x192700u;
    // 0x192700: 0x8ea24f28  lw          $v0, 0x4F28($s5)
    ctx->pc = 0x192700u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20264)));
    // 0x192704: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x192704u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x192708: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x192708u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x19270c: 0x8042001a  lb          $v0, 0x1A($v0)
    ctx->pc = 0x19270cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x192710: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x192710u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x192714: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x192714u;
    {
        const bool branch_taken_0x192714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192714u;
        // 0x192718: 0x26a24f28  addiu       $v0, $s5, 0x4F28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 20264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192714) {
            ctx->pc = 0x192728u;
            goto label_192728;
        }
    }
    ctx->pc = 0x19271Cu;
label_19271c:
    // 0x19271c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19271cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x192720: 0xa222000b  sb          $v0, 0xB($s1)
    ctx->pc = 0x192720u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 11), (uint8_t)GPR_U32(ctx, 2));
label_192724:
    // 0x192724: 0x26a24f28  addiu       $v0, $s5, 0x4F28
    ctx->pc = 0x192724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 20264));
label_192728:
    // 0x192728: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x192728u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x19272c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x19272Cu;
    {
        const bool branch_taken_0x19272c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19272c) {
            ctx->pc = 0x192730u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19272Cu;
            // 0x192730: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x192794u;
            goto label_192794;
        }
    }
    ctx->pc = 0x192734u;
    // 0x192734: 0x2a020005  slti        $v0, $s0, 0x5
    ctx->pc = 0x192734u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x192738: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x192738u;
    {
        const bool branch_taken_0x192738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192738u;
        // 0x19273c: 0x901021  addu        $v0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192738) {
            ctx->pc = 0x192750u;
            goto label_192750;
        }
    }
    ctx->pc = 0x192740u;
    // 0x192740: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x192740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x192744: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x192744u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x192748: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x192748u;
    {
        const bool branch_taken_0x192748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x19274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192748u;
        // 0x19274c: 0x26a24f28  addiu       $v0, $s5, 0x4F28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 20264));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192748) {
            ctx->pc = 0x192788u;
            goto label_192788;
        }
    }
    ctx->pc = 0x192750u;
label_192750:
    // 0x192750: 0x8ea44f28  lw          $a0, 0x4F28($s5)
    ctx->pc = 0x192750u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20264)));
    // 0x192754: 0x80820033  lb          $v0, 0x33($a0)
    ctx->pc = 0x192754u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 51)));
    // 0x192758: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192758u;
    {
        const bool branch_taken_0x192758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19275Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192758u;
        // 0x19275c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192758) {
            ctx->pc = 0x192768u;
            goto label_192768;
        }
    }
    ctx->pc = 0x192760u;
    // 0x192760: 0xc064882  jal         func_192208
    ctx->pc = 0x192760u;
    SET_GPR_U32(ctx, 31, 0x192768u);
    ctx->pc = 0x192764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192760u;
    // 0x192764: 0x24850033  addiu       $a1, $a0, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192208u, 0x192760u, 0x192768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192768u;
label_192768:
    // 0x192768: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19276c: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x19276Cu;
    SET_GPR_U32(ctx, 31, 0x192774u);
    ctx->pc = 0x192770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19276Cu;
    // 0x192770: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x19276Cu, 0x192774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192774u;
label_192774:
    // 0x192774: 0xae400030  sw          $zero, 0x30($s2)
    ctx->pc = 0x192774u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 0));
    // 0x192778: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x192778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19277c: 0xa642002a  sh          $v0, 0x2A($s2)
    ctx->pc = 0x19277cu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 42), (uint16_t)GPR_U32(ctx, 2));
    // 0x192780: 0x26a24f28  addiu       $v0, $s5, 0x4F28
    ctx->pc = 0x192780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 20264));
    // 0x192784: 0x0  nop
    ctx->pc = 0x192784u;
    // NOP
label_192788:
    // 0x192788: 0x8042000b  lb          $v0, 0xB($v0)
    ctx->pc = 0x192788u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 11)));
    // 0x19278c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19278Cu;
    {
        const bool branch_taken_0x19278c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19278Cu;
        // 0x192790: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19278c) {
            ctx->pc = 0x19279Cu;
            goto label_19279c;
        }
    }
    ctx->pc = 0x192794u;
label_192794:
    // 0x192794: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x192794u;
    SET_GPR_U32(ctx, 31, 0x19279Cu);
    ctx->pc = 0x192798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192794u;
    // 0x192798: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x192794u, 0x19279Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19279Cu;
label_19279c:
    // 0x19279c: 0x3c020030  lui         $v0, 0x30
    ctx->pc = 0x19279cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)48 << 16));
    // 0x1927a0: 0x24424f28  addiu       $v0, $v0, 0x4F28
    ctx->pc = 0x1927a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20264));
    // 0x1927a4: 0xa0500008  sb          $s0, 0x8($v0)
    ctx->pc = 0x1927a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x304F30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x304F30u, _value); } while (0);
    // 0x1927a8: 0xa0530009  sb          $s3, 0x9($v0)
    ctx->pc = 0x1927a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x304F31u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x304F31u, _value); } while (0);
label_1927ac:
    // 0x1927ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1927acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1927b0:
    // 0x1927b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1927b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1927b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1927b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1927b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1927b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1927bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x1927bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1927c0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x1927c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1927c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1927c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1927c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1927C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1927CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1927C8u;
        // 0x1927cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1927C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1927D0u;
}
