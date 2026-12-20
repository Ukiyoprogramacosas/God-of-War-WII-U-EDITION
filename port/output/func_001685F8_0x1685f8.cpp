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

// Function: func_001685F8
// Address: 0x1685f8 - 0x168a00
void func_001685F8_0x1685f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001685F8_0x1685f8");
#endif

    switch (ctx->pc) {
        case 0x16866cu: goto label_16866c;
        case 0x168684u: goto label_168684;
        case 0x16869cu: goto label_16869c;
        case 0x1686b8u: goto label_1686b8;
        case 0x1686d0u: goto label_1686d0;
        case 0x168738u: goto label_168738;
        case 0x168770u: goto label_168770;
        case 0x1687e0u: goto label_1687e0;
        case 0x16883cu: goto label_16883c;
        case 0x168880u: goto label_168880;
        case 0x1688dcu: goto label_1688dc;
        case 0x168924u: goto label_168924;
        case 0x168964u: goto label_168964;
        case 0x1689a0u: goto label_1689a0;
        default: break;
    }

    ctx->pc = 0x1685f8u;

    // 0x1685f8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1685f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1685fc: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x1685fcu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x168600: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x168600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x168604: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x168604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x168608: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x168608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x16860c: 0x73880  sll         $a3, $a3, 2
    ctx->pc = 0x16860cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x168610: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x168610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x168614: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x168614u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x168618: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x168618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x16861c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x16861cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168620: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x168620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x168624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x168624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168628: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x168628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x16862c: 0x26120002  addiu       $s2, $s0, 0x2
    ctx->pc = 0x16862cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    // 0x168630: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x168630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x168634: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x168634u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168638: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x168638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x16863c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x16863cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x168640: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x168640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x168644: 0x8e24c29c  lw          $a0, -0x3D64($s1)
    ctx->pc = 0x168644u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x29C29Cu));
    // 0x168648: 0x8ca20068  lw          $v0, 0x68($a1)
    ctx->pc = 0x168648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 104)));
    // 0x16864c: 0x8c850810  lw          $a1, 0x810($a0)
    ctx->pc = 0x16864cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2064)));
    // 0x168650: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x168650u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x168654: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x168654u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x168658: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x168658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x16865c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x16865cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x168660: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x168660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x168664: 0xc05aa38  jal         func_16A8E0
    ctx->pc = 0x168664u;
    SET_GPR_U32(ctx, 31, 0x16866Cu);
    ctx->pc = 0x168668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168664u;
    // 0x168668: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8E0u, 0x168664u, 0x16866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16866Cu;
label_16866c:
    // 0x16866c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x16866cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x168670: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x168670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x168674: 0x8e24c29c  lw          $a0, -0x3D64($s1)
    ctx->pc = 0x168674u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951580)));
    // 0x168678: 0x8c850810  lw          $a1, 0x810($a0)
    ctx->pc = 0x168678u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2064)));
    // 0x16867c: 0xc05aa38  jal         func_16A8E0
    ctx->pc = 0x16867Cu;
    SET_GPR_U32(ctx, 31, 0x168684u);
    ctx->pc = 0x168680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16867Cu;
    // 0x168680: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8E0u, 0x16867Cu, 0x168684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168684u;
label_168684:
    // 0x168684: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x168684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x168688: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x168688u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16868c: 0x8e24c29c  lw          $a0, -0x3D64($s1)
    ctx->pc = 0x16868cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951580)));
    // 0x168690: 0x8c850810  lw          $a1, 0x810($a0)
    ctx->pc = 0x168690u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2064)));
    // 0x168694: 0xc05aa38  jal         func_16A8E0
    ctx->pc = 0x168694u;
    SET_GPR_U32(ctx, 31, 0x16869Cu);
    ctx->pc = 0x168698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168694u;
    // 0x168698: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8E0u, 0x168694u, 0x16869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16869Cu;
label_16869c:
    // 0x16869c: 0x8e23c29c  lw          $v1, -0x3D64($s1)
    ctx->pc = 0x16869cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951580)));
    // 0x1686a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1686a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1686a4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1686a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1686a8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1686a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1686ac: 0x8c650810  lw          $a1, 0x810($v1)
    ctx->pc = 0x1686acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2064)));
    // 0x1686b0: 0xc05aa38  jal         func_16A8E0
    ctx->pc = 0x1686B0u;
    SET_GPR_U32(ctx, 31, 0x1686B8u);
    ctx->pc = 0x1686B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1686B0u;
    // 0x1686b4: 0x2452821  addu        $a1, $s2, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16A8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16A8E0u, 0x1686B0u, 0x1686B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1686B8u;
