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

// Function: func_0014F720
// Address: 0x14f720 - 0x14f850
void func_0014F720_0x14f720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014F720_0x14f720");
#endif

    switch (ctx->pc) {
        case 0x14f720u: goto label_14f720;
        case 0x14f724u: goto label_14f724;
        case 0x14f728u: goto label_14f728;
        case 0x14f72cu: goto label_14f72c;
        case 0x14f730u: goto label_14f730;
        case 0x14f734u: goto label_14f734;
        case 0x14f738u: goto label_14f738;
        case 0x14f73cu: goto label_14f73c;
        case 0x14f740u: goto label_14f740;
        case 0x14f744u: goto label_14f744;
        case 0x14f748u: goto label_14f748;
        case 0x14f74cu: goto label_14f74c;
        case 0x14f750u: goto label_14f750;
        case 0x14f754u: goto label_14f754;
        case 0x14f758u: goto label_14f758;
        case 0x14f75cu: goto label_14f75c;
        case 0x14f760u: goto label_14f760;
        case 0x14f764u: goto label_14f764;
        case 0x14f768u: goto label_14f768;
        case 0x14f76cu: goto label_14f76c;
        case 0x14f770u: goto label_14f770;
        case 0x14f774u: goto label_14f774;
        case 0x14f778u: goto label_14f778;
        case 0x14f77cu: goto label_14f77c;
        case 0x14f780u: goto label_14f780;
        case 0x14f784u: goto label_14f784;
        case 0x14f788u: goto label_14f788;
        case 0x14f78cu: goto label_14f78c;
        case 0x14f790u: goto label_14f790;
        case 0x14f794u: goto label_14f794;
        case 0x14f798u: goto label_14f798;
        case 0x14f79cu: goto label_14f79c;
        case 0x14f7a0u: goto label_14f7a0;
        case 0x14f7a4u: goto label_14f7a4;
        case 0x14f7a8u: goto label_14f7a8;
        case 0x14f7acu: goto label_14f7ac;
        case 0x14f7b0u: goto label_14f7b0;
        case 0x14f7b4u: goto label_14f7b4;
        case 0x14f7b8u: goto label_14f7b8;
        case 0x14f7bcu: goto label_14f7bc;
        case 0x14f7c0u: goto label_14f7c0;
        case 0x14f7c4u: goto label_14f7c4;
        case 0x14f7c8u: goto label_14f7c8;
        case 0x14f7ccu: goto label_14f7cc;
        case 0x14f7d0u: goto label_14f7d0;
        case 0x14f7d4u: goto label_14f7d4;
        case 0x14f7d8u: goto label_14f7d8;
        case 0x14f7dcu: goto label_14f7dc;
        case 0x14f7e0u: goto label_14f7e0;
        case 0x14f7e4u: goto label_14f7e4;
        case 0x14f7e8u: goto label_14f7e8;
        case 0x14f7ecu: goto label_14f7ec;
        case 0x14f7f0u: goto label_14f7f0;
        case 0x14f7f4u: goto label_14f7f4;
        case 0x14f7f8u: goto label_14f7f8;
        case 0x14f7fcu: goto label_14f7fc;
        case 0x14f800u: goto label_14f800;
        case 0x14f804u: goto label_14f804;
        case 0x14f808u: goto label_14f808;
        case 0x14f80cu: goto label_14f80c;
        case 0x14f810u: goto label_14f810;
        case 0x14f814u: goto label_14f814;
        case 0x14f818u: goto label_14f818;
        case 0x14f81cu: goto label_14f81c;
        case 0x14f820u: goto label_14f820;
        case 0x14f824u: goto label_14f824;
        case 0x14f828u: goto label_14f828;
        case 0x14f82cu: goto label_14f82c;
        case 0x14f830u: goto label_14f830;
        case 0x14f834u: goto label_14f834;
        case 0x14f838u: goto label_14f838;
        case 0x14f83cu: goto label_14f83c;
        case 0x14f840u: goto label_14f840;
        case 0x14f844u: goto label_14f844;
        case 0x14f848u: goto label_14f848;
        case 0x14f84cu: goto label_14f84c;
        default: break;
    }

    ctx->pc = 0x14f720u;

label_14f720:
    // 0x14f720: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x14f720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_14f724:
    // 0x14f724: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x14f724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_14f728:
    // 0x14f728: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x14f728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_14f72c:
    // 0x14f72c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x14f72cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_14f730:
    // 0x14f730: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x14f730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_14f734:
    // 0x14f734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x14f734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_14f738:
    // 0x14f738: 0x94a30002  lhu         $v1, 0x2($a1)
    ctx->pc = 0x14f738u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_14f73c:
    // 0x14f73c: 0x30622000  andi        $v0, $v1, 0x2000
    ctx->pc = 0x14f73cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8192);
label_14f740:
    // 0x14f740: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_14f744:
    if (ctx->pc == 0x14F744u) {
        ctx->pc = 0x14F744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F740u;
        // 0x14f744: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F748u;
        goto label_14f748;
    }
    ctx->pc = 0x14F740u;
    {
        const bool branch_taken_0x14f740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F740u;
        // 0x14f744: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f740) {
            ctx->pc = 0x14F750u;
            goto label_14f750;
        }
    }
    ctx->pc = 0x14F748u;
