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

// Function: func_0024F720
// Address: 0x24f720 - 0x24f870
void func_0024F720_0x24f720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024F720_0x24f720");
#endif

    switch (ctx->pc) {
        case 0x24f720u: goto label_24f720;
        case 0x24f724u: goto label_24f724;
        case 0x24f728u: goto label_24f728;
        case 0x24f72cu: goto label_24f72c;
        case 0x24f730u: goto label_24f730;
        case 0x24f734u: goto label_24f734;
        case 0x24f738u: goto label_24f738;
        case 0x24f73cu: goto label_24f73c;
        case 0x24f740u: goto label_24f740;
        case 0x24f744u: goto label_24f744;
        case 0x24f748u: goto label_24f748;
        case 0x24f74cu: goto label_24f74c;
        case 0x24f750u: goto label_24f750;
        case 0x24f754u: goto label_24f754;
        case 0x24f758u: goto label_24f758;
        case 0x24f75cu: goto label_24f75c;
        case 0x24f760u: goto label_24f760;
        case 0x24f764u: goto label_24f764;
        case 0x24f768u: goto label_24f768;
        case 0x24f76cu: goto label_24f76c;
        case 0x24f770u: goto label_24f770;
        case 0x24f774u: goto label_24f774;
        case 0x24f778u: goto label_24f778;
        case 0x24f77cu: goto label_24f77c;
        case 0x24f780u: goto label_24f780;
        case 0x24f784u: goto label_24f784;
        case 0x24f788u: goto label_24f788;
        case 0x24f78cu: goto label_24f78c;
        case 0x24f790u: goto label_24f790;
        case 0x24f794u: goto label_24f794;
        case 0x24f798u: goto label_24f798;
        case 0x24f79cu: goto label_24f79c;
        case 0x24f7a0u: goto label_24f7a0;
        case 0x24f7a4u: goto label_24f7a4;
        case 0x24f7a8u: goto label_24f7a8;
        case 0x24f7acu: goto label_24f7ac;
        case 0x24f7b0u: goto label_24f7b0;
        case 0x24f7b4u: goto label_24f7b4;
        case 0x24f7b8u: goto label_24f7b8;
        case 0x24f7bcu: goto label_24f7bc;
        case 0x24f7c0u: goto label_24f7c0;
        case 0x24f7c4u: goto label_24f7c4;
        case 0x24f7c8u: goto label_24f7c8;
        case 0x24f7ccu: goto label_24f7cc;
        case 0x24f7d0u: goto label_24f7d0;
        case 0x24f7d4u: goto label_24f7d4;
        case 0x24f7d8u: goto label_24f7d8;
        case 0x24f7dcu: goto label_24f7dc;
        case 0x24f7e0u: goto label_24f7e0;
        case 0x24f7e4u: goto label_24f7e4;
        case 0x24f7e8u: goto label_24f7e8;
        case 0x24f7ecu: goto label_24f7ec;
        case 0x24f7f0u: goto label_24f7f0;
        case 0x24f7f4u: goto label_24f7f4;
        case 0x24f7f8u: goto label_24f7f8;
        case 0x24f7fcu: goto label_24f7fc;
        case 0x24f800u: goto label_24f800;
        case 0x24f804u: goto label_24f804;
        case 0x24f808u: goto label_24f808;
        case 0x24f80cu: goto label_24f80c;
        case 0x24f810u: goto label_24f810;
        case 0x24f814u: goto label_24f814;
        case 0x24f818u: goto label_24f818;
        case 0x24f81cu: goto label_24f81c;
        case 0x24f820u: goto label_24f820;
        case 0x24f824u: goto label_24f824;
        case 0x24f828u: goto label_24f828;
        case 0x24f82cu: goto label_24f82c;
        case 0x24f830u: goto label_24f830;
        case 0x24f834u: goto label_24f834;
        case 0x24f838u: goto label_24f838;
        case 0x24f83cu: goto label_24f83c;
        case 0x24f840u: goto label_24f840;
        case 0x24f844u: goto label_24f844;
        case 0x24f848u: goto label_24f848;
        case 0x24f84cu: goto label_24f84c;
        case 0x24f850u: goto label_24f850;
        case 0x24f854u: goto label_24f854;
        case 0x24f858u: goto label_24f858;
        case 0x24f85cu: goto label_24f85c;
        case 0x24f860u: goto label_24f860;
        case 0x24f864u: goto label_24f864;
        case 0x24f868u: goto label_24f868;
        case 0x24f86cu: goto label_24f86c;
        default: break;
    }

    ctx->pc = 0x24f720u;

