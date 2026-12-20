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

// Function: func_0023D928
// Address: 0x23d928 - 0x23d988
void func_0023D928_0x23d928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023D928_0x23d928");
#endif

    switch (ctx->pc) {
        case 0x23d928u: goto label_23d928;
        case 0x23d92cu: goto label_23d92c;
        case 0x23d930u: goto label_23d930;
        case 0x23d934u: goto label_23d934;
        case 0x23d938u: goto label_23d938;
        case 0x23d93cu: goto label_23d93c;
        case 0x23d940u: goto label_23d940;
        case 0x23d944u: goto label_23d944;
        case 0x23d948u: goto label_23d948;
        case 0x23d94cu: goto label_23d94c;
        case 0x23d950u: goto label_23d950;
        case 0x23d954u: goto label_23d954;
        case 0x23d958u: goto label_23d958;
        case 0x23d95cu: goto label_23d95c;
        case 0x23d960u: goto label_23d960;
        case 0x23d964u: goto label_23d964;
        case 0x23d968u: goto label_23d968;
        case 0x23d96cu: goto label_23d96c;
        case 0x23d970u: goto label_23d970;
        case 0x23d974u: goto label_23d974;
        case 0x23d978u: goto label_23d978;
        case 0x23d97cu: goto label_23d97c;
        case 0x23d980u: goto label_23d980;
        case 0x23d984u: goto label_23d984;
        default: break;
    }

    ctx->pc = 0x23d928u;

label_23d928:
    // 0x23d928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23d928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_23d92c:
    // 0x23d92c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23d92cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_23d930:
    // 0x23d930: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23d930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_23d934:
    // 0x23d934: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23d934u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_23d938:
    // 0x23d938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23d938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_23d93c:
    // 0x23d93c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d93cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_23d940:
    // 0x23d940: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x23d940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_23d944:
    // 0x23d944: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x23d944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_23d948:
    // 0x23d948: 0x8c420024  lw          $v0, 0x24($v0)
    ctx->pc = 0x23d948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_23d94c:
    // 0x23d94c: 0x40f809  jalr        $v0
label_23d950:
    if (ctx->pc == 0x23D950u) {
        ctx->pc = 0x23D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D94Cu;
        // 0x23d950: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D954u;
        goto label_23d954;
    }
    ctx->pc = 0x23D94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D954u);
        ctx->pc = 0x23D950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D94Cu;
        // 0x23d950: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D94Cu, 0x23D954u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D954u;
label_23d954:
    // 0x23d954: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x23d954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_23d958:
    // 0x23d958: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x23d958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_23d95c:
    // 0x23d95c: 0x844400a8  lh          $a0, 0xA8($v0)
    ctx->pc = 0x23d95cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 168)));
label_23d960:
    // 0x23d960: 0x8c4200ac  lw          $v0, 0xAC($v0)
    ctx->pc = 0x23d960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 172)));
label_23d964:
    // 0x23d964: 0x40f809  jalr        $v0
label_23d968:
    if (ctx->pc == 0x23D968u) {
        ctx->pc = 0x23D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D964u;
        // 0x23d968: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D96Cu;
        goto label_23d96c;
    }
    ctx->pc = 0x23D964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x23D96Cu);
        ctx->pc = 0x23D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D964u;
        // 0x23d968: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D964u, 0x23D96Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x23D96Cu;
label_23d96c:
    // 0x23d96c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23d96cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23d970:
    // 0x23d970: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23d970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23d974:
    // 0x23d974: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23d974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_23d978:
    // 0x23d978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23d978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_23d97c:
    // 0x23d97c: 0x3e00008  jr          $ra
label_23d980:
    if (ctx->pc == 0x23D980u) {
        ctx->pc = 0x23D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D97Cu;
        // 0x23d980: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23D984u;
        goto label_23d984;
    }
    ctx->pc = 0x23D97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D97Cu;
        // 0x23d980: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D984u;
label_23d984:
    // 0x23d984: 0x0  nop
    ctx->pc = 0x23d984u;
    // NOP
    ctx->pc = 0x23d988u;
}