label_14f748:
    // 0x14f748: 0x34621000  ori         $v0, $v1, 0x1000
    ctx->pc = 0x14f748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)4096);
label_14f74c:
    // 0x14f74c: 0xa4a20002  sh          $v0, 0x2($a1)
    ctx->pc = 0x14f74cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 2), (uint16_t)GPR_U32(ctx, 2));
label_14f750:
    // 0x14f750: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x14f750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_14f754:
    // 0x14f754: 0x3c130033  lui         $s3, 0x33
    ctx->pc = 0x14f754u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)51 << 16));
label_14f758:
    // 0x14f758: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x14f758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_14f75c:
    // 0x14f75c: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x14f75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_14f760:
    // 0x14f760: 0x40f809  jalr        $v0
label_14f764:
    if (ctx->pc == 0x14F764u) {
        ctx->pc = 0x14F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F760u;
        // 0x14f764: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F768u;
        goto label_14f768;
    }
    ctx->pc = 0x14F760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14F768u);
        ctx->pc = 0x14F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F760u;
        // 0x14f764: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F760u, 0x14F768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14F768u;
label_14f768:
    // 0x14f768: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x14f768u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_14f76c:
    // 0x14f76c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x14f76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_14f770:
    // 0x14f770: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x14f770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_14f774:
    // 0x14f774: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14f774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14f778:
    // 0x14f778: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x14f778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_14f77c:
    // 0x14f77c: 0x8c4200b4  lw          $v0, 0xB4($v0)
    ctx->pc = 0x14f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_14f780:
    // 0x14f780: 0x40f809  jalr        $v0
label_14f784:
    if (ctx->pc == 0x14F784u) {
        ctx->pc = 0x14F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F780u;
        // 0x14f784: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F788u;
        goto label_14f788;
    }
    ctx->pc = 0x14F780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14F788u);
        ctx->pc = 0x14F784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F780u;
        // 0x14f784: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F780u, 0x14F788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14F788u;
label_14f788:
    // 0x14f788: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x14f788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_14f78c:
    // 0x14f78c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x14f78cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14f790:
    // 0x14f790: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x14f790u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_14f794:
    // 0x14f794: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x14f794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_14f798:
    // 0x14f798: 0x40f809  jalr        $v0
label_14f79c:
    if (ctx->pc == 0x14F79Cu) {
        ctx->pc = 0x14F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F798u;
        // 0x14f79c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7A0u;
        goto label_14f7a0;
    }
    ctx->pc = 0x14F798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14F7A0u);
        ctx->pc = 0x14F79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F798u;
        // 0x14f79c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F798u, 0x14F7A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14F7A0u;
label_14f7a0:
    // 0x14f7a0: 0x8e623830  lw          $v0, 0x3830($s3)
    ctx->pc = 0x14f7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 14384)));
label_14f7a4:
    // 0x14f7a4: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
label_14f7a8:
    if (ctx->pc == 0x14F7A8u) {
        ctx->pc = 0x14F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7A4u;
        // 0x14f7a8: 0x2611004c  addiu       $s1, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7ACu;
        goto label_14f7ac;
    }
    ctx->pc = 0x14F7A4u;
    {
        const bool branch_taken_0x14f7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7A4u;
        // 0x14f7a8: 0x2611004c  addiu       $s1, $s0, 0x4C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f7a4) {
            ctx->pc = 0x14F830u;
            goto label_14f830;
        }
    }
    ctx->pc = 0x14F7ACu;
label_14f7ac:
    // 0x14f7ac: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x14f7acu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_14f7b0:
    // 0x14f7b0: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
label_14f7b4:
    if (ctx->pc == 0x14F7B4u) {
        ctx->pc = 0x14F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7B0u;
        // 0x14f7b4: 0xae320008  sw          $s2, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7B8u;
        goto label_14f7b8;
    }
    ctx->pc = 0x14F7B0u;
    {
        const bool branch_taken_0x14f7b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x14F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7B0u;
        // 0x14f7b4: 0xae320008  sw          $s2, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f7b0) {
            ctx->pc = 0x14F808u;
            goto label_14f808;
        }
    }
    ctx->pc = 0x14F7B8u;
label_14f7b8:
    // 0x14f7b8: 0xc05e394  jal         func_178E50
label_14f7bc:
    if (ctx->pc == 0x14F7BCu) {
        ctx->pc = 0x14F7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7B8u;
        // 0x14f7bc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7C0u;
        goto label_14f7c0;
    }
    ctx->pc = 0x14F7B8u;
    SET_GPR_U32(ctx, 31, 0x14F7C0u);
    ctx->pc = 0x14F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F7B8u;
    // 0x14f7bc: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178E50u, 0x14F7B8u, 0x14F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F7C0u;
label_14f7c0:
    // 0x14f7c0: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x14f7c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
