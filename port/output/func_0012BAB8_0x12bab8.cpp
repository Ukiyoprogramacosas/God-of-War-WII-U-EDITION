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

// Function: func_0012BAB8
// Address: 0x12bab8 - 0x12bb00
void func_0012BAB8_0x12bab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012BAB8_0x12bab8");
#endif

    switch (ctx->pc) {
        case 0x12bab8u: goto label_12bab8;
        case 0x12babcu: goto label_12babc;
        case 0x12bac0u: goto label_12bac0;
        case 0x12bac4u: goto label_12bac4;
        case 0x12bac8u: goto label_12bac8;
        case 0x12baccu: goto label_12bacc;
        case 0x12bad0u: goto label_12bad0;
        case 0x12bad4u: goto label_12bad4;
        case 0x12bad8u: goto label_12bad8;
        case 0x12badcu: goto label_12badc;
        case 0x12bae0u: goto label_12bae0;
        case 0x12bae4u: goto label_12bae4;
        case 0x12bae8u: goto label_12bae8;
        case 0x12baecu: goto label_12baec;
        case 0x12baf0u: goto label_12baf0;
        case 0x12baf4u: goto label_12baf4;
        case 0x12baf8u: goto label_12baf8;
        case 0x12bafcu: goto label_12bafc;
        default: break;
    }

    ctx->pc = 0x12bab8u;

label_12bab8:
    // 0x12bab8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12bab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12babc:
    // 0x12babc: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x12babcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_12bac0:
    // 0x12bac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12bac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12bac4:
    // 0x12bac4: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x12bac4u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
label_12bac8:
    // 0x12bac8: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x12bac8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_12bacc:
    // 0x12bacc: 0x3c030033  lui         $v1, 0x33
    ctx->pc = 0x12baccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)51 << 16));
label_12bad0:
    // 0x12bad0: 0x2463f1b8  addiu       $v1, $v1, -0xE48
    ctx->pc = 0x12bad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963640));
label_12bad4:
    // 0x12bad4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x12bad4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_12bad8:
    // 0x12bad8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x12bad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_12badc:
    // 0x12badc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x12badcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_12bae0:
    // 0x12bae0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x12bae0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12bae4:
    // 0x12bae4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x12bae4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_12bae8:
    // 0x12bae8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x12bae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_12baec:
    // 0x12baec: 0x40f809  jalr        $v0
label_12baf0:
    if (ctx->pc == 0x12BAF0u) {
        ctx->pc = 0x12BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAECu;
        // 0x12baf0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BAF4u;
        goto label_12baf4;
    }
    ctx->pc = 0x12BAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12BAF4u);
        ctx->pc = 0x12BAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAECu;
        // 0x12baf0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BAECu, 0x12BAF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12BAF4u;
label_12baf4:
    // 0x12baf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12baf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12baf8:
    // 0x12baf8: 0x3e00008  jr          $ra
label_12bafc:
    if (ctx->pc == 0x12BAFCu) {
        ctx->pc = 0x12BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAF8u;
        // 0x12bafc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12BB00u;
        goto label_fallthrough_0x12baf8;
    }
    ctx->pc = 0x12BAF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12BAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12BAF8u;
        // 0x12bafc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12BAF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12baf8:
    ctx->pc = 0x12BB00u;
}
