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

// Function: func_0014B298
// Address: 0x14b298 - 0x14b2d0
void func_0014B298_0x14b298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0014B298_0x14b298");
#endif

    switch (ctx->pc) {
        case 0x14b298u: goto label_14b298;
        case 0x14b29cu: goto label_14b29c;
        case 0x14b2a0u: goto label_14b2a0;
        case 0x14b2a4u: goto label_14b2a4;
        case 0x14b2a8u: goto label_14b2a8;
        case 0x14b2acu: goto label_14b2ac;
        case 0x14b2b0u: goto label_14b2b0;
        case 0x14b2b4u: goto label_14b2b4;
        case 0x14b2b8u: goto label_14b2b8;
        case 0x14b2bcu: goto label_14b2bc;
        case 0x14b2c0u: goto label_14b2c0;
        case 0x14b2c4u: goto label_14b2c4;
        case 0x14b2c8u: goto label_14b2c8;
        case 0x14b2ccu: goto label_14b2cc;
        default: break;
    }

    ctx->pc = 0x14b298u;

label_14b298:
    // 0x14b298: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x14b298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_14b29c:
    // 0x14b29c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x14b29cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_14b2a0:
    // 0x14b2a0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_14b2a4:
    if (ctx->pc == 0x14B2A4u) {
        ctx->pc = 0x14B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2A0u;
        // 0x14b2a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14B2A8u;
        goto label_14b2a8;
    }
    ctx->pc = 0x14B2A0u;
    {
        const bool branch_taken_0x14b2a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x14B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2A0u;
        // 0x14b2a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x14b2a0) {
            ctx->pc = 0x14B2C0u;
            goto label_14b2c0;
        }
    }
    ctx->pc = 0x14B2A8u;
label_14b2a8:
    // 0x14b2a8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x14b2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_14b2ac:
    // 0x14b2ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x14b2acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_14b2b0:
    // 0x14b2b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x14b2b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_14b2b4:
    // 0x14b2b4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x14b2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_14b2b8:
    // 0x14b2b8: 0x40f809  jalr        $v0
label_14b2bc:
    if (ctx->pc == 0x14B2BCu) {
        ctx->pc = 0x14B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2B8u;
        // 0x14b2bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14B2C0u;
        goto label_14b2c0;
    }
    ctx->pc = 0x14B2B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x14B2C0u);
        ctx->pc = 0x14B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2B8u;
        // 0x14b2bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B2B8u, 0x14B2C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x14B2C0u;
label_14b2c0:
    // 0x14b2c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x14b2c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_14b2c4:
    // 0x14b2c4: 0x3e00008  jr          $ra
label_14b2c8:
    if (ctx->pc == 0x14B2C8u) {
        ctx->pc = 0x14B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2C4u;
        // 0x14b2c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x14B2CCu;
        goto label_14b2cc;
    }
    ctx->pc = 0x14B2C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x14B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14B2C4u;
        // 0x14b2c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14B2C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x14B2CCu;
label_14b2cc:
    // 0x14b2cc: 0x0  nop
    ctx->pc = 0x14b2ccu;
    // NOP
    ctx->pc = 0x14b2d0u;
}
