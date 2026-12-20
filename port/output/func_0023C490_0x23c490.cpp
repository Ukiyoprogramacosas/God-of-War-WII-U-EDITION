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

// Function: func_0023C490
// Address: 0x23c490 - 0x23c530
void func_0023C490_0x23c490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023C490_0x23c490");
#endif

    switch (ctx->pc) {
        case 0x23c4b0u: goto label_23c4b0;
        default: break;
    }

    ctx->pc = 0x23c490u;

    // 0x23c490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23c490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23c494: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23c494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23c498: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23c498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23c49c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23c49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c4a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23c4a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c4a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c4a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c4a8: 0xc0422a2  jal         func_108A88
    ctx->pc = 0x23C4A8u;
    SET_GPR_U32(ctx, 31, 0x23C4B0u);
    ctx->pc = 0x23C4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C4A8u;
    // 0x23c4ac: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x108A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x108A88u, 0x23C4A8u, 0x23C4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C4B0u;
label_23c4b0:
    // 0x23c4b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23c4b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c4b4: 0x8e0a001c  lw          $t2, 0x1C($s0)
    ctx->pc = 0x23c4b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x23c4b8: 0x8e0b0020  lw          $t3, 0x20($s0)
    ctx->pc = 0x23c4b8u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23c4bc: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x23c4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x23c4c0: 0x8e0c007c  lw          $t4, 0x7C($s0)
    ctx->pc = 0x23c4c0u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    // 0x23c4c4: 0x3c05002c  lui         $a1, 0x2C
    ctx->pc = 0x23c4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)44 << 16));
    // 0x23c4c8: 0x8e09006c  lw          $t1, 0x6C($s0)
    ctx->pc = 0x23c4c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
    // 0x23c4cc: 0x24a5ed40  addiu       $a1, $a1, -0x12C0
    ctx->pc = 0x23c4ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962496));
    // 0x23c4d0: 0x8e070070  lw          $a3, 0x70($s0)
    ctx->pc = 0x23c4d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 112)));
    // 0x23c4d4: 0x8e060064  lw          $a2, 0x64($s0)
    ctx->pc = 0x23c4d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x23c4d8: 0x8e080078  lw          $t0, 0x78($s0)
    ctx->pc = 0x23c4d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x23c4dc: 0xac710010  sw          $s1, 0x10($v1)
    ctx->pc = 0x23c4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 17));
    // 0x23c4e0: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x23c4e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x23c4e4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x23c4e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x23c4e8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x23c4e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x23c4ec: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x23c4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x23c4f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23c4f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c4f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23c4f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c4fc: 0xac840004  sw          $a0, 0x4($a0)
    ctx->pc = 0x23c4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 4));
    // 0x23c500: 0xac670028  sw          $a3, 0x28($v1)
    ctx->pc = 0x23c500u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 7));
    // 0x23c504: 0xac66002c  sw          $a2, 0x2C($v1)
    ctx->pc = 0x23c504u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 6));
    // 0x23c508: 0xac6a0030  sw          $t2, 0x30($v1)
    ctx->pc = 0x23c508u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 10));
    // 0x23c50c: 0xac6b0034  sw          $t3, 0x34($v1)
    ctx->pc = 0x23c50cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 11));
    // 0x23c510: 0xac650024  sw          $a1, 0x24($v1)
    ctx->pc = 0x23c510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 5));
    // 0x23c514: 0xac690038  sw          $t1, 0x38($v1)
    ctx->pc = 0x23c514u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 9));
    // 0x23c518: 0xac6c003c  sw          $t4, 0x3C($v1)
    ctx->pc = 0x23c518u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 12));
    // 0x23c51c: 0xac680040  sw          $t0, 0x40($v1)
    ctx->pc = 0x23c51cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 8));
    // 0x23c520: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x23c520u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x23c524: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x23c524u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x23c528: 0x3e00008  jr          $ra
    ctx->pc = 0x23C528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C528u;
        // 0x23c52c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C530u;
}
