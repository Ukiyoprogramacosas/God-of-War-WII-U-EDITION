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

// Function: func_0018F6D8
// Address: 0x18f6d8 - 0x18f930
void func_0018F6D8_0x18f6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018F6D8_0x18f6d8");
#endif

    switch (ctx->pc) {
        case 0x18f6d8u: goto label_18f6d8;
        case 0x18f6dcu: goto label_18f6dc;
        case 0x18f6e0u: goto label_18f6e0;
        case 0x18f6e4u: goto label_18f6e4;
        case 0x18f6e8u: goto label_18f6e8;
        case 0x18f6ecu: goto label_18f6ec;
        case 0x18f6f0u: goto label_18f6f0;
        case 0x18f6f4u: goto label_18f6f4;
        case 0x18f6f8u: goto label_18f6f8;
        case 0x18f6fcu: goto label_18f6fc;
        case 0x18f700u: goto label_18f700;
        case 0x18f704u: goto label_18f704;
        case 0x18f708u: goto label_18f708;
        case 0x18f70cu: goto label_18f70c;
        case 0x18f710u: goto label_18f710;
        case 0x18f714u: goto label_18f714;
        case 0x18f718u: goto label_18f718;
        case 0x18f71cu: goto label_18f71c;
        case 0x18f720u: goto label_18f720;
        case 0x18f724u: goto label_18f724;
        case 0x18f728u: goto label_18f728;
        case 0x18f72cu: goto label_18f72c;
        case 0x18f730u: goto label_18f730;
        case 0x18f734u: goto label_18f734;
        case 0x18f738u: goto label_18f738;
        case 0x18f73cu: goto label_18f73c;
        case 0x18f740u: goto label_18f740;
        case 0x18f744u: goto label_18f744;
        case 0x18f748u: goto label_18f748;
        case 0x18f74cu: goto label_18f74c;
        case 0x18f750u: goto label_18f750;
        case 0x18f754u: goto label_18f754;
        case 0x18f758u: goto label_18f758;
        case 0x18f75cu: goto label_18f75c;
        case 0x18f760u: goto label_18f760;
        case 0x18f764u: goto label_18f764;
        case 0x18f768u: goto label_18f768;
        case 0x18f76cu: goto label_18f76c;
        case 0x18f770u: goto label_18f770;
        case 0x18f774u: goto label_18f774;
        case 0x18f778u: goto label_18f778;
        case 0x18f77cu: goto label_18f77c;
        case 0x18f780u: goto label_18f780;
        case 0x18f784u: goto label_18f784;
        case 0x18f788u: goto label_18f788;
        case 0x18f78cu: goto label_18f78c;
        case 0x18f790u: goto label_18f790;
        case 0x18f794u: goto label_18f794;
        case 0x18f798u: goto label_18f798;
        case 0x18f79cu: goto label_18f79c;
        case 0x18f7a0u: goto label_18f7a0;
        case 0x18f7a4u: goto label_18f7a4;
        case 0x18f7a8u: goto label_18f7a8;
        case 0x18f7acu: goto label_18f7ac;
        case 0x18f7b0u: goto label_18f7b0;
        case 0x18f7b4u: goto label_18f7b4;
        case 0x18f7b8u: goto label_18f7b8;
        case 0x18f7bcu: goto label_18f7bc;
        case 0x18f7c0u: goto label_18f7c0;
        case 0x18f7c4u: goto label_18f7c4;
        case 0x18f7c8u: goto label_18f7c8;
        case 0x18f7ccu: goto label_18f7cc;
        case 0x18f7d0u: goto label_18f7d0;
        case 0x18f7d4u: goto label_18f7d4;
        case 0x18f7d8u: goto label_18f7d8;
        case 0x18f7dcu: goto label_18f7dc;
        case 0x18f7e0u: goto label_18f7e0;
        case 0x18f7e4u: goto label_18f7e4;
        case 0x18f7e8u: goto label_18f7e8;
        case 0x18f7ecu: goto label_18f7ec;
        case 0x18f7f0u: goto label_18f7f0;
        case 0x18f7f4u: goto label_18f7f4;
        case 0x18f7f8u: goto label_18f7f8;
        case 0x18f7fcu: goto label_18f7fc;
        case 0x18f800u: goto label_18f800;
        case 0x18f804u: goto label_18f804;
        case 0x18f808u: goto label_18f808;
        case 0x18f80cu: goto label_18f80c;
        case 0x18f810u: goto label_18f810;
        case 0x18f814u: goto label_18f814;
        case 0x18f818u: goto label_18f818;
        case 0x18f81cu: goto label_18f81c;
        case 0x18f820u: goto label_18f820;
        case 0x18f824u: goto label_18f824;
        case 0x18f828u: goto label_18f828;
        case 0x18f82cu: goto label_18f82c;
        case 0x18f830u: goto label_18f830;
        case 0x18f834u: goto label_18f834;
        case 0x18f838u: goto label_18f838;
        case 0x18f83cu: goto label_18f83c;
        case 0x18f840u: goto label_18f840;
        case 0x18f844u: goto label_18f844;
        case 0x18f848u: goto label_18f848;
        case 0x18f84cu: goto label_18f84c;
        case 0x18f850u: goto label_18f850;
        case 0x18f854u: goto label_18f854;
        case 0x18f858u: goto label_18f858;
        case 0x18f85cu: goto label_18f85c;
        case 0x18f860u: goto label_18f860;
        case 0x18f864u: goto label_18f864;
        case 0x18f868u: goto label_18f868;
        case 0x18f86cu: goto label_18f86c;
        case 0x18f870u: goto label_18f870;
        case 0x18f874u: goto label_18f874;
        case 0x18f878u: goto label_18f878;
        case 0x18f87cu: goto label_18f87c;
        case 0x18f880u: goto label_18f880;
        case 0x18f884u: goto label_18f884;
        case 0x18f888u: goto label_18f888;
        case 0x18f88cu: goto label_18f88c;
        case 0x18f890u: goto label_18f890;
        case 0x18f894u: goto label_18f894;
        case 0x18f898u: goto label_18f898;
        case 0x18f89cu: goto label_18f89c;
        case 0x18f8a0u: goto label_18f8a0;
        case 0x18f8a4u: goto label_18f8a4;
        case 0x18f8a8u: goto label_18f8a8;
        case 0x18f8acu: goto label_18f8ac;
        case 0x18f8b0u: goto label_18f8b0;
        case 0x18f8b4u: goto label_18f8b4;
        case 0x18f8b8u: goto label_18f8b8;
        case 0x18f8bcu: goto label_18f8bc;
        case 0x18f8c0u: goto label_18f8c0;
        case 0x18f8c4u: goto label_18f8c4;
        case 0x18f8c8u: goto label_18f8c8;
        case 0x18f8ccu: goto label_18f8cc;
        case 0x18f8d0u: goto label_18f8d0;
        case 0x18f8d4u: goto label_18f8d4;
        case 0x18f8d8u: goto label_18f8d8;
        case 0x18f8dcu: goto label_18f8dc;
        case 0x18f8e0u: goto label_18f8e0;
        case 0x18f8e4u: goto label_18f8e4;
        case 0x18f8e8u: goto label_18f8e8;
        case 0x18f8ecu: goto label_18f8ec;
        case 0x18f8f0u: goto label_18f8f0;
        case 0x18f8f4u: goto label_18f8f4;
        case 0x18f8f8u: goto label_18f8f8;
        case 0x18f8fcu: goto label_18f8fc;
        case 0x18f900u: goto label_18f900;
        case 0x18f904u: goto label_18f904;
        case 0x18f908u: goto label_18f908;
        case 0x18f90cu: goto label_18f90c;
        case 0x18f910u: goto label_18f910;
        case 0x18f914u: goto label_18f914;
        case 0x18f918u: goto label_18f918;
        case 0x18f91cu: goto label_18f91c;
        case 0x18f920u: goto label_18f920;
        case 0x18f924u: goto label_18f924;
        case 0x18f928u: goto label_18f928;
        case 0x18f92cu: goto label_18f92c;
        default: break;
    }

    ctx->pc = 0x18f6d8u;