label_24f720:
    // 0x24f720: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24f720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_24f724:
    // 0x24f724: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24f724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_24f728:
    // 0x24f728: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24f728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_24f72c:
    // 0x24f72c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24f72cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_24f730:
    // 0x24f730: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x24f730u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_24f734:
    // 0x24f734: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x24f734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_24f738:
    // 0x24f738: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x24f738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_24f73c:
    // 0x24f73c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x24f73cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24f740:
    // 0x24f740: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24f740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_24f744:
    // 0x24f744: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x24f744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_24f748:
    // 0x24f748: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x24f748u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_24f74c:
    // 0x24f74c: 0x8c8200b4  lw          $v0, 0xB4($a0)
    ctx->pc = 0x24f74cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 180)));
label_24f750:
    // 0x24f750: 0x848400b0  lh          $a0, 0xB0($a0)
    ctx->pc = 0x24f750u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 176)));
label_24f754:
    // 0x24f754: 0x40f809  jalr        $v0
label_24f758:
    if (ctx->pc == 0x24F758u) {
        ctx->pc = 0x24F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F754u;
        // 0x24f758: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F75Cu;
        goto label_24f75c;
    }
    ctx->pc = 0x24F754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F75Cu);
        ctx->pc = 0x24F758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F754u;
        // 0x24f758: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F754u, 0x24F75Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F75Cu;
label_24f75c:
    // 0x24f75c: 0x26060034  addiu       $a2, $s0, 0x34
    ctx->pc = 0x24f75cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
label_24f760:
    // 0x24f760: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x24f760u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_24f764:
    // 0x24f764: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x24f764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_24f768:
    // 0x24f768: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x24f768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_24f76c:
    // 0x24f76c: 0x54a2000a  bnel        $a1, $v0, . + 4 + (0xA << 2)
label_24f770:
    if (ctx->pc == 0x24F770u) {
        ctx->pc = 0x24F770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F76Cu;
        // 0x24f770: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F774u;
        goto label_24f774;
    }
    ctx->pc = 0x24F76Cu;
    {
        const bool branch_taken_0x24f76c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x24f76c) {
            ctx->pc = 0x24F770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F76Cu;
            // 0x24f770: 0x8e030034  lw          $v1, 0x34($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F798u;
            goto label_24f798;
        }
    }
    ctx->pc = 0x24F774u;
label_24f774:
    // 0x24f774: 0x8e030044  lw          $v1, 0x44($s0)
    ctx->pc = 0x24f774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_24f778:
    // 0x24f778: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x24f778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24f77c:
    // 0x24f77c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x24f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_24f780:
    // 0x24f780: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x24f780u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_24f784:
    // 0x24f784: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x24f784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_24f788:
    // 0x24f788: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24f78c:
    // 0x24f78c: 0x1000000a  b           . + 4 + (0xA << 2)
label_24f790:
    if (ctx->pc == 0x24F790u) {
        ctx->pc = 0x24F790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F78Cu;
        // 0x24f790: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F794u;
        goto label_24f794;
    }
    ctx->pc = 0x24F78Cu;
    {
        const bool branch_taken_0x24f78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F78Cu;
        // 0x24f790: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f78c) {
            ctx->pc = 0x24F7B8u;
            goto label_24f7b8;
        }
    }
    ctx->pc = 0x24F794u;
label_24f794:
    // 0x24f794: 0x0  nop
    ctx->pc = 0x24f794u;
    // NOP
label_24f798:
    // 0x24f798: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x24f798u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_24f79c:
    // 0x24f79c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24f7a0:
    // 0x24f7a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x24f7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24f7a4:
    // 0x24f7a4: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x24f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_24f7a8:
    // 0x24f7a8: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x24f7a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
label_24f7ac:
    // 0x24f7ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24f7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24f7b0:
    // 0x24f7b0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x24f7b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_24f7b4:
    // 0x24f7b4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x24f7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_24f7b8:
    // 0x24f7b8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_24f7bc:
    // 0x24f7bc: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_24f7c0:
    if (ctx->pc == 0x24F7C0u) {
        ctx->pc = 0x24F7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F7BCu;
        // 0x24f7c0: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F7C4u;
        goto label_24f7c4;
    }
    ctx->pc = 0x24F7BCu;
    {
        const bool branch_taken_0x24f7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x24f7bc) {
            ctx->pc = 0x24F7C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24F7BCu;
            // 0x24f7c0: 0x8e030044  lw          $v1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24F7F8u;
            goto label_24f7f8;
        }
    }
    ctx->pc = 0x24F7C4u;
