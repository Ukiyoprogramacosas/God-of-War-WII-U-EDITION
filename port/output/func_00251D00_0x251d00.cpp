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

// Function: func_00251D00
// Address: 0x251d00 - 0x251d88
void func_00251D00_0x251d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00251D00_0x251d00");
#endif

    switch (ctx->pc) {
        case 0x251d20u: goto label_251d20;
        default: break;
    }

    ctx->pc = 0x251d00u;

    // 0x251d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251d04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x251d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x251d08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x251d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x251d0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x251d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251d14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x251d14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d18: 0xc0422a2  jal         func_108A88
    ctx->pc = 0x251D18u;
    SET_GPR_U32(ctx, 31, 0x251D20u);
    ctx->pc = 0x251D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251D18u;
    // 0x251d1c: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108A88u, 0x251D18u, 0x251D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251D20u;
label_251d20:
    // 0x251d20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x251d20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251d24: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x251d24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x251d28: 0x8e090020  lw          $t1, 0x20($s0)
    ctx->pc = 0x251d28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x251d2c: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x251d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x251d30: 0x8e070060  lw          $a3, 0x60($s0)
    ctx->pc = 0x251d30u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x251d34: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x251d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x251d38: 0x8e060064  lw          $a2, 0x64($s0)
    ctx->pc = 0x251d38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x251d3c: 0x24a52d48  addiu       $a1, $a1, 0x2D48
    ctx->pc = 0x251d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11592));
    // 0x251d40: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x251d40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
    // 0x251d44: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x251d44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x251d48: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x251d48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x251d4c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x251d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x251d50: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x251d50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x251d54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x251d54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251d58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x251d58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251d60: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x251d60u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x251d64: 0xac650024  sw          $a1, 0x24($v1)
    ctx->pc = 0x251d64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 5));
    // 0x251d68: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x251d68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
    // 0x251d6c: 0xac66002c  sw          $a2, 0x2C($v1)
    ctx->pc = 0x251d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 6));
    // 0x251d70: 0xac680030  sw          $t0, 0x30($v1)
    ctx->pc = 0x251d70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 8));
    // 0x251d74: 0xac690034  sw          $t1, 0x34($v1)
    ctx->pc = 0x251d74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 9));
    // 0x251d78: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x251d78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x251d7c: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x251d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x251d80: 0x3e00008  jr          $ra
    ctx->pc = 0x251D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251D80u;
        // 0x251d84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251D88u;
}
