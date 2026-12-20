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

// Function: func_001490D8
// Address: 0x1490d8 - 0x149168
void func_001490D8_0x1490d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001490D8_0x1490d8");
#endif

    switch (ctx->pc) {
        case 0x149118u: goto label_149118;
        case 0x149120u: goto label_149120;
        case 0x149134u: goto label_149134;
        case 0x149150u: goto label_149150;
        default: break;
    }

    ctx->pc = 0x1490d8u;

    // 0x1490d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1490d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1490dc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1490dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1490e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1490e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1490e4: 0x2442f480  addiu       $v0, $v0, -0xB80
    ctx->pc = 0x1490e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964352));
    // 0x1490e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1490e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1490ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1490ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1490f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1490f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1490f4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1490f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1490f8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x1490f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1490fc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1490FCu;
    {
        const bool branch_taken_0x1490fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x149100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1490FCu;
        // 0x149100: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1490fc) {
            ctx->pc = 0x149118u;
            goto label_149118;
        }
    }
    ctx->pc = 0x149104u;
    // 0x149104: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x149104u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x149108: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x149108u;
    {
        const bool branch_taken_0x149108 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x149108) {
            ctx->pc = 0x149118u;
            goto label_149118;
        }
    }
    ctx->pc = 0x149110u;
    // 0x149110: 0xc050f1e  jal         func_143C78
    ctx->pc = 0x149110u;
    SET_GPR_U32(ctx, 31, 0x149118u);
    ctx->pc = 0x143C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x143C78u, 0x149110u, 0x149118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149118u;
label_149118:
    // 0x149118: 0xc0524d0  jal         func_149340
    ctx->pc = 0x149118u;
    SET_GPR_U32(ctx, 31, 0x149120u);
    ctx->pc = 0x14911Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149118u;
    // 0x14911c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x149340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x149340u, 0x149118u, 0x149120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149120u;
label_149120:
    // 0x149120: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x149120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x149124: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x149124u;
    {
        const bool branch_taken_0x149124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x149128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149124u;
        // 0x149128: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149124) {
            ctx->pc = 0x149138u;
            goto label_149138;
        }
    }
    ctx->pc = 0x14912Cu;
    // 0x14912c: 0xc0530bc  jal         func_14C2F0
    ctx->pc = 0x14912Cu;
    SET_GPR_U32(ctx, 31, 0x149134u);
    ctx->pc = 0x14C2F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14C2F0u, 0x14912Cu, 0x149134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149134u;
label_149134:
    // 0x149134: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x149134u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_149138:
    // 0x149138: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x149138u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x14913c: 0x2442f4e0  addiu       $v0, $v0, -0xB20
    ctx->pc = 0x14913cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964448));
    // 0x149140: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x149140u;
    {
        const bool branch_taken_0x149140 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x149144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x149140u;
        // 0x149144: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x149140) {
            ctx->pc = 0x149150u;
            goto label_149150;
        }
    }
    ctx->pc = 0x149148u;
    // 0x149148: 0xc04f59a  jal         func_13D668
    ctx->pc = 0x149148u;
    SET_GPR_U32(ctx, 31, 0x149150u);
    ctx->pc = 0x14914Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x149148u;
    // 0x14914c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D668u, 0x149148u, 0x149150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x149150u;
label_149150:
    // 0x149150: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x149150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x149154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x149154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x149158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x149158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x14915c: 0x3e00008  jr          $ra
    ctx->pc = 0x14915Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x149160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x14915Cu;
        // 0x149160: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x14915Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x149164u;
    // 0x149164: 0x0  nop
    ctx->pc = 0x149164u;
    // NOP
    ctx->pc = 0x149168u;
}