label_18f6d8:
    // 0x18f6d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x18f6d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_18f6dc:
    // 0x18f6dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x18f6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_18f6e0:
    // 0x18f6e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x18f6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_18f6e4:
    // 0x18f6e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x18f6e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_18f6e8:
    // 0x18f6e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x18f6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_18f6ec:
    // 0x18f6ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18f6ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_18f6f0:
    // 0x18f6f0: 0x8e460060  lw          $a2, 0x60($s2)
    ctx->pc = 0x18f6f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 96)));
label_18f6f4:
    // 0x18f6f4: 0x30c20007  andi        $v0, $a2, 0x7
    ctx->pc = 0x18f6f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)7);
label_18f6f8:
    // 0x18f6f8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_18f6fc:
    if (ctx->pc == 0x18F6FCu) {
        ctx->pc = 0x18F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6F8u;
        // 0x18f6fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F700u;
        goto label_18f700;
    }
    ctx->pc = 0x18F6F8u;
    {
        const bool branch_taken_0x18f6f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F6F8u;
        // 0x18f6fc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f6f8) {
            ctx->pc = 0x18F734u;
            goto label_18f734;
        }
    }
    ctx->pc = 0x18F700u;
label_18f700:
    // 0x18f700: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18f700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18f704:
    // 0x18f704: 0x61dc2  srl         $v1, $a2, 23
    ctx->pc = 0x18f704u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 6), 23));
