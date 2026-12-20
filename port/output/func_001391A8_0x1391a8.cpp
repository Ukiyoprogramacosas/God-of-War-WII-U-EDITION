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

// Function: func_001391A8
// Address: 0x1391a8 - 0x139220
void func_001391A8_0x1391a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001391A8_0x1391a8");
#endif

    switch (ctx->pc) {
        case 0x1391dcu: goto label_1391dc;
        case 0x1391f0u: goto label_1391f0;
        case 0x13920cu: goto label_13920c;
        default: break;
    }

    ctx->pc = 0x1391a8u;

    // 0x1391a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1391a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1391ac: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1391acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x1391b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1391b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1391b4: 0x2442dc50  addiu       $v0, $v0, -0x23B0
    ctx->pc = 0x1391b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958160));
    // 0x1391b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1391b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1391bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1391bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1391c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1391c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1391c4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x1391c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x1391c8: 0x8e04008c  lw          $a0, 0x8C($s0)
    ctx->pc = 0x1391c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 140)));
    // 0x1391cc: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1391CCu;
    {
        const bool branch_taken_0x1391cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1391D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1391CCu;
        // 0x1391d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1391cc) {
            ctx->pc = 0x1391DCu;
            goto label_1391dc;
        }
    }
    ctx->pc = 0x1391D4u;
    // 0x1391d4: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x1391D4u;
    SET_GPR_U32(ctx, 31, 0x1391DCu);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x1391D4u, 0x1391DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1391DCu;
label_1391dc:
    // 0x1391dc: 0x8e040088  lw          $a0, 0x88($s0)
    ctx->pc = 0x1391dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x1391e0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1391E0u;
    {
        const bool branch_taken_0x1391e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1391E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1391E0u;
        // 0x1391e4: 0x3c02002c  lui         $v0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1391e0) {
            ctx->pc = 0x1391F4u;
            goto label_1391f4;
        }
    }
    ctx->pc = 0x1391E8u;
    // 0x1391e8: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x1391E8u;
    SET_GPR_U32(ctx, 31, 0x1391F0u);
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x1391E8u, 0x1391F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1391F0u;
label_1391f0:
    // 0x1391f0: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x1391f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
label_1391f4:
    // 0x1391f4: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x1391f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x1391f8: 0x2442dd10  addiu       $v0, $v0, -0x22F0
    ctx->pc = 0x1391f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958352));
    // 0x1391fc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1391FCu;
    {
        const bool branch_taken_0x1391fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x139200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1391FCu;
        // 0x139200: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1391fc) {
            ctx->pc = 0x13920Cu;
            goto label_13920c;
        }
    }
    ctx->pc = 0x139204u;
    // 0x139204: 0xc04f6e6  jal         func_13DB98
    ctx->pc = 0x139204u;
    SET_GPR_U32(ctx, 31, 0x13920Cu);
    ctx->pc = 0x139208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x139204u;
    // 0x139208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB98u, 0x139204u, 0x13920Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13920Cu;
label_13920c:
    // 0x13920c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x13920cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x139210: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x139210u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x139214: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x139214u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x139218: 0x3e00008  jr          $ra
    ctx->pc = 0x139218u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x13921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x139218u;
        // 0x13921c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x139218u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x139220u;
}
