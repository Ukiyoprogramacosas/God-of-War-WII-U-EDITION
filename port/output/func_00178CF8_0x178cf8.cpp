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

// Function: func_00178CF8
// Address: 0x178cf8 - 0x178d38
void func_00178CF8_0x178cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00178CF8_0x178cf8");
#endif

    switch (ctx->pc) {
        case 0x178cf8u: goto label_178cf8;
        case 0x178cfcu: goto label_178cfc;
        case 0x178d00u: goto label_178d00;
        case 0x178d04u: goto label_178d04;
        case 0x178d08u: goto label_178d08;
        case 0x178d0cu: goto label_178d0c;
        case 0x178d10u: goto label_178d10;
        case 0x178d14u: goto label_178d14;
        case 0x178d18u: goto label_178d18;
        case 0x178d1cu: goto label_178d1c;
        case 0x178d20u: goto label_178d20;
        case 0x178d24u: goto label_178d24;
        case 0x178d28u: goto label_178d28;
        case 0x178d2cu: goto label_178d2c;
        case 0x178d30u: goto label_178d30;
        case 0x178d34u: goto label_178d34;
        default: break;
    }

    ctx->pc = 0x178cf8u;

label_178cf8:
    // 0x178cf8: 0x80a30000  lb          $v1, 0x0($a1)
    ctx->pc = 0x178cf8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_178cfc:
    // 0x178cfc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x178cfcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_178d00:
    // 0x178d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x178d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_178d04:
    // 0x178d04: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x178d04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_178d08:
    // 0x178d08: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x178d08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_178d0c:
    // 0x178d0c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x178d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_178d10:
    // 0x178d10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x178d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_178d14:
    // 0x178d14: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x178d14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_178d18:
    // 0x178d18: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x178d18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_178d1c:
    // 0x178d1c: 0x84440088  lh          $a0, 0x88($v0)
    ctx->pc = 0x178d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 136)));
label_178d20:
    // 0x178d20: 0x8c42008c  lw          $v0, 0x8C($v0)
    ctx->pc = 0x178d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 140)));
label_178d24:
    // 0x178d24: 0x40f809  jalr        $v0
label_178d28:
    if (ctx->pc == 0x178D28u) {
        ctx->pc = 0x178D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178D24u;
        // 0x178d28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178D2Cu;
        goto label_178d2c;
    }
    ctx->pc = 0x178D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x178D2Cu);
        ctx->pc = 0x178D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178D24u;
        // 0x178d28: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178D24u, 0x178D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x178D2Cu;
label_178d2c:
    // 0x178d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x178d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_178d30:
    // 0x178d30: 0x3e00008  jr          $ra
label_178d34:
    if (ctx->pc == 0x178D34u) {
        ctx->pc = 0x178D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178D30u;
        // 0x178d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x178D38u;
        goto label_fallthrough_0x178d30;
    }
    ctx->pc = 0x178D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x178D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x178D30u;
        // 0x178d34: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x178D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x178d30:
    ctx->pc = 0x178D38u;
}
