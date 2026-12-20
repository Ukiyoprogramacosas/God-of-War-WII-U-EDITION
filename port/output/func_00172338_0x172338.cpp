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

// Function: func_00172338
// Address: 0x172338 - 0x1723b8
void func_00172338_0x172338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00172338_0x172338");
#endif

    switch (ctx->pc) {
        case 0x17235cu: goto label_17235c;
        case 0x172368u: goto label_172368;
        case 0x172378u: goto label_172378;
        default: break;
    }

    ctx->pc = 0x172338u;

    // 0x172338: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x172338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17233c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x17233cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x172340: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x172340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x172344: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x172344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172348: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x172348u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x17234c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x17234cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172350: 0x24040050  addiu       $a0, $zero, 0x50
    ctx->pc = 0x172350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x172354: 0xc04f58c  jal         func_13D630
    ctx->pc = 0x172354u;
    SET_GPR_U32(ctx, 31, 0x17235Cu);
    ctx->pc = 0x172358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172354u;
    // 0x172358: 0x2610003c  addiu       $s0, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D630u, 0x172354u, 0x17235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17235Cu;
label_17235c:
    // 0x17235c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x17235cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172360: 0xc05c5c2  jal         func_171708
    ctx->pc = 0x172360u;
    SET_GPR_U32(ctx, 31, 0x172368u);
    ctx->pc = 0x172364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172360u;
    // 0x172364: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x171708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x171708u, 0x172360u, 0x172368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172368u;
label_172368:
    // 0x172368: 0x3c03002c  lui         $v1, 0x2C
    ctx->pc = 0x172368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)44 << 16));
    // 0x17236c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x17236cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172370: 0xc04f684  jal         func_13DA10
    ctx->pc = 0x172370u;
    SET_GPR_U32(ctx, 31, 0x172378u);
    ctx->pc = 0x172374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x172370u;
    // 0x172374: 0x8c647910  lw          $a0, 0x7910($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 30992)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DA10u, 0x172370u, 0x172378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x172378u;
label_172378:
    // 0x172378: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x172378u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17237c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x17237cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x172380: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x172380u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x172384: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x172384u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x172388: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x172388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x17238c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x17238cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x172390: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x172390u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x172394: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x172394u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x172398: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x172398u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x17239c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x17239cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1723a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1723a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1723a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1723a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1723a8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x1723a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x1723ac: 0x3e00008  jr          $ra
    ctx->pc = 0x1723ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1723B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1723ACu;
        // 0x1723b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1723ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1723B4u;
    // 0x1723b4: 0x0  nop
    ctx->pc = 0x1723b4u;
    // NOP
    ctx->pc = 0x1723b8u;
}
