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

// Function: func_0024D918
// Address: 0x24d918 - 0x24d950
void func_0024D918_0x24d918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024D918_0x24d918");
#endif

    switch (ctx->pc) {
        case 0x24d918u: goto label_24d918;
        case 0x24d91cu: goto label_24d91c;
        case 0x24d920u: goto label_24d920;
        case 0x24d924u: goto label_24d924;
        case 0x24d928u: goto label_24d928;
        case 0x24d92cu: goto label_24d92c;
        case 0x24d930u: goto label_24d930;
        case 0x24d934u: goto label_24d934;
        case 0x24d938u: goto label_24d938;
        case 0x24d93cu: goto label_24d93c;
        case 0x24d940u: goto label_24d940;
        case 0x24d944u: goto label_24d944;
        case 0x24d948u: goto label_24d948;
        case 0x24d94cu: goto label_24d94c;
        default: break;
    }

    ctx->pc = 0x24d918u;

label_24d918:
    // 0x24d918: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24d918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24d91c:
    // 0x24d91c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24d91cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24d920:
    // 0x24d920: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24d924:
    if (ctx->pc == 0x24D924u) {
        ctx->pc = 0x24D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D920u;
        // 0x24d924: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24D928u;
        goto label_24d928;
    }
    ctx->pc = 0x24D920u;
    {
        const bool branch_taken_0x24d920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24D924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D920u;
        // 0x24d924: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24d920) {
            ctx->pc = 0x24D940u;
            goto label_24d940;
        }
    }
    ctx->pc = 0x24D928u;
label_24d928:
    // 0x24d928: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24d928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24d92c:
    // 0x24d92c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24d92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24d930:
    // 0x24d930: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24d930u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24d934:
    // 0x24d934: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24d934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24d938:
    // 0x24d938: 0x40f809  jalr        $v0
label_24d93c:
    if (ctx->pc == 0x24D93Cu) {
        ctx->pc = 0x24D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D938u;
        // 0x24d93c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24D940u;
        goto label_24d940;
    }
    ctx->pc = 0x24D938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24D940u);
        ctx->pc = 0x24D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D938u;
        // 0x24d93c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D938u, 0x24D940u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24D940u;
label_24d940:
    // 0x24d940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24d940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24d944:
    // 0x24d944: 0x3e00008  jr          $ra
label_24d948:
    if (ctx->pc == 0x24D948u) {
        ctx->pc = 0x24D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D944u;
        // 0x24d948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24D94Cu;
        goto label_24d94c;
    }
    ctx->pc = 0x24D944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24D944u;
        // 0x24d948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24D944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24D94Cu;
label_24d94c:
    // 0x24d94c: 0x0  nop
    ctx->pc = 0x24d94cu;
    // NOP
    ctx->pc = 0x24d950u;
}
