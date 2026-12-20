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

// Function: func_001A07A0
// Address: 0x1a07a0 - 0x1a08f8
void func_001A07A0_0x1a07a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001A07A0_0x1a07a0");
#endif

    switch (ctx->pc) {
        case 0x1a0810u: goto label_1a0810;
        case 0x1a0878u: goto label_1a0878;
        case 0x1a08d4u: goto label_1a08d4;
        case 0x1a08e4u: goto label_1a08e4;
        default: break;
    }

    ctx->pc = 0x1a07a0u;

    // 0x1a07a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1a07a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1a07a4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1a07a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1a07a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1a07a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1a07ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a07acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a07b0: 0x94820044  lhu         $v0, 0x44($a0)
    ctx->pc = 0x1a07b0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x1a07b4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x1a07b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x1a07b8: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A07B8u;
    {
        const bool branch_taken_0x1a07b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A07BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A07B8u;
        // 0x1a07bc: 0x3c11002a  lui         $s1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a07b8) {
            ctx->pc = 0x1A0800u;
            goto label_1a0800;
        }
    }
    ctx->pc = 0x1A07C0u;
    // 0x1a07c0: 0x3c02001a  lui         $v0, 0x1A
    ctx->pc = 0x1a07c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26 << 16));
    // 0x1a07c4: 0x24034000  addiu       $v1, $zero, 0x4000
    ctx->pc = 0x1a07c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x1a07c8: 0x24420788  addiu       $v0, $v0, 0x788
    ctx->pc = 0x1a07c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1928));
    // 0x1a07cc: 0xa4830044  sh          $v1, 0x44($a0)
    ctx->pc = 0x1a07ccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 68), (uint16_t)GPR_U32(ctx, 3));
    // 0x1a07d0: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x1a07d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 2));
    // 0x1a07d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1a07d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a07d8: 0x3c04002a  lui         $a0, 0x2A
    ctx->pc = 0x1a07d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)42 << 16));
    // 0x1a07dc: 0x9082c9fc  lbu         $v0, -0x3604($a0)
    ctx->pc = 0x1a07dcu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)FAST_READ8(0x29C9FCu));
    // 0x1a07e0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a07e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a07e4: 0x21e00  sll         $v1, $v0, 24
    ctx->pc = 0x1a07e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x1a07e8: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x1a07e8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x1a07ec: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A07ECu;
    {
        const bool branch_taken_0x1a07ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A07F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A07ECu;
        // 0x1a07f0: 0xa082c9fc  sb          $v0, -0x3604($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 4294953468), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a07ec) {
            ctx->pc = 0x1A0800u;
            goto label_1a0800;
        }
    }
    ctx->pc = 0x1A07F4u;
    // 0x1a07f4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a07f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x1a07f8: 0xa040c9fa  sb          $zero, -0x3606($v0)
    ctx->pc = 0x1a07f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x29C9FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x29C9FAu, _value); } while (0);
    // 0x1a07fc: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x1a07fcu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
label_1a0800:
    // 0x1a0800: 0x8e22cd58  lw          $v0, -0x32A8($s1)
    ctx->pc = 0x1a0800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294954328)));
    // 0x1a0804: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x1a0804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1a0808: 0xc06f9e8  jal         func_1BE7A0
    ctx->pc = 0x1A0808u;
    SET_GPR_U32(ctx, 31, 0x1A0810u);
    ctx->pc = 0x1A080Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0808u;
    // 0x1a080c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BE7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BE7A0u, 0x1A0808u, 0x1A0810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0810u;
label_1a0810:
    // 0x1a0810: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A0810u;
    {
        const bool branch_taken_0x1a0810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A0814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0810u;
        // 0x1a0814: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0810) {
            ctx->pc = 0x1A08B4u;
            goto label_1a08b4;
        }
    }
    ctx->pc = 0x1A0818u;
    // 0x1a0818: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x1a0818u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1a081c: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x1a081cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x1a0820: 0x621026  xor         $v0, $v1, $v0
    ctx->pc = 0x1a0820u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x1a0824: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x1a0824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x1a0828: 0x30630080  andi        $v1, $v1, 0x80
    ctx->pc = 0x1a0828u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)128);
    // 0x1a082c: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1A082Cu;
    {
        const bool branch_taken_0x1a082c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A082Cu;
        // 0x1a0830: 0x3c05002a  lui         $a1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a082c) {
            ctx->pc = 0x1A086Cu;
            goto label_1a086c;
        }
    }
    ctx->pc = 0x1A0834u;
    // 0x1a0834: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1a0834u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a0838: 0x80a2c9fa  lb          $v0, -0x3606($a1)
    ctx->pc = 0x1a0838u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 4294953466)));
    // 0x1a083c: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A083Cu;
    {
        const bool branch_taken_0x1a083c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A0840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A083Cu;
        // 0x1a0840: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a083c) {
            ctx->pc = 0x1A0860u;
            goto label_1a0860;
        }
    }
    ctx->pc = 0x1A0844u;
    // 0x1a0844: 0x8062c9fb  lb          $v0, -0x3605($v1)
    ctx->pc = 0x1a0844u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953467)));
    // 0x1a0848: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1a0848u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a084c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A084Cu;
    {
        const bool branch_taken_0x1a084c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A084Cu;
        // 0x1a0850: 0x9064c9fb  lbu         $a0, -0x3605($v1) (Delay Slot)
        SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4294953467)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a084c) {
            ctx->pc = 0x1A086Cu;
            goto label_1a086c;
        }
    }
    ctx->pc = 0x1A0854u;
    // 0x1a0854: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A0854u;
    {
        const bool branch_taken_0x1a0854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0854u;
        // 0x1a0858: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0854) {
            ctx->pc = 0x1A0868u;
            goto label_1a0868;
        }
    }
    ctx->pc = 0x1A085Cu;
    // 0x1a085c: 0x0  nop
    ctx->pc = 0x1a085cu;
    // NOP
