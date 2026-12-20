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

// Function: func_00240E88
// Address: 0x240e88 - 0x240ec0
void func_00240E88_0x240e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00240E88_0x240e88");
#endif

    switch (ctx->pc) {
        case 0x240e88u: goto label_240e88;
        case 0x240e8cu: goto label_240e8c;
        case 0x240e90u: goto label_240e90;
        case 0x240e94u: goto label_240e94;
        case 0x240e98u: goto label_240e98;
        case 0x240e9cu: goto label_240e9c;
        case 0x240ea0u: goto label_240ea0;
        case 0x240ea4u: goto label_240ea4;
        case 0x240ea8u: goto label_240ea8;
        case 0x240eacu: goto label_240eac;
        case 0x240eb0u: goto label_240eb0;
        case 0x240eb4u: goto label_240eb4;
        case 0x240eb8u: goto label_240eb8;
        case 0x240ebcu: goto label_240ebc;
        default: break;
    }

    ctx->pc = 0x240e88u;

label_240e88:
    // 0x240e88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x240e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_240e8c:
    // 0x240e8c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x240e8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_240e90:
    // 0x240e90: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_240e94:
    if (ctx->pc == 0x240E94u) {
        ctx->pc = 0x240E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E90u;
        // 0x240e94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240E98u;
        goto label_240e98;
    }
    ctx->pc = 0x240E90u;
    {
        const bool branch_taken_0x240e90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x240E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240E90u;
        // 0x240e94: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x240e90) {
            ctx->pc = 0x240EB0u;
            goto label_240eb0;
        }
    }
    ctx->pc = 0x240E98u;
label_240e98:
    // 0x240e98: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x240e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_240e9c:
    // 0x240e9c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x240e9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_240ea0:
    // 0x240ea0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x240ea0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_240ea4:
    // 0x240ea4: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x240ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_240ea8:
    // 0x240ea8: 0x40f809  jalr        $v0
label_240eac:
    if (ctx->pc == 0x240EACu) {
        ctx->pc = 0x240EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EA8u;
        // 0x240eac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240EB0u;
        goto label_240eb0;
    }
    ctx->pc = 0x240EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x240EB0u);
        ctx->pc = 0x240EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EA8u;
        // 0x240eac: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240EA8u, 0x240EB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x240EB0u;
label_240eb0:
    // 0x240eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x240eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_240eb4:
    // 0x240eb4: 0x3e00008  jr          $ra
label_240eb8:
    if (ctx->pc == 0x240EB8u) {
        ctx->pc = 0x240EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EB4u;
        // 0x240eb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x240EBCu;
        goto label_240ebc;
    }
    ctx->pc = 0x240EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x240EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x240EB4u;
        // 0x240eb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x240EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x240EBCu;
label_240ebc:
    // 0x240ebc: 0x0  nop
    ctx->pc = 0x240ebcu;
    // NOP
    ctx->pc = 0x240ec0u;
}
