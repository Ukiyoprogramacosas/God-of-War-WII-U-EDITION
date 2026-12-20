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

// Function: func_0024E018
// Address: 0x24e018 - 0x24e050
void func_0024E018_0x24e018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024E018_0x24e018");
#endif

    switch (ctx->pc) {
        case 0x24e018u: goto label_24e018;
        case 0x24e01cu: goto label_24e01c;
        case 0x24e020u: goto label_24e020;
        case 0x24e024u: goto label_24e024;
        case 0x24e028u: goto label_24e028;
        case 0x24e02cu: goto label_24e02c;
        case 0x24e030u: goto label_24e030;
        case 0x24e034u: goto label_24e034;
        case 0x24e038u: goto label_24e038;
        case 0x24e03cu: goto label_24e03c;
        case 0x24e040u: goto label_24e040;
        case 0x24e044u: goto label_24e044;
        case 0x24e048u: goto label_24e048;
        case 0x24e04cu: goto label_24e04c;
        default: break;
    }

    ctx->pc = 0x24e018u;

label_24e018:
    // 0x24e018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24e018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24e01c:
    // 0x24e01c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24e01cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24e020:
    // 0x24e020: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24e024:
    if (ctx->pc == 0x24E024u) {
        ctx->pc = 0x24E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E020u;
        // 0x24e024: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E028u;
        goto label_24e028;
    }
    ctx->pc = 0x24E020u;
    {
        const bool branch_taken_0x24e020 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24E024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E020u;
        // 0x24e024: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24e020) {
            ctx->pc = 0x24E040u;
            goto label_24e040;
        }
    }
    ctx->pc = 0x24E028u;
label_24e028:
    // 0x24e028: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24e028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24e02c:
    // 0x24e02c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24e02cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24e030:
    // 0x24e030: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24e030u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24e034:
    // 0x24e034: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24e034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24e038:
    // 0x24e038: 0x40f809  jalr        $v0
label_24e03c:
    if (ctx->pc == 0x24E03Cu) {
        ctx->pc = 0x24E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E038u;
        // 0x24e03c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E040u;
        goto label_24e040;
    }
    ctx->pc = 0x24E038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24E040u);
        ctx->pc = 0x24E03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E038u;
        // 0x24e03c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E038u, 0x24E040u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24E040u;
label_24e040:
    // 0x24e040: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24e040u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24e044:
    // 0x24e044: 0x3e00008  jr          $ra
label_24e048:
    if (ctx->pc == 0x24E048u) {
        ctx->pc = 0x24E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E044u;
        // 0x24e048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24E04Cu;
        goto label_24e04c;
    }
    ctx->pc = 0x24E044u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24E044u;
        // 0x24e048: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24E044u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24E04Cu;
label_24e04c:
    // 0x24e04c: 0x0  nop
    ctx->pc = 0x24e04cu;
    // NOP
    ctx->pc = 0x24e050u;
}