label_1a0860:
    // 0x1a0860: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a0860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a0864: 0xa0a4c9fa  sb          $a0, -0x3606($a1)
    ctx->pc = 0x1a0864u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4294953466), (uint8_t)GPR_U32(ctx, 4));
label_1a0868:
    // 0x1a0868: 0xa062c9fb  sb          $v0, -0x3605($v1)
    ctx->pc = 0x1a0868u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294953467), (uint8_t)GPR_U32(ctx, 2));
label_1a086c:
    // 0x1a086c: 0x8e24cd58  lw          $a0, -0x32A8($s1)
    ctx->pc = 0x1a086cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294954328)));
    // 0x1a0870: 0xc0761e2  jal         func_1D8788
    ctx->pc = 0x1A0870u;
    SET_GPR_U32(ctx, 31, 0x1A0878u);
    ctx->pc = 0x1A0874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A0870u;
    // 0x1a0874: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8788u, 0x1A0870u, 0x1A0878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A0878u;
label_1a0878:
    // 0x1a0878: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x1a0878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x1a087c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1a087cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a0880: 0x3c030030  lui         $v1, 0x30
    ctx->pc = 0x1a0880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)48 << 16));
    // 0x1a0884: 0x2463e440  addiu       $v1, $v1, -0x1BC0
    ctx->pc = 0x1a0884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960192));
    // 0x1a0888: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1a0888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a088c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x1a088cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1a0890: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A0890u;
    {
        const bool branch_taken_0x1a0890 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A0890u;
        // 0x1a0894: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a0890) {
            ctx->pc = 0x1A08B4u;
            goto label_1a08b4;
        }
    }
    ctx->pc = 0x1A0898u;
    // 0x1a0898: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x1a0898u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x1a089c: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x1a089cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x1a08a0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A08A0u;
    {
        const bool branch_taken_0x1a08a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A08A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A08A0u;
        // 0x1a08a4: 0x3c03002a  lui         $v1, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a08a0) {
            ctx->pc = 0x1A08B0u;
            goto label_1a08b0;
        }
    }
    ctx->pc = 0x1A08A8u;
    // 0x1a08a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a08a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a08ac: 0xa062c9fa  sb          $v0, -0x3606($v1)
    ctx->pc = 0x1a08acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4294953466), (uint8_t)GPR_U32(ctx, 2));
label_1a08b0:
    // 0x1a08b0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1a08b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1a08b4:
    // 0x1a08b4: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1a08b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x1a08b8: 0x8c44cd58  lw          $a0, -0x32A8($v0)
    ctx->pc = 0x1a08b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
    // 0x1a08bc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1a08bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a08c0: 0x8062c9fa  lb          $v0, -0x3606($v1)
    ctx->pc = 0x1a08c0u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x29C9FAu));
    // 0x1a08c4: 0x14450005  bne         $v0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A08C4u;
    {
        const bool branch_taken_0x1a08c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1A08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A08C4u;
        // 0x1a08c8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a08c4) {
            ctx->pc = 0x1A08DCu;
            goto label_1a08dc;
        }
    }
    ctx->pc = 0x1A08CCu;
    // 0x1a08cc: 0xc0783be  jal         func_1E0EF8
    ctx->pc = 0x1A08CCu;
    SET_GPR_U32(ctx, 31, 0x1A08D4u);
    ctx->pc = 0x1E0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0EF8u, 0x1A08CCu, 0x1A08D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08D4u;
label_1a08d4:
    // 0x1a08d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A08D4u;
    {
        const bool branch_taken_0x1a08d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A08D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A08D4u;
        // 0x1a08d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a08d4) {
            ctx->pc = 0x1A08E8u;
            goto label_1a08e8;
        }
    }
    ctx->pc = 0x1A08DCu;
label_1a08dc:
    // 0x1a08dc: 0xc0783d6  jal         func_1E0F58
    ctx->pc = 0x1A08DCu;
    SET_GPR_U32(ctx, 31, 0x1A08E4u);
    ctx->pc = 0x1E0F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0F58u, 0x1A08DCu, 0x1A08E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A08E4u;
label_1a08e4:
    // 0x1a08e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1a08e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1a08e8:
    // 0x1a08e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1a08e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a08ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a08ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a08f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1A08F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A08F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A08F0u;
        // 0x1a08f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A08F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A08F8u;
}
