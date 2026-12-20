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

// Function: func_001936A0
// Address: 0x1936a0 - 0x1937c8
void func_001936A0_0x1936a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001936A0_0x1936a0");
#endif

    switch (ctx->pc) {
        case 0x1936a0u: goto label_1936a0;
        case 0x1936a4u: goto label_1936a4;
        case 0x1936a8u: goto label_1936a8;
        case 0x1936acu: goto label_1936ac;
        case 0x1936b0u: goto label_1936b0;
        case 0x1936b4u: goto label_1936b4;
        case 0x1936b8u: goto label_1936b8;
        case 0x1936bcu: goto label_1936bc;
        case 0x1936c0u: goto label_1936c0;
        case 0x1936c4u: goto label_1936c4;
        case 0x1936c8u: goto label_1936c8;
        case 0x1936ccu: goto label_1936cc;
        case 0x1936d0u: goto label_1936d0;
        case 0x1936d4u: goto label_1936d4;
        case 0x1936d8u: goto label_1936d8;
        case 0x1936dcu: goto label_1936dc;
        case 0x1936e0u: goto label_1936e0;
        case 0x1936e4u: goto label_1936e4;
        case 0x1936e8u: goto label_1936e8;
        case 0x1936ecu: goto label_1936ec;
        case 0x1936f0u: goto label_1936f0;
        case 0x1936f4u: goto label_1936f4;
        case 0x1936f8u: goto label_1936f8;
        case 0x1936fcu: goto label_1936fc;
        case 0x193700u: goto label_193700;
        case 0x193704u: goto label_193704;
        case 0x193708u: goto label_193708;
        case 0x19370cu: goto label_19370c;
        case 0x193710u: goto label_193710;
        case 0x193714u: goto label_193714;
        case 0x193718u: goto label_193718;
        case 0x19371cu: goto label_19371c;
        case 0x193720u: goto label_193720;
        case 0x193724u: goto label_193724;
        case 0x193728u: goto label_193728;
        case 0x19372cu: goto label_19372c;
        case 0x193730u: goto label_193730;
        case 0x193734u: goto label_193734;
        case 0x193738u: goto label_193738;
        case 0x19373cu: goto label_19373c;
        case 0x193740u: goto label_193740;
        case 0x193744u: goto label_193744;
        case 0x193748u: goto label_193748;
        case 0x19374cu: goto label_19374c;
        case 0x193750u: goto label_193750;
        case 0x193754u: goto label_193754;
        case 0x193758u: goto label_193758;
        case 0x19375cu: goto label_19375c;
        case 0x193760u: goto label_193760;
        case 0x193764u: goto label_193764;
        case 0x193768u: goto label_193768;
        case 0x19376cu: goto label_19376c;
        case 0x193770u: goto label_193770;
        case 0x193774u: goto label_193774;
        case 0x193778u: goto label_193778;
        case 0x19377cu: goto label_19377c;
        case 0x193780u: goto label_193780;
        case 0x193784u: goto label_193784;
        case 0x193788u: goto label_193788;
        case 0x19378cu: goto label_19378c;
        case 0x193790u: goto label_193790;
        case 0x193794u: goto label_193794;
        case 0x193798u: goto label_193798;
        case 0x19379cu: goto label_19379c;
        case 0x1937a0u: goto label_1937a0;
        case 0x1937a4u: goto label_1937a4;
        case 0x1937a8u: goto label_1937a8;
        case 0x1937acu: goto label_1937ac;
        case 0x1937b0u: goto label_1937b0;
        case 0x1937b4u: goto label_1937b4;
        case 0x1937b8u: goto label_1937b8;
        case 0x1937bcu: goto label_1937bc;
        case 0x1937c0u: goto label_1937c0;
        case 0x1937c4u: goto label_1937c4;
        default: break;
    }

    ctx->pc = 0x1936a0u;

label_1936a0:
    // 0x1936a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1936a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1936a4:
    // 0x1936a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1936a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_1936a8:
    // 0x1936a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1936a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1936ac:
    // 0x1936ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1936acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1936b0:
    // 0x1936b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1936b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_1936b4:
    // 0x1936b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1936b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1936b8:
    // 0x1936b8: 0x8e250060  lw          $a1, 0x60($s1)
    ctx->pc = 0x1936b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
label_1936bc:
    // 0x1936bc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x1936bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
label_1936c0:
    // 0x1936c0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_1936c4:
    if (ctx->pc == 0x1936C4u) {
        ctx->pc = 0x1936C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1936C0u;
        // 0x1936c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1936C8u;
        goto label_1936c8;
    }
    ctx->pc = 0x1936C0u;
    {
        const bool branch_taken_0x1936c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1936C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1936C0u;
        // 0x1936c4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1936c0) {
            ctx->pc = 0x1936FCu;
            goto label_1936fc;
        }
    }
    ctx->pc = 0x1936C8u;
