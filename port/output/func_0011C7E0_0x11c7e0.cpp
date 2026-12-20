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

// Function: func_0011C7E0
// Address: 0x11c7e0 - 0x11c850
void func_0011C7E0_0x11c7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011C7E0_0x11c7e0");
#endif

    switch (ctx->pc) {
        case 0x11c7e0u: goto label_11c7e0;
        case 0x11c7e4u: goto label_11c7e4;
        case 0x11c7e8u: goto label_11c7e8;
        case 0x11c7ecu: goto label_11c7ec;
        case 0x11c7f0u: goto label_11c7f0;
        case 0x11c7f4u: goto label_11c7f4;
        case 0x11c7f8u: goto label_11c7f8;
        case 0x11c7fcu: goto label_11c7fc;
        case 0x11c800u: goto label_11c800;
        case 0x11c804u: goto label_11c804;
        case 0x11c808u: goto label_11c808;
        case 0x11c80cu: goto label_11c80c;
        case 0x11c810u: goto label_11c810;
        case 0x11c814u: goto label_11c814;
        case 0x11c818u: goto label_11c818;
        case 0x11c81cu: goto label_11c81c;
        case 0x11c820u: goto label_11c820;
        case 0x11c824u: goto label_11c824;
        case 0x11c828u: goto label_11c828;
        case 0x11c82cu: goto label_11c82c;
        case 0x11c830u: goto label_11c830;
        case 0x11c834u: goto label_11c834;
        case 0x11c838u: goto label_11c838;
        case 0x11c83cu: goto label_11c83c;
        case 0x11c840u: goto label_11c840;
        case 0x11c844u: goto label_11c844;
        case 0x11c848u: goto label_11c848;
        case 0x11c84cu: goto label_11c84c;
        default: break;
    }

    ctx->pc = 0x11c7e0u;

label_11c7e0:
    // 0x11c7e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x11c7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_11c7e4:
    // 0x11c7e4: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x11c7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_11c7e8:
    // 0x11c7e8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x11c7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_11c7ec:
    // 0x11c7ec: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x11c7ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_11c7f0:
    // 0x11c7f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x11c7f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_11c7f4:
    // 0x11c7f4: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x11c7f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
label_11c7f8:
    // 0x11c7f8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x11c7f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_11c7fc:
    // 0x11c7fc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x11c7fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_11c800:
    // 0x11c800: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x11c800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_11c804:
    // 0x11c804: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x11c804u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
label_11c808:
    // 0x11c808: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x11c808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_11c80c:
    // 0x11c80c: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x11c80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
label_11c810:
    // 0x11c810: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x11c810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
label_11c814:
    // 0x11c814: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x11c814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_11c818:
    // 0x11c818: 0x8e11bcf0  lw          $s1, -0x4310($s0)
    ctx->pc = 0x11c818u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294950128)));
label_11c81c:
    // 0x11c81c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x11c81cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_11c820:
    // 0x11c820: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x11c820u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_11c824:
    // 0x11c824: 0xae03bcf0  sw          $v1, -0x4310($s0)
    ctx->pc = 0x11c824u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950128), GPR_U32(ctx, 3));
label_11c828:
    // 0x11c828: 0xc0f809  jalr        $a2
label_11c82c:
    if (ctx->pc == 0x11C82Cu) {
        ctx->pc = 0x11C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C828u;
        // 0x11c82c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C830u;
        goto label_11c830;
    }
    ctx->pc = 0x11C828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x11C830u);
        ctx->pc = 0x11C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C828u;
        // 0x11c82c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C828u, 0x11C830u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11C830u;
label_11c830:
    // 0x11c830: 0xae11bcf0  sw          $s1, -0x4310($s0)
    ctx->pc = 0x11c830u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294950128), GPR_U32(ctx, 17));
label_11c834:
    // 0x11c834: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x11c834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_11c838:
    // 0x11c838: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x11c838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_11c83c:
    // 0x11c83c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x11c83cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_11c840:
    // 0x11c840: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x11c840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_11c844:
    // 0x11c844: 0x3e00008  jr          $ra
label_11c848:
    if (ctx->pc == 0x11C848u) {
        ctx->pc = 0x11C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C844u;
        // 0x11c848: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11C84Cu;
        goto label_11c84c;
    }
    ctx->pc = 0x11C844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11C844u;
        // 0x11c848: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11C844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11C84Cu;
label_11c84c:
    // 0x11c84c: 0x0  nop
    ctx->pc = 0x11c84cu;
    // NOP
    ctx->pc = 0x11c850u;
}
