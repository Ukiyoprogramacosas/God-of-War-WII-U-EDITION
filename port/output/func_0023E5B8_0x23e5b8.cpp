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

// Function: func_0023E5B8
// Address: 0x23e5b8 - 0x23e608
void func_0023E5B8_0x23e5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023E5B8_0x23e5b8");
#endif

    switch (ctx->pc) {
        case 0x23e5b8u: goto label_23e5b8;
        case 0x23e5bcu: goto label_23e5bc;
        case 0x23e5c0u: goto label_23e5c0;
        case 0x23e5c4u: goto label_23e5c4;
        case 0x23e5c8u: goto label_23e5c8;
        case 0x23e5ccu: goto label_23e5cc;
        case 0x23e5d0u: goto label_23e5d0;
        case 0x23e5d4u: goto label_23e5d4;
        case 0x23e5d8u: goto label_23e5d8;
        case 0x23e5dcu: goto label_23e5dc;
        case 0x23e5e0u: goto label_23e5e0;
        case 0x23e5e4u: goto label_23e5e4;
        case 0x23e5e8u: goto label_23e5e8;
        case 0x23e5ecu: goto label_23e5ec;
        case 0x23e5f0u: goto label_23e5f0;
        case 0x23e5f4u: goto label_23e5f4;
        case 0x23e5f8u: goto label_23e5f8;
        case 0x23e5fcu: goto label_23e5fc;
        case 0x23e600u: goto label_23e600;
        case 0x23e604u: goto label_23e604;
        default: break;
    }

    ctx->pc = 0x23e5b8u;

label_23e5b8:
    // 0x23e5b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23e5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23e5bc:
    // 0x23e5bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23e5bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23e5c0:
    // 0x23e5c0: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x23e5c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_23e5c4:
    // 0x23e5c4: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x23e5c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_23e5c8:
    // 0x23e5c8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23e5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_23e5cc:
    // 0x23e5cc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x23e5ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_23e5d0:
    // 0x23e5d0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x23e5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_23e5d4:
    // 0x23e5d4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x23e5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_23e5d8:
    // 0x23e5d8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x23e5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_23e5dc:
    // 0x23e5dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x23e5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_23e5e0:
    // 0x23e5e0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x23e5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_23e5e4:
    // 0x23e5e4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x23e5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_23e5e8:
    // 0x23e5e8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23e5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23e5ec:
    // 0x23e5ec: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x23e5ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_23e5f0:
    // 0x23e5f0: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x23e5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_23e5f4:
    // 0x23e5f4: 0x40f809  jalr        $v0
label_23e5f8:
    if (ctx->pc == 0x23E5F8u) {
        ctx->pc = 0x23E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E5F4u;
        // 0x23e5f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E5FCu;
        goto label_23e5fc;
    }
    ctx->pc = 0x23E5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23E5FCu);
        ctx->pc = 0x23E5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E5F4u;
        // 0x23e5f8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E5F4u, 0x23E5FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23E5FCu;
label_23e5fc:
    // 0x23e5fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23e5fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23e600:
    // 0x23e600: 0x3e00008  jr          $ra
label_23e604:
    if (ctx->pc == 0x23E604u) {
        ctx->pc = 0x23E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E600u;
        // 0x23e604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23E608u;
        goto label_fallthrough_0x23e600;
    }
    ctx->pc = 0x23E600u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23E604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23E600u;
        // 0x23e604: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23E600u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x23e600:
    ctx->pc = 0x23E608u;
}
