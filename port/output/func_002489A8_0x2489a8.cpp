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

// Function: func_002489A8
// Address: 0x2489a8 - 0x2489e0
void func_002489A8_0x2489a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002489A8_0x2489a8");
#endif

    switch (ctx->pc) {
        case 0x2489a8u: goto label_2489a8;
        case 0x2489acu: goto label_2489ac;
        case 0x2489b0u: goto label_2489b0;
        case 0x2489b4u: goto label_2489b4;
        case 0x2489b8u: goto label_2489b8;
        case 0x2489bcu: goto label_2489bc;
        case 0x2489c0u: goto label_2489c0;
        case 0x2489c4u: goto label_2489c4;
        case 0x2489c8u: goto label_2489c8;
        case 0x2489ccu: goto label_2489cc;
        case 0x2489d0u: goto label_2489d0;
        case 0x2489d4u: goto label_2489d4;
        case 0x2489d8u: goto label_2489d8;
        case 0x2489dcu: goto label_2489dc;
        default: break;
    }

    ctx->pc = 0x2489a8u;

label_2489a8:
    // 0x2489a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2489a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2489ac:
    // 0x2489ac: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2489acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2489b0:
    // 0x2489b0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2489b4:
    if (ctx->pc == 0x2489B4u) {
        ctx->pc = 0x2489B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489B0u;
        // 0x2489b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2489B8u;
        goto label_2489b8;
    }
    ctx->pc = 0x2489B0u;
    {
        const bool branch_taken_0x2489b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2489B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489B0u;
        // 0x2489b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2489b0) {
            ctx->pc = 0x2489D0u;
            goto label_2489d0;
        }
    }
    ctx->pc = 0x2489B8u;
label_2489b8:
    // 0x2489b8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x2489b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2489bc:
    // 0x2489bc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x2489bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_2489c0:
    // 0x2489c0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2489c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2489c4:
    // 0x2489c4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x2489c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2489c8:
    // 0x2489c8: 0x40f809  jalr        $v0
label_2489cc:
    if (ctx->pc == 0x2489CCu) {
        ctx->pc = 0x2489CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489C8u;
        // 0x2489cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2489D0u;
        goto label_2489d0;
    }
    ctx->pc = 0x2489C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2489D0u);
        ctx->pc = 0x2489CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489C8u;
        // 0x2489cc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2489C8u, 0x2489D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2489D0u;
label_2489d0:
    // 0x2489d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2489d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2489d4:
    // 0x2489d4: 0x3e00008  jr          $ra
label_2489d8:
    if (ctx->pc == 0x2489D8u) {
        ctx->pc = 0x2489D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489D4u;
        // 0x2489d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2489DCu;
        goto label_2489dc;
    }
    ctx->pc = 0x2489D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2489D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2489D4u;
        // 0x2489d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2489D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2489DCu;
label_2489dc:
    // 0x2489dc: 0x0  nop
    ctx->pc = 0x2489dcu;
    // NOP
    ctx->pc = 0x2489e0u;
}