label_1936c8:
    // 0x1936c8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x1936c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_1936cc:
    // 0x1936cc: 0x51dc2  srl         $v1, $a1, 23
    ctx->pc = 0x1936ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 23));
label_1936d0:
    // 0x1936d0: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x1936d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_1936d4:
    // 0x1936d4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x1936d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_1936d8:
    // 0x1936d8: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x1936d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_1936dc:
    // 0x1936dc: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x1936dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_1936e0:
    // 0x1936e0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x1936e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1936e4:
    // 0x1936e4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1936e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1936e8:
    // 0x1936e8: 0x14450003  bne         $v0, $a1, . + 4 + (0x3 << 2)
label_1936ec:
    if (ctx->pc == 0x1936ECu) {
        ctx->pc = 0x1936ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1936E8u;
        // 0x1936ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1936F0u;
        goto label_1936f0;
    }
    ctx->pc = 0x1936E8u;
    {
        const bool branch_taken_0x1936e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x1936ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1936E8u;
        // 0x1936ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1936e8) {
            ctx->pc = 0x1936F8u;
            goto label_1936f8;
        }
    }
    ctx->pc = 0x1936F0u;
label_1936f0:
    // 0x1936f0: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1936f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1936f4:
    // 0x1936f4: 0x0  nop
    ctx->pc = 0x1936f4u;
    // NOP
label_1936f8:
    // 0x1936f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1936f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1936fc:
    // 0x1936fc: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x1936fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_193700:
    // 0x193700: 0x8e320068  lw          $s2, 0x68($s1)
    ctx->pc = 0x193700u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_193704:
    // 0x193704: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x193704u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_193708:
    // 0x193708: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x193708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19370c:
    // 0x19370c: 0x40f809  jalr        $v0
label_193710:
    if (ctx->pc == 0x193710u) {
        ctx->pc = 0x193710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19370Cu;
        // 0x193710: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193714u;
        goto label_193714;
    }
    ctx->pc = 0x19370Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x193714u);
        ctx->pc = 0x193710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19370Cu;
        // 0x193710: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19370Cu, 0x193714u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x193714u;
label_193714:
    // 0x193714: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x193714u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193718:
    // 0x193718: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x193718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19371c:
    // 0x19371c: 0xc081a18  jal         func_206860
label_193720:
    if (ctx->pc == 0x193720u) {
        ctx->pc = 0x193720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19371Cu;
        // 0x193720: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193724u;
        goto label_193724;
    }
    ctx->pc = 0x19371Cu;
    SET_GPR_U32(ctx, 31, 0x193724u);
    ctx->pc = 0x193720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19371Cu;
    // 0x193720: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206860u, 0x19371Cu, 0x193724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193724u;
label_193724:
    // 0x193724: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x193724u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193728:
    // 0x193728: 0x54600011  bnel        $v1, $zero, . + 4 + (0x11 << 2)
label_19372c:
    if (ctx->pc == 0x19372Cu) {
        ctx->pc = 0x19372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193728u;
        // 0x19372c: 0x8c62004c  lw          $v0, 0x4C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193730u;
        goto label_193730;
    }
    ctx->pc = 0x193728u;
    {
        const bool branch_taken_0x193728 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x193728) {
            ctx->pc = 0x19372Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x193728u;
            // 0x19372c: 0x8c62004c  lw          $v0, 0x4C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x193770u;
            goto label_193770;
        }
    }
    ctx->pc = 0x193730u;
label_193730:
    // 0x193730: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x193730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_193734:
    // 0x193734: 0xc04c4c0  jal         func_131300
label_193738:
    if (ctx->pc == 0x193738u) {
        ctx->pc = 0x193738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193734u;
        // 0x193738: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19373Cu;
        goto label_19373c;
    }
    ctx->pc = 0x193734u;
    SET_GPR_U32(ctx, 31, 0x19373Cu);
    ctx->pc = 0x193738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193734u;
    // 0x193738: 0x24050027  addiu       $a1, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131300u, 0x193734u, 0x19373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19373Cu;
label_19373c:
    // 0x19373c: 0xc0783d6  jal         func_1E0F58
label_193740:
    if (ctx->pc == 0x193740u) {
        ctx->pc = 0x193740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19373Cu;
        // 0x193740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193744u;
        goto label_193744;
    }
    ctx->pc = 0x19373Cu;
    SET_GPR_U32(ctx, 31, 0x193744u);
    ctx->pc = 0x193740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19373Cu;
    // 0x193740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0F58u, 0x19373Cu, 0x193744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193744u;
label_193744:
    // 0x193744: 0xc04f824  jal         func_13E090
