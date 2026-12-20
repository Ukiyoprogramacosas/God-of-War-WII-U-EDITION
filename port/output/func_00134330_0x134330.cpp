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

// Function: func_00134330
// Address: 0x134330 - 0x134390
void func_00134330_0x134330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00134330_0x134330");
#endif

    switch (ctx->pc) {
        case 0x134344u: goto label_134344;
        case 0x13435cu: goto label_13435c;
        default: break;
    }

    ctx->pc = 0x134330u;

    // 0x134330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x134330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x134334: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x134334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x134338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x134338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x13433c: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x13433Cu;
    SET_GPR_U32(ctx, 31, 0x134344u);
    ctx->pc = 0x134340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13433Cu;
    // 0x134340: 0x24040044  addiu       $a0, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x13433Cu, 0x134344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134344u;
label_134344:
    // 0x134344: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x134344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134348: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x134348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13434c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x13434cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x134350: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x134350u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x134354: 0xc04f824  jal         func_13E090
    ctx->pc = 0x134354u;
    SET_GPR_U32(ctx, 31, 0x13435Cu);
    ctx->pc = 0x134358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x134354u;
    // 0x134358: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E090u, 0x134354u, 0x13435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x13435Cu;
label_13435c:
    // 0x13435c: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x13435cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x134360: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x134360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x134364: 0x2463f448  addiu       $v1, $v1, -0xBB8
    ctx->pc = 0x134364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964296));
    // 0x134368: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x134368u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x13436c: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x13436cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x134370: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x134370u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x134374: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x134374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x134378: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x134378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13437c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x13437cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x134380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x134380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134384: 0x3e00008  jr          $ra
    ctx->pc = 0x134384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134384u;
        // 0x134388: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x13438Cu;
    // 0x13438c: 0x0  nop
    ctx->pc = 0x13438cu;
    // NOP
    ctx->pc = 0x134390u;
}
