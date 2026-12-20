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

// Function: func_0012BC30
// Address: 0x12bc30 - 0x12bc68
void func_0012BC30_0x12bc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BC30_0x12bc30");
#endif

    switch (ctx->pc) {
        case 0x12bc30u: goto label_12bc30;
        case 0x12bc34u: goto label_12bc34;
        case 0x12bc38u: goto label_12bc38;
        case 0x12bc3cu: goto label_12bc3c;
        case 0x12bc40u: goto label_12bc40;
        case 0x12bc44u: goto label_12bc44;
        case 0x12bc48u: goto label_12bc48;
        case 0x12bc4cu: goto label_12bc4c;
        case 0x12bc50u: goto label_12bc50;
        case 0x12bc54u: goto label_12bc54;
        case 0x12bc58u: goto label_12bc58;
        case 0x12bc5cu: goto label_12bc5c;
        case 0x12bc60u: goto label_12bc60;
        case 0x12bc64u: goto label_12bc64;
        default: break;
    }

    ctx->pc = 0x12bc30u;

label_12bc30:
    // 0x12bc30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12bc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12bc34:
    // 0x12bc34: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x12bc34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_12bc38:
    // 0x12bc38: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_12bc3c:
    if (ctx->pc == 0x12BC3Cu) {
        ctx->pc = 0x12BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC38u;
        // 0x12bc3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BC40u;
        goto label_12bc40;
    }
    ctx->pc = 0x12BC38u;
    {
        const bool branch_taken_0x12bc38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x12BC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC38u;
        // 0x12bc3c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12bc38) {
            ctx->pc = 0x12BC58u;
            goto label_12bc58;
        }
    }
    ctx->pc = 0x12BC40u;
label_12bc40:
    // 0x12bc40: 0x8c620078  lw          $v0, 0x78($v1)
    ctx->pc = 0x12bc40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 120)));
label_12bc44:
    // 0x12bc44: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x12bc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_12bc48:
    // 0x12bc48: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x12bc48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_12bc4c:
    // 0x12bc4c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x12bc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_12bc50:
    // 0x12bc50: 0x40f809  jalr        $v0
label_12bc54:
    if (ctx->pc == 0x12BC54u) {
        ctx->pc = 0x12BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC50u;
        // 0x12bc54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BC58u;
        goto label_12bc58;
    }
    ctx->pc = 0x12BC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12BC58u);
        ctx->pc = 0x12BC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC50u;
        // 0x12bc54: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BC50u, 0x12BC58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BC58u;
label_12bc58:
    // 0x12bc58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12bc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12bc5c:
    // 0x12bc5c: 0x3e00008  jr          $ra
label_12bc60:
    if (ctx->pc == 0x12BC60u) {
        ctx->pc = 0x12BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC5Cu;
        // 0x12bc60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BC64u;
        goto label_12bc64;
    }
    ctx->pc = 0x12BC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BC5Cu;
        // 0x12bc60: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x12BC64u;
label_12bc64:
    // 0x12bc64: 0x0  nop
    ctx->pc = 0x12bc64u;
    // NOP
    ctx->pc = 0x12bc68u;
}
