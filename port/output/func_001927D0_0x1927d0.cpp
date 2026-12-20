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

// Function: func_001927D0
// Address: 0x1927d0 - 0x192ad0
void func_001927D0_0x1927d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001927D0_0x1927d0");
#endif

    switch (ctx->pc) {
        case 0x192858u: goto label_192858;
        case 0x1928bcu: goto label_1928bc;
        case 0x1928f8u: goto label_1928f8;
        case 0x192910u: goto label_192910;
        case 0x1929e8u: goto label_1929e8;
        case 0x1929fcu: goto label_1929fc;
        case 0x192a10u: goto label_192a10;
        case 0x192a24u: goto label_192a24;
        case 0x192a80u: goto label_192a80;
        case 0x192aa0u: goto label_192aa0;
        default: break;
    }

    ctx->pc = 0x1927d0u;

    // 0x1927d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1927d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1927d4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1927d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1927d8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1927d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1927dc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1927dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1927e0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1927e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1927e4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1927e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1927e8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1927e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1927ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1927ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1927f0: 0x8e440060  lw          $a0, 0x60($s2)
    ctx->pc = 0x1927f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
    // 0x1927f4: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x1927f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x1927f8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1927F8u;
    {
        const bool branch_taken_0x1927f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1927FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1927F8u;
        // 0x1927fc: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1927f8) {
            ctx->pc = 0x192834u;
            goto label_192834;
        }
    }
    ctx->pc = 0x192800u;
    // 0x192800: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x192800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x192804: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x192804u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
    // 0x192808: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x192808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19280c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19280cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x192810: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x192810u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x192814: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x192814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x192818: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x192818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19281c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19281cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x192820: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192820u;
    {
        const bool branch_taken_0x192820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x192824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192820u;
        // 0x192824: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192820) {
            ctx->pc = 0x192830u;
            goto label_192830;
        }
    }
    ctx->pc = 0x192828u;
    // 0x192828: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x192828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x19282c: 0x0  nop
    ctx->pc = 0x19282cu;
    // NOP
label_192830:
    // 0x192830: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x192830u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_192834:
    // 0x192834: 0x8e450068  lw          $a1, 0x68($s2)
    ctx->pc = 0x192834u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 104)));
    // 0x192838: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x192838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x19283c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x19283cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x192840: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x192840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x192844: 0x8c64c904  lw          $a0, -0x36FC($v1)
    ctx->pc = 0x192844u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C904u));
    // 0x192848: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x192848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19284c: 0xae420030  sw          $v0, 0x30($s2)
    ctx->pc = 0x19284cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 48), GPR_U32(ctx, 2));
    // 0x192850: 0xc060af6  jal         func_182BD8
    ctx->pc = 0x192850u;
    SET_GPR_U32(ctx, 31, 0x192858u);
    ctx->pc = 0x192854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192850u;
    // 0x192854: 0x3c100030  lui         $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)48 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x182BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x182BD8u, 0x192850u, 0x192858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192858u;
label_192858:
    // 0x192858: 0x26054f28  addiu       $a1, $s0, 0x4F28
    ctx->pc = 0x192858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20264));
    // 0x19285c: 0xa0a00008  sb          $zero, 0x8($a1)
    ctx->pc = 0x19285cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x192860: 0xa0a00009  sb          $zero, 0x9($a1)
    ctx->pc = 0x192860u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x192864: 0xa0a0000a  sb          $zero, 0xA($a1)
    ctx->pc = 0x192864u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x192868: 0xa0a0000b  sb          $zero, 0xB($a1)
    ctx->pc = 0x192868u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 11), (uint8_t)GPR_U32(ctx, 0));
    // 0x19286c: 0xae024f28  sw          $v0, 0x4F28($s0)
    ctx->pc = 0x19286cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20264), GPR_U32(ctx, 2));
    // 0x192870: 0x94440018  lhu         $a0, 0x18($v0)
    ctx->pc = 0x192870u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x192874: 0x2483ff05  addiu       $v1, $a0, -0xFB
    ctx->pc = 0x192874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967045));
    // 0x192878: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x192878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x19287c: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x19287Cu;
    {
        const bool branch_taken_0x19287c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19287Cu;
        // 0x192880: 0x3c02002b  lui         $v0, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19287c) {
            ctx->pc = 0x192934u;
            goto label_192934;
        }
    }
    ctx->pc = 0x192884u;
    // 0x192884: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x192884u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x192888: 0x24423300  addiu       $v0, $v0, 0x3300
    ctx->pc = 0x192888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13056));
    // 0x19288c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19288cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x192890: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x192890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x192894: 0x400008  jr          $v0
    ctx->pc = 0x192894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1928A0u: goto label_1928a0;
            case 0x1928ACu: goto label_1928ac;
            case 0x1928DCu: goto label_1928dc;
            case 0x1928E8u: goto label_1928e8;
            case 0x192900u: goto label_192900;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192894u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x19289Cu;
    // 0x19289c: 0x0  nop
    ctx->pc = 0x19289cu;
    // NOP
