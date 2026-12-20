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

// Function: func_0026A8F8
// Address: 0x26a8f8 - 0x26a960
void func_0026A8F8_0x26a8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A8F8_0x26a8f8");
#endif

    switch (ctx->pc) {
        case 0x26a8f8u: goto label_26a8f8;
        case 0x26a8fcu: goto label_26a8fc;
        case 0x26a900u: goto label_26a900;
        case 0x26a904u: goto label_26a904;
        case 0x26a908u: goto label_26a908;
        case 0x26a90cu: goto label_26a90c;
        case 0x26a910u: goto label_26a910;
        case 0x26a914u: goto label_26a914;
        case 0x26a918u: goto label_26a918;
        case 0x26a91cu: goto label_26a91c;
        case 0x26a920u: goto label_26a920;
        case 0x26a924u: goto label_26a924;
        case 0x26a928u: goto label_26a928;
        case 0x26a92cu: goto label_26a92c;
        case 0x26a930u: goto label_26a930;
        case 0x26a934u: goto label_26a934;
        case 0x26a938u: goto label_26a938;
        case 0x26a93cu: goto label_26a93c;
        case 0x26a940u: goto label_26a940;
        case 0x26a944u: goto label_26a944;
        case 0x26a948u: goto label_26a948;
        case 0x26a94cu: goto label_26a94c;
        case 0x26a950u: goto label_26a950;
        case 0x26a954u: goto label_26a954;
        case 0x26a958u: goto label_26a958;
        case 0x26a95cu: goto label_26a95c;
        default: break;
    }

    ctx->pc = 0x26a8f8u;

label_26a8f8:
    // 0x26a8f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26a8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_26a8fc:
    // 0x26a8fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x26a8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_26a900:
    // 0x26a900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26a904:
    // 0x26a904: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26a904u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26a908:
    // 0x26a908: 0xc077b96  jal         func_1DEE58
label_26a90c:
    if (ctx->pc == 0x26A90Cu) {
        ctx->pc = 0x26A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A908u;
        // 0x26a90c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A910u;
        goto label_26a910;
    }
    ctx->pc = 0x26A908u;
    SET_GPR_U32(ctx, 31, 0x26A910u);
    ctx->pc = 0x26A90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A908u;
    // 0x26a90c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DEE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DEE58u, 0x26A908u, 0x26A910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A910u;
label_26a910:
    // 0x26a910: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x26a910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26a914:
    // 0x26a914: 0xc06b6f0  jal         func_1ADBC0
label_26a918:
    if (ctx->pc == 0x26A918u) {
        ctx->pc = 0x26A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A914u;
        // 0x26a918: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A91Cu;
        goto label_26a91c;
    }
    ctx->pc = 0x26A914u;
    SET_GPR_U32(ctx, 31, 0x26A91Cu);
    ctx->pc = 0x26A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A914u;
    // 0x26a918: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADBC0u, 0x26A914u, 0x26A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A91Cu;
label_26a91c:
    // 0x26a91c: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x26a91cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26a920:
    // 0x26a920: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x26a920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_26a924:
    // 0x26a924: 0x84440080  lh          $a0, 0x80($v0)
    ctx->pc = 0x26a924u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 128)));
label_26a928:
    // 0x26a928: 0x8c420084  lw          $v0, 0x84($v0)
    ctx->pc = 0x26a928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 132)));
label_26a92c:
    // 0x26a92c: 0x40f809  jalr        $v0
label_26a930:
    if (ctx->pc == 0x26A930u) {
        ctx->pc = 0x26A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A92Cu;
        // 0x26a930: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A934u;
        goto label_26a934;
    }
    ctx->pc = 0x26A92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A934u);
        ctx->pc = 0x26A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A92Cu;
        // 0x26a930: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A92Cu, 0x26A934u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A934u;
label_26a934:
    // 0x26a934: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x26a934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_26a938:
    // 0x26a938: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x26a938u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26a93c:
    // 0x26a93c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x26a93cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_26a940:
    // 0x26a940: 0x8c630024  lw          $v1, 0x24($v1)
    ctx->pc = 0x26a940u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_26a944:
    // 0x26a944: 0x60f809  jalr        $v1
label_26a948:
    if (ctx->pc == 0x26A948u) {
        ctx->pc = 0x26A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A944u;
        // 0x26a948: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A94Cu;
        goto label_26a94c;
    }
    ctx->pc = 0x26A944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x26A94Cu);
        ctx->pc = 0x26A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A944u;
        // 0x26a948: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A944u, 0x26A94Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A94Cu;
label_26a94c:
    // 0x26a94c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x26a94cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26a950:
    // 0x26a950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a954:
    // 0x26a954: 0x3e00008  jr          $ra
label_26a958:
    if (ctx->pc == 0x26A958u) {
        ctx->pc = 0x26A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A954u;
        // 0x26a958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A95Cu;
        goto label_26a95c;
    }
    ctx->pc = 0x26A954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A954u;
        // 0x26a958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A95Cu;
label_26a95c:
    // 0x26a95c: 0x0  nop
    ctx->pc = 0x26a95cu;
    // NOP
    ctx->pc = 0x26a960u;
}
