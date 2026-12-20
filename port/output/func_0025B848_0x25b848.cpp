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

// Function: func_0025B848
// Address: 0x25b848 - 0x25b890
void func_0025B848_0x25b848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B848_0x25b848");
#endif

    switch (ctx->pc) {
        case 0x25b848u: goto label_25b848;
        case 0x25b84cu: goto label_25b84c;
        case 0x25b850u: goto label_25b850;
        case 0x25b854u: goto label_25b854;
        case 0x25b858u: goto label_25b858;
        case 0x25b85cu: goto label_25b85c;
        case 0x25b860u: goto label_25b860;
        case 0x25b864u: goto label_25b864;
        case 0x25b868u: goto label_25b868;
        case 0x25b86cu: goto label_25b86c;
        case 0x25b870u: goto label_25b870;
        case 0x25b874u: goto label_25b874;
        case 0x25b878u: goto label_25b878;
        case 0x25b87cu: goto label_25b87c;
        case 0x25b880u: goto label_25b880;
        case 0x25b884u: goto label_25b884;
        case 0x25b888u: goto label_25b888;
        case 0x25b88cu: goto label_25b88c;
        default: break;
    }

    ctx->pc = 0x25b848u;

label_25b848:
    // 0x25b848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_25b84c:
    // 0x25b84c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25b84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_25b850:
    // 0x25b850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25b854:
    // 0x25b854: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b854u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25b858:
    // 0x25b858: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x25b858u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_25b85c:
    // 0x25b85c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_25b860:
    if (ctx->pc == 0x25B860u) {
        ctx->pc = 0x25B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B85Cu;
        // 0x25b860: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B864u;
        goto label_25b864;
    }
    ctx->pc = 0x25B85Cu;
    {
        const bool branch_taken_0x25b85c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B85Cu;
        // 0x25b860: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b85c) {
            ctx->pc = 0x25B878u;
            goto label_25b878;
        }
    }
    ctx->pc = 0x25B864u;
label_25b864:
    // 0x25b864: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x25b864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_25b868:
    // 0x25b868: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x25b868u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_25b86c:
    // 0x25b86c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x25b86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_25b870:
    // 0x25b870: 0x40f809  jalr        $v0
label_25b874:
    if (ctx->pc == 0x25B874u) {
        ctx->pc = 0x25B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B870u;
        // 0x25b874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B878u;
        goto label_25b878;
    }
    ctx->pc = 0x25B870u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B878u);
        ctx->pc = 0x25B874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B870u;
        // 0x25b874: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B870u, 0x25B878u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B878u;
label_25b878:
    // 0x25b878: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x25b878u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_25b87c:
    // 0x25b87c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25b87cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25b880:
    // 0x25b880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25b884:
    // 0x25b884: 0x3e00008  jr          $ra
label_25b888:
    if (ctx->pc == 0x25B888u) {
        ctx->pc = 0x25B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B884u;
        // 0x25b888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B88Cu;
        goto label_25b88c;
    }
    ctx->pc = 0x25B884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B884u;
        // 0x25b888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B88Cu;
label_25b88c:
    // 0x25b88c: 0x0  nop
    ctx->pc = 0x25b88cu;
    // NOP
    ctx->pc = 0x25b890u;
}