label_1686b8:
    // 0x1686b8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x1686b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x1686bc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1686bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1686c0: 0x104000c4  beqz        $v0, . + 4 + (0xC4 << 2)
    ctx->pc = 0x1686C0u;
    {
        const bool branch_taken_0x1686c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1686C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1686C0u;
        // 0x1686c4: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1686c0) {
            ctx->pc = 0x1689D4u;
            goto label_1689d4;
        }
    }
    ctx->pc = 0x1686C8u;
    // 0x1686c8: 0x8fb30020  lw          $s3, 0x20($sp)
    ctx->pc = 0x1686c8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1686cc: 0x0  nop
    ctx->pc = 0x1686ccu;
    // NOP
label_1686d0:
    // 0x1686d0: 0x3c120033  lui         $s2, 0x33
    ctx->pc = 0x1686d0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)51 << 16));
    // 0x1686d4: 0x8e421088  lw          $v0, 0x1088($s2)
    ctx->pc = 0x1686d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x331088u));
    // 0x1686d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1686d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1686dc: 0x8e770008  lw          $s7, 0x8($s3)
    ctx->pc = 0x1686dcu;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x1686e0: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x1686e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
    // 0x1686e4: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1686e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1686e8: 0x8e660000  lw          $a2, 0x0($s3)
    ctx->pc = 0x1686e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1686ec: 0x8ee50000  lw          $a1, 0x0($s7)
    ctx->pc = 0x1686ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x1686f0: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x1686f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1686f4: 0x8e700004  lw          $s0, 0x4($s3)
    ctx->pc = 0x1686f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x1686f8: 0x3a28821  addu        $s1, $sp, $v0
    ctx->pc = 0x1686f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x1686fc: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x1686fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x168700: 0x24631080  addiu       $v1, $v1, 0x1080
    ctx->pc = 0x168700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4224));
    // 0x168704: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x168704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x168708: 0x3c0a02d  daddu       $s4, $fp, $zero
    ctx->pc = 0x168708u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16870c: 0x8c560000  lw          $s6, 0x0($v0)
    ctx->pc = 0x16870cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168710: 0x8cbe0000  lw          $fp, 0x0($a1)
    ctx->pc = 0x168710u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x168714: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x168714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x168718: 0xae441088  sw          $a0, 0x1088($s2)
    ctx->pc = 0x168718u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4232), GPR_U32(ctx, 4));
    // 0x16871c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x16871cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x168720: 0x13c20006  beq         $fp, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x168720u;
    {
        const bool branch_taken_0x168720 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 2));
        ctx->pc = 0x168724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168720u;
        // 0x168724: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168720) {
            ctx->pc = 0x16873Cu;
            goto label_16873c;
        }
    }
    ctx->pc = 0x168728u;
    // 0x168728: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x168728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x16872c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x16872cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168730: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x168730u;
    SET_GPR_U32(ctx, 31, 0x168738u);
    ctx->pc = 0x168734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168730u;
    // 0x168734: 0x24070040  addiu       $a3, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x168730u, 0x168738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168738u;
label_168738:
    // 0x168738: 0xae3e0000  sw          $fp, 0x0($s1)
    ctx->pc = 0x168738u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 30));
label_16873c:
    // 0x16873c: 0x129e0019  beq         $s4, $fp, . + 4 + (0x19 << 2)
    ctx->pc = 0x16873Cu;
    {
        const bool branch_taken_0x16873c = (GPR_U64(ctx, 20) == GPR_U64(ctx, 30));
        ctx->pc = 0x168740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16873Cu;
        // 0x168740: 0x8e421088  lw          $v0, 0x1088($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16873c) {
            ctx->pc = 0x1687A4u;
            goto label_1687a4;
        }
    }
    ctx->pc = 0x168744u;
    // 0x168744: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x168744u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x168748: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x168748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x16874c: 0x8c450148  lw          $a1, 0x148($v0)
    ctx->pc = 0x16874cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 328)));
    // 0x168750: 0x3c043000  lui         $a0, 0x3000
    ctx->pc = 0x168750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12288 << 16));
    // 0x168754: 0x3c060033  lui         $a2, 0x33
    ctx->pc = 0x168754u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)51 << 16));
    // 0x168758: 0x8cc3f168  lw          $v1, -0xE98($a2)
    ctx->pc = 0x168758u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x32F168u));
    // 0x16875c: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x16875cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x168760: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x168760u;
    {
        const bool branch_taken_0x168760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x168764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168760u;
        // 0x168764: 0x34840004  ori         $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x168760) {
            ctx->pc = 0x16878Cu;
            goto label_16878c;
        }
    }
    ctx->pc = 0x168768u;
    // 0x168768: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x168768u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x16876c: 0x0  nop
    ctx->pc = 0x16876cu;
    // NOP
