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

// Function: func_00265FC8
// Address: 0x265fc8 - 0x265ff8
void func_00265FC8_0x265fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00265FC8_0x265fc8");
#endif

    switch (ctx->pc) {
        case 0x265fc8u: goto label_265fc8;
        case 0x265fccu: goto label_265fcc;
        case 0x265fd0u: goto label_265fd0;
        case 0x265fd4u: goto label_265fd4;
        case 0x265fd8u: goto label_265fd8;
        case 0x265fdcu: goto label_265fdc;
        case 0x265fe0u: goto label_265fe0;
        case 0x265fe4u: goto label_265fe4;
        case 0x265fe8u: goto label_265fe8;
        case 0x265fecu: goto label_265fec;
        case 0x265ff0u: goto label_265ff0;
        case 0x265ff4u: goto label_265ff4;
        default: break;
    }

    ctx->pc = 0x265fc8u;

label_265fc8:
    // 0x265fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x265fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_265fcc:
    // 0x265fcc: 0x10850007  beq         $a0, $a1, . + 4 + (0x7 << 2)
label_265fd0:
    if (ctx->pc == 0x265FD0u) {
        ctx->pc = 0x265FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FCCu;
        // 0x265fd0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265FD4u;
        goto label_265fd4;
    }
    ctx->pc = 0x265FCCu;
    {
        const bool branch_taken_0x265fcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x265FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FCCu;
        // 0x265fd0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x265fcc) {
            ctx->pc = 0x265FECu;
            goto label_265fec;
        }
    }
    ctx->pc = 0x265FD4u;
label_265fd4:
    // 0x265fd4: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x265fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_265fd8:
    // 0x265fd8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x265fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_265fdc:
    // 0x265fdc: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x265fdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_265fe0:
    // 0x265fe0: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x265fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_265fe4:
    // 0x265fe4: 0x40f809  jalr        $v0
label_265fe8:
    if (ctx->pc == 0x265FE8u) {
        ctx->pc = 0x265FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FE4u;
        // 0x265fe8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265FECu;
        goto label_265fec;
    }
    ctx->pc = 0x265FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x265FECu);
        ctx->pc = 0x265FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FE4u;
        // 0x265fe8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265FE4u, 0x265FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x265FECu;
label_265fec:
    // 0x265fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x265fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_265ff0:
    // 0x265ff0: 0x3e00008  jr          $ra
label_265ff4:
    if (ctx->pc == 0x265FF4u) {
        ctx->pc = 0x265FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FF0u;
        // 0x265ff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x265FF8u;
        goto label_fallthrough_0x265ff0;
    }
    ctx->pc = 0x265FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x265FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x265FF0u;
        // 0x265ff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x265FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x265ff0:
    ctx->pc = 0x265FF8u;
}
