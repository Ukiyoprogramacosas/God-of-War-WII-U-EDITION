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

// Function: func_002520C8
// Address: 0x2520c8 - 0x252150
void func_002520C8_0x2520c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002520C8_0x2520c8");
#endif

    switch (ctx->pc) {
        case 0x2520e8u: goto label_2520e8;
        default: break;
    }

    ctx->pc = 0x2520c8u;

    // 0x2520c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2520c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2520cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2520ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2520d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2520d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2520d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2520d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2520d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2520d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2520dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2520dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2520e0: 0xc0422a2  jal         func_108A88
    ctx->pc = 0x2520E0u;
    SET_GPR_U32(ctx, 31, 0x2520E8u);
    ctx->pc = 0x2520E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2520E0u;
    // 0x2520e4: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108A88u, 0x2520E0u, 0x2520E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2520E8u;
label_2520e8:
    // 0x2520e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2520e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2520ec: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x2520ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x2520f0: 0x8e090020  lw          $t1, 0x20($s0)
    ctx->pc = 0x2520f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2520f4: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x2520f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2520f8: 0x8e070060  lw          $a3, 0x60($s0)
    ctx->pc = 0x2520f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x2520fc: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x2520fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x252100: 0x8e060064  lw          $a2, 0x64($s0)
    ctx->pc = 0x252100u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x252104: 0x24a52d20  addiu       $a1, $a1, 0x2D20
    ctx->pc = 0x252104u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11552));
    // 0x252108: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x252108u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
    // 0x25210c: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x25210cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x252110: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x252110u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x252114: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x252114u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x252118: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x252118u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x25211c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25211cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252120: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x252120u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x252124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252128: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x252128u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x25212c: 0xac650024  sw          $a1, 0x24($v1)
    ctx->pc = 0x25212cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 5));
    // 0x252130: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x252130u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
    // 0x252134: 0xac66002c  sw          $a2, 0x2C($v1)
    ctx->pc = 0x252134u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 6));
    // 0x252138: 0xac680030  sw          $t0, 0x30($v1)
    ctx->pc = 0x252138u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 8));
    // 0x25213c: 0xac690034  sw          $t1, 0x34($v1)
    ctx->pc = 0x25213cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 9));
    // 0x252140: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x252140u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x252144: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x252144u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x252148: 0x3e00008  jr          $ra
    ctx->pc = 0x252148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25214Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252148u;
        // 0x25214c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252150u;
}
