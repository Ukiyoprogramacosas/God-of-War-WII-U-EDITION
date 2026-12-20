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

// Function: func_00240EC0
// Address: 0x240ec0 - 0x240f10
void func_00240EC0_0x240ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240EC0_0x240ec0");
#endif

    switch (ctx->pc) {
        case 0x240ec0u: goto label_240ec0;
        case 0x240ec4u: goto label_240ec4;
        case 0x240ec8u: goto label_240ec8;
        case 0x240eccu: goto label_240ecc;
        case 0x240ed0u: goto label_240ed0;
        case 0x240ed4u: goto label_240ed4;
        case 0x240ed8u: goto label_240ed8;
        case 0x240edcu: goto label_240edc;
        case 0x240ee0u: goto label_240ee0;
        case 0x240ee4u: goto label_240ee4;
        case 0x240ee8u: goto label_240ee8;
        case 0x240eecu: goto label_240eec;
        case 0x240ef0u: goto label_240ef0;
        case 0x240ef4u: goto label_240ef4;
        case 0x240ef8u: goto label_240ef8;
        case 0x240efcu: goto label_240efc;
        case 0x240f00u: goto label_240f00;
        case 0x240f04u: goto label_240f04;
        case 0x240f08u: goto label_240f08;
        case 0x240f0cu: goto label_240f0c;
        default: break;
    }

    ctx->pc = 0x240ec0u;

label_240ec0:
    // 0x240ec0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_240ec4:
    // 0x240ec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x240ec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_240ec8:
    // 0x240ec8: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x240ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_240ecc:
    // 0x240ecc: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x240eccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_240ed0:
    // 0x240ed0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x240ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_240ed4:
    // 0x240ed4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x240ed4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_240ed8:
    // 0x240ed8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x240ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_240edc:
    // 0x240edc: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x240edcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_240ee0:
    // 0x240ee0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x240ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_240ee4:
    // 0x240ee4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x240ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_240ee8:
    // 0x240ee8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x240ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_240eec:
    // 0x240eec: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x240eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_240ef0:
    // 0x240ef0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x240ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_240ef4:
    // 0x240ef4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x240ef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_240ef8:
    // 0x240ef8: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x240ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_240efc:
    // 0x240efc: 0x40f809  jalr        $v0
label_240f00:
    if (ctx->pc == 0x240F00u) {
        ctx->pc = 0x240F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EFCu;
        // 0x240f00: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240F04u;
        goto label_240f04;
    }
    ctx->pc = 0x240EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240F04u);
        ctx->pc = 0x240F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EFCu;
        // 0x240f00: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240EFCu, 0x240F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240F04u;
label_240f04:
    // 0x240f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_240f08:
    // 0x240f08: 0x3e00008  jr          $ra
label_240f0c:
    if (ctx->pc == 0x240F0Cu) {
        ctx->pc = 0x240F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F08u;
        // 0x240f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240F10u;
        goto label_fallthrough_0x240f08;
    }
    ctx->pc = 0x240F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240F08u;
        // 0x240f0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x240f08:
    ctx->pc = 0x240F10u;
}
