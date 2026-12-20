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

// Function: func_0024C020
// Address: 0x24c020 - 0x24c058
void func_0024C020_0x24c020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C020_0x24c020");
#endif

    switch (ctx->pc) {
        case 0x24c020u: goto label_24c020;
        case 0x24c024u: goto label_24c024;
        case 0x24c028u: goto label_24c028;
        case 0x24c02cu: goto label_24c02c;
        case 0x24c030u: goto label_24c030;
        case 0x24c034u: goto label_24c034;
        case 0x24c038u: goto label_24c038;
        case 0x24c03cu: goto label_24c03c;
        case 0x24c040u: goto label_24c040;
        case 0x24c044u: goto label_24c044;
        case 0x24c048u: goto label_24c048;
        case 0x24c04cu: goto label_24c04c;
        case 0x24c050u: goto label_24c050;
        case 0x24c054u: goto label_24c054;
        default: break;
    }

    ctx->pc = 0x24c020u;

label_24c020:
    // 0x24c020: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24c024:
    // 0x24c024: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24c024u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24c028:
    // 0x24c028: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24c02c:
    if (ctx->pc == 0x24C02Cu) {
        ctx->pc = 0x24C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C028u;
        // 0x24c02c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24C030u;
        goto label_24c030;
    }
    ctx->pc = 0x24C028u;
    {
        const bool branch_taken_0x24c028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C028u;
        // 0x24c02c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c028) {
            ctx->pc = 0x24C048u;
            goto label_24c048;
        }
    }
    ctx->pc = 0x24C030u;
label_24c030:
    // 0x24c030: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24c030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24c034:
    // 0x24c034: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24c034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24c038:
    // 0x24c038: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24c038u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24c03c:
    // 0x24c03c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24c040:
    // 0x24c040: 0x40f809  jalr        $v0
label_24c044:
    if (ctx->pc == 0x24C044u) {
        ctx->pc = 0x24C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C040u;
        // 0x24c044: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24C048u;
        goto label_24c048;
    }
    ctx->pc = 0x24C040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24C048u);
        ctx->pc = 0x24C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C040u;
        // 0x24c044: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C040u, 0x24C048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24C048u;
label_24c048:
    // 0x24c048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24c04c:
    // 0x24c04c: 0x3e00008  jr          $ra
label_24c050:
    if (ctx->pc == 0x24C050u) {
        ctx->pc = 0x24C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C04Cu;
        // 0x24c050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24C054u;
        goto label_24c054;
    }
    ctx->pc = 0x24C04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C04Cu;
        // 0x24c050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C054u;
label_24c054:
    // 0x24c054: 0x0  nop
    ctx->pc = 0x24c054u;
    // NOP
    ctx->pc = 0x24c058u;
}