label_18f708:
    // 0x18f708: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18f708u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_18f70c:
    // 0x18f70c: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18f70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18f710:
    // 0x18f710: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18f710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294955692)));
label_18f714:
    // 0x18f714: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18f714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_18f718:
    // 0x18f718: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18f718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_18f71c:
    // 0x18f71c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18f71cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f720:
    // 0x18f720: 0x14460003  bne         $v0, $a2, . + 4 + (0x3 << 2)
label_18f724:
    if (ctx->pc == 0x18F724u) {
        ctx->pc = 0x18F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F720u;
        // 0x18f724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F728u;
        goto label_18f728;
    }
    ctx->pc = 0x18F720u;
    {
        const bool branch_taken_0x18f720 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x18F724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F720u;
        // 0x18f724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f720) {
            ctx->pc = 0x18F730u;
            goto label_18f730;
        }
    }
    ctx->pc = 0x18F728u;
label_18f728:
    // 0x18f728: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x18f728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18f72c:
    // 0x18f72c: 0x0  nop
    ctx->pc = 0x18f72cu;
    // NOP
label_18f730:
    // 0x18f730: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x18f730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18f734:
    // 0x18f734: 0x8e440064  lw          $a0, 0x64($s2)
    ctx->pc = 0x18f734u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 100)));
label_18f738:
    // 0x18f738: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x18f738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_18f73c:
    // 0x18f73c: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x18f73cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_18f740:
    // 0x18f740: 0x8e51004c  lw          $s1, 0x4C($s2)
    ctx->pc = 0x18f740u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 76)));
label_18f744:
    // 0x18f744: 0x415c2  srl         $v0, $a0, 23
    ctx->pc = 0x18f744u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
label_18f748:
    // 0x18f748: 0x8c66d2ac  lw          $a2, -0x2D54($v1)
    ctx->pc = 0x18f748u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294955692)));
label_18f74c:
    // 0x18f74c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x18f74cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_18f750:
    // 0x18f750: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x18f750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_18f754:
    // 0x18f754: 0xc21821  addu        $v1, $a2, $v0
    ctx->pc = 0x18f754u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_18f758:
    // 0x18f758: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18f758u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f75c:
    // 0x18f75c: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
label_18f760:
    if (ctx->pc == 0x18F760u) {
        ctx->pc = 0x18F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F75Cu;
        // 0x18f760: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F764u;
        goto label_18f764;
    }
    ctx->pc = 0x18F75Cu;
    {
        const bool branch_taken_0x18f75c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x18F760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F75Cu;
        // 0x18f760: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f75c) {
            ctx->pc = 0x18F768u;
            goto label_18f768;
        }
    }
    ctx->pc = 0x18F764u;
