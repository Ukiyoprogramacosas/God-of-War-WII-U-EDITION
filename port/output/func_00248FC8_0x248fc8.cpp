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

// Function: func_00248FC8
// Address: 0x248fc8 - 0x249000
void func_00248FC8_0x248fc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00248FC8_0x248fc8");
#endif

    switch (ctx->pc) {
        case 0x248fc8u: goto label_248fc8;
        case 0x248fccu: goto label_248fcc;
        case 0x248fd0u: goto label_248fd0;
        case 0x248fd4u: goto label_248fd4;
        case 0x248fd8u: goto label_248fd8;
        case 0x248fdcu: goto label_248fdc;
        case 0x248fe0u: goto label_248fe0;
        case 0x248fe4u: goto label_248fe4;
        case 0x248fe8u: goto label_248fe8;
        case 0x248fecu: goto label_248fec;
        case 0x248ff0u: goto label_248ff0;
        case 0x248ff4u: goto label_248ff4;
        case 0x248ff8u: goto label_248ff8;
        case 0x248ffcu: goto label_248ffc;
        default: break;
    }

    ctx->pc = 0x248fc8u;

label_248fc8:
    // 0x248fc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x248fc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_248fcc:
    // 0x248fcc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x248fccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_248fd0:
    // 0x248fd0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_248fd4:
    if (ctx->pc == 0x248FD4u) {
        ctx->pc = 0x248FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FD0u;
        // 0x248fd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248FD8u;
        goto label_248fd8;
    }
    ctx->pc = 0x248FD0u;
    {
        const bool branch_taken_0x248fd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x248FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FD0u;
        // 0x248fd4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x248fd0) {
            ctx->pc = 0x248FF0u;
            goto label_248ff0;
        }
    }
    ctx->pc = 0x248FD8u;
label_248fd8:
    // 0x248fd8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x248fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_248fdc:
    // 0x248fdc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x248fdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_248fe0:
    // 0x248fe0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x248fe0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_248fe4:
    // 0x248fe4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x248fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_248fe8:
    // 0x248fe8: 0x40f809  jalr        $v0
label_248fec:
    if (ctx->pc == 0x248FECu) {
        ctx->pc = 0x248FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FE8u;
        // 0x248fec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248FF0u;
        goto label_248ff0;
    }
    ctx->pc = 0x248FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x248FF0u);
        ctx->pc = 0x248FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FE8u;
        // 0x248fec: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248FE8u, 0x248FF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x248FF0u;
label_248ff0:
    // 0x248ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x248ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_248ff4:
    // 0x248ff4: 0x3e00008  jr          $ra
label_248ff8:
    if (ctx->pc == 0x248FF8u) {
        ctx->pc = 0x248FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FF4u;
        // 0x248ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x248FFCu;
        goto label_248ffc;
    }
    ctx->pc = 0x248FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x248FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x248FF4u;
        // 0x248ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x248FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x248FFCu;
label_248ffc:
    // 0x248ffc: 0x0  nop
    ctx->pc = 0x248ffcu;
    // NOP
    ctx->pc = 0x249000u;
}
