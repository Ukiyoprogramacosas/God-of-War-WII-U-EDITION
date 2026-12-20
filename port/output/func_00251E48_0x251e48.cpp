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

// Function: func_00251E48
// Address: 0x251e48 - 0x251ed0
void func_00251E48_0x251e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00251E48_0x251e48");
#endif

    switch (ctx->pc) {
        case 0x251e68u: goto label_251e68;
        default: break;
    }

    ctx->pc = 0x251e48u;

    // 0x251e48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251e4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x251e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x251e50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x251e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x251e54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x251e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251e58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251e5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x251e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e60: 0xc0422a2  jal         func_108A88
    ctx->pc = 0x251E60u;
    SET_GPR_U32(ctx, 31, 0x251E68u);
    ctx->pc = 0x251E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251E60u;
    // 0x251e64: 0x8e050028  lw          $a1, 0x28($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108A88u, 0x251E60u, 0x251E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251E68u;
label_251e68:
    // 0x251e68: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x251e68u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251e6c: 0x8e08001c  lw          $t0, 0x1C($s0)
    ctx->pc = 0x251e6cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x251e70: 0x8e090020  lw          $t1, 0x20($s0)
    ctx->pc = 0x251e70u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x251e74: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x251e74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x251e78: 0x8e070060  lw          $a3, 0x60($s0)
    ctx->pc = 0x251e78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x251e7c: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x251e7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x251e80: 0x8e060064  lw          $a2, 0x64($s0)
    ctx->pc = 0x251e80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x251e84: 0x24a52cf8  addiu       $a1, $a1, 0x2CF8
    ctx->pc = 0x251e84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11512));
    // 0x251e88: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x251e88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
    // 0x251e8c: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x251e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x251e90: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x251e90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x251e94: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x251e94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x251e98: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x251e98u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x251e9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x251e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251ea0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x251ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251ea8: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x251ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x251eac: 0xac650024  sw          $a1, 0x24($v1)
    ctx->pc = 0x251eacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 5));
    // 0x251eb0: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x251eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
    // 0x251eb4: 0xac66002c  sw          $a2, 0x2C($v1)
    ctx->pc = 0x251eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 6));
    // 0x251eb8: 0xac680030  sw          $t0, 0x30($v1)
    ctx->pc = 0x251eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 8));
    // 0x251ebc: 0xac690034  sw          $t1, 0x34($v1)
    ctx->pc = 0x251ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 9));
    // 0x251ec0: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x251ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x251ec4: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x251ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x251ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x251EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251EC8u;
        // 0x251ecc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251ED0u;
}