label_18f764:
    // 0x18f764: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x18f764u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_18f768:
    // 0x18f768: 0x14a0003f  bnez        $a1, . + 4 + (0x3F << 2)
label_18f76c:
    if (ctx->pc == 0x18F76Cu) {
        ctx->pc = 0x18F770u;
        goto label_18f770;
    }
    ctx->pc = 0x18F768u;
    {
        const bool branch_taken_0x18f768 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f768) {
            ctx->pc = 0x18F868u;
            goto label_18f868;
        }
    }
    ctx->pc = 0x18F770u;
label_18f770:
    // 0x18f770: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x18f770u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_18f774:
    // 0x18f774: 0x315c2  srl         $v0, $v1, 23
    ctx->pc = 0x18f774u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 23));
label_18f778:
    // 0x18f778: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x18f778u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_18f77c:
    // 0x18f77c: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x18f77cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_18f780:
    // 0x18f780: 0xc22021  addu        $a0, $a2, $v0
    ctx->pc = 0x18f780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
label_18f784:
    // 0x18f784: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x18f784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_18f788:
    // 0x18f788: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
label_18f78c:
    if (ctx->pc == 0x18F78Cu) {
        ctx->pc = 0x18F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F788u;
        // 0x18f78c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F790u;
        goto label_18f790;
    }
    ctx->pc = 0x18F788u;
    {
        const bool branch_taken_0x18f788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18F78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F788u;
        // 0x18f78c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f788) {
            ctx->pc = 0x18F794u;
            goto label_18f794;
        }
    }
    ctx->pc = 0x18F790u;
label_18f790:
    // 0x18f790: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x18f790u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_18f794:
    // 0x18f794: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
label_18f798:
    if (ctx->pc == 0x18F798u) {
        ctx->pc = 0x18F798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F794u;
        // 0x18f798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F79Cu;
        goto label_18f79c;
    }
    ctx->pc = 0x18F794u;
    {
        const bool branch_taken_0x18f794 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F794u;
        // 0x18f798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f794) {
            ctx->pc = 0x18F7D0u;
            goto label_18f7d0;
        }
    }
    ctx->pc = 0x18F79Cu;
label_18f79c:
    // 0x18f79c: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x18f79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_18f7a0:
    // 0x18f7a0: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x18f7a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_18f7a4:
    // 0x18f7a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x18f7a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
label_18f7a8:
    // 0x18f7a8: 0xc089c6e  jal         func_2271B8
label_18f7ac:
    if (ctx->pc == 0x18F7ACu) {
        ctx->pc = 0x18F7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7A8u;
        // 0x18f7ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F7B0u;
        goto label_18f7b0;
    }
    ctx->pc = 0x18F7A8u;
    SET_GPR_U32(ctx, 31, 0x18F7B0u);
    ctx->pc = 0x18F7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F7A8u;
    // 0x18f7ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2271B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2271B8u, 0x18F7A8u, 0x18F7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F7B0u;
label_18f7b0:
    // 0x18f7b0: 0xc089d2e  jal         func_2274B8
label_18f7b4:
    if (ctx->pc == 0x18F7B4u) {
        ctx->pc = 0x18F7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7B0u;
        // 0x18f7b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F7B8u;
        goto label_18f7b8;
    }
    ctx->pc = 0x18F7B0u;
    SET_GPR_U32(ctx, 31, 0x18F7B8u);
    ctx->pc = 0x18F7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F7B0u;
    // 0x18f7b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2274B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2274B8u, 0x18F7B0u, 0x18F7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F7B8u;
label_18f7b8:
    // 0x18f7b8: 0xc04f59a  jal         func_13D668
label_18f7bc:
    if (ctx->pc == 0x18F7BCu) {
        ctx->pc = 0x18F7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7B8u;
        // 0x18f7bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F7C0u;
        goto label_18f7c0;
    }
    ctx->pc = 0x18F7B8u;
    SET_GPR_U32(ctx, 31, 0x18F7C0u);
    ctx->pc = 0x18F7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F7B8u;
    // 0x18f7bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x18F7B8u, 0x18F7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F7C0u;
