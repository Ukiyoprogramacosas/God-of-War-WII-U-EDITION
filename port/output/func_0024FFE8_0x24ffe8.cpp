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

// Function: func_0024FFE8
// Address: 0x24ffe8 - 0x250038
void func_0024FFE8_0x24ffe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024FFE8_0x24ffe8");
#endif

    switch (ctx->pc) {
        case 0x24ffe8u: goto label_24ffe8;
        case 0x24ffecu: goto label_24ffec;
        case 0x24fff0u: goto label_24fff0;
        case 0x24fff4u: goto label_24fff4;
        case 0x24fff8u: goto label_24fff8;
        case 0x24fffcu: goto label_24fffc;
        case 0x250000u: goto label_250000;
        case 0x250004u: goto label_250004;
        case 0x250008u: goto label_250008;
        case 0x25000cu: goto label_25000c;
        case 0x250010u: goto label_250010;
        case 0x250014u: goto label_250014;
        case 0x250018u: goto label_250018;
        case 0x25001cu: goto label_25001c;
        case 0x250020u: goto label_250020;
        case 0x250024u: goto label_250024;
        case 0x250028u: goto label_250028;
        case 0x25002cu: goto label_25002c;
        case 0x250030u: goto label_250030;
        case 0x250034u: goto label_250034;
        default: break;
    }

    ctx->pc = 0x24ffe8u;

label_24ffe8:
    // 0x24ffe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ffe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24ffec:
    // 0x24ffec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24ffecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_24fff0:
    // 0x24fff0: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x24fff0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_24fff4:
    // 0x24fff4: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x24fff4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_24fff8:
    // 0x24fff8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x24fff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_24fffc:
    // 0x24fffc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x24fffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_250000:
    // 0x250000: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x250000u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_250004:
    // 0x250004: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x250004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_250008:
    // 0x250008: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250008u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25000c:
    // 0x25000c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25000cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250010:
    // 0x250010: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x250010u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_250014:
    // 0x250014: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x250014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_250018:
    // 0x250018: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_25001c:
    // 0x25001c: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x25001cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_250020:
    // 0x250020: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x250020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_250024:
    // 0x250024: 0x40f809  jalr        $v0
label_250028:
    if (ctx->pc == 0x250028u) {
        ctx->pc = 0x250028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250024u;
        // 0x250028: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25002Cu;
        goto label_25002c;
    }
    ctx->pc = 0x250024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25002Cu);
        ctx->pc = 0x250028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250024u;
        // 0x250028: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250024u, 0x25002Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25002Cu;
label_25002c:
    // 0x25002c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25002cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_250030:
    // 0x250030: 0x3e00008  jr          $ra
label_250034:
    if (ctx->pc == 0x250034u) {
        ctx->pc = 0x250034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250030u;
        // 0x250034: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250038u;
        goto label_fallthrough_0x250030;
    }
    ctx->pc = 0x250030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250030u;
        // 0x250034: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x250030:
    ctx->pc = 0x250038u;
}
