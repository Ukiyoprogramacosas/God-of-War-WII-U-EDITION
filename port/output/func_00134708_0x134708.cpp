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

// Function: func_00134708
// Address: 0x134708 - 0x134768
void func_00134708_0x134708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00134708_0x134708");
#endif

    switch (ctx->pc) {
        case 0x13473cu: goto label_13473c;
        case 0x134744u: goto label_134744;
        case 0x134754u: goto label_134754;
        default: break;
    }

    ctx->pc = 0x134708u;

    // 0x134708: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x134708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x13470c: 0x2402007b  addiu       $v0, $zero, 0x7B
    ctx->pc = 0x13470cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 123));
    // 0x134710: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x134710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x134714: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x134714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134718: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x134718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x13471c: 0xa7a20000  sh          $v0, 0x0($sp)
    ctx->pc = 0x13471cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x134720: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134724: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x134724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x134728: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x134728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13472c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x13472cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x134730: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x134730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x134734: 0xc04c57c  jal         func_1315F0
    ctx->pc = 0x134734u;
    SET_GPR_U32(ctx, 31, 0x13473Cu);
    ctx->pc = 0x134738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134734u;
    // 0x134738: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315F0u, 0x134734u, 0x13473Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13473Cu;
label_13473c:
    // 0x13473c: 0xc04c478  jal         func_1311E0
    ctx->pc = 0x13473Cu;
    SET_GPR_U32(ctx, 31, 0x134744u);
    ctx->pc = 0x134740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13473Cu;
    // 0x134740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1311E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1311E0u, 0x13473Cu, 0x134744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134744u;
label_134744:
    // 0x134744: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x134744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x134748: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x134748u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x13474c: 0xc047e1c  jal         func_11F870
    ctx->pc = 0x13474Cu;
    SET_GPR_U32(ctx, 31, 0x134754u);
    ctx->pc = 0x134750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13474Cu;
    // 0x134750: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F870u, 0x13474Cu, 0x134754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134754u;
label_134754:
    // 0x134754: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x134754u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x134758: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x134758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13475c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x13475cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x134760: 0x3e00008  jr          $ra
    ctx->pc = 0x134760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134760u;
        // 0x134764: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134768u;
}
