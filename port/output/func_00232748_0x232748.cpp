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

// Function: func_00232748
// Address: 0x232748 - 0x2327a8
void func_00232748_0x232748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00232748_0x232748");
#endif

    switch (ctx->pc) {
        case 0x232748u: goto label_232748;
        case 0x23274cu: goto label_23274c;
        case 0x232750u: goto label_232750;
        case 0x232754u: goto label_232754;
        case 0x232758u: goto label_232758;
        case 0x23275cu: goto label_23275c;
        case 0x232760u: goto label_232760;
        case 0x232764u: goto label_232764;
        case 0x232768u: goto label_232768;
        case 0x23276cu: goto label_23276c;
        case 0x232770u: goto label_232770;
        case 0x232774u: goto label_232774;
        case 0x232778u: goto label_232778;
        case 0x23277cu: goto label_23277c;
        case 0x232780u: goto label_232780;
        case 0x232784u: goto label_232784;
        case 0x232788u: goto label_232788;
        case 0x23278cu: goto label_23278c;
        case 0x232790u: goto label_232790;
        case 0x232794u: goto label_232794;
        case 0x232798u: goto label_232798;
        case 0x23279cu: goto label_23279c;
        case 0x2327a0u: goto label_2327a0;
        case 0x2327a4u: goto label_2327a4;
        default: break;
    }

    ctx->pc = 0x232748u;

label_232748:
    // 0x232748: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x232748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23274c:
    // 0x23274c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23274cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_232750:
    // 0x232750: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x232750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_232754:
    // 0x232754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x232754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_232758:
    // 0x232758: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x232758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23275c:
    // 0x23275c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23275cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_232760:
    // 0x232760: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x232760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_232764:
    // 0x232764: 0x844400b8  lh          $a0, 0xB8($v0)
    ctx->pc = 0x232764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 184)));
label_232768:
    // 0x232768: 0x8c4200bc  lw          $v0, 0xBC($v0)
    ctx->pc = 0x232768u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 188)));
label_23276c:
    // 0x23276c: 0x40f809  jalr        $v0
label_232770:
    if (ctx->pc == 0x232770u) {
        ctx->pc = 0x232770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23276Cu;
        // 0x232770: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232774u;
        goto label_232774;
    }
    ctx->pc = 0x23276Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232774u);
        ctx->pc = 0x232770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23276Cu;
        // 0x232770: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23276Cu, 0x232774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232774u;
label_232774:
    // 0x232774: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_232778:
    if (ctx->pc == 0x232778u) {
        ctx->pc = 0x232778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232774u;
        // 0x232778: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23277Cu;
        goto label_23277c;
    }
    ctx->pc = 0x232774u;
    {
        const bool branch_taken_0x232774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x232778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232774u;
        // 0x232778: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x232774) {
            ctx->pc = 0x232790u;
            goto label_232790;
        }
    }
    ctx->pc = 0x23277Cu;
label_23277c:
    // 0x23277c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x23277cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_232780:
    // 0x232780: 0x844400a8  lh          $a0, 0xA8($v0)
    ctx->pc = 0x232780u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
label_232784:
    // 0x232784: 0x8c4200ac  lw          $v0, 0xAC($v0)
    ctx->pc = 0x232784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_232788:
    // 0x232788: 0x40f809  jalr        $v0
label_23278c:
    if (ctx->pc == 0x23278Cu) {
        ctx->pc = 0x23278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232788u;
        // 0x23278c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x232790u;
        goto label_232790;
    }
    ctx->pc = 0x232788u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x232790u);
        ctx->pc = 0x23278Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x232788u;
        // 0x23278c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x232788u, 0x232790u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x232790u;
label_232790:
    // 0x232790: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x232790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_232794:
    // 0x232794: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x232794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_232798:
    // 0x232798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x232798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23279c:
    // 0x23279c: 0x3e00008  jr          $ra
label_2327a0:
    if (ctx->pc == 0x2327A0u) {
        ctx->pc = 0x2327A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23279Cu;
        // 0x2327a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2327A4u;
        goto label_2327a4;
    }
    ctx->pc = 0x23279Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2327A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23279Cu;
        // 0x2327a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23279Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2327A4u;
label_2327a4:
    // 0x2327a4: 0x0  nop
    ctx->pc = 0x2327a4u;
    // NOP
    ctx->pc = 0x2327a8u;
}
