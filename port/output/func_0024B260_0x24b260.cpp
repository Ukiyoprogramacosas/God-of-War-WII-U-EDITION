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

// Function: func_0024B260
// Address: 0x24b260 - 0x24b298
void func_0024B260_0x24b260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0024B260_0x24b260");
#endif

    switch (ctx->pc) {
        case 0x24b260u: goto label_24b260;
        case 0x24b264u: goto label_24b264;
        case 0x24b268u: goto label_24b268;
        case 0x24b26cu: goto label_24b26c;
        case 0x24b270u: goto label_24b270;
        case 0x24b274u: goto label_24b274;
        case 0x24b278u: goto label_24b278;
        case 0x24b27cu: goto label_24b27c;
        case 0x24b280u: goto label_24b280;
        case 0x24b284u: goto label_24b284;
        case 0x24b288u: goto label_24b288;
        case 0x24b28cu: goto label_24b28c;
        case 0x24b290u: goto label_24b290;
        case 0x24b294u: goto label_24b294;
        default: break;
    }

    ctx->pc = 0x24b260u;

label_24b260:
    // 0x24b260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24b260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_24b264:
    // 0x24b264: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x24b264u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_24b268:
    // 0x24b268: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_24b26c:
    if (ctx->pc == 0x24B26Cu) {
        ctx->pc = 0x24B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B268u;
        // 0x24b26c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B270u;
        goto label_24b270;
    }
    ctx->pc = 0x24B268u;
    {
        const bool branch_taken_0x24b268 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x24B26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B268u;
        // 0x24b26c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24b268) {
            ctx->pc = 0x24B288u;
            goto label_24b288;
        }
    }
    ctx->pc = 0x24B270u;
label_24b270:
    // 0x24b270: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x24b270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_24b274:
    // 0x24b274: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x24b274u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_24b278:
    // 0x24b278: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x24b278u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_24b27c:
    // 0x24b27c: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x24b27cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_24b280:
    // 0x24b280: 0x40f809  jalr        $v0
label_24b284:
    if (ctx->pc == 0x24B284u) {
        ctx->pc = 0x24B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B280u;
        // 0x24b284: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B288u;
        goto label_24b288;
    }
    ctx->pc = 0x24B280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x24B288u);
        ctx->pc = 0x24B284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B280u;
        // 0x24b284: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B280u, 0x24B288u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x24B288u;
label_24b288:
    // 0x24b288: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24b288u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24b28c:
    // 0x24b28c: 0x3e00008  jr          $ra
label_24b290:
    if (ctx->pc == 0x24B290u) {
        ctx->pc = 0x24B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B28Cu;
        // 0x24b290: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x24B294u;
        goto label_24b294;
    }
    ctx->pc = 0x24B28Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24B290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24B28Cu;
        // 0x24b290: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24B28Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24B294u;
label_24b294:
    // 0x24b294: 0x0  nop
    ctx->pc = 0x24b294u;
    // NOP
    ctx->pc = 0x24b298u;
}
