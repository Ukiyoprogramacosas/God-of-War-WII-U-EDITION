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

// Function: func_0011D8A0
// Address: 0x11d8a0 - 0x11d8d8
void func_0011D8A0_0x11d8a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011D8A0_0x11d8a0");
#endif

    switch (ctx->pc) {
        case 0x11d8a0u: goto label_11d8a0;
        case 0x11d8a4u: goto label_11d8a4;
        case 0x11d8a8u: goto label_11d8a8;
        case 0x11d8acu: goto label_11d8ac;
        case 0x11d8b0u: goto label_11d8b0;
        case 0x11d8b4u: goto label_11d8b4;
        case 0x11d8b8u: goto label_11d8b8;
        case 0x11d8bcu: goto label_11d8bc;
        case 0x11d8c0u: goto label_11d8c0;
        case 0x11d8c4u: goto label_11d8c4;
        case 0x11d8c8u: goto label_11d8c8;
        case 0x11d8ccu: goto label_11d8cc;
        case 0x11d8d0u: goto label_11d8d0;
        case 0x11d8d4u: goto label_11d8d4;
        default: break;
    }

    ctx->pc = 0x11d8a0u;

label_11d8a0:
    // 0x11d8a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x11d8a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_11d8a4:
    // 0x11d8a4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x11d8a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_11d8a8:
    // 0x11d8a8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_11d8ac:
    if (ctx->pc == 0x11D8ACu) {
        ctx->pc = 0x11D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8A8u;
        // 0x11d8ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D8B0u;
        goto label_11d8b0;
    }
    ctx->pc = 0x11D8A8u;
    {
        const bool branch_taken_0x11d8a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x11D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8A8u;
        // 0x11d8ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11d8a8) {
            ctx->pc = 0x11D8C8u;
            goto label_11d8c8;
        }
    }
    ctx->pc = 0x11D8B0u;
label_11d8b0:
    // 0x11d8b0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x11d8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_11d8b4:
    // 0x11d8b4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x11d8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_11d8b8:
    // 0x11d8b8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x11d8b8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_11d8bc:
    // 0x11d8bc: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x11d8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_11d8c0:
    // 0x11d8c0: 0x40f809  jalr        $v0
label_11d8c4:
    if (ctx->pc == 0x11D8C4u) {
        ctx->pc = 0x11D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8C0u;
        // 0x11d8c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D8C8u;
        goto label_11d8c8;
    }
    ctx->pc = 0x11D8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x11D8C8u);
        ctx->pc = 0x11D8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8C0u;
        // 0x11d8c4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D8C0u, 0x11D8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x11D8C8u;
label_11d8c8:
    // 0x11d8c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x11d8c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_11d8cc:
    // 0x11d8cc: 0x3e00008  jr          $ra
label_11d8d0:
    if (ctx->pc == 0x11D8D0u) {
        ctx->pc = 0x11D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8CCu;
        // 0x11d8d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x11D8D4u;
        goto label_11d8d4;
    }
    ctx->pc = 0x11D8CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11D8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11D8CCu;
        // 0x11d8d0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11D8CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11D8D4u;
label_11d8d4:
    // 0x11d8d4: 0x0  nop
    ctx->pc = 0x11d8d4u;
    // NOP
    ctx->pc = 0x11d8d8u;
}
