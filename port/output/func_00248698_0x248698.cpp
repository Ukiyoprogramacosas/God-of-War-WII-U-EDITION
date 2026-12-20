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

// Function: func_00248698
// Address: 0x248698 - 0x2486d0
void func_00248698_0x248698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248698_0x248698");
#endif

    switch (ctx->pc) {
        case 0x248698u: goto label_248698;
        case 0x24869cu: goto label_24869c;
        case 0x2486a0u: goto label_2486a0;
        case 0x2486a4u: goto label_2486a4;
        case 0x2486a8u: goto label_2486a8;
        case 0x2486acu: goto label_2486ac;
        case 0x2486b0u: goto label_2486b0;
        case 0x2486b4u: goto label_2486b4;
        case 0x2486b8u: goto label_2486b8;
        case 0x2486bcu: goto label_2486bc;
        case 0x2486c0u: goto label_2486c0;
        case 0x2486c4u: goto label_2486c4;
        case 0x2486c8u: goto label_2486c8;
        case 0x2486ccu: goto label_2486cc;
        default: break;
    }

    ctx->pc = 0x248698u;

label_248698:
    // 0x248698: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24869c:
    // 0x24869c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24869cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2486a0:
    // 0x2486a0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2486a4:
    if (ctx->pc == 0x2486A4u) {
        ctx->pc = 0x2486A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486A0u;
        // 0x2486a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2486A8u;
        goto label_2486a8;
    }
    ctx->pc = 0x2486A0u;
    {
        const bool branch_taken_0x2486a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2486A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486A0u;
        // 0x2486a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2486a0) {
            ctx->pc = 0x2486C0u;
            goto label_2486c0;
        }
    }
    ctx->pc = 0x2486A8u;
label_2486a8:
    // 0x2486a8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2486a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2486ac:
    // 0x2486ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2486acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2486b0:
    // 0x2486b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2486b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2486b4:
    // 0x2486b4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2486b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2486b8:
    // 0x2486b8: 0x40f809  jalr        $v0
label_2486bc:
    if (ctx->pc == 0x2486BCu) {
        ctx->pc = 0x2486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486B8u;
        // 0x2486bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2486C0u;
        goto label_2486c0;
    }
    ctx->pc = 0x2486B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2486C0u);
        ctx->pc = 0x2486BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486B8u;
        // 0x2486bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2486B8u, 0x2486C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2486C0u;
label_2486c0:
    // 0x2486c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2486c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2486c4:
    // 0x2486c4: 0x3e00008  jr          $ra
label_2486c8:
    if (ctx->pc == 0x2486C8u) {
        ctx->pc = 0x2486C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486C4u;
        // 0x2486c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2486CCu;
        goto label_2486cc;
    }
    ctx->pc = 0x2486C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2486C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2486C4u;
        // 0x2486c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2486C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2486CCu;
label_2486cc:
    // 0x2486cc: 0x0  nop
    ctx->pc = 0x2486ccu;
    // NOP
    ctx->pc = 0x2486d0u;
}
