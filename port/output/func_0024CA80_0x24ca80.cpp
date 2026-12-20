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

// Function: func_0024CA80
// Address: 0x24ca80 - 0x24cab8
void func_0024CA80_0x24ca80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024CA80_0x24ca80");
#endif

    switch (ctx->pc) {
        case 0x24ca80u: goto label_24ca80;
        case 0x24ca84u: goto label_24ca84;
        case 0x24ca88u: goto label_24ca88;
        case 0x24ca8cu: goto label_24ca8c;
        case 0x24ca90u: goto label_24ca90;
        case 0x24ca94u: goto label_24ca94;
        case 0x24ca98u: goto label_24ca98;
        case 0x24ca9cu: goto label_24ca9c;
        case 0x24caa0u: goto label_24caa0;
        case 0x24caa4u: goto label_24caa4;
        case 0x24caa8u: goto label_24caa8;
        case 0x24caacu: goto label_24caac;
        case 0x24cab0u: goto label_24cab0;
        case 0x24cab4u: goto label_24cab4;
        default: break;
    }

    ctx->pc = 0x24ca80u;

label_24ca80:
    // 0x24ca80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24ca80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24ca84:
    // 0x24ca84: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24ca84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24ca88:
    // 0x24ca88: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24ca8c:
    if (ctx->pc == 0x24CA8Cu) {
        ctx->pc = 0x24CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA88u;
        // 0x24ca8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24CA90u;
        goto label_24ca90;
    }
    ctx->pc = 0x24CA88u;
    {
        const bool branch_taken_0x24ca88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24CA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CA88u;
        // 0x24ca8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24ca88) {
            ctx->pc = 0x24CAA8u;
            goto label_24caa8;
        }
    }
    ctx->pc = 0x24CA90u;
label_24ca90:
    // 0x24ca90: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24ca90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24ca94:
    // 0x24ca94: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24ca94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24ca98:
    // 0x24ca98: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24ca98u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24ca9c:
    // 0x24ca9c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24ca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24caa0:
    // 0x24caa0: 0x40f809  jalr        $v0
label_24caa4:
    if (ctx->pc == 0x24CAA4u) {
        ctx->pc = 0x24CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAA0u;
        // 0x24caa4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24CAA8u;
        goto label_24caa8;
    }
    ctx->pc = 0x24CAA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24CAA8u);
        ctx->pc = 0x24CAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAA0u;
        // 0x24caa4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CAA0u, 0x24CAA8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24CAA8u;
label_24caa8:
    // 0x24caa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24caa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24caac:
    // 0x24caac: 0x3e00008  jr          $ra
label_24cab0:
    if (ctx->pc == 0x24CAB0u) {
        ctx->pc = 0x24CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAACu;
        // 0x24cab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24CAB4u;
        goto label_24cab4;
    }
    ctx->pc = 0x24CAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24CAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24CAACu;
        // 0x24cab0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24CAACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24CAB4u;
label_24cab4:
    // 0x24cab4: 0x0  nop
    ctx->pc = 0x24cab4u;
    // NOP
    ctx->pc = 0x24cab8u;
}