label_18f7c0:
    // 0x18f7c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18f7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18f7c4:
    // 0x18f7c4: 0xc089d48  jal         func_227520
label_18f7c8:
    if (ctx->pc == 0x18F7C8u) {
        ctx->pc = 0x18F7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7C4u;
        // 0x18f7c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F7CCu;
        goto label_18f7cc;
    }
    ctx->pc = 0x18F7C4u;
    SET_GPR_U32(ctx, 31, 0x18F7CCu);
    ctx->pc = 0x18F7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F7C4u;
    // 0x18f7c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x227520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227520u, 0x18F7C4u, 0x18F7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F7CCu;
label_18f7cc:
    // 0x18f7cc: 0x0  nop
    ctx->pc = 0x18f7ccu;
    // NOP
label_18f7d0:
    // 0x18f7d0: 0x52200021  beql        $s1, $zero, . + 4 + (0x21 << 2)
label_18f7d4:
    if (ctx->pc == 0x18F7D4u) {
        ctx->pc = 0x18F7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7D0u;
        // 0x18f7d4: 0x96420004  lhu         $v0, 0x4($s2) (Delay Slot)
        SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F7D8u;
        goto label_18f7d8;
    }
    ctx->pc = 0x18F7D0u;
    {
        const bool branch_taken_0x18f7d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f7d0) {
            ctx->pc = 0x18F7D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F7D0u;
            // 0x18f7d4: 0x96420004  lhu         $v0, 0x4($s2) (Delay Slot)
            SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F858u;
            goto label_18f858;
        }
    }
    ctx->pc = 0x18F7D8u;
label_18f7d8:
    // 0x18f7d8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x18f7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_18f7dc:
    // 0x18f7dc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_18f7e0:
    if (ctx->pc == 0x18F7E0u) {
        ctx->pc = 0x18F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7DCu;
        // 0x18f7e0: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F7E4u;
        goto label_18f7e4;
    }
    ctx->pc = 0x18F7DCu;
    {
        const bool branch_taken_0x18f7dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7DCu;
        // 0x18f7e0: 0xae20000c  sw          $zero, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f7dc) {
            ctx->pc = 0x18F84Cu;
            goto label_18f84c;
        }
    }
    ctx->pc = 0x18F7E4u;
label_18f7e4:
    // 0x18f7e4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18f7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_18f7e8:
    // 0x18f7e8: 0xc04cb8e  jal         func_132E38
label_18f7ec:
    if (ctx->pc == 0x18F7ECu) {
        ctx->pc = 0x18F7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7E8u;
        // 0x18f7ec: 0x8c44be04  lw          $a0, -0x41FC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950404)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F7F0u;
        goto label_18f7f0;
    }
    ctx->pc = 0x18F7E8u;
    SET_GPR_U32(ctx, 31, 0x18F7F0u);
    ctx->pc = 0x18F7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F7E8u;
    // 0x18f7ec: 0x8c44be04  lw          $a0, -0x41FC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294950404)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132E38u, 0x18F7E8u, 0x18F7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F7F0u;
label_18f7f0:
    // 0x18f7f0: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x18f7f0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
label_18f7f4:
    // 0x18f7f4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x18f7f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_18f7f8:
    // 0x18f7f8: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_18f7fc:
    if (ctx->pc == 0x18F7FCu) {
        ctx->pc = 0x18F7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F7F8u;
        // 0x18f7fc: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F800u;
        goto label_18f800;
    }
    ctx->pc = 0x18F7F8u;
    {
        const bool branch_taken_0x18f7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18f7f8) {
            ctx->pc = 0x18F7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F7F8u;
            // 0x18f7fc: 0xae200008  sw          $zero, 0x8($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F84Cu;
            goto label_18f84c;
        }
    }
    ctx->pc = 0x18F800u;
label_18f800:
    // 0x18f800: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x18f800u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_18f804:
    // 0x18f804: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x18f804u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_18f808:
    // 0x18f808: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x18f808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_18f80c:
    // 0x18f80c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
