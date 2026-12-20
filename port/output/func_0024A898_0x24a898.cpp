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

// Function: func_0024A898
// Address: 0x24a898 - 0x24a8d0
void func_0024A898_0x24a898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024A898_0x24a898");
#endif

    switch (ctx->pc) {
        case 0x24a898u: goto label_24a898;
        case 0x24a89cu: goto label_24a89c;
        case 0x24a8a0u: goto label_24a8a0;
        case 0x24a8a4u: goto label_24a8a4;
        case 0x24a8a8u: goto label_24a8a8;
        case 0x24a8acu: goto label_24a8ac;
        case 0x24a8b0u: goto label_24a8b0;
        case 0x24a8b4u: goto label_24a8b4;
        case 0x24a8b8u: goto label_24a8b8;
        case 0x24a8bcu: goto label_24a8bc;
        case 0x24a8c0u: goto label_24a8c0;
        case 0x24a8c4u: goto label_24a8c4;
        case 0x24a8c8u: goto label_24a8c8;
        case 0x24a8ccu: goto label_24a8cc;
        default: break;
    }

    ctx->pc = 0x24a898u;

label_24a898:
    // 0x24a898: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24a898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24a89c:
    // 0x24a89c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24a89cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24a8a0:
    // 0x24a8a0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24a8a4:
    if (ctx->pc == 0x24A8A4u) {
        ctx->pc = 0x24A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8A0u;
        // 0x24a8a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24A8A8u;
        goto label_24a8a8;
    }
    ctx->pc = 0x24A8A0u;
    {
        const bool branch_taken_0x24a8a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8A0u;
        // 0x24a8a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a8a0) {
            ctx->pc = 0x24A8C0u;
            goto label_24a8c0;
        }
    }
    ctx->pc = 0x24A8A8u;
label_24a8a8:
    // 0x24a8a8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24a8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24a8ac:
    // 0x24a8ac: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24a8acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24a8b0:
    // 0x24a8b0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24a8b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24a8b4:
    // 0x24a8b4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24a8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24a8b8:
    // 0x24a8b8: 0x40f809  jalr        $v0
label_24a8bc:
    if (ctx->pc == 0x24A8BCu) {
        ctx->pc = 0x24A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8B8u;
        // 0x24a8bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24A8C0u;
        goto label_24a8c0;
    }
    ctx->pc = 0x24A8B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24A8C0u);
        ctx->pc = 0x24A8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8B8u;
        // 0x24a8bc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A8B8u, 0x24A8C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24A8C0u;
label_24a8c0:
    // 0x24a8c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24a8c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24a8c4:
    // 0x24a8c4: 0x3e00008  jr          $ra
label_24a8c8:
    if (ctx->pc == 0x24A8C8u) {
        ctx->pc = 0x24A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8C4u;
        // 0x24a8c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24A8CCu;
        goto label_24a8cc;
    }
    ctx->pc = 0x24A8C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A8C4u;
        // 0x24a8c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A8C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A8CCu;
label_24a8cc:
    // 0x24a8cc: 0x0  nop
    ctx->pc = 0x24a8ccu;
    // NOP
    ctx->pc = 0x24a8d0u;
}