label_168770:
    // 0x168770: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x168770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x168774: 0x3062000f  andi        $v0, $v1, 0xF
    ctx->pc = 0x168774u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x168778: 0x0  nop
    ctx->pc = 0x168778u;
    // NOP
    // 0x16877c: 0x0  nop
    ctx->pc = 0x16877cu;
    // NOP
    // 0x168780: 0x0  nop
    ctx->pc = 0x168780u;
    // NOP
    // 0x168784: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x168784u;
    {
        const bool branch_taken_0x168784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x168784) {
            ctx->pc = 0x168788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168784u;
            // 0x168788: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168770u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_168770;
        }
    }
    ctx->pc = 0x16878Cu;
label_16878c:
    // 0x16878c: 0x24620010  addiu       $v0, $v1, 0x10
    ctx->pc = 0x16878cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x168790: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x168790u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x168794: 0xacc2f168  sw          $v0, -0xE98($a2)
    ctx->pc = 0x168794u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4294963560), GPR_U32(ctx, 2));
    // 0x168798: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x168798u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x16879c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x16879cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x1687a0: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1687a0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
label_1687a4:
    // 0x1687a4: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x1687a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x1687a8: 0x8c431048  lw          $v1, 0x1048($v0)
    ctx->pc = 0x1687a8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x331048u));
    // 0x1687ac: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1687acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1687b0: 0x2442fff0  addiu       $v0, $v0, -0x10
    ctx->pc = 0x1687b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967280));
    // 0x1687b4: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1687b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x1687b8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x1687b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687bc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x1687bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x1687c0: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x1687c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x1687c4: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x1687C4u;
    {
        const bool branch_taken_0x1687c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1687C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1687C4u;
        // 0x1687c8: 0x9615000a  lhu         $s5, 0xA($s0) (Delay Slot)
        SET_GPR_ZE32(ctx, 21, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1687c4) {
            ctx->pc = 0x168870u;
            goto label_168870;
        }
    }
    ctx->pc = 0x1687CCu;
    // 0x1687cc: 0x12a0001e  beqz        $s5, . + 4 + (0x1E << 2)
    ctx->pc = 0x1687CCu;
    {
        const bool branch_taken_0x1687cc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1687D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1687CCu;
        // 0x1687d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1687cc) {
            ctx->pc = 0x168848u;
            goto label_168848;
        }
    }
    ctx->pc = 0x1687D4u;
    // 0x1687d4: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x1687d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1687d8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x1687d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x1687dc: 0x0  nop
    ctx->pc = 0x1687dcu;
    // NOP
label_1687e0:
    // 0x1687e0: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1687e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687e4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x1687e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x1687e8: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x1687e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1687ec: 0x92080018  lbu         $t0, 0x18($s0)
    ctx->pc = 0x1687ecu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x1687f0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1687f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1687f4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1687f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1687f8: 0x9604000a  lhu         $a0, 0xA($s0)
    ctx->pc = 0x1687f8u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x1687fc: 0x92630014  lbu         $v1, 0x14($s3)
    ctx->pc = 0x1687fcu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x168800: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x168800u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x168804: 0x8ee9000c  lw          $t1, 0xC($s7)
    ctx->pc = 0x168804u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
    // 0x168808: 0x645018  mult        $t2, $v1, $a0
    ctx->pc = 0x168808u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x16880c: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x16880cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x168810: 0x1511821  addu        $v1, $t2, $s1
    ctx->pc = 0x168810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 17)));
    // 0x168814: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x168814u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x168818: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x168818u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x16881c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x16881cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x168820: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x168820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x168824: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x168824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x168828: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x168828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x16882c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x16882cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x168830: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x168830u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x168834: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x168834u;
    SET_GPR_U32(ctx, 31, 0x16883Cu);
    ctx->pc = 0x168838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168834u;
    // 0x168838: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x168834u, 0x16883Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16883Cu;
label_16883c:
    // 0x16883c: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x16883cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x168840: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x168840u;
    {
        const bool branch_taken_0x168840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x168840) {
            ctx->pc = 0x168844u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x168840u;
            // 0x168844: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1687E0u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_1687e0;
        }
    }
    ctx->pc = 0x168848u;
