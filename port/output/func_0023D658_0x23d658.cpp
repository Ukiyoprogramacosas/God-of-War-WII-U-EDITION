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

// Function: func_0023D658
// Address: 0x23d658 - 0x23d690
void func_0023D658_0x23d658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D658_0x23d658");
#endif

    switch (ctx->pc) {
        case 0x23d658u: goto label_23d658;
        case 0x23d65cu: goto label_23d65c;
        case 0x23d660u: goto label_23d660;
        case 0x23d664u: goto label_23d664;
        case 0x23d668u: goto label_23d668;
        case 0x23d66cu: goto label_23d66c;
        case 0x23d670u: goto label_23d670;
        case 0x23d674u: goto label_23d674;
        case 0x23d678u: goto label_23d678;
        case 0x23d67cu: goto label_23d67c;
        case 0x23d680u: goto label_23d680;
        case 0x23d684u: goto label_23d684;
        case 0x23d688u: goto label_23d688;
        case 0x23d68cu: goto label_23d68c;
        default: break;
    }

    ctx->pc = 0x23d658u;

label_23d658:
    // 0x23d658: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23d658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_23d65c:
    // 0x23d65c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x23d65cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23d660:
    // 0x23d660: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_23d664:
    if (ctx->pc == 0x23D664u) {
        ctx->pc = 0x23D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D660u;
        // 0x23d664: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D668u;
        goto label_23d668;
    }
    ctx->pc = 0x23D660u;
    {
        const bool branch_taken_0x23d660 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D660u;
        // 0x23d664: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d660) {
            ctx->pc = 0x23D680u;
            goto label_23d680;
        }
    }
    ctx->pc = 0x23D668u;
label_23d668:
    // 0x23d668: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x23d668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23d66c:
    // 0x23d66c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23d66cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_23d670:
    // 0x23d670: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x23d670u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_23d674:
    // 0x23d674: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x23d674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_23d678:
    // 0x23d678: 0x40f809  jalr        $v0
label_23d67c:
    if (ctx->pc == 0x23D67Cu) {
        ctx->pc = 0x23D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D678u;
        // 0x23d67c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D680u;
        goto label_23d680;
    }
    ctx->pc = 0x23D678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D680u);
        ctx->pc = 0x23D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D678u;
        // 0x23d67c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D678u, 0x23D680u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D680u;
label_23d680:
    // 0x23d680: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d680u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23d684:
    // 0x23d684: 0x3e00008  jr          $ra
label_23d688:
    if (ctx->pc == 0x23D688u) {
        ctx->pc = 0x23D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D684u;
        // 0x23d688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D68Cu;
        goto label_23d68c;
    }
    ctx->pc = 0x23D684u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D684u;
        // 0x23d688: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D684u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D68Cu;
label_23d68c:
    // 0x23d68c: 0x0  nop
    ctx->pc = 0x23d68cu;
    // NOP
    ctx->pc = 0x23d690u;
}