label_1928a0:
    // 0x1928a0: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x1928a0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x1928a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1928A4u;
    {
        const bool branch_taken_0x1928a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1928A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1928A4u;
        // 0x1928a8: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1928a4) {
            ctx->pc = 0x1928B4u;
            goto label_1928b4;
        }
    }
    ctx->pc = 0x1928ACu;
label_1928ac:
    // 0x1928ac: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x1928acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x1928b0: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x1928b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_1928b4:
    // 0x1928b4: 0xc04f99c  jal         func_13E670
    ctx->pc = 0x1928B4u;
    SET_GPR_U32(ctx, 31, 0x1928BCu);
    ctx->pc = 0x1928B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1928B4u;
    // 0x1928b8: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E670u, 0x1928B4u, 0x1928BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1928BCu;
label_1928bc:
    // 0x1928bc: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1928bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1928c0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1928c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1928c4: 0x2463c8e0  addiu       $v1, $v1, -0x3720
    ctx->pc = 0x1928c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953184));
    // 0x1928c8: 0x26044f28  addiu       $a0, $s0, 0x4F28
    ctx->pc = 0x1928c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20264));
    // 0x1928cc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1928ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1928d0: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x1928d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1928d4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1928D4u;
    {
        const bool branch_taken_0x1928d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1928D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1928D4u;
        // 0x1928d8: 0xa4820004  sh          $v0, 0x4($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1928d4) {
            ctx->pc = 0x192938u;
            goto label_192938;
        }
    }
    ctx->pc = 0x1928DCu;
label_1928dc:
    // 0x1928dc: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x1928dcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x1928e0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1928E0u;
    {
        const bool branch_taken_0x1928e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1928E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1928E0u;
        // 0x1928e4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1928e0) {
            ctx->pc = 0x192908u;
            goto label_192908;
        }
    }
    ctx->pc = 0x1928E8u;
label_1928e8:
    // 0x1928e8: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x1928e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x1928ec: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1928ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1928f0: 0xc04f99c  jal         func_13E670
    ctx->pc = 0x1928F0u;
    SET_GPR_U32(ctx, 31, 0x1928F8u);
    ctx->pc = 0x1928F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1928F0u;
    // 0x1928f4: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E670u, 0x1928F0u, 0x1928F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1928F8u;
label_1928f8:
    // 0x1928f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1928F8u;
    {
        const bool branch_taken_0x1928f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1928FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1928F8u;
        // 0x1928fc: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1928f8) {
            ctx->pc = 0x192914u;
            goto label_192914;
        }
    }
    ctx->pc = 0x192900u;
label_192900:
    // 0x192900: 0x3c04002d  lui         $a0, 0x2D
    ctx->pc = 0x192900u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
    // 0x192904: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x192904u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_192908:
    // 0x192908: 0xc04f99c  jal         func_13E670
    ctx->pc = 0x192908u;
    SET_GPR_U32(ctx, 31, 0x192910u);
    ctx->pc = 0x19290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192908u;
    // 0x19290c: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E670u, 0x192908u, 0x192910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192910u;
label_192910:
    // 0x192910: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x192910u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_192914:
    // 0x192914: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x192914u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x192918: 0x2463c8e0  addiu       $v1, $v1, -0x3720
    ctx->pc = 0x192918u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953184));
    // 0x19291c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x19291cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x192920: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x192920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x192924: 0x94420000  lhu         $v0, 0x0($v0)
    ctx->pc = 0x192924u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x192928: 0x26034f28  addiu       $v1, $s0, 0x4F28
    ctx->pc = 0x192928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 20264));
    // 0x19292c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x19292Cu;
    {
        const bool branch_taken_0x19292c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19292Cu;
        // 0x192930: 0xa4620004  sh          $v0, 0x4($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19292c) {
            ctx->pc = 0x192938u;
            goto label_192938;
        }
    }
    ctx->pc = 0x192934u;
