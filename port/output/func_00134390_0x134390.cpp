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

// Function: func_00134390
// Address: 0x134390 - 0x134448
void func_00134390_0x134390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00134390_0x134390");
#endif

    switch (ctx->pc) {
        case 0x1343a8u: goto label_1343a8;
        case 0x1343c8u: goto label_1343c8;
        case 0x1343d4u: goto label_1343d4;
        case 0x1343fcu: goto label_1343fc;
        case 0x134434u: goto label_134434;
        default: break;
    }

    ctx->pc = 0x134390u;

    // 0x134390: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x134390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x134394: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x134394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x134398: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x134398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x13439c: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x13439cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x1343a0: 0xc04c3d2  jal         func_130F48
    ctx->pc = 0x1343A0u;
    SET_GPR_U32(ctx, 31, 0x1343A8u);
    ctx->pc = 0x1343A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343A0u;
    // 0x1343a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130F48u, 0x1343A0u, 0x1343A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343A8u;
label_1343a8:
    // 0x1343a8: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x1343a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x1343ac: 0x10600019  beqz        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1343ACu;
    {
        const bool branch_taken_0x1343ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1343B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1343ACu;
        // 0x1343b0: 0x24020079  addiu       $v0, $zero, 0x79 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1343ac) {
            ctx->pc = 0x134414u;
            goto label_134414;
        }
    }
    ctx->pc = 0x1343B4u;
    // 0x1343b4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x1343b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x1343b8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1343b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1343bc: 0x10430014  beq         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1343BCu;
    {
        const bool branch_taken_0x1343bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1343C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1343BCu;
        // 0x1343c0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1343bc) {
            ctx->pc = 0x134410u;
            goto label_134410;
        }
    }
    ctx->pc = 0x1343C4u;
    // 0x1343c4: 0x0  nop
    ctx->pc = 0x1343c4u;
    // NOP
label_1343c8:
    // 0x1343c8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1343c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1343cc: 0xc04c3d2  jal         func_130F48
    ctx->pc = 0x1343CCu;
    SET_GPR_U32(ctx, 31, 0x1343D4u);
    ctx->pc = 0x1343D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343CCu;
    // 0x1343d0: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x130F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x130F48u, 0x1343CCu, 0x1343D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343D4u;
label_1343d4:
    // 0x1343d4: 0x24020079  addiu       $v0, $zero, 0x79
    ctx->pc = 0x1343d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x1343d8: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1343d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1343dc: 0xa7a20010  sh          $v0, 0x10($sp)
    ctx->pc = 0x1343dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x1343e0: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1343e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1343e4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x1343e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x1343e8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1343e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1343ec: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1343ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1343f0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1343f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1343f4: 0xc04c57c  jal         func_1315F0
    ctx->pc = 0x1343F4u;
    SET_GPR_U32(ctx, 31, 0x1343FCu);
    ctx->pc = 0x1343F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1343F4u;
    // 0x1343f8: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315F0u, 0x1343F4u, 0x1343FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1343FCu;
label_1343fc:
    // 0x1343fc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1343fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x134400: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x134400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x134404: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x134404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x134408: 0x1443ffef  bne         $v0, $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x134408u;
    {
        const bool branch_taken_0x134408 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x13440Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134408u;
        // 0x13440c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x134408) {
            ctx->pc = 0x1343C8u;
            if (runtime->eeCheckpointDue(18u)) {
                return;
            }
            goto label_1343c8;
        }
    }
    ctx->pc = 0x134410u;
label_134410:
    // 0x134410: 0x24020079  addiu       $v0, $zero, 0x79
    ctx->pc = 0x134410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
label_134414:
    // 0x134414: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x134414u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x134418: 0xa7a20030  sh          $v0, 0x30($sp)
    ctx->pc = 0x134418u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 48), (uint16_t)GPR_U32(ctx, 2));
    // 0x13441c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x13441cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x134420: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x134420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x134424: 0xafa00038  sw          $zero, 0x38($sp)
    ctx->pc = 0x134424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 0));
    // 0x134428: 0xafa0003c  sw          $zero, 0x3C($sp)
    ctx->pc = 0x134428u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
    // 0x13442c: 0xc04c57c  jal         func_1315F0
    ctx->pc = 0x13442Cu;
    SET_GPR_U32(ctx, 31, 0x134434u);
    ctx->pc = 0x134430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13442Cu;
    // 0x134430: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1315F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1315F0u, 0x13442Cu, 0x134434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x134434u;
label_134434:
    // 0x134434: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x134434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x134438: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x134438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x13443c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x13443cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x134440: 0x3e00008  jr          $ra
    ctx->pc = 0x134440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x134444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x134440u;
        // 0x134444: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x134440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x134448u;
}
