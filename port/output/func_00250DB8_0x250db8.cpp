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

// Function: func_00250DB8
// Address: 0x250db8 - 0x250e08
void func_00250DB8_0x250db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00250DB8_0x250db8");
#endif

    switch (ctx->pc) {
        case 0x250db8u: goto label_250db8;
        case 0x250dbcu: goto label_250dbc;
        case 0x250dc0u: goto label_250dc0;
        case 0x250dc4u: goto label_250dc4;
        case 0x250dc8u: goto label_250dc8;
        case 0x250dccu: goto label_250dcc;
        case 0x250dd0u: goto label_250dd0;
        case 0x250dd4u: goto label_250dd4;
        case 0x250dd8u: goto label_250dd8;
        case 0x250ddcu: goto label_250ddc;
        case 0x250de0u: goto label_250de0;
        case 0x250de4u: goto label_250de4;
        case 0x250de8u: goto label_250de8;
        case 0x250decu: goto label_250dec;
        case 0x250df0u: goto label_250df0;
        case 0x250df4u: goto label_250df4;
        case 0x250df8u: goto label_250df8;
        case 0x250dfcu: goto label_250dfc;
        case 0x250e00u: goto label_250e00;
        case 0x250e04u: goto label_250e04;
        default: break;
    }

    ctx->pc = 0x250db8u;

label_250db8:
    // 0x250db8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x250db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_250dbc:
    // 0x250dbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250dbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_250dc0:
    // 0x250dc0: 0x8c8500d4  lw          $a1, 0xD4($a0)
    ctx->pc = 0x250dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 212)));
label_250dc4:
    // 0x250dc4: 0x8c830044  lw          $v1, 0x44($a0)
    ctx->pc = 0x250dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_250dc8:
    // 0x250dc8: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x250dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_250dcc:
    // 0x250dcc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x250dccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_250dd0:
    // 0x250dd0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x250dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_250dd4:
    // 0x250dd4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x250dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_250dd8:
    // 0x250dd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x250dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_250ddc:
    // 0x250ddc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x250ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_250de0:
    // 0x250de0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x250de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
label_250de4:
    // 0x250de4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x250de4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_250de8:
    // 0x250de8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x250de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_250dec:
    // 0x250dec: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x250decu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_250df0:
    // 0x250df0: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x250df0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_250df4:
    // 0x250df4: 0x40f809  jalr        $v0
label_250df8:
    if (ctx->pc == 0x250DF8u) {
        ctx->pc = 0x250DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DF4u;
        // 0x250df8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250DFCu;
        goto label_250dfc;
    }
    ctx->pc = 0x250DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x250DFCu);
        ctx->pc = 0x250DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250DF4u;
        // 0x250df8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250DF4u, 0x250DFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x250DFCu;
label_250dfc:
    // 0x250dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x250dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_250e00:
    // 0x250e00: 0x3e00008  jr          $ra
label_250e04:
    if (ctx->pc == 0x250E04u) {
        ctx->pc = 0x250E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250E00u;
        // 0x250e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x250E08u;
        goto label_fallthrough_0x250e00;
    }
    ctx->pc = 0x250E00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250E00u;
        // 0x250e04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250E00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x250e00:
    ctx->pc = 0x250E08u;
}
