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

// Function: func_0011C738
// Address: 0x11c738 - 0x11c7e0
void func_0011C738_0x11c738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C738_0x11c738");
#endif

    switch (ctx->pc) {
        case 0x11c738u: goto label_11c738;
        case 0x11c73cu: goto label_11c73c;
        case 0x11c740u: goto label_11c740;
        case 0x11c744u: goto label_11c744;
        case 0x11c748u: goto label_11c748;
        case 0x11c74cu: goto label_11c74c;
        case 0x11c750u: goto label_11c750;
        case 0x11c754u: goto label_11c754;
        case 0x11c758u: goto label_11c758;
        case 0x11c75cu: goto label_11c75c;
        case 0x11c760u: goto label_11c760;
        case 0x11c764u: goto label_11c764;
        case 0x11c768u: goto label_11c768;
        case 0x11c76cu: goto label_11c76c;
        case 0x11c770u: goto label_11c770;
        case 0x11c774u: goto label_11c774;
        case 0x11c778u: goto label_11c778;
        case 0x11c77cu: goto label_11c77c;
        case 0x11c780u: goto label_11c780;
        case 0x11c784u: goto label_11c784;
        case 0x11c788u: goto label_11c788;
        case 0x11c78cu: goto label_11c78c;
        case 0x11c790u: goto label_11c790;
        case 0x11c794u: goto label_11c794;
        case 0x11c798u: goto label_11c798;
        case 0x11c79cu: goto label_11c79c;
        case 0x11c7a0u: goto label_11c7a0;
        case 0x11c7a4u: goto label_11c7a4;
        case 0x11c7a8u: goto label_11c7a8;
        case 0x11c7acu: goto label_11c7ac;
        case 0x11c7b0u: goto label_11c7b0;
        case 0x11c7b4u: goto label_11c7b4;
        case 0x11c7b8u: goto label_11c7b8;
        case 0x11c7bcu: goto label_11c7bc;
        case 0x11c7c0u: goto label_11c7c0;
        case 0x11c7c4u: goto label_11c7c4;
        case 0x11c7c8u: goto label_11c7c8;
        case 0x11c7ccu: goto label_11c7cc;
        case 0x11c7d0u: goto label_11c7d0;
        case 0x11c7d4u: goto label_11c7d4;
        case 0x11c7d8u: goto label_11c7d8;
        case 0x11c7dcu: goto label_11c7dc;
        default: break;
    }

    ctx->pc = 0x11c738u;

label_11c738:
    // 0x11c738: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x11c738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_11c73c:
    // 0x11c73c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x11c73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_11c740:
    // 0x11c740: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x11c740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_11c744:
    // 0x11c744: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x11c744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_11c748:
    // 0x11c748: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x11c748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_11c74c:
    // 0x11c74c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x11c74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_11c750:
    // 0x11c750: 0x8e300024  lw          $s0, 0x24($s1)
    ctx->pc = 0x11c750u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_11c754:
    // 0x11c754: 0x5200001d  beql        $s0, $zero, . + 4 + (0x1D << 2)
label_11c758:
    if (ctx->pc == 0x11C758u) {
        ctx->pc = 0x11C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C754u;
        // 0x11c758: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C75Cu;
        goto label_11c75c;
    }
    ctx->pc = 0x11C754u;
    {
        const bool branch_taken_0x11c754 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c754) {
            ctx->pc = 0x11C758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C754u;
            // 0x11c758: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C7CCu;
            goto label_11c7cc;
        }
    }
    ctx->pc = 0x11C75Cu;
label_11c75c:
    // 0x11c75c: 0x2602fff8  addiu       $v0, $s0, -0x8
    ctx->pc = 0x11c75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
label_11c760:
    // 0x11c760: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x11c760u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_11c764:
    // 0x11c764: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x11c764u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_11c768:
    // 0x11c768: 0x50280b  movn        $a1, $v0, $s0
    ctx->pc = 0x11c768u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_11c76c:
    // 0x11c76c: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x11c76cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_11c770:
    // 0x11c770: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x11c770u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_11c774:
    // 0x11c774: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
label_11c778:
    if (ctx->pc == 0x11C778u) {
        ctx->pc = 0x11C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C774u;
        // 0x11c778: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C77Cu;
        goto label_11c77c;
    }
    ctx->pc = 0x11C774u;
    {
        const bool branch_taken_0x11c774 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C774u;
        // 0x11c778: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c774) {
            ctx->pc = 0x11C7C0u;
            goto label_11c7c0;
        }
    }
    ctx->pc = 0x11C77Cu;