label_193748:
    if (ctx->pc == 0x193748u) {
        ctx->pc = 0x19374Cu;
        goto label_19374c;
    }
    ctx->pc = 0x193744u;
    SET_GPR_U32(ctx, 31, 0x19374Cu);
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x193744u, 0x19374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19374Cu;
label_19374c:
    // 0x19374c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19374cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193750:
    // 0x193750: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x193750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_193754:
    // 0x193754: 0xc04f71e  jal         func_13DC78
label_193758:
    if (ctx->pc == 0x193758u) {
        ctx->pc = 0x193758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193754u;
        // 0x193758: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19375Cu;
        goto label_19375c;
    }
    ctx->pc = 0x193754u;
    SET_GPR_U32(ctx, 31, 0x19375Cu);
    ctx->pc = 0x193758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193754u;
    // 0x193758: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DC78u, 0x193754u, 0x19375Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19375Cu;
label_19375c:
    // 0x19375c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19375cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_193760:
    // 0x193760: 0xc064b64  jal         func_192D90
label_193764:
    if (ctx->pc == 0x193764u) {
        ctx->pc = 0x193764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193760u;
        // 0x193764: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193768u;
        goto label_193768;
    }
    ctx->pc = 0x193760u;
    SET_GPR_U32(ctx, 31, 0x193768u);
    ctx->pc = 0x193764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x193760u;
    // 0x193764: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x192D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x192D90u, 0x193760u, 0x193768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x193768u;
label_193768:
    // 0x193768: 0x10000003  b           . + 4 + (0x3 << 2)
label_19376c:
    if (ctx->pc == 0x19376Cu) {
        ctx->pc = 0x19376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193768u;
        // 0x19376c: 0xae22004c  sw          $v0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x193770u;
        goto label_193770;
    }
    ctx->pc = 0x193768u;
    {
        const bool branch_taken_0x193768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x193768u;
        // 0x19376c: 0xae22004c  sw          $v0, 0x4C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x193768) {
            ctx->pc = 0x193778u;
            goto label_193778;
        }
    }
    ctx->pc = 0x193770u;
label_193770:
    // 0x193770: 0xae22004c  sw          $v0, 0x4C($s1)
    ctx->pc = 0x193770u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 2));
label_193774:
    // 0x193774: 0xac60004c  sw          $zero, 0x4C($v1)
    ctx->pc = 0x193774u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 0));
label_193778:
    // 0x193778: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x193778u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_19377c:
    // 0x19377c: 0x3c030019  lui         $v1, 0x19
    ctx->pc = 0x19377cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25 << 16));
label_193780:
    // 0x193780: 0x24423558  addiu       $v0, $v0, 0x3558
    ctx->pc = 0x193780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 13656));
label_193784:
    // 0x193784: 0x24633638  addiu       $v1, $v1, 0x3638
    ctx->pc = 0x193784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 13880));
label_193788:
    // 0x193788: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x193788u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
label_19378c:
    // 0x19378c: 0xae23002c  sw          $v1, 0x2C($s1)
    ctx->pc = 0x19378cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 3));
label_193790:
    // 0x193790: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x193790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_193794:
    // 0x193794: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x193794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_193798:
    // 0x193798: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x193798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_19379c:
    // 0x19379c: 0x40f809  jalr        $v0
label_1937a0:
    if (ctx->pc == 0x1937A0u) {
        ctx->pc = 0x1937A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19379Cu;
        // 0x1937a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1937A4u;
        goto label_1937a4;
    }
    ctx->pc = 0x19379Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1937A4u);
        ctx->pc = 0x1937A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19379Cu;
        // 0x1937a0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19379Cu, 0x1937A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1937A4u;
label_1937a4:
    // 0x1937a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1937a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1937a8:
    // 0x1937a8: 0xc081a44  jal         func_206910
label_1937ac:
    if (ctx->pc == 0x1937ACu) {
        ctx->pc = 0x1937ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1937A8u;
        // 0x1937ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1937B0u;
        goto label_1937b0;
    }
    ctx->pc = 0x1937A8u;
    SET_GPR_U32(ctx, 31, 0x1937B0u);
    ctx->pc = 0x1937ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1937A8u;
    // 0x1937ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x206910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x206910u, 0x1937A8u, 0x1937B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1937B0u;
label_1937b0:
    // 0x1937b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1937b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1937b4:
    // 0x1937b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1937b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1937b8:
    // 0x1937b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1937b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1937bc:
    // 0x1937bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1937bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1937c0:
    // 0x1937c0: 0x3e00008  jr          $ra
label_1937c4:
    if (ctx->pc == 0x1937C4u) {
        ctx->pc = 0x1937C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1937C0u;
        // 0x1937c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1937C8u;
        goto label_fallthrough_0x1937c0;
    }
    ctx->pc = 0x1937C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1937C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1937C0u;
        // 0x1937c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1937C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1937c0:
    ctx->pc = 0x1937C8u;
}