label_14f7c4:
    // 0x14f7c4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x14f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_14f7c8:
    // 0x14f7c8: 0x1050000a  beq         $v0, $s0, . + 4 + (0xA << 2)
label_14f7cc:
    if (ctx->pc == 0x14F7CCu) {
        ctx->pc = 0x14F7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7C8u;
        // 0x14f7cc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7D0u;
        goto label_14f7d0;
    }
    ctx->pc = 0x14F7C8u;
    {
        const bool branch_taken_0x14f7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x14F7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7C8u;
        // 0x14f7cc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f7c8) {
            ctx->pc = 0x14F7F4u;
            goto label_14f7f4;
        }
    }
    ctx->pc = 0x14F7D0u;
label_14f7d0:
    // 0x14f7d0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x14f7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_14f7d4:
    // 0x14f7d4: 0x0  nop
    ctx->pc = 0x14f7d4u;
    // NOP
label_14f7d8:
    // 0x14f7d8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x14f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_14f7dc:
    // 0x14f7dc: 0xc05e374  jal         func_178DD0
label_14f7e0:
    if (ctx->pc == 0x14F7E0u) {
        ctx->pc = 0x14F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7DCu;
        // 0x14f7e0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7E4u;
        goto label_14f7e4;
    }
    ctx->pc = 0x14F7DCu;
    SET_GPR_U32(ctx, 31, 0x14F7E4u);
    ctx->pc = 0x14F7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F7DCu;
    // 0x14f7e0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x178DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x178DD0u, 0x14F7DCu, 0x14F7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F7E4u;
label_14f7e4:
    // 0x14f7e4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x14f7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_14f7e8:
    // 0x14f7e8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x14f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_14f7ec:
    // 0x14f7ec: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
label_14f7f0:
    if (ctx->pc == 0x14F7F0u) {
        ctx->pc = 0x14F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7ECu;
        // 0x14f7f0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F7F4u;
        goto label_14f7f4;
    }
    ctx->pc = 0x14F7ECu;
    {
        const bool branch_taken_0x14f7ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x14F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7ECu;
        // 0x14f7f0: 0x8fa40004  lw          $a0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14f7ec) {
            ctx->pc = 0x14F7D8u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_14f7d8;
        }
    }
    ctx->pc = 0x14F7F4u;
label_14f7f4:
    // 0x14f7f4: 0xae100000  sw          $s0, 0x0($s0)
    ctx->pc = 0x14f7f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 16));
label_14f7f8:
    // 0x14f7f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x14f7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_14f7fc:
    // 0x14f7fc: 0xc08e204  jal         func_238810
label_14f800:
    if (ctx->pc == 0x14F800u) {
        ctx->pc = 0x14F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F7FCu;
        // 0x14f800: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F804u;
        goto label_14f804;
    }
    ctx->pc = 0x14F7FCu;
    SET_GPR_U32(ctx, 31, 0x14F804u);
    ctx->pc = 0x14F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x14F7FCu;
    // 0x14f800: 0xae100004  sw          $s0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238810u, 0x14F7FCu, 0x14F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x14F804u;
label_14f804:
    // 0x14f804: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x14f804u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_14f808:
    // 0x14f808: 0x3c050033  lui         $a1, 0x33
    ctx->pc = 0x14f808u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)51 << 16));
label_14f80c:
    // 0x14f80c: 0x3c040033  lui         $a0, 0x33
    ctx->pc = 0x14f80cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)51 << 16));
label_14f810:
    // 0x14f810: 0x8ca33834  lw          $v1, 0x3834($a1)
    ctx->pc = 0x14f810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 14388)));
label_14f814:
    // 0x14f814: 0x24843838  addiu       $a0, $a0, 0x3838
    ctx->pc = 0x14f814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14392));
label_14f818:
    // 0x14f818: 0xae603830  sw          $zero, 0x3830($s3)
    ctx->pc = 0x14f818u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 14384), GPR_U32(ctx, 0));
label_14f81c:
    // 0x14f81c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x14f81cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_14f820:
    // 0x14f820: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x14f820u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_14f824:
    // 0x14f824: 0xaca33834  sw          $v1, 0x3834($a1)
    ctx->pc = 0x14f824u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 14388), GPR_U32(ctx, 3));
label_14f828:
    // 0x14f828: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x14f828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_14f82c:
    // 0x14f82c: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x14f82cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
label_14f830:
    // 0x14f830: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x14f830u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_14f834:
    // 0x14f834: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x14f834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_14f838:
    // 0x14f838: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x14f838u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_14f83c:
    // 0x14f83c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x14f83cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_14f840:
    // 0x14f840: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x14f840u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_14f844:
    // 0x14f844: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x14f844u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_14f848:
    // 0x14f848: 0x3e00008  jr          $ra
label_14f84c:
    if (ctx->pc == 0x14F84Cu) {
        ctx->pc = 0x14F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F848u;
        // 0x14f84c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14F850u;
        goto label_fallthrough_0x14f848;
    }
    ctx->pc = 0x14F848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14F84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14F848u;
        // 0x14f84c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14F848u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x14f848:
    ctx->pc = 0x14F850u;
}
