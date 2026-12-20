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

// Function: func_00241A08
// Address: 0x241a08 - 0x241a58
void func_00241A08_0x241a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00241A08_0x241a08");
#endif

    switch (ctx->pc) {
        case 0x241a08u: goto label_241a08;
        case 0x241a0cu: goto label_241a0c;
        case 0x241a10u: goto label_241a10;
        case 0x241a14u: goto label_241a14;
        case 0x241a18u: goto label_241a18;
        case 0x241a1cu: goto label_241a1c;
        case 0x241a20u: goto label_241a20;
        case 0x241a24u: goto label_241a24;
        case 0x241a28u: goto label_241a28;
        case 0x241a2cu: goto label_241a2c;
        case 0x241a30u: goto label_241a30;
        case 0x241a34u: goto label_241a34;
        case 0x241a38u: goto label_241a38;
        case 0x241a3cu: goto label_241a3c;
        case 0x241a40u: goto label_241a40;
        case 0x241a44u: goto label_241a44;
        case 0x241a48u: goto label_241a48;
        case 0x241a4cu: goto label_241a4c;
        case 0x241a50u: goto label_241a50;
        case 0x241a54u: goto label_241a54;
        default: break;
    }

    ctx->pc = 0x241a08u;

label_241a08:
    // 0x241a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_241a0c:
    // 0x241a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_241a10:
    // 0x241a10: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x241a10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_241a14:
    // 0x241a14: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x241a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_241a18:
    // 0x241a18: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x241a18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_241a1c:
    // 0x241a1c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x241a1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_241a20:
    // 0x241a20: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x241a20u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_241a24:
    // 0x241a24: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x241a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_241a28:
    // 0x241a28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x241a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_241a2c:
    // 0x241a2c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x241a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_241a30:
    // 0x241a30: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x241a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_241a34:
    // 0x241a34: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x241a34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_241a38:
    // 0x241a38: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x241a38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_241a3c:
    // 0x241a3c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x241a3cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_241a40:
    // 0x241a40: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x241a40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_241a44:
    // 0x241a44: 0x40f809  jalr        $v0
label_241a48:
    if (ctx->pc == 0x241A48u) {
        ctx->pc = 0x241A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A44u;
        // 0x241a48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241A4Cu;
        goto label_241a4c;
    }
    ctx->pc = 0x241A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x241A4Cu);
        ctx->pc = 0x241A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A44u;
        // 0x241a48: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241A44u, 0x241A4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x241A4Cu;
label_241a4c:
    // 0x241a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_241a50:
    // 0x241a50: 0x3e00008  jr          $ra
label_241a54:
    if (ctx->pc == 0x241A54u) {
        ctx->pc = 0x241A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A50u;
        // 0x241a54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x241A58u;
        goto label_fallthrough_0x241a50;
    }
    ctx->pc = 0x241A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241A50u;
        // 0x241a54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241A50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x241a50:
    ctx->pc = 0x241A58u;
}
