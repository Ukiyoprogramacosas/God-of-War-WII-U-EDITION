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

// Function: func_00251DA0
// Address: 0x251da0 - 0x251e28
void func_00251DA0_0x251da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00251DA0_0x251da0");
#endif

    switch (ctx->pc) {
        case 0x251dc0u: goto label_251dc0;
        default: break;
    }

    ctx->pc = 0x251da0u;

    // 0x251da0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251da4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x251da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x251da8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x251da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x251dac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x251dacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251db0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251db0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251db4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x251db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251db8: 0xc0422a2  jal         func_108A88
    ctx->pc = 0x251DB8u;
    SET_GPR_U32(ctx, 31, 0x251DC0u);
    ctx->pc = 0x251DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251DB8u;
    // 0x251dbc: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108A88u, 0x251DB8u, 0x251DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251DC0u;
label_251dc0:
    // 0x251dc0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x251dc0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251dc4: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x251dc4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x251dc8: 0x8e090020  lw          $t1, 0x20($s0)
    ctx->pc = 0x251dc8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x251dcc: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x251dccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x251dd0: 0x8e070060  lw          $a3, 0x60($s0)
    ctx->pc = 0x251dd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x251dd4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x251dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x251dd8: 0x8e060064  lw          $a2, 0x64($s0)
    ctx->pc = 0x251dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x251ddc: 0x24a52df0  addiu       $a1, $a1, 0x2DF0
    ctx->pc = 0x251ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11760));
    // 0x251de0: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x251de0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
    // 0x251de4: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x251de4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x251de8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x251de8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x251dec: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x251decu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x251df0: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x251df0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x251df4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x251df4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251df8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x251df8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251dfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251dfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251e00: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x251e00u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x251e04: 0xac650024  sw          $a1, 0x24($v1)
    ctx->pc = 0x251e04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 5));
    // 0x251e08: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x251e08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
    // 0x251e0c: 0xac66002c  sw          $a2, 0x2C($v1)
    ctx->pc = 0x251e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 6));
    // 0x251e10: 0xac680030  sw          $t0, 0x30($v1)
    ctx->pc = 0x251e10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 8));
    // 0x251e14: 0xac690034  sw          $t1, 0x34($v1)
    ctx->pc = 0x251e14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 9));
    // 0x251e18: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x251e18u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x251e1c: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x251e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x251e20: 0x3e00008  jr          $ra
    ctx->pc = 0x251E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251E20u;
        // 0x251e24: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251E20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251E28u;
}