label_192934:
    // 0x192934: 0xa4a40004  sh          $a0, 0x4($a1)
    ctx->pc = 0x192934u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 4), (uint16_t)GPR_U32(ctx, 4));
label_192938:
    // 0x192938: 0x3c130030  lui         $s3, 0x30
    ctx->pc = 0x192938u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)48 << 16));
    // 0x19293c: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x19293cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x192940: 0x26714f28  addiu       $s1, $s3, 0x4F28
    ctx->pc = 0x192940u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 20264));
    // 0x192944: 0x96300004  lhu         $s0, 0x4($s1)
    ctx->pc = 0x192944u;
    SET_GPR_ZE32(ctx, 16, (uint16_t)FAST_READ16(0x304F2Cu));
    // 0x192948: 0x1202003a  beq         $s0, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x192948u;
    {
        const bool branch_taken_0x192948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192948u;
        // 0x19294c: 0x2a0200f1  slti        $v0, $s0, 0xF1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)241) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192948) {
            ctx->pc = 0x192A34u;
            goto label_192a34;
        }
    }
    ctx->pc = 0x192950u;
    // 0x192950: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x192950u;
    {
        const bool branch_taken_0x192950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192950u;
        // 0x192954: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192950) {
            ctx->pc = 0x192994u;
            goto label_192994;
        }
    }
    ctx->pc = 0x192958u;
    // 0x192958: 0x1202002a  beq         $s0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x192958u;
    {
        const bool branch_taken_0x192958 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192958u;
        // 0x19295c: 0x2a020006  slti        $v0, $s0, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192958) {
            ctx->pc = 0x192A04u;
            goto label_192a04;
        }
    }
    ctx->pc = 0x192960u;
    // 0x192960: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x192960u;
    {
        const bool branch_taken_0x192960 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192960u;
        // 0x192964: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192960) {
            ctx->pc = 0x192978u;
            goto label_192978;
        }
    }
    ctx->pc = 0x192968u;
    // 0x192968: 0x12020021  beq         $s0, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x192968u;
    {
        const bool branch_taken_0x192968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192968u;
        // 0x19296c: 0x8e644f28  lw          $a0, 0x4F28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192968) {
            ctx->pc = 0x1929F0u;
            goto label_1929f0;
        }
    }
    ctx->pc = 0x192970u;
    // 0x192970: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x192970u;
    {
        const bool branch_taken_0x192970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192970u;
        // 0x192974: 0x8082001b  lb          $v0, 0x1B($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192970) {
            ctx->pc = 0x192A90u;
            goto label_192a90;
        }
    }
    ctx->pc = 0x192978u;
label_192978:
    // 0x192978: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x192978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x19297c: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19297Cu;
    {
        const bool branch_taken_0x19297c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x192980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19297Cu;
        // 0x192980: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19297c) {
            ctx->pc = 0x1929DCu;
            goto label_1929dc;
        }
    }
    ctx->pc = 0x192984u;
    // 0x192984: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x192984u;
    {
        const bool branch_taken_0x192984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x192988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192984u;
        // 0x192988: 0x8e644f28  lw          $a0, 0x4F28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192984) {
            ctx->pc = 0x192A18u;
            goto label_192a18;
        }
    }
    ctx->pc = 0x19298Cu;
    // 0x19298c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x19298Cu;
    {
        const bool branch_taken_0x19298c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19298Cu;
        // 0x192990: 0x8082001b  lb          $v0, 0x1B($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19298c) {
            ctx->pc = 0x192A90u;
            goto label_192a90;
        }
    }
    ctx->pc = 0x192994u;
