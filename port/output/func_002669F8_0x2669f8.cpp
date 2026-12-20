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

// Function: func_002669F8
// Address: 0x2669f8 - 0x266a28
void func_002669F8_0x2669f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002669F8_0x2669f8");
#endif

    switch (ctx->pc) {
        case 0x2669f8u: goto label_2669f8;
        case 0x2669fcu: goto label_2669fc;
        case 0x266a00u: goto label_266a00;
        case 0x266a04u: goto label_266a04;
        case 0x266a08u: goto label_266a08;
        case 0x266a0cu: goto label_266a0c;
        case 0x266a10u: goto label_266a10;
        case 0x266a14u: goto label_266a14;
        case 0x266a18u: goto label_266a18;
        case 0x266a1cu: goto label_266a1c;
        case 0x266a20u: goto label_266a20;
        case 0x266a24u: goto label_266a24;
        default: break;
    }

    ctx->pc = 0x2669f8u;

label_2669f8:
    // 0x2669f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2669f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2669fc:
    // 0x2669fc: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_266a00:
    if (ctx->pc == 0x266A00u) {
        ctx->pc = 0x266A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669FCu;
        // 0x266a00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266A04u;
        goto label_266a04;
    }
    ctx->pc = 0x2669FCu;
    {
        const bool branch_taken_0x2669fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x266A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669FCu;
        // 0x266a00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2669fc) {
            ctx->pc = 0x266A1Cu;
            goto label_266a1c;
        }
    }
    ctx->pc = 0x266A04u;
label_266a04:
    // 0x266a04: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x266a04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_266a08:
    // 0x266a08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x266a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_266a0c:
    // 0x266a0c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x266a0cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_266a10:
    // 0x266a10: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x266a10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_266a14:
    // 0x266a14: 0x40f809  jalr        $v0
label_266a18:
    if (ctx->pc == 0x266A18u) {
        ctx->pc = 0x266A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A14u;
        // 0x266a18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266A1Cu;
        goto label_266a1c;
    }
    ctx->pc = 0x266A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x266A1Cu);
        ctx->pc = 0x266A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A14u;
        // 0x266a18: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266A14u, 0x266A1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x266A1Cu;
label_266a1c:
    // 0x266a1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x266a1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_266a20:
    // 0x266a20: 0x3e00008  jr          $ra
label_266a24:
    if (ctx->pc == 0x266A24u) {
        ctx->pc = 0x266A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A20u;
        // 0x266a24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x266A28u;
        goto label_fallthrough_0x266a20;
    }
    ctx->pc = 0x266A20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A20u;
        // 0x266a24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266A20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x266a20:
    ctx->pc = 0x266A28u;
}
