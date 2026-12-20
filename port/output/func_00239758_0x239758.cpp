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

// Function: func_00239758
// Address: 0x239758 - 0x239810
void func_00239758_0x239758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00239758_0x239758");
#endif

    switch (ctx->pc) {
        case 0x239758u: goto label_239758;
        case 0x23975cu: goto label_23975c;
        case 0x239760u: goto label_239760;
        case 0x239764u: goto label_239764;
        case 0x239768u: goto label_239768;
        case 0x23976cu: goto label_23976c;
        case 0x239770u: goto label_239770;
        case 0x239774u: goto label_239774;
        case 0x239778u: goto label_239778;
        case 0x23977cu: goto label_23977c;
        case 0x239780u: goto label_239780;
        case 0x239784u: goto label_239784;
        case 0x239788u: goto label_239788;
        case 0x23978cu: goto label_23978c;
        case 0x239790u: goto label_239790;
        case 0x239794u: goto label_239794;
        case 0x239798u: goto label_239798;
        case 0x23979cu: goto label_23979c;
        case 0x2397a0u: goto label_2397a0;
        case 0x2397a4u: goto label_2397a4;
        case 0x2397a8u: goto label_2397a8;
        case 0x2397acu: goto label_2397ac;
        case 0x2397b0u: goto label_2397b0;
        case 0x2397b4u: goto label_2397b4;
        case 0x2397b8u: goto label_2397b8;
        case 0x2397bcu: goto label_2397bc;
        case 0x2397c0u: goto label_2397c0;
        case 0x2397c4u: goto label_2397c4;
        case 0x2397c8u: goto label_2397c8;
        case 0x2397ccu: goto label_2397cc;
        case 0x2397d0u: goto label_2397d0;
        case 0x2397d4u: goto label_2397d4;
        case 0x2397d8u: goto label_2397d8;
        case 0x2397dcu: goto label_2397dc;
        case 0x2397e0u: goto label_2397e0;
        case 0x2397e4u: goto label_2397e4;
        case 0x2397e8u: goto label_2397e8;
        case 0x2397ecu: goto label_2397ec;
        case 0x2397f0u: goto label_2397f0;
        case 0x2397f4u: goto label_2397f4;
        case 0x2397f8u: goto label_2397f8;
        case 0x2397fcu: goto label_2397fc;
        case 0x239800u: goto label_239800;
        case 0x239804u: goto label_239804;
        case 0x239808u: goto label_239808;
        case 0x23980cu: goto label_23980c;
        default: break;
    }

    ctx->pc = 0x239758u;

label_239758:
    // 0x239758: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x239758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23975c:
    // 0x23975c: 0x24850048  addiu       $a1, $a0, 0x48
    ctx->pc = 0x23975cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_239760:
    // 0x239760: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x239760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_239764:
    // 0x239764: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x239764u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_239768:
    // 0x239768: 0x8ca20080  lw          $v0, 0x80($a1)
    ctx->pc = 0x239768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
label_23976c:
    // 0x23976c: 0x4400004  bltz        $v0, . + 4 + (0x4 << 2)
label_239770:
    if (ctx->pc == 0x239770u) {
        ctx->pc = 0x239770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23976Cu;
        // 0x239770: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239774u;
        goto label_239774;
    }
    ctx->pc = 0x23976Cu;
    {
        const bool branch_taken_0x23976c = (GPR_S64(ctx, 2) < 0);
        ctx->pc = 0x239770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23976Cu;
        // 0x239770: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23976c) {
            ctx->pc = 0x239780u;
            goto label_239780;
        }
    }
    ctx->pc = 0x239774u;
label_239774:
    // 0x239774: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x239774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_239778:
    // 0x239778: 0x10000002  b           . + 4 + (0x2 << 2)
label_23977c:
    if (ctx->pc == 0x23977Cu) {
        ctx->pc = 0x23977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239778u;
        // 0x23977c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239780u;
        goto label_239780;
    }
    ctx->pc = 0x239778u;
    {
        const bool branch_taken_0x239778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23977Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239778u;
        // 0x23977c: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239778) {
            ctx->pc = 0x239784u;
            goto label_239784;
        }
    }
    ctx->pc = 0x239780u;
label_239780:
    // 0x239780: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x239780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_239784:
    // 0x239784: 0x8ca30080  lw          $v1, 0x80($a1)
    ctx->pc = 0x239784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 128)));
