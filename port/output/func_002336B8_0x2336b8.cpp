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

// Function: func_002336B8
// Address: 0x2336b8 - 0x233840
void func_002336B8_0x2336b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002336B8_0x2336b8");
#endif

    switch (ctx->pc) {
        case 0x2336b8u: goto label_2336b8;
        case 0x2336bcu: goto label_2336bc;
        case 0x2336c0u: goto label_2336c0;
        case 0x2336c4u: goto label_2336c4;
        case 0x2336c8u: goto label_2336c8;
        case 0x2336ccu: goto label_2336cc;
        case 0x2336d0u: goto label_2336d0;
        case 0x2336d4u: goto label_2336d4;
        case 0x2336d8u: goto label_2336d8;
        case 0x2336dcu: goto label_2336dc;
        case 0x2336e0u: goto label_2336e0;
        case 0x2336e4u: goto label_2336e4;
        case 0x2336e8u: goto label_2336e8;
        case 0x2336ecu: goto label_2336ec;
        case 0x2336f0u: goto label_2336f0;
        case 0x2336f4u: goto label_2336f4;
        case 0x2336f8u: goto label_2336f8;
        case 0x2336fcu: goto label_2336fc;
        case 0x233700u: goto label_233700;
        case 0x233704u: goto label_233704;
        case 0x233708u: goto label_233708;
        case 0x23370cu: goto label_23370c;
        case 0x233710u: goto label_233710;
        case 0x233714u: goto label_233714;
        case 0x233718u: goto label_233718;
        case 0x23371cu: goto label_23371c;
        case 0x233720u: goto label_233720;
        case 0x233724u: goto label_233724;
        case 0x233728u: goto label_233728;
        case 0x23372cu: goto label_23372c;
        case 0x233730u: goto label_233730;
        case 0x233734u: goto label_233734;
        case 0x233738u: goto label_233738;
        case 0x23373cu: goto label_23373c;
        case 0x233740u: goto label_233740;
        case 0x233744u: goto label_233744;
        case 0x233748u: goto label_233748;
        case 0x23374cu: goto label_23374c;
        case 0x233750u: goto label_233750;
        case 0x233754u: goto label_233754;
        case 0x233758u: goto label_233758;
        case 0x23375cu: goto label_23375c;
        case 0x233760u: goto label_233760;
        case 0x233764u: goto label_233764;
        case 0x233768u: goto label_233768;
        case 0x23376cu: goto label_23376c;
        case 0x233770u: goto label_233770;
        case 0x233774u: goto label_233774;
        case 0x233778u: goto label_233778;
        case 0x23377cu: goto label_23377c;
        case 0x233780u: goto label_233780;
        case 0x233784u: goto label_233784;
        case 0x233788u: goto label_233788;
        case 0x23378cu: goto label_23378c;
        case 0x233790u: goto label_233790;
        case 0x233794u: goto label_233794;
        case 0x233798u: goto label_233798;
        case 0x23379cu: goto label_23379c;
        case 0x2337a0u: goto label_2337a0;
        case 0x2337a4u: goto label_2337a4;
        case 0x2337a8u: goto label_2337a8;
        case 0x2337acu: goto label_2337ac;
        case 0x2337b0u: goto label_2337b0;
        case 0x2337b4u: goto label_2337b4;
        case 0x2337b8u: goto label_2337b8;
        case 0x2337bcu: goto label_2337bc;
        case 0x2337c0u: goto label_2337c0;
        case 0x2337c4u: goto label_2337c4;
        case 0x2337c8u: goto label_2337c8;
        case 0x2337ccu: goto label_2337cc;
        case 0x2337d0u: goto label_2337d0;
        case 0x2337d4u: goto label_2337d4;
        case 0x2337d8u: goto label_2337d8;
        case 0x2337dcu: goto label_2337dc;
        case 0x2337e0u: goto label_2337e0;
        case 0x2337e4u: goto label_2337e4;
        case 0x2337e8u: goto label_2337e8;
        case 0x2337ecu: goto label_2337ec;
        case 0x2337f0u: goto label_2337f0;
        case 0x2337f4u: goto label_2337f4;
        case 0x2337f8u: goto label_2337f8;
        case 0x2337fcu: goto label_2337fc;
        case 0x233800u: goto label_233800;
        case 0x233804u: goto label_233804;
        case 0x233808u: goto label_233808;
        case 0x23380cu: goto label_23380c;
        case 0x233810u: goto label_233810;
        case 0x233814u: goto label_233814;
        case 0x233818u: goto label_233818;
        case 0x23381cu: goto label_23381c;
        case 0x233820u: goto label_233820;
        case 0x233824u: goto label_233824;
        case 0x233828u: goto label_233828;
        case 0x23382cu: goto label_23382c;
        case 0x233830u: goto label_233830;
        case 0x233834u: goto label_233834;
        case 0x233838u: goto label_233838;
        case 0x23383cu: goto label_23383c;
        default: break;
    }

    ctx->pc = 0x2336b8u;

