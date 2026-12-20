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

// Function: func_002651F0
// Address: 0x2651f0 - 0x265220
void func_002651F0_0x2651f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002651F0_0x2651f0");
#endif

    switch (ctx->pc) {
        case 0x2651f0u: goto label_2651f0;
        case 0x2651f4u: goto label_2651f4;
        case 0x2651f8u: goto label_2651f8;
        case 0x2651fcu: goto label_2651fc;
        case 0x265200u: goto label_265200;
        case 0x265204u: goto label_265204;
        case 0x265208u: goto label_265208;
        case 0x26520cu: goto label_26520c;
        case 0x265210u: goto label_265210;
        case 0x265214u: goto label_265214;
        case 0x265218u: goto label_265218;
        case 0x26521cu: goto label_26521c;
        default: break;
    }

    ctx->pc = 0x2651f0u;

label_2651f0:
    // 0x2651f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2651f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2651f4:
    // 0x2651f4: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_2651f8:
    if (ctx->pc == 0x2651F8u) {
        ctx->pc = 0x2651F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651F4u;
        // 0x2651f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2651FCu;
        goto label_2651fc;
    }
    ctx->pc = 0x2651F4u;
    {
        const bool branch_taken_0x2651f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2651F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2651F4u;
        // 0x2651f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2651f4) {
            ctx->pc = 0x265214u;
            goto label_265214;
        }
    }
    ctx->pc = 0x2651FCu;
label_2651fc:
    // 0x2651fc: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2651fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_265200:
    // 0x265200: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265200u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265204:
    // 0x265204: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265204u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265208:
    // 0x265208: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_26520c:
    // 0x26520c: 0x40f809  jalr        $v0
label_265210:
    if (ctx->pc == 0x265210u) {
        ctx->pc = 0x265210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26520Cu;
        // 0x265210: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265214u;
        goto label_265214;
    }
    ctx->pc = 0x26520Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265214u);
        ctx->pc = 0x265210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26520Cu;
        // 0x265210: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26520Cu, 0x265214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265214u;
label_265214:
    // 0x265214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265218:
    // 0x265218: 0x3e00008  jr          $ra
label_26521c:
    if (ctx->pc == 0x26521Cu) {
        ctx->pc = 0x26521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265218u;
        // 0x26521c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265220u;
        goto label_fallthrough_0x265218;
    }
    ctx->pc = 0x265218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26521Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265218u;
        // 0x26521c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265218:
    ctx->pc = 0x265220u;
}