label_11c77c:
    // 0x11c77c: 0x30620003  andi        $v0, $v1, 0x3
    ctx->pc = 0x11c77cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_11c780:
    // 0x11c780: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_11c784:
    if (ctx->pc == 0x11C784u) {
        ctx->pc = 0x11C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C780u;
        // 0x11c784: 0x8ca3002c  lw          $v1, 0x2C($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C788u;
        goto label_11c788;
    }
    ctx->pc = 0x11C780u;
    {
        const bool branch_taken_0x11c780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c780) {
            ctx->pc = 0x11C784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x11C780u;
            // 0x11c784: 0x8ca3002c  lw          $v1, 0x2C($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x11C7A8u;
            goto label_11c7a8;
        }
    }
    ctx->pc = 0x11C788u;
label_11c788:
    // 0x11c788: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x11c788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_11c78c:
    // 0x11c78c: 0x84440040  lh          $a0, 0x40($v0)
    ctx->pc = 0x11c78cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 64)));
label_11c790:
    // 0x11c790: 0x8c420044  lw          $v0, 0x44($v0)
    ctx->pc = 0x11c790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
label_11c794:
    // 0x11c794: 0x40f809  jalr        $v0
label_11c798:
    if (ctx->pc == 0x11C798u) {
        ctx->pc = 0x11C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C794u;
        // 0x11c798: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C79Cu;
        goto label_11c79c;
    }
    ctx->pc = 0x11C794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C79Cu);
        ctx->pc = 0x11C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C794u;
        // 0x11c798: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C794u, 0x11C79Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C79Cu;
label_11c79c:
    // 0x11c79c: 0x10000008  b           . + 4 + (0x8 << 2)
label_11c7a0:
    if (ctx->pc == 0x11C7A0u) {
        ctx->pc = 0x11C7A4u;
        goto label_11c7a4;
    }
    ctx->pc = 0x11C79Cu;
    {
        const bool branch_taken_0x11c79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x11c79c) {
            ctx->pc = 0x11C7C0u;
            goto label_11c7c0;
        }
    }
    ctx->pc = 0x11C7A4u;
label_11c7a4:
    // 0x11c7a4: 0x0  nop
    ctx->pc = 0x11c7a4u;
    // NOP
label_11c7a8:
    // 0x11c7a8: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x11c7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_11c7ac:
    // 0x11c7ac: 0xac45bcf0  sw          $a1, -0x4310($v0)
    ctx->pc = 0x11c7acu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294950128), GPR_U32(ctx, 5));
label_11c7b0:
    // 0x11c7b0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x11c7b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_11c7b4:
    // 0x11c7b4: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x11c7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_11c7b8:
    // 0x11c7b8: 0x40f809  jalr        $v0
label_11c7bc:
    if (ctx->pc == 0x11C7BCu) {
        ctx->pc = 0x11C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7B8u;
        // 0x11c7bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C7C0u;
        goto label_11c7c0;
    }
    ctx->pc = 0x11C7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11C7C0u);
        ctx->pc = 0x11C7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7B8u;
        // 0x11c7bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C7B8u, 0x11C7C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C7C0u;
label_11c7c0:
    // 0x11c7c0: 0x1640ffe7  bnez        $s2, . + 4 + (-0x19 << 2)
label_11c7c4:
    if (ctx->pc == 0x11C7C4u) {
        ctx->pc = 0x11C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7C0u;
        // 0x11c7c4: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C7C8u;
        goto label_11c7c8;
    }
    ctx->pc = 0x11C7C0u;
    {
        const bool branch_taken_0x11c7c0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x11C7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7C0u;
        // 0x11c7c4: 0x2602fff8  addiu       $v0, $s0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11c7c0) {
            ctx->pc = 0x11C760u;
            if (runtime->eeCheckpointDue(26u)) {
                return;
            }
            goto label_11c760;
        }
    }
    ctx->pc = 0x11C7C8u;
label_11c7c8:
    // 0x11c7c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x11c7c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11c7cc:
    // 0x11c7cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x11c7ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_11c7d0:
    // 0x11c7d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x11c7d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_11c7d4:
    // 0x11c7d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11c7d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11c7d8:
    // 0x11c7d8: 0x3e00008  jr          $ra
label_11c7dc:
    if (ctx->pc == 0x11C7DCu) {
        ctx->pc = 0x11C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7D8u;
        // 0x11c7dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C7E0u;
        goto label_fallthrough_0x11c7d8;
    }
    ctx->pc = 0x11C7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C7D8u;
        // 0x11c7dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x11c7d8:
    ctx->pc = 0x11C7E0u;
}
