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

// Function: func_0011D648
// Address: 0x11d648 - 0x11d7e0
void func_0011D648_0x11d648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D648_0x11d648");
#endif

    switch (ctx->pc) {
        case 0x11d6b8u: goto label_11d6b8;
        case 0x11d6ccu: goto label_11d6cc;
        case 0x11d72cu: goto label_11d72c;
        case 0x11d738u: goto label_11d738;
        case 0x11d74cu: goto label_11d74c;
        case 0x11d780u: goto label_11d780;
        default: break;
    }

    ctx->pc = 0x11d648u;

    // 0x11d648: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x11d648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x11d64c: 0x3c03dead  lui         $v1, 0xDEAD
    ctx->pc = 0x11d64cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)57005 << 16));
    // 0x11d650: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x11d650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x11d654: 0x3c06002c  lui         $a2, 0x2C
    ctx->pc = 0x11d654u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)44 << 16));
    // 0x11d658: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x11d658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x11d65c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x11d65cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d660: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x11d660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x11d664: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11d664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d668: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x11d668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x11d66c: 0x3463beef  ori         $v1, $v1, 0xBEEF
    ctx->pc = 0x11d66cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)48879);
    // 0x11d670: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x11d670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x11d674: 0x24c60978  addiu       $a2, $a2, 0x978
    ctx->pc = 0x11d674u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2424));
    // 0x11d678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11d678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x11d67c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x11d67cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x11d680: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x11d680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x11d684: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x11d684u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x11d688: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x11d688u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x11d68c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x11d68cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d690: 0x81402  srl         $v0, $t0, 16
    ctx->pc = 0x11d690u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 8), 16));
    // 0x11d694: 0xa6270004  sh          $a3, 0x4($s1)
    ctx->pc = 0x11d694u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 7));
    // 0x11d698: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x11d698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x11d69c: 0xa6280000  sh          $t0, 0x0($s1)
    ctx->pc = 0x11d69cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 8));
    // 0x11d6a0: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x11d6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x11d6a4: 0x24140002  addiu       $s4, $zero, 0x2
    ctx->pc = 0x11d6a4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x11d6a8: 0xae260020  sw          $a2, 0x20($s1)
    ctx->pc = 0x11d6a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 6));
    // 0x11d6ac: 0x24130004  addiu       $s3, $zero, 0x4
    ctx->pc = 0x11d6acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x11d6b0: 0xc08e222  jal         func_238888
    ctx->pc = 0x11D6B0u;
    SET_GPR_U32(ctx, 31, 0x11D6B8u);
    ctx->pc = 0x11D6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D6B0u;
    // 0x11d6b4: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x11D6B0u, 0x11D6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D6B8u;
label_11d6b8:
    // 0x11d6b8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x11d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x11d6bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x11d6bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d6c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11d6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d6c4: 0xc08e222  jal         func_238888
    ctx->pc = 0x11D6C4u;
    SET_GPR_U32(ctx, 31, 0x11D6CCu);
    ctx->pc = 0x11D6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D6C4u;
    // 0x11d6c8: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238888u, 0x11D6C4u, 0x11D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D6CCu;
label_11d6cc:
    // 0x11d6cc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x11d6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x11d6d0: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x11d6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x11d6d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x11d6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x11d6d8: 0xae20002c  sw          $zero, 0x2C($s1)
    ctx->pc = 0x11d6d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 0));
    // 0x11d6dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x11d6dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x11d6e0: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x11d6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
    // 0x11d6e4: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x11d6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
    // 0x11d6e8: 0x24a5de90  addiu       $a1, $a1, -0x2170
    ctx->pc = 0x11d6e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958736));
    // 0x11d6ec: 0x96230004  lhu         $v1, 0x4($s1)
    ctx->pc = 0x11d6ecu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x11d6f0: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x11d6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x11d6f4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x11d6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x11d6f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x11d6f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d6fc: 0x3063ffdf  andi        $v1, $v1, 0xFFDF
    ctx->pc = 0x11d6fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65503);
    // 0x11d700: 0xae200024  sw          $zero, 0x24($s1)
    ctx->pc = 0x11d700u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 0));
    // 0x11d704: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x11d704u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x11d708: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x11d708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
    // 0x11d70c: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x11d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x11d710: 0xa6230004  sh          $v1, 0x4($s1)
    ctx->pc = 0x11d710u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x11d714: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x11d714u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    // 0x11d718: 0xae250020  sw          $a1, 0x20($s1)
    ctx->pc = 0x11d718u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 5));
    // 0x11d71c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x11d71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x11d720: 0xae261060  sw          $a2, 0x1060($s1)
    ctx->pc = 0x11d720u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4192), GPR_U32(ctx, 6));
    // 0x11d724: 0xc047b90  jal         func_11EE40
    ctx->pc = 0x11D724u;
    SET_GPR_U32(ctx, 31, 0x11D72Cu);
    ctx->pc = 0x11D728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D724u;
    // 0x11d728: 0xae220038  sw          $v0, 0x38($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11EE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11EE40u, 0x11D724u, 0x11D72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D72Cu;
