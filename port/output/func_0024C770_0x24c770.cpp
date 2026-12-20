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

// Function: func_0024C770
// Address: 0x24c770 - 0x24c7a8
void func_0024C770_0x24c770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024C770_0x24c770");
#endif

    switch (ctx->pc) {
        case 0x24c770u: goto label_24c770;
        case 0x24c774u: goto label_24c774;
        case 0x24c778u: goto label_24c778;
        case 0x24c77cu: goto label_24c77c;
        case 0x24c780u: goto label_24c780;
        case 0x24c784u: goto label_24c784;
        case 0x24c788u: goto label_24c788;
        case 0x24c78cu: goto label_24c78c;
        case 0x24c790u: goto label_24c790;
        case 0x24c794u: goto label_24c794;
        case 0x24c798u: goto label_24c798;
        case 0x24c79cu: goto label_24c79c;
        case 0x24c7a0u: goto label_24c7a0;
        case 0x24c7a4u: goto label_24c7a4;
        default: break;
    }

    ctx->pc = 0x24c770u;

label_24c770:
    // 0x24c770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24c774:
    // 0x24c774: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24c774u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24c778:
    // 0x24c778: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24c77c:
    if (ctx->pc == 0x24C77Cu) {
        ctx->pc = 0x24C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C778u;
        // 0x24c77c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24C780u;
        goto label_24c780;
    }
    ctx->pc = 0x24C778u;
    {
        const bool branch_taken_0x24c778 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24C77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C778u;
        // 0x24c77c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24c778) {
            ctx->pc = 0x24C798u;
            goto label_24c798;
        }
    }
    ctx->pc = 0x24C780u;
label_24c780:
    // 0x24c780: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24c780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24c784:
    // 0x24c784: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24c784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24c788:
    // 0x24c788: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24c788u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24c78c:
    // 0x24c78c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24c78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24c790:
    // 0x24c790: 0x40f809  jalr        $v0
label_24c794:
    if (ctx->pc == 0x24C794u) {
        ctx->pc = 0x24C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C790u;
        // 0x24c794: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24C798u;
        goto label_24c798;
    }
    ctx->pc = 0x24C790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24C798u);
        ctx->pc = 0x24C794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C790u;
        // 0x24c794: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C790u, 0x24C798u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24C798u;
label_24c798:
    // 0x24c798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24c79c:
    // 0x24c79c: 0x3e00008  jr          $ra
label_24c7a0:
    if (ctx->pc == 0x24C7A0u) {
        ctx->pc = 0x24C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C79Cu;
        // 0x24c7a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24C7A4u;
        goto label_24c7a4;
    }
    ctx->pc = 0x24C79Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C79Cu;
        // 0x24c7a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C79Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C7A4u;
label_24c7a4:
    // 0x24c7a4: 0x0  nop
    ctx->pc = 0x24c7a4u;
    // NOP
    ctx->pc = 0x24c7a8u;
}
