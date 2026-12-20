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

// Function: func_0025B908
// Address: 0x25b908 - 0x25b950
void func_0025B908_0x25b908(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B908_0x25b908");
#endif

    switch (ctx->pc) {
        case 0x25b908u: goto label_25b908;
        case 0x25b90cu: goto label_25b90c;
        case 0x25b910u: goto label_25b910;
        case 0x25b914u: goto label_25b914;
        case 0x25b918u: goto label_25b918;
        case 0x25b91cu: goto label_25b91c;
        case 0x25b920u: goto label_25b920;
        case 0x25b924u: goto label_25b924;
        case 0x25b928u: goto label_25b928;
        case 0x25b92cu: goto label_25b92c;
        case 0x25b930u: goto label_25b930;
        case 0x25b934u: goto label_25b934;
        case 0x25b938u: goto label_25b938;
        case 0x25b93cu: goto label_25b93c;
        case 0x25b940u: goto label_25b940;
        case 0x25b944u: goto label_25b944;
        case 0x25b948u: goto label_25b948;
        case 0x25b94cu: goto label_25b94c;
        default: break;
    }

    ctx->pc = 0x25b908u;

label_25b908:
    // 0x25b908: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_25b90c:
    // 0x25b90c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25b90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_25b910:
    // 0x25b910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25b914:
    // 0x25b914: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b914u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25b918:
    // 0x25b918: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x25b918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_25b91c:
    // 0x25b91c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_25b920:
    if (ctx->pc == 0x25B920u) {
        ctx->pc = 0x25B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B91Cu;
        // 0x25b920: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B924u;
        goto label_25b924;
    }
    ctx->pc = 0x25B91Cu;
    {
        const bool branch_taken_0x25b91c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B91Cu;
        // 0x25b920: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b91c) {
            ctx->pc = 0x25B938u;
            goto label_25b938;
        }
    }
    ctx->pc = 0x25B924u;
label_25b924:
    // 0x25b924: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x25b924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_25b928:
    // 0x25b928: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x25b928u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_25b92c:
    // 0x25b92c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x25b92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_25b930:
    // 0x25b930: 0x40f809  jalr        $v0
label_25b934:
    if (ctx->pc == 0x25B934u) {
        ctx->pc = 0x25B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B930u;
        // 0x25b934: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B938u;
        goto label_25b938;
    }
    ctx->pc = 0x25B930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B938u);
        ctx->pc = 0x25B934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B930u;
        // 0x25b934: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B930u, 0x25B938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B938u;
label_25b938:
    // 0x25b938: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x25b938u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_25b93c:
    // 0x25b93c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25b93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25b940:
    // 0x25b940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25b944:
    // 0x25b944: 0x3e00008  jr          $ra
label_25b948:
    if (ctx->pc == 0x25B948u) {
        ctx->pc = 0x25B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B944u;
        // 0x25b948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B94Cu;
        goto label_25b94c;
    }
    ctx->pc = 0x25B944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B944u;
        // 0x25b948: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B94Cu;
label_25b94c:
    // 0x25b94c: 0x0  nop
    ctx->pc = 0x25b94cu;
    // NOP
    ctx->pc = 0x25b950u;
}
