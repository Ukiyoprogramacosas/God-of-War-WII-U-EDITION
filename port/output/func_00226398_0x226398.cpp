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

// Function: func_00226398
// Address: 0x226398 - 0x226418
void func_00226398_0x226398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00226398_0x226398");
#endif

    switch (ctx->pc) {
        case 0x2263c8u: goto label_2263c8;
        case 0x2263f8u: goto label_2263f8;
        default: break;
    }

    ctx->pc = 0x226398u;

    // 0x226398: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x226398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22639c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22639cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2263a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2263a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2263a4: 0x8c830064  lw          $v1, 0x64($a0)
    ctx->pc = 0x2263a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 100)));
    // 0x2263a8: 0x3c020033  lui         $v0, 0x33
    ctx->pc = 0x2263a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)51 << 16));
    // 0x2263ac: 0x8c42ecd0  lw          $v0, -0x1330($v0)
    ctx->pc = 0x2263acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x32ECD0u));
    // 0x2263b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2263b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2263b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2263b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2263b8: 0x8c5000c0  lw          $s0, 0xC0($v0)
    ctx->pc = 0x2263b8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    // 0x2263bc: 0x52000012  beql        $s0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x2263BCu;
    {
        const bool branch_taken_0x2263bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2263bc) {
            ctx->pc = 0x2263C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2263BCu;
            // 0x2263c0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226408u;
            goto label_226408;
        }
    }
    ctx->pc = 0x2263C4u;
    // 0x2263c4: 0x2602ffec  addiu       $v0, $s0, -0x14
    ctx->pc = 0x2263c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
label_2263c8:
    // 0x2263c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2263c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2263cc: 0x50200b  movn        $a0, $v0, $s0
    ctx->pc = 0x2263ccu;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
    // 0x2263d0: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x2263d0u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x2263d4: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x2263d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2263d8: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x2263D8u;
    {
        const bool branch_taken_0x2263d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2263d8) {
            ctx->pc = 0x2263DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2263D8u;
            // 0x2263dc: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2263FCu;
            goto label_2263fc;
        }
    }
    ctx->pc = 0x2263E0u;
    // 0x2263e0: 0x8c8400a8  lw          $a0, 0xA8($a0)
    ctx->pc = 0x2263e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 168)));
    // 0x2263e4: 0x8c820160  lw          $v0, 0x160($a0)
    ctx->pc = 0x2263e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 352)));
    // 0x2263e8: 0x58400004  blezl       $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2263E8u;
    {
        const bool branch_taken_0x2263e8 = (GPR_S64(ctx, 2) <= 0);
        if (branch_taken_0x2263e8) {
            ctx->pc = 0x2263ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2263E8u;
            // 0x2263ec: 0x8e100000  lw          $s0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2263FCu;
            goto label_2263fc;
        }
    }
    ctx->pc = 0x2263F0u;
    // 0x2263f0: 0xc056eae  jal         func_15BAB8
    ctx->pc = 0x2263F0u;
    SET_GPR_U32(ctx, 31, 0x2263F8u);
    ctx->pc = 0x15BAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15BAB8u, 0x2263F0u, 0x2263F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2263F8u;
label_2263f8:
    // 0x2263f8: 0x8e100000  lw          $s0, 0x0($s0)
    ctx->pc = 0x2263f8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2263fc:
    // 0x2263fc: 0x1600fff2  bnez        $s0, . + 4 + (-0xE << 2)
    ctx->pc = 0x2263FCu;
    {
        const bool branch_taken_0x2263fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x226400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2263FCu;
        // 0x226400: 0x2602ffec  addiu       $v0, $s0, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2263fc) {
            ctx->pc = 0x2263C8u;
            if (runtime->eeCheckpointDue(15u)) {
                return;
            }
            goto label_2263c8;
        }
    }
    ctx->pc = 0x226404u;
    // 0x226404: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x226404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_226408:
    // 0x226408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x226408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22640c: 0x3e00008  jr          $ra
    ctx->pc = 0x22640Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22640Cu;
        // 0x226410: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22640Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226414u;
    // 0x226414: 0x0  nop
    ctx->pc = 0x226414u;
    // NOP
    ctx->pc = 0x226418u;
}