label_18f810:
    if (ctx->pc == 0x18F810u) {
        ctx->pc = 0x18F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F80Cu;
        // 0x18f810: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F814u;
        goto label_18f814;
    }
    ctx->pc = 0x18F80Cu;
    {
        const bool branch_taken_0x18f80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18F810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F80Cu;
        // 0x18f810: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f80c) {
            ctx->pc = 0x18F840u;
            goto label_18f840;
        }
    }
    ctx->pc = 0x18F814u;
label_18f814:
    // 0x18f814: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x18f814u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_18f818:
    // 0x18f818: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x18f818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_18f81c:
    // 0x18f81c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x18f81cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_18f820:
    // 0x18f820: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x18f820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_18f824:
    // 0x18f824: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x18f824u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_18f828:
    // 0x18f828: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18f828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18f82c:
    // 0x18f82c: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x18f82cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_18f830:
    // 0x18f830: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x18f830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_18f834:
    // 0x18f834: 0x40f809  jalr        $v0
label_18f838:
    if (ctx->pc == 0x18F838u) {
        ctx->pc = 0x18F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F834u;
        // 0x18f838: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F83Cu;
        goto label_18f83c;
    }
    ctx->pc = 0x18F834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F83Cu);
        ctx->pc = 0x18F838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F834u;
        // 0x18f838: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F834u, 0x18F83Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F83Cu;
label_18f83c:
    // 0x18f83c: 0x0  nop
    ctx->pc = 0x18f83cu;
    // NOP
label_18f840:
    // 0x18f840: 0xc04c9da  jal         func_132768
label_18f844:
    if (ctx->pc == 0x18F844u) {
        ctx->pc = 0x18F844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F840u;
        // 0x18f844: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F848u;
        goto label_18f848;
    }
    ctx->pc = 0x18F840u;
    SET_GPR_U32(ctx, 31, 0x18F848u);
    ctx->pc = 0x18F844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F840u;
    // 0x18f844: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x132768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132768u, 0x18F840u, 0x18F848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F848u;
label_18f848:
    // 0x18f848: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x18f848u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
label_18f84c:
    // 0x18f84c: 0xc063ab0  jal         func_18EAC0
label_18f850:
    if (ctx->pc == 0x18F850u) {
        ctx->pc = 0x18F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F84Cu;
        // 0x18f850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F854u;
        goto label_18f854;
    }
    ctx->pc = 0x18F84Cu;
    SET_GPR_U32(ctx, 31, 0x18F854u);
    ctx->pc = 0x18F850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F84Cu;
    // 0x18f850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18EAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18EAC0u, 0x18F84Cu, 0x18F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F854u;
label_18f854:
    // 0x18f854: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x18f854u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
label_18f858:
    // 0x18f858: 0xae40004c  sw          $zero, 0x4C($s2)
    ctx->pc = 0x18f858u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 76), GPR_U32(ctx, 0));
label_18f85c:
    // 0x18f85c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x18f85cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_18f860:
    // 0x18f860: 0x1000002d  b           . + 4 + (0x2D << 2)
label_18f864:
    if (ctx->pc == 0x18F864u) {
        ctx->pc = 0x18F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F860u;
        // 0x18f864: 0xa6420004  sh          $v0, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F868u;
        goto label_18f868;
    }
    ctx->pc = 0x18F860u;
    {
        const bool branch_taken_0x18f860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F860u;
        // 0x18f864: 0xa6420004  sh          $v0, 0x4($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f860) {
            ctx->pc = 0x18F918u;
            goto label_18f918;
        }
    }
    ctx->pc = 0x18F868u;
label_18f868:
    // 0x18f868: 0x5200002c  beql        $s0, $zero, . + 4 + (0x2C << 2)
label_18f86c:
    if (ctx->pc == 0x18F86Cu) {
        ctx->pc = 0x18F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F868u;
        // 0x18f86c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F870u;
        goto label_18f870;
    }
    ctx->pc = 0x18F868u;
    {
        const bool branch_taken_0x18f868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f868) {
            ctx->pc = 0x18F86Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F868u;
            // 0x18f86c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F91Cu;
            goto label_18f91c;
        }
    }
    ctx->pc = 0x18F870u;