label_168848:
    // 0x168848: 0x92620016  lbu         $v0, 0x16($s3)
    ctx->pc = 0x168848u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x16884c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x16884Cu;
    {
        const bool branch_taken_0x16884c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x16884c) {
            ctx->pc = 0x168850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x16884Cu;
            // 0x168850: 0x24024400  addiu       $v0, $zero, 0x4400 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17408));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168864u;
            goto label_168864;
        }
    }
    ctx->pc = 0x168854u;
    // 0x168854: 0x24026400  addiu       $v0, $zero, 0x6400
    ctx->pc = 0x168854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25600));
    // 0x168858: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x168858u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x16885c: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x16885Cu;
    {
        const bool branch_taken_0x16885c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x168860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x16885Cu;
        // 0x168860: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x16885c) {
            ctx->pc = 0x16890Cu;
            goto label_16890c;
        }
    }
    ctx->pc = 0x168864u;
label_168864:
    // 0x168864: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x168864u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x168868: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x168868u;
    {
        const bool branch_taken_0x168868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x16886Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168868u;
        // 0x16886c: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168868) {
            ctx->pc = 0x16890Cu;
            goto label_16890c;
        }
    }
    ctx->pc = 0x168870u;
label_168870:
    // 0x168870: 0x12a0001d  beqz        $s5, . + 4 + (0x1D << 2)
    ctx->pc = 0x168870u;
    {
        const bool branch_taken_0x168870 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x168874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x168870u;
        // 0x168874: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x168870) {
            ctx->pc = 0x1688E8u;
            goto label_1688e8;
        }
    }
    ctx->pc = 0x168878u;
    // 0x168878: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x168878u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x16887c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x16887cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_168880:
    // 0x168880: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x168880u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168884: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x168884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x168888: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x168888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x16888c: 0x92080018  lbu         $t0, 0x18($s0)
    ctx->pc = 0x16888cu;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x168890: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x168890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168894: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x168894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x168898: 0x9604000a  lhu         $a0, 0xA($s0)
    ctx->pc = 0x168898u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x16889c: 0x92630014  lbu         $v1, 0x14($s3)
    ctx->pc = 0x16889cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x1688a0: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1688a0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1688a4: 0x8ee90008  lw          $t1, 0x8($s7)
    ctx->pc = 0x1688a4u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 8)));
    // 0x1688a8: 0x645018  mult        $t2, $v1, $a0
    ctx->pc = 0x1688a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x1688ac: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x1688acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1688b0: 0x1511821  addu        $v1, $t2, $s1
    ctx->pc = 0x1688b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 17)));
    // 0x1688b4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x1688b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x1688b8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1688b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1688bc: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x1688bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x1688c0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1688c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1688c4: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x1688c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1688c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1688c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1688cc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1688ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1688d0: 0x42180  sll         $a0, $a0, 6
    ctx->pc = 0x1688d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 6));
    // 0x1688d4: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x1688D4u;
    SET_GPR_U32(ctx, 31, 0x1688DCu);
    ctx->pc = 0x1688D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1688D4u;
    // 0x1688d8: 0x1242021  addu        $a0, $t1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x1688D4u, 0x1688DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1688DCu;
label_1688dc:
    // 0x1688dc: 0x235102b  sltu        $v0, $s1, $s5
    ctx->pc = 0x1688dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x1688e0: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1688E0u;
    {
        const bool branch_taken_0x1688e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1688e0) {
            ctx->pc = 0x1688E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1688E0u;
            // 0x1688e4: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x168880u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_168880;
        }
    }
    ctx->pc = 0x1688E8u;
label_1688e8:
    // 0x1688e8: 0x92620016  lbu         $v0, 0x16($s3)
    ctx->pc = 0x1688e8u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 22)));
    // 0x1688ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1688ECu;
    {
        const bool branch_taken_0x1688ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1688F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1688ECu;
        // 0x1688f0: 0x24022400  addiu       $v0, $zero, 0x2400 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1688ec) {
            ctx->pc = 0x168900u;
            goto label_168900;
        }
    }
    ctx->pc = 0x1688F4u;
    // 0x1688f4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1688f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1688f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1688F8u;
    {
        const bool branch_taken_0x1688f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1688FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1688F8u;
        // 0x1688fc: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1688f8) {
            ctx->pc = 0x16890Cu;
            goto label_16890c;
        }
    }
    ctx->pc = 0x168900u;
label_168900:
    // 0x168900: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x168900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x168904: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x168904u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x168908: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x168908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_16890c:
    // 0x16890c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x16890cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x168910: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x168910u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168914: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x168914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x168918: 0x24070045  addiu       $a3, $zero, 0x45
    ctx->pc = 0x168918u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x16891c: 0xc04fe3a  jal         func_13F8E8
    ctx->pc = 0x16891Cu;
    SET_GPR_U32(ctx, 31, 0x168924u);
    ctx->pc = 0x168920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16891Cu;
    // 0x168920: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F8E8u, 0x16891Cu, 0x168924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168924u;
