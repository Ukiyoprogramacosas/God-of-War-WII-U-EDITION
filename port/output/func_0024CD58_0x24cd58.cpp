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

// Function: func_0024CD58
// Address: 0x24cd58 - 0x24cd90
void func_0024CD58_0x24cd58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024CD58_0x24cd58");
#endif

    switch (ctx->pc) {
        case 0x24cd58u: goto label_24cd58;
        case 0x24cd5cu: goto label_24cd5c;
        case 0x24cd60u: goto label_24cd60;
        case 0x24cd64u: goto label_24cd64;
        case 0x24cd68u: goto label_24cd68;
        case 0x24cd6cu: goto label_24cd6c;
        case 0x24cd70u: goto label_24cd70;
        case 0x24cd74u: goto label_24cd74;
        case 0x24cd78u: goto label_24cd78;
        case 0x24cd7cu: goto label_24cd7c;
        case 0x24cd80u: goto label_24cd80;
        case 0x24cd84u: goto label_24cd84;
        case 0x24cd88u: goto label_24cd88;
        case 0x24cd8cu: goto label_24cd8c;
        default: break;
    }

    ctx->pc = 0x24cd58u;

label_24cd58:
    // 0x24cd58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24cd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24cd5c:
    // 0x24cd5c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24cd5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24cd60:
    // 0x24cd60: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24cd64:
    if (ctx->pc == 0x24CD64u) {
        ctx->pc = 0x24CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD60u;
        // 0x24cd64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24CD68u;
        goto label_24cd68;
    }
    ctx->pc = 0x24CD60u;
    {
        const bool branch_taken_0x24cd60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD60u;
        // 0x24cd64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24cd60) {
            ctx->pc = 0x24CD80u;
            goto label_24cd80;
        }
    }
    ctx->pc = 0x24CD68u;
label_24cd68:
    // 0x24cd68: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24cd68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24cd6c:
    // 0x24cd6c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24cd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24cd70:
    // 0x24cd70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24cd70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24cd74:
    // 0x24cd74: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24cd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24cd78:
    // 0x24cd78: 0x40f809  jalr        $v0
label_24cd7c:
    if (ctx->pc == 0x24CD7Cu) {
        ctx->pc = 0x24CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD78u;
        // 0x24cd7c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24CD80u;
        goto label_24cd80;
    }
    ctx->pc = 0x24CD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24CD80u);
        ctx->pc = 0x24CD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD78u;
        // 0x24cd7c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CD78u, 0x24CD80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24CD80u;
label_24cd80:
    // 0x24cd80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24cd80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24cd84:
    // 0x24cd84: 0x3e00008  jr          $ra
label_24cd88:
    if (ctx->pc == 0x24CD88u) {
        ctx->pc = 0x24CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD84u;
        // 0x24cd88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24CD8Cu;
        goto label_24cd8c;
    }
    ctx->pc = 0x24CD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CD84u;
        // 0x24cd88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CD84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CD8Cu;
label_24cd8c:
    // 0x24cd8c: 0x0  nop
    ctx->pc = 0x24cd8cu;
    // NOP
    ctx->pc = 0x24cd90u;
}