label_192994:
    // 0x192994: 0x240200f3  addiu       $v0, $zero, 0xF3
    ctx->pc = 0x192994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 243));
    // 0x192998: 0x1202002f  beq         $s0, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x192998u;
    {
        const bool branch_taken_0x192998 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x19299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192998u;
        // 0x19299c: 0x2a0200f4  slti        $v0, $s0, 0xF4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)244) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x192998) {
            ctx->pc = 0x192A58u;
            goto label_192a58;
        }
    }
    ctx->pc = 0x1929A0u;
    // 0x1929a0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1929A0u;
    {
        const bool branch_taken_0x1929a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1929A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929A0u;
        // 0x1929a4: 0x240200f1  addiu       $v0, $zero, 0xF1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929a0) {
            ctx->pc = 0x1929C0u;
            goto label_1929c0;
        }
    }
    ctx->pc = 0x1929A8u;
    // 0x1929a8: 0x12020025  beq         $s0, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1929A8u;
    {
        const bool branch_taken_0x1929a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1929ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929A8u;
        // 0x1929ac: 0x240200f2  addiu       $v0, $zero, 0xF2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 242));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929a8) {
            ctx->pc = 0x192A40u;
            goto label_192a40;
        }
    }
    ctx->pc = 0x1929B0u;
    // 0x1929b0: 0x12020026  beq         $s0, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1929B0u;
    {
        const bool branch_taken_0x1929b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1929B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929B0u;
        // 0x1929b4: 0x8e644f28  lw          $a0, 0x4F28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929b0) {
            ctx->pc = 0x192A4Cu;
            goto label_192a4c;
        }
    }
    ctx->pc = 0x1929B8u;
    // 0x1929b8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1929B8u;
    {
        const bool branch_taken_0x1929b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1929BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929B8u;
        // 0x1929bc: 0x8082001b  lb          $v0, 0x1B($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929b8) {
            ctx->pc = 0x192A90u;
            goto label_192a90;
        }
    }
    ctx->pc = 0x1929C0u;
label_1929c0:
    // 0x1929c0: 0x240200f4  addiu       $v0, $zero, 0xF4
    ctx->pc = 0x1929c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x1929c4: 0x12020027  beq         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1929C4u;
    {
        const bool branch_taken_0x1929c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1929C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929C4u;
        // 0x1929c8: 0x240200f5  addiu       $v0, $zero, 0xF5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 245));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929c4) {
            ctx->pc = 0x192A64u;
            goto label_192a64;
        }
    }
    ctx->pc = 0x1929CCu;
    // 0x1929cc: 0x12020028  beq         $s0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1929CCu;
    {
        const bool branch_taken_0x1929cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1929D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929CCu;
        // 0x1929d0: 0x8e644f28  lw          $a0, 0x4F28($s3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929cc) {
            ctx->pc = 0x192A70u;
            goto label_192a70;
        }
    }
    ctx->pc = 0x1929D4u;
    // 0x1929d4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x1929D4u;
    {
        const bool branch_taken_0x1929d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1929D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929D4u;
        // 0x1929d8: 0x8082001b  lb          $v0, 0x1B($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929d4) {
            ctx->pc = 0x192A90u;
            goto label_192a90;
        }
    }
    ctx->pc = 0x1929DCu;
label_1929dc:
    // 0x1929dc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1929dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1929e0: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x1929E0u;
    SET_GPR_U32(ctx, 31, 0x1929E8u);
    ctx->pc = 0x1929E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1929E0u;
    // 0x1929e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x1929E0u, 0x1929E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1929E8u;
label_1929e8:
    // 0x1929e8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1929E8u;
    {
        const bool branch_taken_0x1929e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1929ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929E8u;
        // 0x1929ec: 0x240200b0  addiu       $v0, $zero, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 176));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929e8) {
            ctx->pc = 0x192A28u;
            goto label_192a28;
        }
    }
    ctx->pc = 0x1929F0u;
label_1929f0:
    // 0x1929f0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1929f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1929f4: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x1929F4u;
    SET_GPR_U32(ctx, 31, 0x1929FCu);
    ctx->pc = 0x1929F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1929F4u;
    // 0x1929f8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x1929F4u, 0x1929FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1929FCu;
label_1929fc:
    // 0x1929fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x1929FCu;
    {
        const bool branch_taken_0x1929fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1929FCu;
        // 0x192a00: 0x240200e0  addiu       $v0, $zero, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1929fc) {
            ctx->pc = 0x192A28u;
            goto label_192a28;
        }
    }
    ctx->pc = 0x192A04u;
label_192a04:
    // 0x192a04: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192a04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192a08: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x192A08u;
    SET_GPR_U32(ctx, 31, 0x192A10u);
    ctx->pc = 0x192A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192A08u;
    // 0x192a0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x192A08u, 0x192A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192A10u;
label_192a10:
    // 0x192a10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x192A10u;
    {
        const bool branch_taken_0x192a10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A10u;
        // 0x192a14: 0x240200d0  addiu       $v0, $zero, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a10) {
            ctx->pc = 0x192A28u;
            goto label_192a28;
        }
    }
    ctx->pc = 0x192A18u;
label_192a18:
    // 0x192a18: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192a18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192a1c: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x192A1Cu;
    SET_GPR_U32(ctx, 31, 0x192A24u);
    ctx->pc = 0x192A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192A1Cu;
    // 0x192a20: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x192A1Cu, 0x192A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192A24u;
