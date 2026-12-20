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

// Function: func_00152990
// Address: 0x152990 - 0x1529c8
void func_00152990_0x152990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00152990_0x152990");
#endif

    switch (ctx->pc) {
        case 0x152990u: goto label_152990;
        case 0x152994u: goto label_152994;
        case 0x152998u: goto label_152998;
        case 0x15299cu: goto label_15299c;
        case 0x1529a0u: goto label_1529a0;
        case 0x1529a4u: goto label_1529a4;
        case 0x1529a8u: goto label_1529a8;
        case 0x1529acu: goto label_1529ac;
        case 0x1529b0u: goto label_1529b0;
        case 0x1529b4u: goto label_1529b4;
        case 0x1529b8u: goto label_1529b8;
        case 0x1529bcu: goto label_1529bc;
        case 0x1529c0u: goto label_1529c0;
        case 0x1529c4u: goto label_1529c4;
        default: break;
    }

    ctx->pc = 0x152990u;

label_152990:
    // 0x152990: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x152990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_152994:
    // 0x152994: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x152994u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_152998:
    // 0x152998: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_15299c:
    if (ctx->pc == 0x15299Cu) {
        ctx->pc = 0x15299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152998u;
        // 0x15299c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1529A0u;
        goto label_1529a0;
    }
    ctx->pc = 0x152998u;
    {
        const bool branch_taken_0x152998 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x15299Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x152998u;
        // 0x15299c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x152998) {
            ctx->pc = 0x1529B8u;
            goto label_1529b8;
        }
    }
    ctx->pc = 0x1529A0u;
label_1529a0:
    // 0x1529a0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x1529a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_1529a4:
    // 0x1529a4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1529a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_1529a8:
    // 0x1529a8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x1529a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_1529ac:
    // 0x1529ac: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x1529acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_1529b0:
    // 0x1529b0: 0x40f809  jalr        $v0
label_1529b4:
    if (ctx->pc == 0x1529B4u) {
        ctx->pc = 0x1529B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1529B0u;
        // 0x1529b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1529B8u;
        goto label_1529b8;
    }
    ctx->pc = 0x1529B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1529B8u);
        ctx->pc = 0x1529B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1529B0u;
        // 0x1529b4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1529B0u, 0x1529B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1529B8u;
label_1529b8:
    // 0x1529b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1529b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1529bc:
    // 0x1529bc: 0x3e00008  jr          $ra
label_1529c0:
    if (ctx->pc == 0x1529C0u) {
        ctx->pc = 0x1529C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1529BCu;
        // 0x1529c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1529C4u;
        goto label_1529c4;
    }
    ctx->pc = 0x1529BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1529C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1529BCu;
        // 0x1529c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1529BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1529C4u;
label_1529c4:
    // 0x1529c4: 0x0  nop
    ctx->pc = 0x1529c4u;
    // NOP
    ctx->pc = 0x1529c8u;
}