label_18f870:
    // 0x18f870: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x18f870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_18f874:
    // 0x18f874: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_18f878:
    if (ctx->pc == 0x18F878u) {
        ctx->pc = 0x18F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F874u;
        // 0x18f878: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F87Cu;
        goto label_18f87c;
    }
    ctx->pc = 0x18F874u;
    {
        const bool branch_taken_0x18f874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F874u;
        // 0x18f878: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f874) {
            ctx->pc = 0x18F8ECu;
            goto label_18f8ec;
        }
    }
    ctx->pc = 0x18F87Cu;
label_18f87c:
    // 0x18f87c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x18f87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_18f880:
    // 0x18f880: 0xc063b50  jal         func_18ED40
label_18f884:
    if (ctx->pc == 0x18F884u) {
        ctx->pc = 0x18F884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F880u;
        // 0x18f884: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F888u;
        goto label_18f888;
    }
    ctx->pc = 0x18F880u;
    SET_GPR_U32(ctx, 31, 0x18F888u);
    ctx->pc = 0x18F884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F880u;
    // 0x18f884: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18ED40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18ED40u, 0x18F880u, 0x18F888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F888u;
label_18f888:
    // 0x18f888: 0xc6210000  lwc1        $f1, 0x0($s1)
    ctx->pc = 0x18f888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_18f88c:
    // 0x18f88c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x18f88cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_18f890:
    // 0x18f890: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x18f890u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_18f894:
    // 0x18f894: 0x0  nop
    ctx->pc = 0x18f894u;
    // NOP
label_18f898:
    // 0x18f898: 0x45010002  bc1t        . + 4 + (0x2 << 2)
label_18f89c:
    if (ctx->pc == 0x18F89Cu) {
        ctx->pc = 0x18F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F898u;
        // 0x18f89c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F8A0u;
        goto label_18f8a0;
    }
    ctx->pc = 0x18F898u;
    {
        const bool branch_taken_0x18f898 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x18F89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F898u;
        // 0x18f89c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f898) {
            ctx->pc = 0x18F8A4u;
            goto label_18f8a4;
        }
    }
    ctx->pc = 0x18F8A0u;
label_18f8a0:
    // 0x18f8a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x18f8a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_18f8a4:
    // 0x18f8a4: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
label_18f8a8:
    if (ctx->pc == 0x18F8A8u) {
        ctx->pc = 0x18F8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8A4u;
        // 0x18f8a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F8ACu;
        goto label_18f8ac;
    }
    ctx->pc = 0x18F8A4u;
    {
        const bool branch_taken_0x18f8a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x18f8a4) {
            ctx->pc = 0x18F8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18F8A4u;
            // 0x18f8a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18F91Cu;
            goto label_18f91c;
        }
    }
    ctx->pc = 0x18F8ACu;
label_18f8ac:
    // 0x18f8ac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x18f8acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_18f8b0:
    // 0x18f8b0: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x18f8b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_18f8b4:
    // 0x18f8b4: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x18f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_18f8b8:
    // 0x18f8b8: 0x40f809  jalr        $v0
label_18f8bc:
    if (ctx->pc == 0x18F8BCu) {
        ctx->pc = 0x18F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8B8u;
        // 0x18f8bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F8C0u;
        goto label_18f8c0;
    }
    ctx->pc = 0x18F8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F8C0u);
        ctx->pc = 0x18F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8B8u;
        // 0x18f8bc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F8B8u, 0x18F8C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F8C0u;
label_18f8c0:
    // 0x18f8c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x18f8c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_18f8c4:
    // 0x18f8c4: 0xc08235e  jal         func_208D78
label_18f8c8:
    if (ctx->pc == 0x18F8C8u) {
        ctx->pc = 0x18F8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8C4u;
        // 0x18f8c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F8CCu;
        goto label_18f8cc;
    }
    ctx->pc = 0x18F8C4u;
    SET_GPR_U32(ctx, 31, 0x18F8CCu);
    ctx->pc = 0x18F8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F8C4u;
    // 0x18f8c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x18F8C4u, 0x18F8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F8CCu;