label_2336b8:
    // 0x2336b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2336b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2336bc:
    // 0x2336bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2336bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2336c0:
    // 0x2336c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2336c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2336c4:
    // 0x2336c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2336c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2336c8:
    // 0x2336c8: 0x26110024  addiu       $s1, $s0, 0x24
    ctx->pc = 0x2336c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_2336cc:
    // 0x2336cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2336ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2336d0:
    // 0x2336d0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2336d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_2336d4:
    // 0x2336d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2336d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2336d8:
    // 0x2336d8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x2336d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_2336dc:
    // 0x2336dc: 0x0  nop
    ctx->pc = 0x2336dcu;
    // NOP
label_2336e0:
    // 0x2336e0: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x2336e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2336e4:
    // 0x2336e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2336e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2336e8:
    // 0x2336e8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2336e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2336ec:
    // 0x2336ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2336ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2336f0:
    // 0x2336f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2336f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2336f4:
    // 0x2336f4: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
label_2336f8:
    if (ctx->pc == 0x2336F8u) {
        ctx->pc = 0x2336F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2336F4u;
        // 0x2336f8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2336FCu;
        goto label_2336fc;
    }
    ctx->pc = 0x2336F4u;
    {
        const bool branch_taken_0x2336f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2336f4) {
            ctx->pc = 0x2336F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2336F4u;
            // 0x2336f8: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233710u;
            goto label_233710;
        }
    }
    ctx->pc = 0x2336FCu;
label_2336fc:
    // 0x2336fc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2336fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_233700:
    // 0x233700: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_233704:
    if (ctx->pc == 0x233704u) {
        ctx->pc = 0x233704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233700u;
        // 0x233704: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233708u;
        goto label_233708;
    }
    ctx->pc = 0x233700u;
    {
        const bool branch_taken_0x233700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x233700) {
            ctx->pc = 0x233704u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233700u;
            // 0x233704: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233710u;
            goto label_233710;
        }
    }
    ctx->pc = 0x233708u;
label_233708:
    // 0x233708: 0x1000003b  b           . + 4 + (0x3B << 2)
label_23370c:
    if (ctx->pc == 0x23370Cu) {
        ctx->pc = 0x23370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233708u;
        // 0x23370c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233710u;
        goto label_233710;
    }
    ctx->pc = 0x233708u;
    {
        const bool branch_taken_0x233708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233708u;
        // 0x23370c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233708) {
            ctx->pc = 0x2337F8u;
            goto label_2337f8;
        }
    }
    ctx->pc = 0x233710u;
label_233710:
    // 0x233710: 0x2843000e  slti        $v1, $v0, 0xE
    ctx->pc = 0x233710u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_233714:
    // 0x233714: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
label_233718:
    if (ctx->pc == 0x233718u) {
        ctx->pc = 0x233718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233714u;
        // 0x233718: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23371Cu;
        goto label_23371c;
    }
    ctx->pc = 0x233714u;
    {
        const bool branch_taken_0x233714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x233718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233714u;
        // 0x233718: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233714) {
            ctx->pc = 0x2336E0u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_2336e0;
        }
    }
    ctx->pc = 0x23371Cu;
label_23371c:
    // 0x23371c: 0x10000037  b           . + 4 + (0x37 << 2)
label_233720:
    if (ctx->pc == 0x233720u) {
        ctx->pc = 0x233720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23371Cu;
        // 0x233720: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233724u;
        goto label_233724;
    }
    ctx->pc = 0x23371Cu;
    {
        const bool branch_taken_0x23371c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x233720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23371Cu;
        // 0x233720: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23371c) {
            ctx->pc = 0x2337FCu;
            goto label_2337fc;
        }
    }
    ctx->pc = 0x233724u;
label_233724:
    // 0x233724: 0x0  nop
    ctx->pc = 0x233724u;
    // NOP
label_233728:
    // 0x233728: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x233728u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_23372c:
    // 0x23372c: 0x2444fff8  addiu       $a0, $v0, -0x8
    ctx->pc = 0x23372cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
label_233730:
    // 0x233730: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x233730u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_233734:
    // 0x233734: 0x94830004  lhu         $v1, 0x4($a0)
    ctx->pc = 0x233734u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
label_233738:
    // 0x233738: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x233738u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23373c:
    // 0x23373c: 0x8cc20044  lw          $v0, 0x44($a2)
    ctx->pc = 0x23373cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 68)));
label_233740:
    // 0x233740: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x233740u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
label_233744:
    // 0x233744: 0xa4830004  sh          $v1, 0x4($a0)
    ctx->pc = 0x233744u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 3));
