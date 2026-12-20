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

// Function: func_0024B9F0
// Address: 0x24b9f0 - 0x24ba28
void func_0024B9F0_0x24b9f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024B9F0_0x24b9f0");
#endif

    switch (ctx->pc) {
        case 0x24b9f0u: goto label_24b9f0;
        case 0x24b9f4u: goto label_24b9f4;
        case 0x24b9f8u: goto label_24b9f8;
        case 0x24b9fcu: goto label_24b9fc;
        case 0x24ba00u: goto label_24ba00;
        case 0x24ba04u: goto label_24ba04;
        case 0x24ba08u: goto label_24ba08;
        case 0x24ba0cu: goto label_24ba0c;
        case 0x24ba10u: goto label_24ba10;
        case 0x24ba14u: goto label_24ba14;
        case 0x24ba18u: goto label_24ba18;
        case 0x24ba1cu: goto label_24ba1c;
        case 0x24ba20u: goto label_24ba20;
        case 0x24ba24u: goto label_24ba24;
        default: break;
    }

    ctx->pc = 0x24b9f0u;

label_24b9f0:
    // 0x24b9f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b9f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24b9f4:
    // 0x24b9f4: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24b9f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24b9f8:
    // 0x24b9f8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24b9fc:
    if (ctx->pc == 0x24B9FCu) {
        ctx->pc = 0x24B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B9F8u;
        // 0x24b9fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BA00u;
        goto label_24ba00;
    }
    ctx->pc = 0x24B9F8u;
    {
        const bool branch_taken_0x24b9f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B9F8u;
        // 0x24b9fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b9f8) {
            ctx->pc = 0x24BA18u;
            goto label_24ba18;
        }
    }
    ctx->pc = 0x24BA00u;
label_24ba00:
    // 0x24ba00: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24ba00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24ba04:
    // 0x24ba04: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24ba04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24ba08:
    // 0x24ba08: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24ba08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24ba0c:
    // 0x24ba0c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24ba0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24ba10:
    // 0x24ba10: 0x40f809  jalr        $v0
label_24ba14:
    if (ctx->pc == 0x24BA14u) {
        ctx->pc = 0x24BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA10u;
        // 0x24ba14: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BA18u;
        goto label_24ba18;
    }
    ctx->pc = 0x24BA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24BA18u);
        ctx->pc = 0x24BA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA10u;
        // 0x24ba14: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BA10u, 0x24BA18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24BA18u;
label_24ba18:
    // 0x24ba18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ba18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24ba1c:
    // 0x24ba1c: 0x3e00008  jr          $ra
label_24ba20:
    if (ctx->pc == 0x24BA20u) {
        ctx->pc = 0x24BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA1Cu;
        // 0x24ba20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BA24u;
        goto label_24ba24;
    }
    ctx->pc = 0x24BA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BA1Cu;
        // 0x24ba20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BA24u;
label_24ba24:
    // 0x24ba24: 0x0  nop
    ctx->pc = 0x24ba24u;
    // NOP
    ctx->pc = 0x24ba28u;
}
