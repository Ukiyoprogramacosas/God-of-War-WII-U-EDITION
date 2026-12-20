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

// Function: func_0024AC08
// Address: 0x24ac08 - 0x24ac40
void func_0024AC08_0x24ac08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024AC08_0x24ac08");
#endif

    switch (ctx->pc) {
        case 0x24ac08u: goto label_24ac08;
        case 0x24ac0cu: goto label_24ac0c;
        case 0x24ac10u: goto label_24ac10;
        case 0x24ac14u: goto label_24ac14;
        case 0x24ac18u: goto label_24ac18;
        case 0x24ac1cu: goto label_24ac1c;
        case 0x24ac20u: goto label_24ac20;
        case 0x24ac24u: goto label_24ac24;
        case 0x24ac28u: goto label_24ac28;
        case 0x24ac2cu: goto label_24ac2c;
        case 0x24ac30u: goto label_24ac30;
        case 0x24ac34u: goto label_24ac34;
        case 0x24ac38u: goto label_24ac38;
        case 0x24ac3cu: goto label_24ac3c;
        default: break;
    }

    ctx->pc = 0x24ac08u;

label_24ac08:
    // 0x24ac08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ac08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24ac0c:
    // 0x24ac0c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24ac0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24ac10:
    // 0x24ac10: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24ac14:
    if (ctx->pc == 0x24AC14u) {
        ctx->pc = 0x24AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC10u;
        // 0x24ac14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24AC18u;
        goto label_24ac18;
    }
    ctx->pc = 0x24AC10u;
    {
        const bool branch_taken_0x24ac10 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC10u;
        // 0x24ac14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ac10) {
            ctx->pc = 0x24AC30u;
            goto label_24ac30;
        }
    }
    ctx->pc = 0x24AC18u;
label_24ac18:
    // 0x24ac18: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24ac18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24ac1c:
    // 0x24ac1c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24ac1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24ac20:
    // 0x24ac20: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24ac20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24ac24:
    // 0x24ac24: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24ac24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24ac28:
    // 0x24ac28: 0x40f809  jalr        $v0
label_24ac2c:
    if (ctx->pc == 0x24AC2Cu) {
        ctx->pc = 0x24AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC28u;
        // 0x24ac2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24AC30u;
        goto label_24ac30;
    }
    ctx->pc = 0x24AC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24AC30u);
        ctx->pc = 0x24AC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC28u;
        // 0x24ac2c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AC28u, 0x24AC30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24AC30u;
label_24ac30:
    // 0x24ac30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24ac30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24ac34:
    // 0x24ac34: 0x3e00008  jr          $ra
label_24ac38:
    if (ctx->pc == 0x24AC38u) {
        ctx->pc = 0x24AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC34u;
        // 0x24ac38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24AC3Cu;
        goto label_24ac3c;
    }
    ctx->pc = 0x24AC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AC34u;
        // 0x24ac38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AC34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AC3Cu;
label_24ac3c:
    // 0x24ac3c: 0x0  nop
    ctx->pc = 0x24ac3cu;
    // NOP
    ctx->pc = 0x24ac40u;
}