label_18f8cc:
    // 0x18f8cc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x18f8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_18f8d0:
    // 0x18f8d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x18f8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_18f8d4:
    // 0x18f8d4: 0xc0821f6  jal         func_2087D8
label_18f8d8:
    if (ctx->pc == 0x18F8D8u) {
        ctx->pc = 0x18F8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8D4u;
        // 0x18f8d8: 0x9045002c  lbu         $a1, 0x2C($v0) (Delay Slot)
        SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F8DCu;
        goto label_18f8dc;
    }
    ctx->pc = 0x18F8D4u;
    SET_GPR_U32(ctx, 31, 0x18F8DCu);
    ctx->pc = 0x18F8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F8D4u;
    // 0x18f8d8: 0x9045002c  lbu         $a1, 0x2C($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x18F8D4u, 0x18F8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F8DCu;
label_18f8dc:
    // 0x18f8dc: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x18f8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
label_18f8e0:
    // 0x18f8e0: 0x2442f098  addiu       $v0, $v0, -0xF68
    ctx->pc = 0x18f8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963352));
label_18f8e4:
    // 0x18f8e4: 0x1000000c  b           . + 4 + (0xC << 2)
label_18f8e8:
    if (ctx->pc == 0x18F8E8u) {
        ctx->pc = 0x18F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8E4u;
        // 0x18f8e8: 0xae42002c  sw          $v0, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F8ECu;
        goto label_18f8ec;
    }
    ctx->pc = 0x18F8E4u;
    {
        const bool branch_taken_0x18f8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18F8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F8E4u;
        // 0x18f8e8: 0xae42002c  sw          $v0, 0x2C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18f8e4) {
            ctx->pc = 0x18F918u;
            goto label_18f918;
        }
    }
    ctx->pc = 0x18F8ECu;
label_18f8ec:
    // 0x18f8ec: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x18f8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_18f8f0:
    // 0x18f8f0: 0x8c43e84c  lw          $v1, -0x17B4($v0)
    ctx->pc = 0x18f8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961228)));
label_18f8f4:
    // 0x18f8f4: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x18f8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_18f8f8:
    // 0x18f8f8: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x18f8f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_18f8fc:
    // 0x18f8fc: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x18f8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_18f900:
    // 0x18f900: 0x40f809  jalr        $v0
label_18f904:
    if (ctx->pc == 0x18F904u) {
        ctx->pc = 0x18F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F900u;
        // 0x18f904: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F908u;
        goto label_18f908;
    }
    ctx->pc = 0x18F900u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x18F908u);
        ctx->pc = 0x18F904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F900u;
        // 0x18f904: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F900u, 0x18F908u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x18F908u;
label_18f908:
    // 0x18f908: 0x8c450088  lw          $a1, 0x88($v0)
    ctx->pc = 0x18f908u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_18f90c:
    // 0x18f90c: 0xc063d8e  jal         func_18F638
label_18f910:
    if (ctx->pc == 0x18F910u) {
        ctx->pc = 0x18F910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F90Cu;
        // 0x18f910: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F914u;
        goto label_18f914;
    }
    ctx->pc = 0x18F90Cu;
    SET_GPR_U32(ctx, 31, 0x18F914u);
    ctx->pc = 0x18F910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18F90Cu;
    // 0x18f910: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18F638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18F638u, 0x18F90Cu, 0x18F914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18F914u;
label_18f914:
    // 0x18f914: 0x0  nop
    ctx->pc = 0x18f914u;
    // NOP
label_18f918:
    // 0x18f918: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x18f918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_18f91c:
    // 0x18f91c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x18f91cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_18f920:
    // 0x18f920: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x18f920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18f924:
    // 0x18f924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18f924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_18f928:
    // 0x18f928: 0x3e00008  jr          $ra
label_18f92c:
    if (ctx->pc == 0x18F92Cu) {
        ctx->pc = 0x18F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F928u;
        // 0x18f92c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x18F930u;
        goto label_fallthrough_0x18f928;
    }
    ctx->pc = 0x18F928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18F92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18F928u;
        // 0x18f92c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18F928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x18f928:
    ctx->pc = 0x18F930u;
}
