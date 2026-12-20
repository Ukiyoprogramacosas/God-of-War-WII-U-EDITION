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

// Function: func_002836C0
// Address: 0x2836c0 - 0x283770
void func_002836C0_0x2836c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002836C0_0x2836c0");
#endif

    switch (ctx->pc) {
        case 0x2836c0u: goto label_2836c0;
        case 0x2836c4u: goto label_2836c4;
        case 0x2836c8u: goto label_2836c8;
        case 0x2836ccu: goto label_2836cc;
        case 0x2836d0u: goto label_2836d0;
        case 0x2836d4u: goto label_2836d4;
        case 0x2836d8u: goto label_2836d8;
        case 0x2836dcu: goto label_2836dc;
        case 0x2836e0u: goto label_2836e0;
        case 0x2836e4u: goto label_2836e4;
        case 0x2836e8u: goto label_2836e8;
        case 0x2836ecu: goto label_2836ec;
        case 0x2836f0u: goto label_2836f0;
        case 0x2836f4u: goto label_2836f4;
        case 0x2836f8u: goto label_2836f8;
        case 0x2836fcu: goto label_2836fc;
        case 0x283700u: goto label_283700;
        case 0x283704u: goto label_283704;
        case 0x283708u: goto label_283708;
        case 0x28370cu: goto label_28370c;
        case 0x283710u: goto label_283710;
        case 0x283714u: goto label_283714;
        case 0x283718u: goto label_283718;
        case 0x28371cu: goto label_28371c;
        case 0x283720u: goto label_283720;
        case 0x283724u: goto label_283724;
        case 0x283728u: goto label_283728;
        case 0x28372cu: goto label_28372c;
        case 0x283730u: goto label_283730;
        case 0x283734u: goto label_283734;
        case 0x283738u: goto label_283738;
        case 0x28373cu: goto label_28373c;
        case 0x283740u: goto label_283740;
        case 0x283744u: goto label_283744;
        case 0x283748u: goto label_283748;
        case 0x28374cu: goto label_28374c;
        case 0x283750u: goto label_283750;
        case 0x283754u: goto label_283754;
        case 0x283758u: goto label_283758;
        case 0x28375cu: goto label_28375c;
        case 0x283760u: goto label_283760;
        case 0x283764u: goto label_283764;
        case 0x283768u: goto label_283768;
        case 0x28376cu: goto label_28376c;
        default: break;
    }

    ctx->pc = 0x2836c0u;

label_2836c0:
    // 0x2836c0: 0x3c07002a  lui         $a3, 0x2A
    ctx->pc = 0x2836c0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)42 << 16));
label_2836c4:
    // 0x2836c4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2836c4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2836c8:
    // 0x2836c8: 0x8ce5616c  lw          $a1, 0x616C($a3)
    ctx->pc = 0x2836c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24940)));
label_2836cc:
    // 0x2836cc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2836ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2836d0:
    // 0x2836d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2836d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_2836d4:
    // 0x2836d4: 0x24e3616c  addiu       $v1, $a3, 0x616C
    ctx->pc = 0x2836d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 24940));
label_2836d8:
    // 0x2836d8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x2836d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
label_2836dc:
    // 0x2836dc: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
label_2836e0:
    if (ctx->pc == 0x2836E0u) {
        ctx->pc = 0x2836E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836DCu;
        // 0x2836e0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2836E4u;
        goto label_2836e4;
    }
    ctx->pc = 0x2836DCu;
    {
        const bool branch_taken_0x2836dc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2836E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836DCu;
        // 0x2836e0: 0xffb00000  sd          $s0, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836dc) {
            ctx->pc = 0x283724u;
            goto label_283724;
        }
    }
    ctx->pc = 0x2836E4u;
label_2836e4:
    // 0x2836e4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2836e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2836e8:
    // 0x2836e8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_2836ec:
    if (ctx->pc == 0x2836ECu) {
        ctx->pc = 0x2836ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836E8u;
        // 0x2836ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2836F0u;
        goto label_2836f0;
    }
    ctx->pc = 0x2836E8u;
    {
        const bool branch_taken_0x2836e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2836ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2836E8u;
        // 0x2836ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2836e8) {
            ctx->pc = 0x283724u;
            goto label_283724;
        }
    }
    ctx->pc = 0x2836F0u;
label_2836f0:
    // 0x2836f0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2836f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2836f4:
    // 0x2836f4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2836f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2836f8:
    // 0x2836f8: 0x24e4616c  addiu       $a0, $a3, 0x616C
    ctx->pc = 0x2836f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 24940));