label_233748:
    // 0x233748: 0x84c40040  lh          $a0, 0x40($a2)
    ctx->pc = 0x233748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 64)));
label_23374c:
    // 0x23374c: 0x40f809  jalr        $v0
label_233750:
    if (ctx->pc == 0x233750u) {
        ctx->pc = 0x233750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23374Cu;
        // 0x233750: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233754u;
        goto label_233754;
    }
    ctx->pc = 0x23374Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x233754u);
        ctx->pc = 0x233750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23374Cu;
        // 0x233750: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23374Cu, 0x233754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x233754u;
label_233754:
    // 0x233754: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_233758:
    if (ctx->pc == 0x233758u) {
        ctx->pc = 0x233758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233754u;
        // 0x233758: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23375Cu;
        goto label_23375c;
    }
    ctx->pc = 0x233754u;
    {
        const bool branch_taken_0x233754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x233758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233754u;
        // 0x233758: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233754) {
            ctx->pc = 0x2337A8u;
            goto label_2337a8;
        }
    }
    ctx->pc = 0x23375Cu;
label_23375c:
    // 0x23375c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x23375cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_233760:
    // 0x233760: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x233760u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_233764:
    // 0x233764: 0x0  nop
    ctx->pc = 0x233764u;
    // NOP
label_233768:
    // 0x233768: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x233768u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_23376c:
    // 0x23376c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x23376cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_233770:
    // 0x233770: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x233770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_233774:
    // 0x233774: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x233774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_233778:
    // 0x233778: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x233778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23377c:
    // 0x23377c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_233780:
    if (ctx->pc == 0x233780u) {
        ctx->pc = 0x233780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23377Cu;
        // 0x233780: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233784u;
        goto label_233784;
    }
    ctx->pc = 0x23377Cu;
    {
        const bool branch_taken_0x23377c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23377c) {
            ctx->pc = 0x233780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23377Cu;
            // 0x233780: 0x24a20001  addiu       $v0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233794u;
            goto label_233794;
        }
    }
    ctx->pc = 0x233784u;
label_233784:
    // 0x233784: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x233784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_233788:
    // 0x233788: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_23378c:
    if (ctx->pc == 0x23378Cu) {
        ctx->pc = 0x23378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233788u;
        // 0x23378c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233790u;
        goto label_233790;
    }
    ctx->pc = 0x233788u;
    {
        const bool branch_taken_0x233788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x233788) {
            ctx->pc = 0x23378Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233788u;
            // 0x23378c: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2337F8u;
            goto label_2337f8;
        }
    }
    ctx->pc = 0x233790u;
label_233790:
    // 0x233790: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x233790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_233794:
    // 0x233794: 0x2843000e  slti        $v1, $v0, 0xE
    ctx->pc = 0x233794u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_233798:
    // 0x233798: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
label_23379c:
    if (ctx->pc == 0x23379Cu) {
        ctx->pc = 0x23379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233798u;
        // 0x23379c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337A0u;
        goto label_2337a0;
    }
    ctx->pc = 0x233798u;
    {
        const bool branch_taken_0x233798 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x23379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233798u;
        // 0x23379c: 0xac820004  sw          $v0, 0x4($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233798) {
            ctx->pc = 0x233768u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_233768;
        }
    }
    ctx->pc = 0x2337A0u;
label_2337a0:
    // 0x2337a0: 0x10000016  b           . + 4 + (0x16 << 2)
label_2337a4:
    if (ctx->pc == 0x2337A4u) {
        ctx->pc = 0x2337A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337A0u;
        // 0x2337a4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337A8u;
        goto label_2337a8;
    }
    ctx->pc = 0x2337A0u;
    {
        const bool branch_taken_0x2337a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2337A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337A0u;
        // 0x2337a4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2337a0) {
            ctx->pc = 0x2337FCu;
            goto label_2337fc;
        }
    }
    ctx->pc = 0x2337A8u;
label_2337a8:
    // 0x2337a8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2337a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_2337ac:
    // 0x2337ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2337acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2337b0:
    // 0x2337b0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2337b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2337b4:
    // 0x2337b4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_2337b8:
    if (ctx->pc == 0x2337B8u) {
        ctx->pc = 0x2337B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337B4u;
        // 0x2337b8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337BCu;
        goto label_2337bc;
    }
    ctx->pc = 0x2337B4u;
    {
        const bool branch_taken_0x2337b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2337B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337B4u;
        // 0x2337b8: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2337b4) {
            ctx->pc = 0x2337F8u;
            goto label_2337f8;
        }
    }
    ctx->pc = 0x2337BCu;
label_2337bc:
    // 0x2337bc: 0x0  nop
    ctx->pc = 0x2337bcu;
    // NOP
