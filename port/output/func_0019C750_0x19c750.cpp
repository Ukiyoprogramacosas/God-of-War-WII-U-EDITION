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

// Function: func_0019C750
// Address: 0x19c750 - 0x19c7c0
void func_0019C750_0x19c750(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C750_0x19c750");
#endif

    switch (ctx->pc) {
        case 0x19c750u: goto label_19c750;
        case 0x19c754u: goto label_19c754;
        case 0x19c758u: goto label_19c758;
        case 0x19c75cu: goto label_19c75c;
        case 0x19c760u: goto label_19c760;
        case 0x19c764u: goto label_19c764;
        case 0x19c768u: goto label_19c768;
        case 0x19c76cu: goto label_19c76c;
        case 0x19c770u: goto label_19c770;
        case 0x19c774u: goto label_19c774;
        case 0x19c778u: goto label_19c778;
        case 0x19c77cu: goto label_19c77c;
        case 0x19c780u: goto label_19c780;
        case 0x19c784u: goto label_19c784;
        case 0x19c788u: goto label_19c788;
        case 0x19c78cu: goto label_19c78c;
        case 0x19c790u: goto label_19c790;
        case 0x19c794u: goto label_19c794;
        case 0x19c798u: goto label_19c798;
        case 0x19c79cu: goto label_19c79c;
        case 0x19c7a0u: goto label_19c7a0;
        case 0x19c7a4u: goto label_19c7a4;
        case 0x19c7a8u: goto label_19c7a8;
        case 0x19c7acu: goto label_19c7ac;
        case 0x19c7b0u: goto label_19c7b0;
        case 0x19c7b4u: goto label_19c7b4;
        case 0x19c7b8u: goto label_19c7b8;
        case 0x19c7bcu: goto label_19c7bc;
        default: break;
    }

    ctx->pc = 0x19c750u;

label_19c750:
    // 0x19c750: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19c750u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19c754:
    // 0x19c754: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c754u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19c758:
    // 0x19c758: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19c758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_19c75c:
    // 0x19c75c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19c75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_19c760:
    // 0x19c760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19c764:
    // 0x19c764: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19c764u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19c768:
    // 0x19c768: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x19c768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_19c76c:
    // 0x19c76c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19c76cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19c770:
    // 0x19c770: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x19c770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_19c774:
    // 0x19c774: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x19c774u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_19c778:
    // 0x19c778: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x19c778u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_19c77c:
    // 0x19c77c: 0x40f809  jalr        $v0
label_19c780:
    if (ctx->pc == 0x19C780u) {
        ctx->pc = 0x19C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C77Cu;
        // 0x19c780: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C784u;
        goto label_19c784;
    }
    ctx->pc = 0x19C77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C784u);
        ctx->pc = 0x19C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C77Cu;
        // 0x19c780: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C77Cu, 0x19C784u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C784u;
label_19c784:
    // 0x19c784: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c784u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c788:
    // 0x19c788: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c78c:
    // 0x19c78c: 0xc080362  jal         func_200D88
label_19c790:
    if (ctx->pc == 0x19C790u) {
        ctx->pc = 0x19C790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C78Cu;
        // 0x19c790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C794u;
        goto label_19c794;
    }
    ctx->pc = 0x19C78Cu;
    SET_GPR_U32(ctx, 31, 0x19C794u);
    ctx->pc = 0x19C790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C78Cu;
    // 0x19c790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200D88u, 0x19C78Cu, 0x19C794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C794u;
label_19c794:
    // 0x19c794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19c798:
    // 0x19c798: 0xc080362  jal         func_200D88
label_19c79c:
    if (ctx->pc == 0x19C79Cu) {
        ctx->pc = 0x19C79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C798u;
        // 0x19c79c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C7A0u;
        goto label_19c7a0;
    }
    ctx->pc = 0x19C798u;
    SET_GPR_U32(ctx, 31, 0x19C7A0u);
    ctx->pc = 0x19C79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C798u;
    // 0x19c79c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200D88u, 0x19C798u, 0x19C7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C7A0u;
label_19c7a0:
    // 0x19c7a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19c7a4:
    // 0x19c7a4: 0xa622002a  sh          $v0, 0x2A($s1)
    ctx->pc = 0x19c7a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
label_19c7a8:
    // 0x19c7a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19c7a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19c7ac:
    // 0x19c7ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19c7acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19c7b0:
    // 0x19c7b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19c7b4:
    // 0x19c7b4: 0x3e00008  jr          $ra
label_19c7b8:
    if (ctx->pc == 0x19C7B8u) {
        ctx->pc = 0x19C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C7B4u;
        // 0x19c7b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C7BCu;
        goto label_19c7bc;
    }
    ctx->pc = 0x19C7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C7B4u;
        // 0x19c7b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C7BCu;
label_19c7bc:
    // 0x19c7bc: 0x0  nop
    ctx->pc = 0x19c7bcu;
    // NOP
    ctx->pc = 0x19c7c0u;
}
