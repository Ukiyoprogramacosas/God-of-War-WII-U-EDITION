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

// Function: func_0011F7E0
// Address: 0x11f7e0 - 0x11f870
void func_0011F7E0_0x11f7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0011F7E0_0x11f7e0");
#endif

    switch (ctx->pc) {
        case 0x11f830u: goto label_11f830;
        case 0x11f85cu: goto label_11f85c;
        default: break;
    }

    ctx->pc = 0x11f7e0u;

    // 0x11f7e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x11f7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x11f7e4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x11f7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x11f7e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x11f7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x11f7ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x11f7ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f7f0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x11f7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x11f7f4: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x11f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x11f7f8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x11f7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x11f7fc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x11F7FCu;
    {
        const bool branch_taken_0x11f7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x11F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F7FCu;
        // 0x11f800: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x11f7fc) {
            ctx->pc = 0x11F830u;
            goto label_11f830;
        }
    }
    ctx->pc = 0x11F804u;
    // 0x11f804: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11f804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x11f808: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x11f808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11f80c: 0x24030076  addiu       $v1, $zero, 0x76
    ctx->pc = 0x11f80cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x11f810: 0x8c44e89c  lw          $a0, -0x1764($v0)
    ctx->pc = 0x11f810u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x32E89Cu));
    // 0x11f814: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x11f814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x11f818: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x11f818u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x11f81c: 0xafb00004  sw          $s0, 0x4($sp)
    ctx->pc = 0x11f81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 16));
    // 0x11f820: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x11f820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x11f824: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x11f824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x11f828: 0xc047d6a  jal         func_11F5A8
    ctx->pc = 0x11F828u;
    SET_GPR_U32(ctx, 31, 0x11F830u);
    ctx->pc = 0x11F82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F828u;
    // 0x11f82c: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x11F828u, 0x11F830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F830u;
label_11f830:
    // 0x11f830: 0x24020075  addiu       $v0, $zero, 0x75
    ctx->pc = 0x11f830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x11f834: 0xafb00024  sw          $s0, 0x24($sp)
    ctx->pc = 0x11f834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 16));
    // 0x11f838: 0xa7a20020  sh          $v0, 0x20($sp)
    ctx->pc = 0x11f838u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 32), (uint16_t)GPR_U32(ctx, 2));
    // 0x11f83c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x11f83cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x11f840: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x11f840u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x11f844: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x11f844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x11f848: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x11f848u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x11f84c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x11f84cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x11f850: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x11f850u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x11f854: 0xc047d6a  jal         func_11F5A8
    ctx->pc = 0x11F854u;
    SET_GPR_U32(ctx, 31, 0x11F85Cu);
    ctx->pc = 0x11F858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x11F854u;
    // 0x11f858: 0x8c44e89c  lw          $a0, -0x1764($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294961308)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x11F5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x11F5A8u, 0x11F854u, 0x11F85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x11F85Cu;
label_11f85c:
    // 0x11f85c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x11f85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x11f860: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x11f860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x11f864: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x11f864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x11f868: 0x3e00008  jr          $ra
    ctx->pc = 0x11F868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x11F86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x11F868u;
        // 0x11f86c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x11F868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x11F870u;
}