label_192a24:
    // 0x192a24: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x192a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_192a28:
    // 0x192a28: 0xa6300004  sh          $s0, 0x4($s1)
    ctx->pc = 0x192a28u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x192a2c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x192A2Cu;
    {
        const bool branch_taken_0x192a2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A2Cu;
        // 0x192a30: 0xa6220006  sh          $v0, 0x6($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a2c) {
            ctx->pc = 0x192A88u;
            goto label_192a88;
        }
    }
    ctx->pc = 0x192A34u;
label_192a34:
    // 0x192a34: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192a38: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x192A38u;
    {
        const bool branch_taken_0x192a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A38u;
        // 0x192a3c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a38) {
            ctx->pc = 0x192A78u;
            goto label_192a78;
        }
    }
    ctx->pc = 0x192A40u;
label_192a40:
    // 0x192a40: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192a40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192a44: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x192A44u;
    {
        const bool branch_taken_0x192a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A44u;
        // 0x192a48: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a44) {
            ctx->pc = 0x192A78u;
            goto label_192a78;
        }
    }
    ctx->pc = 0x192A4Cu;
label_192a4c:
    // 0x192a4c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192a50: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x192A50u;
    {
        const bool branch_taken_0x192a50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A50u;
        // 0x192a54: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a50) {
            ctx->pc = 0x192A78u;
            goto label_192a78;
        }
    }
    ctx->pc = 0x192A58u;
label_192a58:
    // 0x192a58: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192a58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192a5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x192A5Cu;
    {
        const bool branch_taken_0x192a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A5Cu;
        // 0x192a60: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a5c) {
            ctx->pc = 0x192A78u;
            goto label_192a78;
        }
    }
    ctx->pc = 0x192A64u;
label_192a64:
    // 0x192a64: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192a64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192a68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x192A68u;
    {
        const bool branch_taken_0x192a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A68u;
        // 0x192a6c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a68) {
            ctx->pc = 0x192A78u;
            goto label_192a78;
        }
    }
    ctx->pc = 0x192A70u;
label_192a70:
    // 0x192a70: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x192a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x192a74: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x192a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_192a78:
    // 0x192a78: 0xc0873a6  jal         func_21CE98
    ctx->pc = 0x192A78u;
    SET_GPR_U32(ctx, 31, 0x192A80u);
    ctx->pc = 0x21CE98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21CE98u, 0x192A78u, 0x192A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192A80u;
label_192a80:
    // 0x192a80: 0xa6200006  sh          $zero, 0x6($s1)
    ctx->pc = 0x192a80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x192a84: 0x0  nop
    ctx->pc = 0x192a84u;
    // NOP
label_192a88:
    // 0x192a88: 0x8e644f28  lw          $a0, 0x4F28($s3)
    ctx->pc = 0x192a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20264)));
    // 0x192a8c: 0x8082001b  lb          $v0, 0x1B($a0)
    ctx->pc = 0x192a8cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 27)));
label_192a90:
    // 0x192a90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x192A90u;
    {
        const bool branch_taken_0x192a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x192A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192A90u;
        // 0x192a94: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x192a90) {
            ctx->pc = 0x192AA0u;
            goto label_192aa0;
        }
    }
    ctx->pc = 0x192A98u;
    // 0x192a98: 0xc064882  jal         func_192208
    ctx->pc = 0x192A98u;
    SET_GPR_U32(ctx, 31, 0x192AA0u);
    ctx->pc = 0x192A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x192A98u;
    // 0x192a9c: 0x2485001b  addiu       $a1, $a0, 0x1B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 27));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192208u, 0x192A98u, 0x192AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x192AA0u;
label_192aa0:
    // 0x192aa0: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x192aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x192aa4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x192aa4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x192aa8: 0x24422590  addiu       $v0, $v0, 0x2590
    ctx->pc = 0x192aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9616));
    // 0x192aac: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x192aacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x192ab0: 0xae42002c  sw          $v0, 0x2C($s2)
    ctx->pc = 0x192ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
    // 0x192ab4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x192ab4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x192ab8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x192ab8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x192abc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x192abcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x192ac0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x192ac0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x192ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x192AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x192AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x192AC4u;
        // 0x192ac8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x192AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x192ACCu;
    // 0x192acc: 0x0  nop
    ctx->pc = 0x192accu;
    // NOP
    ctx->pc = 0x192ad0u;
}