label_168924:
    // 0x168924: 0x3c11002a  lui         $s1, 0x2A
    ctx->pc = 0x168924u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)42 << 16));
    // 0x168928: 0x92020018  lbu         $v0, 0x18($s0)
    ctx->pc = 0x168928u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x16892c: 0x3c045000  lui         $a0, 0x5000
    ctx->pc = 0x16892cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20480 << 16));
    // 0x168930: 0x92650014  lbu         $a1, 0x14($s3)
    ctx->pc = 0x168930u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x168934: 0x2632c2d0  addiu       $s2, $s1, -0x3D30
    ctx->pc = 0x168934u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4294951632));
    // 0x168938: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x168938u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x16893c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x16893cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x168940: 0x92620015  lbu         $v0, 0x15($s3)
    ctx->pc = 0x168940u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 21)));
    // 0x168944: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x168944u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x168948: 0xa32818  mult        $a1, $a1, $v1
    ctx->pc = 0x168948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x16894c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x16894cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x168950: 0x52900  sll         $a1, $a1, 4
    ctx->pc = 0x168950u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x168954: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x168954u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x168958: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x168958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x16895c: 0xc04fd64  jal         func_13F590
    ctx->pc = 0x16895Cu;
    SET_GPR_U32(ctx, 31, 0x168964u);
    ctx->pc = 0x168960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16895Cu;
    // 0x168960: 0xa22821  addu        $a1, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F590u, 0x16895Cu, 0x168964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x168964u;
label_168964:
    // 0x168964: 0x8e22c2d0  lw          $v0, -0x3D30($s1)
    ctx->pc = 0x168964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951632)));
    // 0x168968: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x168968u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
    // 0x16896c: 0x8c85f168  lw          $a1, -0xE98($a0)
    ctx->pc = 0x16896cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x32F168u));
    // 0x168970: 0x3c030300  lui         $v1, 0x300
    ctx->pc = 0x168970u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)768 << 16));
    // 0x168974: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x168974u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x168978: 0x3c060200  lui         $a2, 0x200
    ctx->pc = 0x168978u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
    // 0x16897c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x16897cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x168980: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x168980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x168984: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x168984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x168988: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x168988u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x16898c: 0x8c82f168  lw          $v0, -0xE98($a0)
    ctx->pc = 0x16898cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294963560)));
    // 0x168990: 0x24430008  addiu       $v1, $v0, 0x8
    ctx->pc = 0x168990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x168994: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x168994u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
    // 0x168998: 0xc04fd78  jal         func_13F5E0
    ctx->pc = 0x168998u;
    SET_GPR_U32(ctx, 31, 0x1689A0u);
    ctx->pc = 0x16899Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x168998u;
    // 0x16899c: 0xac83f168  sw          $v1, -0xE98($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 4294963560), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13F5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13F5E0u, 0x168998u, 0x1689A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1689A0u;
label_1689a0:
    // 0x1689a0: 0x9603001a  lhu         $v1, 0x1A($s0)
    ctx->pc = 0x1689a0u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x1689a4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1689A4u;
    {
        const bool branch_taken_0x1689a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1689A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1689A4u;
        // 0x1689a8: 0x8e22c2d0  lw          $v0, -0x3D30($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294951632)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1689a4) {
            ctx->pc = 0x1689C4u;
            goto label_1689c4;
        }
    }
    ctx->pc = 0x1689ACu;
    // 0x1689ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1689acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1689b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1689b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1689b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1689b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1689b8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1689b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1689bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1689bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1689c0: 0xae22c2d0  sw          $v0, -0x3D30($s1)
    ctx->pc = 0x1689c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294951632), GPR_U32(ctx, 2));
label_1689c4:
    // 0x1689c4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1689c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1689c8: 0x1440ff41  bnez        $v0, . + 4 + (-0xBF << 2)
    ctx->pc = 0x1689C8u;
    {
        const bool branch_taken_0x1689c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1689CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1689C8u;
        // 0x1689cc: 0x8fb30020  lw          $s3, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1689c8) {
            ctx->pc = 0x1686D0u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_1686d0;
        }
    }
    ctx->pc = 0x1689D0u;
    // 0x1689d0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1689d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_1689d4:
    // 0x1689d4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1689d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1689d8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1689d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1689dc: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1689dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1689e0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1689e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1689e4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1689e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1689e8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x1689e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1689ec: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x1689ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1689f0: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x1689f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1689f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1689f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1689f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1689F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1689FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1689F8u;
        // 0x1689fc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1689F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x168A00u;
}
