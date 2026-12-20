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

// Function: func_0012E410
// Address: 0x12e410 - 0x12e468
void func_0012E410_0x12e410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0012E410_0x12e410");
#endif

    switch (ctx->pc) {
        case 0x12e410u: goto label_12e410;
        case 0x12e414u: goto label_12e414;
        case 0x12e418u: goto label_12e418;
        case 0x12e41cu: goto label_12e41c;
        case 0x12e420u: goto label_12e420;
        case 0x12e424u: goto label_12e424;
        case 0x12e428u: goto label_12e428;
        case 0x12e42cu: goto label_12e42c;
        case 0x12e430u: goto label_12e430;
        case 0x12e434u: goto label_12e434;
        case 0x12e438u: goto label_12e438;
        case 0x12e43cu: goto label_12e43c;
        case 0x12e440u: goto label_12e440;
        case 0x12e444u: goto label_12e444;
        case 0x12e448u: goto label_12e448;
        case 0x12e44cu: goto label_12e44c;
        case 0x12e450u: goto label_12e450;
        case 0x12e454u: goto label_12e454;
        case 0x12e458u: goto label_12e458;
        case 0x12e45cu: goto label_12e45c;
        case 0x12e460u: goto label_12e460;
        case 0x12e464u: goto label_12e464;
        default: break;
    }

    ctx->pc = 0x12e410u;

label_12e410:
    // 0x12e410: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x12e410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_12e414:
    // 0x12e414: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x12e414u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_12e418:
    // 0x12e418: 0x8c850184  lw          $a1, 0x184($a0)
    ctx->pc = 0x12e418u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 388)));
label_12e41c:
    // 0x12e41c: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x12e41cu;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
label_12e420:
    // 0x12e420: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x12e420u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
label_12e424:
    // 0x12e424: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_12e428:
    if (ctx->pc == 0x12E428u) {
        ctx->pc = 0x12E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E424u;
        // 0x12e428: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E42Cu;
        goto label_12e42c;
    }
    ctx->pc = 0x12E424u;
    {
        const bool branch_taken_0x12e424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x12E428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E424u;
        // 0x12e428: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x12e424) {
            ctx->pc = 0x12E460u;
            goto label_12e460;
        }
    }
    ctx->pc = 0x12E42Cu;
label_12e42c:
    // 0x12e42c: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x12e42cu;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
label_12e430:
    // 0x12e430: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x12e430u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
label_12e434:
    // 0x12e434: 0x2442e848  addiu       $v0, $v0, -0x17B8
    ctx->pc = 0x12e434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961224));
label_12e438:
    // 0x12e438: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x12e438u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_12e43c:
    // 0x12e43c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x12e43cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_12e440:
    // 0x12e440: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x12e440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_12e444:
    // 0x12e444: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x12e444u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_12e448:
    // 0x12e448: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x12e448u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_12e44c:
    // 0x12e44c: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x12e44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_12e450:
    // 0x12e450: 0x40f809  jalr        $v0
label_12e454:
    if (ctx->pc == 0x12E454u) {
        ctx->pc = 0x12E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E450u;
        // 0x12e454: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E458u;
        goto label_12e458;
    }
    ctx->pc = 0x12E450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x12E458u);
        ctx->pc = 0x12E454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E450u;
        // 0x12e454: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E450u, 0x12E458u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x12E458u;
label_12e458:
    // 0x12e458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x12e458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_12e45c:
    // 0x12e45c: 0x0  nop
    ctx->pc = 0x12e45cu;
    // NOP
label_12e460:
    // 0x12e460: 0x3e00008  jr          $ra
label_12e464:
    if (ctx->pc == 0x12E464u) {
        ctx->pc = 0x12E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E460u;
        // 0x12e464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x12E468u;
        goto label_fallthrough_0x12e460;
    }
    ctx->pc = 0x12E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x12E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x12E460u;
        // 0x12e464: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x12E460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x12e460:
    ctx->pc = 0x12E468u;
}
