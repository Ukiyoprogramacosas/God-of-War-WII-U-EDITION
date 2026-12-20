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

// Function: func_00132E38
// Address: 0x132e38 - 0x132e70
void func_00132E38_0x132e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00132E38_0x132e38");
#endif

    switch (ctx->pc) {
        case 0x132e38u: goto label_132e38;
        case 0x132e3cu: goto label_132e3c;
        case 0x132e40u: goto label_132e40;
        case 0x132e44u: goto label_132e44;
        case 0x132e48u: goto label_132e48;
        case 0x132e4cu: goto label_132e4c;
        case 0x132e50u: goto label_132e50;
        case 0x132e54u: goto label_132e54;
        case 0x132e58u: goto label_132e58;
        case 0x132e5cu: goto label_132e5c;
        case 0x132e60u: goto label_132e60;
        case 0x132e64u: goto label_132e64;
        case 0x132e68u: goto label_132e68;
        case 0x132e6cu: goto label_132e6c;
        default: break;
    }

    ctx->pc = 0x132e38u;

label_132e38:
    // 0x132e38: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x132e38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_132e3c:
    // 0x132e3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x132e3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_132e40:
    // 0x132e40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x132e40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_132e44:
    // 0x132e44: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x132e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_132e48:
    // 0x132e48: 0x8c43e858  lw          $v1, -0x17A8($v0)
    ctx->pc = 0x132e48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961240)));
label_132e4c:
    // 0x132e4c: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x132e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_132e50:
    // 0x132e50: 0x844400a0  lh          $a0, 0xA0($v0)
    ctx->pc = 0x132e50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 160)));
label_132e54:
    // 0x132e54: 0x8c4200a4  lw          $v0, 0xA4($v0)
    ctx->pc = 0x132e54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 164)));
label_132e58:
    // 0x132e58: 0x40f809  jalr        $v0
label_132e5c:
    if (ctx->pc == 0x132E5Cu) {
        ctx->pc = 0x132E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E58u;
        // 0x132e5c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132E60u;
        goto label_132e60;
    }
    ctx->pc = 0x132E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x132E60u);
        ctx->pc = 0x132E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E58u;
        // 0x132e5c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132E58u, 0x132E60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x132E60u;
label_132e60:
    // 0x132e60: 0x8c420088  lw          $v0, 0x88($v0)
    ctx->pc = 0x132e60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 136)));
label_132e64:
    // 0x132e64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x132e64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_132e68:
    // 0x132e68: 0x3e00008  jr          $ra
label_132e6c:
    if (ctx->pc == 0x132E6Cu) {
        ctx->pc = 0x132E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E68u;
        // 0x132e6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x132E70u;
        goto label_fallthrough_0x132e68;
    }
    ctx->pc = 0x132E68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x132E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x132E68u;
        // 0x132e6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x132E68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x132e68:
    ctx->pc = 0x132E70u;
}
