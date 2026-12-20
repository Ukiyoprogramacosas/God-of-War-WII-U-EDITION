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

// Function: func_00249910
// Address: 0x249910 - 0x249948
void func_00249910_0x249910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00249910_0x249910");
#endif

    switch (ctx->pc) {
        case 0x249910u: goto label_249910;
        case 0x249914u: goto label_249914;
        case 0x249918u: goto label_249918;
        case 0x24991cu: goto label_24991c;
        case 0x249920u: goto label_249920;
        case 0x249924u: goto label_249924;
        case 0x249928u: goto label_249928;
        case 0x24992cu: goto label_24992c;
        case 0x249930u: goto label_249930;
        case 0x249934u: goto label_249934;
        case 0x249938u: goto label_249938;
        case 0x24993cu: goto label_24993c;
        case 0x249940u: goto label_249940;
        case 0x249944u: goto label_249944;
        default: break;
    }

    ctx->pc = 0x249910u;

label_249910:
    // 0x249910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x249910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_249914:
    // 0x249914: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x249914u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_249918:
    // 0x249918: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24991c:
    if (ctx->pc == 0x24991Cu) {
        ctx->pc = 0x24991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249918u;
        // 0x24991c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249920u;
        goto label_249920;
    }
    ctx->pc = 0x249918u;
    {
        const bool branch_taken_0x249918 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24991Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249918u;
        // 0x24991c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249918) {
            ctx->pc = 0x249938u;
            goto label_249938;
        }
    }
    ctx->pc = 0x249920u;
label_249920:
    // 0x249920: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x249920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_249924:
    // 0x249924: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x249924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_249928:
    // 0x249928: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x249928u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24992c:
    // 0x24992c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24992cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_249930:
    // 0x249930: 0x40f809  jalr        $v0
label_249934:
    if (ctx->pc == 0x249934u) {
        ctx->pc = 0x249934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249930u;
        // 0x249934: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249938u;
        goto label_249938;
    }
    ctx->pc = 0x249930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x249938u);
        ctx->pc = 0x249934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249930u;
        // 0x249934: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249930u, 0x249938u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x249938u;
label_249938:
    // 0x249938: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x249938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24993c:
    // 0x24993c: 0x3e00008  jr          $ra
label_249940:
    if (ctx->pc == 0x249940u) {
        ctx->pc = 0x249940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24993Cu;
        // 0x249940: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x249944u;
        goto label_249944;
    }
    ctx->pc = 0x24993Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24993Cu;
        // 0x249940: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24993Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x249944u;
label_249944:
    // 0x249944: 0x0  nop
    ctx->pc = 0x249944u;
    // NOP
    ctx->pc = 0x249948u;
}
