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

// Function: func_00266948
// Address: 0x266948 - 0x266978
void func_00266948_0x266948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00266948_0x266948");
#endif

    switch (ctx->pc) {
        case 0x266948u: goto label_266948;
        case 0x26694cu: goto label_26694c;
        case 0x266950u: goto label_266950;
        case 0x266954u: goto label_266954;
        case 0x266958u: goto label_266958;
        case 0x26695cu: goto label_26695c;
        case 0x266960u: goto label_266960;
        case 0x266964u: goto label_266964;
        case 0x266968u: goto label_266968;
        case 0x26696cu: goto label_26696c;
        case 0x266970u: goto label_266970;
        case 0x266974u: goto label_266974;
        default: break;
    }

    ctx->pc = 0x266948u;

label_266948:
    // 0x266948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_26694c:
    // 0x26694c: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_266950:
    if (ctx->pc == 0x266950u) {
        ctx->pc = 0x266950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26694Cu;
        // 0x266950: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266954u;
        goto label_266954;
    }
    ctx->pc = 0x26694Cu;
    {
        const bool branch_taken_0x26694c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x266950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26694Cu;
        // 0x266950: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26694c) {
            ctx->pc = 0x26696Cu;
            goto label_26696c;
        }
    }
    ctx->pc = 0x266954u;
label_266954:
    // 0x266954: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x266954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266958:
    // 0x266958: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_26695c:
    // 0x26695c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x26695cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266960:
    // 0x266960: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_266964:
    // 0x266964: 0x40f809  jalr        $v0
label_266968:
    if (ctx->pc == 0x266968u) {
        ctx->pc = 0x266968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266964u;
        // 0x266968: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26696Cu;
        goto label_26696c;
    }
    ctx->pc = 0x266964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26696Cu);
        ctx->pc = 0x266968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266964u;
        // 0x266968: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266964u, 0x26696Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26696Cu;
label_26696c:
    // 0x26696c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26696cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266970:
    // 0x266970: 0x3e00008  jr          $ra
label_266974:
    if (ctx->pc == 0x266974u) {
        ctx->pc = 0x266974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266970u;
        // 0x266974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266978u;
        goto label_fallthrough_0x266970;
    }
    ctx->pc = 0x266970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266970u;
        // 0x266974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266970:
    ctx->pc = 0x266978u;
}
