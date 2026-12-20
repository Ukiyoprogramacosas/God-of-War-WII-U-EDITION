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

// Function: func_00252570
// Address: 0x252570 - 0x2525c0
void func_00252570_0x252570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00252570_0x252570");
#endif

    switch (ctx->pc) {
        case 0x252570u: goto label_252570;
        case 0x252574u: goto label_252574;
        case 0x252578u: goto label_252578;
        case 0x25257cu: goto label_25257c;
        case 0x252580u: goto label_252580;
        case 0x252584u: goto label_252584;
        case 0x252588u: goto label_252588;
        case 0x25258cu: goto label_25258c;
        case 0x252590u: goto label_252590;
        case 0x252594u: goto label_252594;
        case 0x252598u: goto label_252598;
        case 0x25259cu: goto label_25259c;
        case 0x2525a0u: goto label_2525a0;
        case 0x2525a4u: goto label_2525a4;
        case 0x2525a8u: goto label_2525a8;
        case 0x2525acu: goto label_2525ac;
        case 0x2525b0u: goto label_2525b0;
        case 0x2525b4u: goto label_2525b4;
        case 0x2525b8u: goto label_2525b8;
        case 0x2525bcu: goto label_2525bc;
        default: break;
    }

    ctx->pc = 0x252570u;

label_252570:
    // 0x252570: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x252570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_252574:
    // 0x252574: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x252574u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_252578:
    // 0x252578: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x252578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_25257c:
    // 0x25257c: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x25257cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_252580:
    // 0x252580: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x252580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_252584:
    // 0x252584: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x252584u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_252588:
    // 0x252588: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x252588u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_25258c:
    // 0x25258c: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x25258cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_252590:
    // 0x252590: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x252590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_252594:
    // 0x252594: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x252594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_252598:
    // 0x252598: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x252598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_25259c:
    // 0x25259c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x25259cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2525a0:
    // 0x2525a0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2525a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2525a4:
    // 0x2525a4: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x2525a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_2525a8:
    // 0x2525a8: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x2525a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_2525ac:
    // 0x2525ac: 0x40f809  jalr        $v0
label_2525b0:
    if (ctx->pc == 0x2525B0u) {
        ctx->pc = 0x2525B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525ACu;
        // 0x2525b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2525B4u;
        goto label_2525b4;
    }
    ctx->pc = 0x2525ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2525B4u);
        ctx->pc = 0x2525B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525ACu;
        // 0x2525b0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2525ACu, 0x2525B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2525B4u;
label_2525b4:
    // 0x2525b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2525b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2525b8:
    // 0x2525b8: 0x3e00008  jr          $ra
label_2525bc:
    if (ctx->pc == 0x2525BCu) {
        ctx->pc = 0x2525BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525B8u;
        // 0x2525bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2525C0u;
        goto label_fallthrough_0x2525b8;
    }
    ctx->pc = 0x2525B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2525BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2525B8u;
        // 0x2525bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2525B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2525b8:
    ctx->pc = 0x2525C0u;
}