label_24f7c4:
    // 0x24f7c4: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x24f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_24f7c8:
    // 0x24f7c8: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x24f7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24f7cc:
    // 0x24f7cc: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x24f7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_24f7d0:
    // 0x24f7d0: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x24f7d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_24f7d4:
    // 0x24f7d4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24f7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_24f7d8:
    // 0x24f7d8: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x24f7d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_24f7dc:
    // 0x24f7dc: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x24f7dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_24f7e0:
    // 0x24f7e0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x24f7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_24f7e4:
    // 0x24f7e4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x24f7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_24f7e8:
    // 0x24f7e8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x24f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_24f7ec:
    // 0x24f7ec: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x24f7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
label_24f7f0:
    // 0x24f7f0: 0x10000009  b           . + 4 + (0x9 << 2)
label_24f7f4:
    if (ctx->pc == 0x24F7F4u) {
        ctx->pc = 0x24F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F7F0u;
        // 0x24f7f4: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F7F8u;
        goto label_24f7f8;
    }
    ctx->pc = 0x24F7F0u;
    {
        const bool branch_taken_0x24f7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F7F0u;
        // 0x24f7f4: 0xac830004  sw          $v1, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24f7f0) {
            ctx->pc = 0x24F818u;
            goto label_24f818;
        }
    }
    ctx->pc = 0x24F7F8u;
label_24f7f8:
    // 0x24f7f8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x24f7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24f7fc:
    // 0x24f7fc: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x24f7fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_24f800:
    // 0x24f800: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x24f800u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_24f804:
    // 0x24f804: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x24f804u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_24f808:
    // 0x24f808: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24f808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_24f80c:
    // 0x24f80c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24f810:
    // 0x24f810: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x24f810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_24f814:
    // 0x24f814: 0xac870000  sw          $a3, 0x0($a0)
    ctx->pc = 0x24f814u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 7));
label_24f818:
    // 0x24f818: 0xae0600d4  sw          $a2, 0xD4($s0)
    ctx->pc = 0x24f818u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 6));
label_24f81c:
    // 0x24f81c: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x24f81cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_24f820:
    // 0x24f820: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24f820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24f824:
    // 0x24f824: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x24f824u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
label_24f828:
    // 0x24f828: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x24f828u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_24f82c:
    // 0x24f82c: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x24f82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_24f830:
    // 0x24f830: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x24f830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_24f834:
    // 0x24f834: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x24f834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_24f838:
    // 0x24f838: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x24f838u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_24f83c:
    // 0x24f83c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x24f83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_24f840:
    // 0x24f840: 0xac900030  sw          $s0, 0x30($a0)
    ctx->pc = 0x24f840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 16));
label_24f844:
    // 0x24f844: 0xa4860006  sh          $a2, 0x6($a0)
    ctx->pc = 0x24f844u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 6), (uint16_t)GPR_U32(ctx, 6));
label_24f848:
    // 0x24f848: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x24f848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_24f84c:
    // 0x24f84c: 0x84430010  lh          $v1, 0x10($v0)
    ctx->pc = 0x24f84cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_24f850:
    // 0x24f850: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x24f850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_24f854:
    // 0x24f854: 0x40f809  jalr        $v0
label_24f858:
    if (ctx->pc == 0x24F858u) {
        ctx->pc = 0x24F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F854u;
        // 0x24f858: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F85Cu;
        goto label_24f85c;
    }
    ctx->pc = 0x24F854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24F85Cu);
        ctx->pc = 0x24F858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F854u;
        // 0x24f858: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F854u, 0x24F85Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24F85Cu;
label_24f85c:
    // 0x24f85c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24f85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_24f860:
    // 0x24f860: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24f860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_24f864:
    // 0x24f864: 0x3e00008  jr          $ra
label_24f868:
    if (ctx->pc == 0x24F868u) {
        ctx->pc = 0x24F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F864u;
        // 0x24f868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24F86Cu;
        goto label_24f86c;
    }
    ctx->pc = 0x24F864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24F868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24F864u;
        // 0x24f868: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24F864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24F86Cu;
label_24f86c:
    // 0x24f86c: 0x0  nop
    ctx->pc = 0x24f86cu;
    // NOP
    ctx->pc = 0x24f870u;
}
