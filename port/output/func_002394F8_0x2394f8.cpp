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

// Function: func_002394F8
// Address: 0x2394f8 - 0x239530
void func_002394F8_0x2394f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002394F8_0x2394f8");
#endif

    switch (ctx->pc) {
        case 0x2394f8u: goto label_2394f8;
        case 0x2394fcu: goto label_2394fc;
        case 0x239500u: goto label_239500;
        case 0x239504u: goto label_239504;
        case 0x239508u: goto label_239508;
        case 0x23950cu: goto label_23950c;
        case 0x239510u: goto label_239510;
        case 0x239514u: goto label_239514;
        case 0x239518u: goto label_239518;
        case 0x23951cu: goto label_23951c;
        case 0x239520u: goto label_239520;
        case 0x239524u: goto label_239524;
        case 0x239528u: goto label_239528;
        case 0x23952cu: goto label_23952c;
        default: break;
    }

    ctx->pc = 0x2394f8u;

label_2394f8:
    // 0x2394f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2394f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2394fc:
    // 0x2394fc: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2394fcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_239500:
    // 0x239500: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_239504:
    if (ctx->pc == 0x239504u) {
        ctx->pc = 0x239504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239500u;
        // 0x239504: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239508u;
        goto label_239508;
    }
    ctx->pc = 0x239500u;
    {
        const bool branch_taken_0x239500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x239504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239500u;
        // 0x239504: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239500) {
            ctx->pc = 0x239520u;
            goto label_239520;
        }
    }
    ctx->pc = 0x239508u;
label_239508:
    // 0x239508: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x239508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_23950c:
    // 0x23950c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x23950cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_239510:
    // 0x239510: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x239510u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_239514:
    // 0x239514: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x239514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_239518:
    // 0x239518: 0x40f809  jalr        $v0
label_23951c:
    if (ctx->pc == 0x23951Cu) {
        ctx->pc = 0x23951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239518u;
        // 0x23951c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x239520u;
        goto label_239520;
    }
    ctx->pc = 0x239518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x239520u);
        ctx->pc = 0x23951Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239518u;
        // 0x23951c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239518u, 0x239520u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x239520u;
label_239520:
    // 0x239520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_239524:
    // 0x239524: 0x3e00008  jr          $ra
label_239528:
    if (ctx->pc == 0x239528u) {
        ctx->pc = 0x239528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239524u;
        // 0x239528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x23952Cu;
        goto label_23952c;
    }
    ctx->pc = 0x239524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239524u;
        // 0x239528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23952Cu;
label_23952c:
    // 0x23952c: 0x0  nop
    ctx->pc = 0x23952cu;
    // NOP
    ctx->pc = 0x239530u;
}
