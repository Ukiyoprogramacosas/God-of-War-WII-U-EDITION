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

// Function: func_00265780
// Address: 0x265780 - 0x2657b0
void func_00265780_0x265780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265780_0x265780");
#endif

    switch (ctx->pc) {
        case 0x265780u: goto label_265780;
        case 0x265784u: goto label_265784;
        case 0x265788u: goto label_265788;
        case 0x26578cu: goto label_26578c;
        case 0x265790u: goto label_265790;
        case 0x265794u: goto label_265794;
        case 0x265798u: goto label_265798;
        case 0x26579cu: goto label_26579c;
        case 0x2657a0u: goto label_2657a0;
        case 0x2657a4u: goto label_2657a4;
        case 0x2657a8u: goto label_2657a8;
        case 0x2657acu: goto label_2657ac;
        default: break;
    }

    ctx->pc = 0x265780u;

label_265780:
    // 0x265780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_265784:
    // 0x265784: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_265788:
    if (ctx->pc == 0x265788u) {
        ctx->pc = 0x265788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265784u;
        // 0x265788: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26578Cu;
        goto label_26578c;
    }
    ctx->pc = 0x265784u;
    {
        const bool branch_taken_0x265784 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x265788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265784u;
        // 0x265788: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265784) {
            ctx->pc = 0x2657A4u;
            goto label_2657a4;
        }
    }
    ctx->pc = 0x26578Cu;
label_26578c:
    // 0x26578c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x26578cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_265790:
    // 0x265790: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265794:
    // 0x265794: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265798:
    // 0x265798: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265798u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26579c:
    // 0x26579c: 0x40f809  jalr        $v0
label_2657a0:
    if (ctx->pc == 0x2657A0u) {
        ctx->pc = 0x2657A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26579Cu;
        // 0x2657a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2657A4u;
        goto label_2657a4;
    }
    ctx->pc = 0x26579Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2657A4u);
        ctx->pc = 0x2657A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26579Cu;
        // 0x2657a0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26579Cu, 0x2657A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2657A4u;
label_2657a4:
    // 0x2657a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2657a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2657a8:
    // 0x2657a8: 0x3e00008  jr          $ra
label_2657ac:
    if (ctx->pc == 0x2657ACu) {
        ctx->pc = 0x2657ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2657A8u;
        // 0x2657ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2657B0u;
        goto label_fallthrough_0x2657a8;
    }
    ctx->pc = 0x2657A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2657ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2657A8u;
        // 0x2657ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2657A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2657a8:
    ctx->pc = 0x2657B0u;
}
