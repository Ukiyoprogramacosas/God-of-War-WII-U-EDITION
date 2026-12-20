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

// Function: func_0024AF18
// Address: 0x24af18 - 0x24af50
void func_0024AF18_0x24af18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024AF18_0x24af18");
#endif

    switch (ctx->pc) {
        case 0x24af18u: goto label_24af18;
        case 0x24af1cu: goto label_24af1c;
        case 0x24af20u: goto label_24af20;
        case 0x24af24u: goto label_24af24;
        case 0x24af28u: goto label_24af28;
        case 0x24af2cu: goto label_24af2c;
        case 0x24af30u: goto label_24af30;
        case 0x24af34u: goto label_24af34;
        case 0x24af38u: goto label_24af38;
        case 0x24af3cu: goto label_24af3c;
        case 0x24af40u: goto label_24af40;
        case 0x24af44u: goto label_24af44;
        case 0x24af48u: goto label_24af48;
        case 0x24af4cu: goto label_24af4c;
        default: break;
    }

    ctx->pc = 0x24af18u;

label_24af18:
    // 0x24af18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24af18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24af1c:
    // 0x24af1c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24af1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24af20:
    // 0x24af20: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24af24:
    if (ctx->pc == 0x24AF24u) {
        ctx->pc = 0x24AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF20u;
        // 0x24af24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24AF28u;
        goto label_24af28;
    }
    ctx->pc = 0x24AF20u;
    {
        const bool branch_taken_0x24af20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF20u;
        // 0x24af24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24af20) {
            ctx->pc = 0x24AF40u;
            goto label_24af40;
        }
    }
    ctx->pc = 0x24AF28u;
label_24af28:
    // 0x24af28: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24af28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24af2c:
    // 0x24af2c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24af2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24af30:
    // 0x24af30: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24af30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24af34:
    // 0x24af34: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24af34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24af38:
    // 0x24af38: 0x40f809  jalr        $v0
label_24af3c:
    if (ctx->pc == 0x24AF3Cu) {
        ctx->pc = 0x24AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF38u;
        // 0x24af3c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24AF40u;
        goto label_24af40;
    }
    ctx->pc = 0x24AF38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24AF40u);
        ctx->pc = 0x24AF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF38u;
        // 0x24af3c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AF38u, 0x24AF40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24AF40u;
label_24af40:
    // 0x24af40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24af40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24af44:
    // 0x24af44: 0x3e00008  jr          $ra
label_24af48:
    if (ctx->pc == 0x24AF48u) {
        ctx->pc = 0x24AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF44u;
        // 0x24af48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24AF4Cu;
        goto label_24af4c;
    }
    ctx->pc = 0x24AF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24AF44u;
        // 0x24af48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24AF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24AF4Cu;
label_24af4c:
    // 0x24af4c: 0x0  nop
    ctx->pc = 0x24af4cu;
    // NOP
    ctx->pc = 0x24af50u;
}
