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

// Function: func_002396B0
// Address: 0x2396b0 - 0x239758
void func_002396B0_0x2396b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002396B0_0x2396b0");
#endif

    switch (ctx->pc) {
        case 0x2396b0u: goto label_2396b0;
        case 0x2396b4u: goto label_2396b4;
        case 0x2396b8u: goto label_2396b8;
        case 0x2396bcu: goto label_2396bc;
        case 0x2396c0u: goto label_2396c0;
        case 0x2396c4u: goto label_2396c4;
        case 0x2396c8u: goto label_2396c8;
        case 0x2396ccu: goto label_2396cc;
        case 0x2396d0u: goto label_2396d0;
        case 0x2396d4u: goto label_2396d4;
        case 0x2396d8u: goto label_2396d8;
        case 0x2396dcu: goto label_2396dc;
        case 0x2396e0u: goto label_2396e0;
        case 0x2396e4u: goto label_2396e4;
        case 0x2396e8u: goto label_2396e8;
        case 0x2396ecu: goto label_2396ec;
        case 0x2396f0u: goto label_2396f0;
        case 0x2396f4u: goto label_2396f4;
        case 0x2396f8u: goto label_2396f8;
        case 0x2396fcu: goto label_2396fc;
        case 0x239700u: goto label_239700;
        case 0x239704u: goto label_239704;
        case 0x239708u: goto label_239708;
        case 0x23970cu: goto label_23970c;
        case 0x239710u: goto label_239710;
        case 0x239714u: goto label_239714;
        case 0x239718u: goto label_239718;
        case 0x23971cu: goto label_23971c;
        case 0x239720u: goto label_239720;
        case 0x239724u: goto label_239724;
        case 0x239728u: goto label_239728;
        case 0x23972cu: goto label_23972c;
        case 0x239730u: goto label_239730;
        case 0x239734u: goto label_239734;
        case 0x239738u: goto label_239738;
        case 0x23973cu: goto label_23973c;
        case 0x239740u: goto label_239740;
        case 0x239744u: goto label_239744;
        case 0x239748u: goto label_239748;
        case 0x23974cu: goto label_23974c;
        case 0x239750u: goto label_239750;
        case 0x239754u: goto label_239754;
        default: break;
    }

    ctx->pc = 0x2396b0u;

label_2396b0:
    // 0x2396b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2396b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2396b4:
    // 0x2396b4: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x2396b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_2396b8:
    // 0x2396b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2396b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2396bc:
    // 0x2396bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2396bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2396c0:
    // 0x2396c0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2396c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2396c4:
    // 0x2396c4: 0x8c830080  lw          $v1, 0x80($a0)
    ctx->pc = 0x2396c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
label_2396c8:
    // 0x2396c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2396c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2396cc:
    // 0x2396cc: 0x8e060080  lw          $a2, 0x80($s0)
    ctx->pc = 0x2396ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_2396d0:
    // 0x2396d0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2396d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2396d4:
    // 0x2396d4: 0xac830080  sw          $v1, 0x80($a0)
    ctx->pc = 0x2396d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 128), GPR_U32(ctx, 3));
label_2396d8:
    // 0x2396d8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x2396d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_2396dc:
    // 0x2396dc: 0x26050080  addiu       $a1, $s0, 0x80
    ctx->pc = 0x2396dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_2396e0:
    // 0x2396e0: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2396e0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2396e4:
    // 0x2396e4: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x2396e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
label_2396e8:
    // 0x2396e8: 0x10c50016  beq         $a2, $a1, . + 4 + (0x16 << 2)
label_2396ec:
    if (ctx->pc == 0x2396ECu) {
        ctx->pc = 0x2396ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2396E8u;
        // 0x2396ec: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2396F0u;
        goto label_2396f0;
    }
    ctx->pc = 0x2396E8u;
    {
        const bool branch_taken_0x2396e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x2396ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2396E8u;
        // 0x2396ec: 0xafa60004  sw          $a2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2396e8) {
            ctx->pc = 0x239744u;
            goto label_239744;
        }
    }
    ctx->pc = 0x2396F0u;
label_2396f0:
    // 0x2396f0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2396f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2396f4:
    // 0x2396f4: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x2396f4u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2396f8:
    // 0x2396f8: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x2396f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2396fc:
    // 0x2396fc: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x2396fcu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_239700:
    // 0x239700: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
label_239704:
    if (ctx->pc == 0x239704u) {
        ctx->pc = 0x239704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239700u;
        // 0x239704: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239708u;
        goto label_239708;
    }
    ctx->pc = 0x239700u;
    {
        const bool branch_taken_0x239700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x239704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239700u;
        // 0x239704: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239700) {
            ctx->pc = 0x239730u;
            goto label_239730;
        }
    }
    ctx->pc = 0x239708u;
label_239708:
    // 0x239708: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x239708u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_23970c:
    // 0x23970c: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x23970cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_239710:
    // 0x239710: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x239710u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_239714:
    // 0x239714: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x239714u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_239718:
    // 0x239718: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x239718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_23971c:
    // 0x23971c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23971cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_239720:
    // 0x239720: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x239720u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_239724:
    // 0x239724: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x239724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_239728:
    // 0x239728: 0x40f809  jalr        $v0
label_23972c:
    if (ctx->pc == 0x23972Cu) {
        ctx->pc = 0x23972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239728u;
        // 0x23972c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239730u;
        goto label_239730;
    }
    ctx->pc = 0x239728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239730u);
        ctx->pc = 0x23972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239728u;
        // 0x23972c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239728u, 0x239730u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239730u;
label_239730:
    // 0x239730: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x239730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_239734:
    // 0x239734: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x239734u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_239738:
    // 0x239738: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x239738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23973c:
    // 0x23973c: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
label_239740:
    if (ctx->pc == 0x239740u) {
        ctx->pc = 0x239740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23973Cu;
        // 0x239740: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239744u;
        goto label_239744;
    }
    ctx->pc = 0x23973Cu;
    {
        const bool branch_taken_0x23973c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x239740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23973Cu;
        // 0x239740: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23973c) {
            ctx->pc = 0x2396F0u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_2396f0;
        }
    }
    ctx->pc = 0x239744u;
label_239744:
    // 0x239744: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x239744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_239748:
    // 0x239748: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_23974c:
    // 0x23974c: 0x3e00008  jr          $ra
label_239750:
    if (ctx->pc == 0x239750u) {
        ctx->pc = 0x239750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23974Cu;
        // 0x239750: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239754u;
        goto label_239754;
    }
    ctx->pc = 0x23974Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23974Cu;
        // 0x239750: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23974Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239754u;
label_239754:
    // 0x239754: 0x0  nop
    ctx->pc = 0x239754u;
    // NOP
    ctx->pc = 0x239758u;
}