label_11d72c:
    // 0x11d72c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x11d72cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x11d730: 0xae221064  sw          $v0, 0x1064($s1)
    ctx->pc = 0x11d730u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4196), GPR_U32(ctx, 2));
    // 0x11d734: 0xac62f16c  sw          $v0, -0xE94($v1)
    ctx->pc = 0x11d734u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x32F16Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x32F16Cu, _value); } while (0);
label_11d738:
    // 0x11d738: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x11d738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x11d73c: 0x2630103c  addiu       $s0, $s1, 0x103C
    ctx->pc = 0x11d73cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4156));
    // 0x11d740: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x11d740u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x11d744: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x11D744u;
    SET_GPR_U32(ctx, 31, 0x11D74Cu);
    ctx->pc = 0x11D748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D744u;
    // 0x11d748: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x11D744u, 0x11D74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D74Cu;
label_11d74c:
    // 0x11d74c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x11d74cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x11d750: 0x3c06002a  lui         $a2, 0x2A
    ctx->pc = 0x11d750u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)42 << 16));
    // 0x11d754: 0x2463bd10  addiu       $v1, $v1, -0x42F0
    ctx->pc = 0x11d754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950160));
    // 0x11d758: 0x24c6bd28  addiu       $a2, $a2, -0x42D8
    ctx->pc = 0x11d758u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950184));
    // 0x11d75c: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x11d75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x11d760: 0x2863021  addu        $a2, $s4, $a2
    ctx->pc = 0x11d760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 6)));
    // 0x11d764: 0x26470001  addiu       $a3, $s2, 0x1
    ctx->pc = 0x11d764u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x11d768: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x11d768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x11d76c: 0x84c60000  lh          $a2, 0x0($a2)
    ctx->pc = 0x11d76cu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x11d770: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x11d770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d774: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x11d774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d778: 0xc05d4e0  jal         func_175380
    ctx->pc = 0x11D778u;
    SET_GPR_U32(ctx, 31, 0x11D780u);
    ctx->pc = 0x11D77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11D778u;
    // 0x11d77c: 0x26940002  addiu       $s4, $s4, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x175380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x175380u, 0x11D778u, 0x11D780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11D780u;
label_11d780:
    // 0x11d780: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x11d780u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x11d784: 0x2a420004  slti        $v0, $s2, 0x4
    ctx->pc = 0x11d784u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x11d788: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x11D788u;
    {
        const bool branch_taken_0x11d788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11D78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D788u;
        // 0x11d78c: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d788) {
            ctx->pc = 0x11D738u;
            if (runtime->eeCheckpointDue(22u)) {
                return;
            }
            goto label_11d738;
        }
    }
    ctx->pc = 0x11D790u;
    // 0x11d790: 0x8e23103c  lw          $v1, 0x103C($s1)
    ctx->pc = 0x11d790u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4156)));
    // 0x11d794: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11d794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x11d798: 0xae221058  sw          $v0, 0x1058($s1)
    ctx->pc = 0x11d798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4184), GPR_U32(ctx, 2));
    // 0x11d79c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x11d79cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11d7a0: 0xae231054  sw          $v1, 0x1054($s1)
    ctx->pc = 0x11d7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4180), GPR_U32(ctx, 3));
    // 0x11d7a4: 0xae20104c  sw          $zero, 0x104C($s1)
    ctx->pc = 0x11d7a4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4172), GPR_U32(ctx, 0));
    // 0x11d7a8: 0xae201050  sw          $zero, 0x1050($s1)
    ctx->pc = 0x11d7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4176), GPR_U32(ctx, 0));
    // 0x11d7ac: 0xae20105c  sw          $zero, 0x105C($s1)
    ctx->pc = 0x11d7acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4188), GPR_U32(ctx, 0));
    // 0x11d7b0: 0xae201068  sw          $zero, 0x1068($s1)
    ctx->pc = 0x11d7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4200), GPR_U32(ctx, 0));
    // 0x11d7b4: 0xae201070  sw          $zero, 0x1070($s1)
    ctx->pc = 0x11d7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4208), GPR_U32(ctx, 0));
    // 0x11d7b8: 0xae20106c  sw          $zero, 0x106C($s1)
    ctx->pc = 0x11d7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4204), GPR_U32(ctx, 0));
    // 0x11d7bc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x11d7bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11d7c0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x11d7c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11d7c4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x11d7c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x11d7c8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x11d7c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x11d7cc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x11d7ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x11d7d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11d7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x11d7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x11D7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D7D4u;
        // 0x11d7d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D7DCu;
    // 0x11d7dc: 0x0  nop
    ctx->pc = 0x11d7dcu;
    // NOP
    ctx->pc = 0x11d7e0u;
}