label_2836fc:
    // 0x2836fc: 0x0  nop
    ctx->pc = 0x2836fcu;
    // NOP
label_283700:
    // 0x283700: 0x64a30001  daddiu      $v1, $a1, 0x1
    ctx->pc = 0x283700u;
    SET_GPR_S64(ctx, 3, (int64_t)GPR_S64(ctx, 5) + (int64_t)(int32_t)1);
label_283704:
    // 0x283704: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x283704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_283708:
    // 0x283708: 0x6103c  dsll32      $v0, $a2, 0
    ctx->pc = 0x283708u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 0));
label_28370c:
    // 0x28370c: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x28370cu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
label_283710:
    // 0x283710: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x283710u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_283714:
    // 0x283714: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x283714u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_283718:
    // 0x283718: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x283718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_28371c:
    // 0x28371c: 0x5460fff8  bnel        $v1, $zero, . + 4 + (-0x8 << 2)
label_283720:
    if (ctx->pc == 0x283720u) {
        ctx->pc = 0x283720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28371Cu;
        // 0x283720: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283724u;
        goto label_283724;
    }
    ctx->pc = 0x28371Cu;
    {
        const bool branch_taken_0x28371c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x28371c) {
            ctx->pc = 0x283720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28371Cu;
            // 0x283720: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283700u;
            if (runtime->eeCheckpointDue(9u)) {
                return;
            }
            goto label_283700;
        }
    }
    ctx->pc = 0x283724u;
label_283724:
    // 0x283724: 0x5883c  dsll32      $s1, $a1, 0
    ctx->pc = 0x283724u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) << (32 + 0));
label_283728:
    // 0x283728: 0x11883f  dsra32      $s1, $s1, 0
    ctx->pc = 0x283728u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 0));
label_28372c:
    // 0x28372c: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_283730:
    if (ctx->pc == 0x283730u) {
        ctx->pc = 0x283730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28372Cu;
        // 0x283730: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283734u;
        goto label_283734;
    }
    ctx->pc = 0x28372Cu;
    {
        const bool branch_taken_0x28372c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x283730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28372Cu;
        // 0x283730: 0x3c02002a  lui         $v0, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28372c) {
            ctx->pc = 0x28375Cu;
            goto label_28375c;
        }
    }
    ctx->pc = 0x283734u;
label_283734:
    // 0x283734: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x283734u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_283738:
    // 0x283738: 0x2442616c  addiu       $v0, $v0, 0x616C
    ctx->pc = 0x283738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24940));
label_28373c:
    // 0x28373c: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x28373cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_283740:
    // 0x283740: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x283740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_283744:
    // 0x283744: 0x0  nop
    ctx->pc = 0x283744u;
    // NOP
label_283748:
    // 0x283748: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x283748u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_28374c:
    // 0x28374c: 0x40f809  jalr        $v0
label_283750:
    if (ctx->pc == 0x283750u) {
        ctx->pc = 0x283750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28374Cu;
        // 0x283750: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283754u;
        goto label_283754;
    }
    ctx->pc = 0x28374Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x283754u);
        ctx->pc = 0x283750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28374Cu;
        // 0x283750: 0x2610fffc  addiu       $s0, $s0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967292));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28374Cu, 0x283754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x283754u;
label_283754:
    // 0x283754: 0x5620fffc  bnel        $s1, $zero, . + 4 + (-0x4 << 2)
label_283758:
    if (ctx->pc == 0x283758u) {
        ctx->pc = 0x283758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283754u;
        // 0x283758: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x28375Cu;
        goto label_28375c;
    }
    ctx->pc = 0x283754u;
    {
        const bool branch_taken_0x283754 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x283754) {
            ctx->pc = 0x283758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x283754u;
            // 0x283758: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x283748u;
            if (runtime->eeCheckpointDue(5u)) {
                return;
            }
            goto label_283748;
        }
    }
    ctx->pc = 0x28375Cu;
label_28375c:
    // 0x28375c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28375cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_283760:
    // 0x283760: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x283760u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_283764:
    // 0x283764: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x283764u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_283768:
    // 0x283768: 0x3e00008  jr          $ra
label_28376c:
    if (ctx->pc == 0x28376Cu) {
        ctx->pc = 0x28376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283768u;
        // 0x28376c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x283770u;
        goto label_fallthrough_0x283768;
    }
    ctx->pc = 0x283768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x283768u;
        // 0x28376c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x283768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x283768:
    ctx->pc = 0x283770u;
}