label_2337c0:
    // 0x2337c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2337c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2337c4:
    // 0x2337c4: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2337c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2337c8:
    // 0x2337c8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x2337c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2337cc:
    // 0x2337cc: 0x1083000a  beq         $a0, $v1, . + 4 + (0xA << 2)
label_2337d0:
    if (ctx->pc == 0x2337D0u) {
        ctx->pc = 0x2337D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337CCu;
        // 0x2337d0: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337D4u;
        goto label_2337d4;
    }
    ctx->pc = 0x2337CCu;
    {
        const bool branch_taken_0x2337cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2337D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337CCu;
        // 0x2337d0: 0xaca40004  sw          $a0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2337cc) {
            ctx->pc = 0x2337F8u;
            goto label_2337f8;
        }
    }
    ctx->pc = 0x2337D4u;
label_2337d4:
    // 0x2337d4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2337d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2337d8:
    // 0x2337d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2337d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2337dc:
    // 0x2337dc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2337dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2337e0:
    // 0x2337e0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2337e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2337e4:
    // 0x2337e4: 0x5040fff7  beql        $v0, $zero, . + 4 + (-0x9 << 2)
label_2337e8:
    if (ctx->pc == 0x2337E8u) {
        ctx->pc = 0x2337E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337E4u;
        // 0x2337e8: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337ECu;
        goto label_2337ec;
    }
    ctx->pc = 0x2337E4u;
    {
        const bool branch_taken_0x2337e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2337e4) {
            ctx->pc = 0x2337E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2337E4u;
            // 0x2337e8: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2337C4u;
            if (runtime->eeCheckpointDue(10u)) {
                return;
            }
            goto label_2337c4;
        }
    }
    ctx->pc = 0x2337ECu;
label_2337ec:
    // 0x2337ec: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2337ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2337f0:
    // 0x2337f0: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2337f4:
    if (ctx->pc == 0x2337F4u) {
        ctx->pc = 0x2337F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337F0u;
        // 0x2337f4: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2337F8u;
        goto label_2337f8;
    }
    ctx->pc = 0x2337F0u;
    {
        const bool branch_taken_0x2337f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2337F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2337F0u;
        // 0x2337f4: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2337f0) {
            ctx->pc = 0x2337C0u;
            if (runtime->eeCheckpointDue(14u)) {
                return;
            }
            goto label_2337c0;
        }
    }
    ctx->pc = 0x2337F8u;
label_2337f8:
    // 0x2337f8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2337f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2337fc:
    // 0x2337fc: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x2337fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
label_233800:
    // 0x233800: 0x1440ffc9  bnez        $v0, . + 4 + (-0x37 << 2)
label_233804:
    if (ctx->pc == 0x233804u) {
        ctx->pc = 0x233804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233800u;
        // 0x233804: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233808u;
        goto label_233808;
    }
    ctx->pc = 0x233800u;
    {
        const bool branch_taken_0x233800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x233804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233800u;
        // 0x233804: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x233800) {
            ctx->pc = 0x233728u;
            if (runtime->eeCheckpointDue(32u)) {
                return;
            }
            goto label_233728;
        }
    }
    ctx->pc = 0x233808u;
label_233808:
    // 0x233808: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x233808u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_23380c:
    // 0x23380c: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x23380cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_233810:
    // 0x233810: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x233810u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_233814:
    // 0x233814: 0x2463e848  addiu       $v1, $v1, -0x17B8
    ctx->pc = 0x233814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294961224));
label_233818:
    // 0x233818: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x233818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23381c:
    // 0x23381c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x23381cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_233820:
    // 0x233820: 0x50500001  beql        $v0, $s0, . + 4 + (0x1 << 2)
label_233824:
    if (ctx->pc == 0x233824u) {
        ctx->pc = 0x233824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233820u;
        // 0x233824: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x233828u;
        goto label_233828;
    }
    ctx->pc = 0x233820u;
    {
        const bool branch_taken_0x233820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x233820) {
            ctx->pc = 0x233824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x233820u;
            // 0x233824: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x233828u;
            goto label_233828;
        }
    }
    ctx->pc = 0x233828u;
label_233828:
    // 0x233828: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x233828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23382c:
    // 0x23382c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23382cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_233830:
    // 0x233830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x233830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_233834:
    // 0x233834: 0x3e00008  jr          $ra
label_233838:
    if (ctx->pc == 0x233838u) {
        ctx->pc = 0x233838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233834u;
        // 0x233838: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23383Cu;
        goto label_23383c;
    }
    ctx->pc = 0x233834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x233838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x233834u;
        // 0x233838: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x233834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23383Cu;
label_23383c:
    // 0x23383c: 0x0  nop
    ctx->pc = 0x23383cu;
    // NOP
    ctx->pc = 0x233840u;
}
