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

// Function: func_0024BD00
// Address: 0x24bd00 - 0x24bd38
void func_0024BD00_0x24bd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024BD00_0x24bd00");
#endif

    switch (ctx->pc) {
        case 0x24bd00u: goto label_24bd00;
        case 0x24bd04u: goto label_24bd04;
        case 0x24bd08u: goto label_24bd08;
        case 0x24bd0cu: goto label_24bd0c;
        case 0x24bd10u: goto label_24bd10;
        case 0x24bd14u: goto label_24bd14;
        case 0x24bd18u: goto label_24bd18;
        case 0x24bd1cu: goto label_24bd1c;
        case 0x24bd20u: goto label_24bd20;
        case 0x24bd24u: goto label_24bd24;
        case 0x24bd28u: goto label_24bd28;
        case 0x24bd2cu: goto label_24bd2c;
        case 0x24bd30u: goto label_24bd30;
        case 0x24bd34u: goto label_24bd34;
        default: break;
    }

    ctx->pc = 0x24bd00u;

label_24bd00:
    // 0x24bd00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24bd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24bd04:
    // 0x24bd04: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24bd04u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24bd08:
    // 0x24bd08: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24bd0c:
    if (ctx->pc == 0x24BD0Cu) {
        ctx->pc = 0x24BD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD08u;
        // 0x24bd0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BD10u;
        goto label_24bd10;
    }
    ctx->pc = 0x24BD08u;
    {
        const bool branch_taken_0x24bd08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24BD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD08u;
        // 0x24bd0c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24bd08) {
            ctx->pc = 0x24BD28u;
            goto label_24bd28;
        }
    }
    ctx->pc = 0x24BD10u;
label_24bd10:
    // 0x24bd10: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24bd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24bd14:
    // 0x24bd14: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24bd14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24bd18:
    // 0x24bd18: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24bd18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24bd1c:
    // 0x24bd1c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24bd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24bd20:
    // 0x24bd20: 0x40f809  jalr        $v0
label_24bd24:
    if (ctx->pc == 0x24BD24u) {
        ctx->pc = 0x24BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD20u;
        // 0x24bd24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BD28u;
        goto label_24bd28;
    }
    ctx->pc = 0x24BD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24BD28u);
        ctx->pc = 0x24BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD20u;
        // 0x24bd24: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BD20u, 0x24BD28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24BD28u;
label_24bd28:
    // 0x24bd28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24bd28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24bd2c:
    // 0x24bd2c: 0x3e00008  jr          $ra
label_24bd30:
    if (ctx->pc == 0x24BD30u) {
        ctx->pc = 0x24BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD2Cu;
        // 0x24bd30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24BD34u;
        goto label_24bd34;
    }
    ctx->pc = 0x24BD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24BD2Cu;
        // 0x24bd30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24BD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24BD34u;
label_24bd34:
    // 0x24bd34: 0x0  nop
    ctx->pc = 0x24bd34u;
    // NOP
    ctx->pc = 0x24bd38u;
}
