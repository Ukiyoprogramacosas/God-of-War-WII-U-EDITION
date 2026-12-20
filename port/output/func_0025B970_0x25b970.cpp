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

// Function: func_0025B970
// Address: 0x25b970 - 0x25b9b8
void func_0025B970_0x25b970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0025B970_0x25b970");
#endif

    switch (ctx->pc) {
        case 0x25b970u: goto label_25b970;
        case 0x25b974u: goto label_25b974;
        case 0x25b978u: goto label_25b978;
        case 0x25b97cu: goto label_25b97c;
        case 0x25b980u: goto label_25b980;
        case 0x25b984u: goto label_25b984;
        case 0x25b988u: goto label_25b988;
        case 0x25b98cu: goto label_25b98c;
        case 0x25b990u: goto label_25b990;
        case 0x25b994u: goto label_25b994;
        case 0x25b998u: goto label_25b998;
        case 0x25b99cu: goto label_25b99c;
        case 0x25b9a0u: goto label_25b9a0;
        case 0x25b9a4u: goto label_25b9a4;
        case 0x25b9a8u: goto label_25b9a8;
        case 0x25b9acu: goto label_25b9ac;
        case 0x25b9b0u: goto label_25b9b0;
        case 0x25b9b4u: goto label_25b9b4;
        default: break;
    }

    ctx->pc = 0x25b970u;

label_25b970:
    // 0x25b970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_25b974:
    // 0x25b974: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25b974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_25b978:
    // 0x25b978: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25b978u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25b97c:
    // 0x25b97c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x25b97cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_25b980:
    // 0x25b980: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x25b980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_25b984:
    // 0x25b984: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_25b988:
    if (ctx->pc == 0x25B988u) {
        ctx->pc = 0x25B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B984u;
        // 0x25b988: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B98Cu;
        goto label_25b98c;
    }
    ctx->pc = 0x25B984u;
    {
        const bool branch_taken_0x25b984 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25B988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B984u;
        // 0x25b988: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25b984) {
            ctx->pc = 0x25B9A0u;
            goto label_25b9a0;
        }
    }
    ctx->pc = 0x25B98Cu;
label_25b98c:
    // 0x25b98c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x25b98cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_25b990:
    // 0x25b990: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x25b990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_25b994:
    // 0x25b994: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x25b994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_25b998:
    // 0x25b998: 0x40f809  jalr        $v0
label_25b99c:
    if (ctx->pc == 0x25B99Cu) {
        ctx->pc = 0x25B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B998u;
        // 0x25b99c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B9A0u;
        goto label_25b9a0;
    }
    ctx->pc = 0x25B998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25B9A0u);
        ctx->pc = 0x25B99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B998u;
        // 0x25b99c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B998u, 0x25B9A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25B9A0u;
label_25b9a0:
    // 0x25b9a0: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x25b9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_25b9a4:
    // 0x25b9a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25b9a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_25b9a8:
    // 0x25b9a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25b9a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25b9ac:
    // 0x25b9ac: 0x3e00008  jr          $ra
label_25b9b0:
    if (ctx->pc == 0x25B9B0u) {
        ctx->pc = 0x25B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9ACu;
        // 0x25b9b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25B9B4u;
        goto label_25b9b4;
    }
    ctx->pc = 0x25B9ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B9ACu;
        // 0x25b9b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B9ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B9B4u;
label_25b9b4:
    // 0x25b9b4: 0x0  nop
    ctx->pc = 0x25b9b4u;
    // NOP
    ctx->pc = 0x25b9b8u;
}
