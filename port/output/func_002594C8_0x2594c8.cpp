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

// Function: func_002594C8
// Address: 0x2594c8 - 0x259500
void func_002594C8_0x2594c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002594C8_0x2594c8");
#endif

    switch (ctx->pc) {
        case 0x2594c8u: goto label_2594c8;
        case 0x2594ccu: goto label_2594cc;
        case 0x2594d0u: goto label_2594d0;
        case 0x2594d4u: goto label_2594d4;
        case 0x2594d8u: goto label_2594d8;
        case 0x2594dcu: goto label_2594dc;
        case 0x2594e0u: goto label_2594e0;
        case 0x2594e4u: goto label_2594e4;
        case 0x2594e8u: goto label_2594e8;
        case 0x2594ecu: goto label_2594ec;
        case 0x2594f0u: goto label_2594f0;
        case 0x2594f4u: goto label_2594f4;
        case 0x2594f8u: goto label_2594f8;
        case 0x2594fcu: goto label_2594fc;
        default: break;
    }

    ctx->pc = 0x2594c8u;

label_2594c8:
    // 0x2594c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2594c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2594cc:
    // 0x2594cc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2594ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2594d0:
    // 0x2594d0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2594d4:
    if (ctx->pc == 0x2594D4u) {
        ctx->pc = 0x2594D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2594D0u;
        // 0x2594d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2594D8u;
        goto label_2594d8;
    }
    ctx->pc = 0x2594D0u;
    {
        const bool branch_taken_0x2594d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2594D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2594D0u;
        // 0x2594d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2594d0) {
            ctx->pc = 0x2594F0u;
            goto label_2594f0;
        }
    }
    ctx->pc = 0x2594D8u;
label_2594d8:
    // 0x2594d8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x2594d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_2594dc:
    // 0x2594dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2594dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2594e0:
    // 0x2594e0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2594e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2594e4:
    // 0x2594e4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2594e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2594e8:
    // 0x2594e8: 0x40f809  jalr        $v0
label_2594ec:
    if (ctx->pc == 0x2594ECu) {
        ctx->pc = 0x2594ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2594E8u;
        // 0x2594ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2594F0u;
        goto label_2594f0;
    }
    ctx->pc = 0x2594E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2594F0u);
        ctx->pc = 0x2594ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2594E8u;
        // 0x2594ec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2594E8u, 0x2594F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2594F0u;
label_2594f0:
    // 0x2594f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2594f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2594f4:
    // 0x2594f4: 0x3e00008  jr          $ra
label_2594f8:
    if (ctx->pc == 0x2594F8u) {
        ctx->pc = 0x2594F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2594F4u;
        // 0x2594f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2594FCu;
        goto label_2594fc;
    }
    ctx->pc = 0x2594F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2594F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2594F4u;
        // 0x2594f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2594F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2594FCu;
label_2594fc:
    // 0x2594fc: 0x0  nop
    ctx->pc = 0x2594fcu;
    // NOP
    ctx->pc = 0x259500u;
}
