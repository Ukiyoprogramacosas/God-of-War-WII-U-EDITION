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

// Function: func_002524D0
// Address: 0x2524d0 - 0x252520
void func_002524D0_0x2524d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002524D0_0x2524d0");
#endif

    switch (ctx->pc) {
        case 0x2524d0u: goto label_2524d0;
        case 0x2524d4u: goto label_2524d4;
        case 0x2524d8u: goto label_2524d8;
        case 0x2524dcu: goto label_2524dc;
        case 0x2524e0u: goto label_2524e0;
        case 0x2524e4u: goto label_2524e4;
        case 0x2524e8u: goto label_2524e8;
        case 0x2524ecu: goto label_2524ec;
        case 0x2524f0u: goto label_2524f0;
        case 0x2524f4u: goto label_2524f4;
        case 0x2524f8u: goto label_2524f8;
        case 0x2524fcu: goto label_2524fc;
        case 0x252500u: goto label_252500;
        case 0x252504u: goto label_252504;
        case 0x252508u: goto label_252508;
        case 0x25250cu: goto label_25250c;
        case 0x252510u: goto label_252510;
        case 0x252514u: goto label_252514;
        case 0x252518u: goto label_252518;
        case 0x25251cu: goto label_25251c;
        default: break;
    }

    ctx->pc = 0x2524d0u;

label_2524d0:
    // 0x2524d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2524d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2524d4:
    // 0x2524d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2524d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2524d8:
    // 0x2524d8: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x2524d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_2524dc:
    // 0x2524dc: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x2524dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_2524e0:
    // 0x2524e0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2524e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_2524e4:
    // 0x2524e4: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x2524e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_2524e8:
    // 0x2524e8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x2524e8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2524ec:
    // 0x2524ec: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x2524ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_2524f0:
    // 0x2524f0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2524f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2524f4:
    // 0x2524f4: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2524f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2524f8:
    // 0x2524f8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x2524f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_2524fc:
    // 0x2524fc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2524fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_252500:
    // 0x252500: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x252500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_252504:
    // 0x252504: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x252504u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_252508:
    // 0x252508: 0x8c42001c  lw          $v0, 0x1C($v0)
    ctx->pc = 0x252508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_25250c:
    // 0x25250c: 0x40f809  jalr        $v0
label_252510:
    if (ctx->pc == 0x252510u) {
        ctx->pc = 0x252510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25250Cu;
        // 0x252510: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252514u;
        goto label_252514;
    }
    ctx->pc = 0x25250Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x252514u);
        ctx->pc = 0x252510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25250Cu;
        // 0x252510: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25250Cu, 0x252514u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x252514u;
label_252514:
    // 0x252514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_252518:
    // 0x252518: 0x3e00008  jr          $ra
label_25251c:
    if (ctx->pc == 0x25251Cu) {
        ctx->pc = 0x25251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252518u;
        // 0x25251c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x252520u;
        goto label_fallthrough_0x252518;
    }
    ctx->pc = 0x252518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25251Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252518u;
        // 0x25251c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x252518:
    ctx->pc = 0x252520u;
}
