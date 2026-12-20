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

// Function: func_0019C7C0
// Address: 0x19c7c0 - 0x19c830
void func_0019C7C0_0x19c7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019C7C0_0x19c7c0");
#endif

    switch (ctx->pc) {
        case 0x19c7c0u: goto label_19c7c0;
        case 0x19c7c4u: goto label_19c7c4;
        case 0x19c7c8u: goto label_19c7c8;
        case 0x19c7ccu: goto label_19c7cc;
        case 0x19c7d0u: goto label_19c7d0;
        case 0x19c7d4u: goto label_19c7d4;
        case 0x19c7d8u: goto label_19c7d8;
        case 0x19c7dcu: goto label_19c7dc;
        case 0x19c7e0u: goto label_19c7e0;
        case 0x19c7e4u: goto label_19c7e4;
        case 0x19c7e8u: goto label_19c7e8;
        case 0x19c7ecu: goto label_19c7ec;
        case 0x19c7f0u: goto label_19c7f0;
        case 0x19c7f4u: goto label_19c7f4;
        case 0x19c7f8u: goto label_19c7f8;
        case 0x19c7fcu: goto label_19c7fc;
        case 0x19c800u: goto label_19c800;
        case 0x19c804u: goto label_19c804;
        case 0x19c808u: goto label_19c808;
        case 0x19c80cu: goto label_19c80c;
        case 0x19c810u: goto label_19c810;
        case 0x19c814u: goto label_19c814;
        case 0x19c818u: goto label_19c818;
        case 0x19c81cu: goto label_19c81c;
        case 0x19c820u: goto label_19c820;
        case 0x19c824u: goto label_19c824;
        case 0x19c828u: goto label_19c828;
        case 0x19c82cu: goto label_19c82c;
        default: break;
    }

    ctx->pc = 0x19c7c0u;

label_19c7c0:
    // 0x19c7c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x19c7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_19c7c4:
    // 0x19c7c4: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19c7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19c7c8:
    // 0x19c7c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x19c7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_19c7cc:
    // 0x19c7cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x19c7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_19c7d0:
    // 0x19c7d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19c7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_19c7d4:
    // 0x19c7d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19c7d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19c7d8:
    // 0x19c7d8: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x19c7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_19c7dc:
    // 0x19c7dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19c7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19c7e0:
    // 0x19c7e0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x19c7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_19c7e4:
    // 0x19c7e4: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x19c7e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_19c7e8:
    // 0x19c7e8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x19c7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_19c7ec:
    // 0x19c7ec: 0x40f809  jalr        $v0
label_19c7f0:
    if (ctx->pc == 0x19C7F0u) {
        ctx->pc = 0x19C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C7ECu;
        // 0x19c7f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C7F4u;
        goto label_19c7f4;
    }
    ctx->pc = 0x19C7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19C7F4u);
        ctx->pc = 0x19C7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C7ECu;
        // 0x19c7f0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C7ECu, 0x19C7F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19C7F4u;
label_19c7f4:
    // 0x19c7f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19c7f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19c7f8:
    // 0x19c7f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x19c7f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19c7fc:
    // 0x19c7fc: 0xc080358  jal         func_200D60
label_19c800:
    if (ctx->pc == 0x19C800u) {
        ctx->pc = 0x19C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C7FCu;
        // 0x19c800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C804u;
        goto label_19c804;
    }
    ctx->pc = 0x19C7FCu;
    SET_GPR_U32(ctx, 31, 0x19C804u);
    ctx->pc = 0x19C800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C7FCu;
    // 0x19c800: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200D60u, 0x19C7FCu, 0x19C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C804u;
label_19c804:
    // 0x19c804: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19c804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19c808:
    // 0x19c808: 0xc080358  jal         func_200D60
label_19c80c:
    if (ctx->pc == 0x19C80Cu) {
        ctx->pc = 0x19C80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C808u;
        // 0x19c80c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C810u;
        goto label_19c810;
    }
    ctx->pc = 0x19C808u;
    SET_GPR_U32(ctx, 31, 0x19C810u);
    ctx->pc = 0x19C80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19C808u;
    // 0x19c80c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x200D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x200D60u, 0x19C808u, 0x19C810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19C810u;
label_19c810:
    // 0x19c810: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19c810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19c814:
    // 0x19c814: 0xa622002a  sh          $v0, 0x2A($s1)
    ctx->pc = 0x19c814u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 42), (uint16_t)GPR_U32(ctx, 2));
label_19c818:
    // 0x19c818: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x19c818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19c81c:
    // 0x19c81c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x19c81cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_19c820:
    // 0x19c820: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x19c820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19c824:
    // 0x19c824: 0x3e00008  jr          $ra
label_19c828:
    if (ctx->pc == 0x19C828u) {
        ctx->pc = 0x19C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C824u;
        // 0x19c828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19C82Cu;
        goto label_19c82c;
    }
    ctx->pc = 0x19C824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19C828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19C824u;
        // 0x19c828: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19C824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19C82Cu;
label_19c82c:
    // 0x19c82c: 0x0  nop
    ctx->pc = 0x19c82cu;
    // NOP
    ctx->pc = 0x19c830u;
}