label_239788:
    // 0x239788: 0x26020080  addiu       $v0, $s0, 0x80
    ctx->pc = 0x239788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 128));
label_23978c:
    // 0x23978c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23978cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_239790:
    // 0x239790: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x239790u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_239794:
    // 0x239794: 0x8e040080  lw          $a0, 0x80($s0)
    ctx->pc = 0x239794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
label_239798:
    // 0x239798: 0xaca30080  sw          $v1, 0x80($a1)
    ctx->pc = 0x239798u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 3));
label_23979c:
    // 0x23979c: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
label_2397a0:
    if (ctx->pc == 0x2397A0u) {
        ctx->pc = 0x2397A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23979Cu;
        // 0x2397a0: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2397A4u;
        goto label_2397a4;
    }
    ctx->pc = 0x23979Cu;
    {
        const bool branch_taken_0x23979c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2397A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23979Cu;
        // 0x2397a0: 0xafa40004  sw          $a0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23979c) {
            ctx->pc = 0x2397FCu;
            goto label_2397fc;
        }
    }
    ctx->pc = 0x2397A4u;
label_2397a4:
    // 0x2397a4: 0x0  nop
    ctx->pc = 0x2397a4u;
    // NOP
label_2397a8:
    // 0x2397a8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2397a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2397ac:
    // 0x2397ac: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x2397acu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2397b0:
    // 0x2397b0: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x2397b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2397b4:
    // 0x2397b4: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x2397b4u;
    SET_GPR_ZE32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_2397b8:
    // 0x2397b8: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
label_2397bc:
    if (ctx->pc == 0x2397BCu) {
        ctx->pc = 0x2397BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2397B8u;
        // 0x2397bc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2397C0u;
        goto label_2397c0;
    }
    ctx->pc = 0x2397B8u;
    {
        const bool branch_taken_0x2397b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x2397BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2397B8u;
        // 0x2397bc: 0x3c020033  lui         $v0, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2397b8) {
            ctx->pc = 0x2397E8u;
            goto label_2397e8;
        }
    }
    ctx->pc = 0x2397C0u;
label_2397c0:
    // 0x2397c0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2397c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2397c4:
    // 0x2397c4: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x2397c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_2397c8:
    // 0x2397c8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2397c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2397cc:
    // 0x2397cc: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x2397ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2397d0:
    // 0x2397d0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2397d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2397d4:
    // 0x2397d4: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x2397d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_2397d8:
    // 0x2397d8: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x2397d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_2397dc:
    // 0x2397dc: 0x40f809  jalr        $v0
label_2397e0:
    if (ctx->pc == 0x2397E0u) {
        ctx->pc = 0x2397E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2397DCu;
        // 0x2397e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2397E4u;
        goto label_2397e4;
    }
    ctx->pc = 0x2397DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2397E4u);
        ctx->pc = 0x2397E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2397DCu;
        // 0x2397e0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2397DCu, 0x2397E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2397E4u;
label_2397e4:
    // 0x2397e4: 0x0  nop
    ctx->pc = 0x2397e4u;
    // NOP
label_2397e8:
    // 0x2397e8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2397e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_2397ec:
    // 0x2397ec: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2397ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2397f0:
    // 0x2397f0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2397f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2397f4:
    // 0x2397f4: 0x1443ffec  bne         $v0, $v1, . + 4 + (-0x14 << 2)
label_2397f8:
    if (ctx->pc == 0x2397F8u) {
        ctx->pc = 0x2397F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2397F4u;
        // 0x2397f8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2397FCu;
        goto label_2397fc;
    }
    ctx->pc = 0x2397F4u;
    {
        const bool branch_taken_0x2397f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2397F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2397F4u;
        // 0x2397f8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2397f4) {
            ctx->pc = 0x2397A8u;
            if (runtime->eeCheckpointDue(21u)) {
                return;
            }
            goto label_2397a8;
        }
    }
    ctx->pc = 0x2397FCu;
label_2397fc:
    // 0x2397fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2397fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_239800:
    // 0x239800: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x239800u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_239804:
    // 0x239804: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x239804u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_239808:
    // 0x239808: 0x3e00008  jr          $ra
label_23980c:
    if (ctx->pc == 0x23980Cu) {
        ctx->pc = 0x23980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239808u;
        // 0x23980c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239810u;
        goto label_fallthrough_0x239808;
    }
    ctx->pc = 0x239808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239808u;
        // 0x23980c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x239808:
    ctx->pc = 0x239810u;
}
