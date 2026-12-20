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

// Function: func_0024B590
// Address: 0x24b590 - 0x24b5c8
void func_0024B590_0x24b590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024B590_0x24b590");
#endif

    switch (ctx->pc) {
        case 0x24b590u: goto label_24b590;
        case 0x24b594u: goto label_24b594;
        case 0x24b598u: goto label_24b598;
        case 0x24b59cu: goto label_24b59c;
        case 0x24b5a0u: goto label_24b5a0;
        case 0x24b5a4u: goto label_24b5a4;
        case 0x24b5a8u: goto label_24b5a8;
        case 0x24b5acu: goto label_24b5ac;
        case 0x24b5b0u: goto label_24b5b0;
        case 0x24b5b4u: goto label_24b5b4;
        case 0x24b5b8u: goto label_24b5b8;
        case 0x24b5bcu: goto label_24b5bc;
        case 0x24b5c0u: goto label_24b5c0;
        case 0x24b5c4u: goto label_24b5c4;
        default: break;
    }

    ctx->pc = 0x24b590u;

label_24b590:
    // 0x24b590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24b594:
    // 0x24b594: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24b594u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24b598:
    // 0x24b598: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24b59c:
    if (ctx->pc == 0x24B59Cu) {
        ctx->pc = 0x24B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B598u;
        // 0x24b59c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B5A0u;
        goto label_24b5a0;
    }
    ctx->pc = 0x24B598u;
    {
        const bool branch_taken_0x24b598 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B598u;
        // 0x24b59c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b598) {
            ctx->pc = 0x24B5B8u;
            goto label_24b5b8;
        }
    }
    ctx->pc = 0x24B5A0u;
label_24b5a0:
    // 0x24b5a0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24b5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24b5a4:
    // 0x24b5a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24b5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24b5a8:
    // 0x24b5a8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24b5a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24b5ac:
    // 0x24b5ac: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24b5acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24b5b0:
    // 0x24b5b0: 0x40f809  jalr        $v0
label_24b5b4:
    if (ctx->pc == 0x24B5B4u) {
        ctx->pc = 0x24B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B5B0u;
        // 0x24b5b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B5B8u;
        goto label_24b5b8;
    }
    ctx->pc = 0x24B5B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24B5B8u);
        ctx->pc = 0x24B5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B5B0u;
        // 0x24b5b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B5B0u, 0x24B5B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24B5B8u;
label_24b5b8:
    // 0x24b5b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24b5bc:
    // 0x24b5bc: 0x3e00008  jr          $ra
label_24b5c0:
    if (ctx->pc == 0x24B5C0u) {
        ctx->pc = 0x24B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B5BCu;
        // 0x24b5c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B5C4u;
        goto label_24b5c4;
    }
    ctx->pc = 0x24B5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B5BCu;
        // 0x24b5c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B5C4u;
label_24b5c4:
    // 0x24b5c4: 0x0  nop
    ctx->pc = 0x24b5c4u;
    // NOP
    ctx->pc = 0x24b5c8u;
}
