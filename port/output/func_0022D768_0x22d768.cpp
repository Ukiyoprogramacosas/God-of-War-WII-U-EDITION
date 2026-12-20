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

// Function: func_0022D768
// Address: 0x22d768 - 0x22d7f0
void func_0022D768_0x22d768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0022D768_0x22d768");
#endif

    switch (ctx->pc) {
        case 0x22d790u: goto label_22d790;
        case 0x22d7b0u: goto label_22d7b0;
        case 0x22d7d4u: goto label_22d7d4;
        default: break;
    }

    ctx->pc = 0x22d768u;

    // 0x22d768: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22d768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22d76c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22d76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22d770: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x22d770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x22d774: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x22d774u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d778: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22d778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22d77c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x22d77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d780: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22d780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22d784: 0x26320004  addiu       $s2, $s1, 0x4
    ctx->pc = 0x22d784u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x22d788: 0xc08b5c4  jal         func_22D710
    ctx->pc = 0x22D788u;
    SET_GPR_U32(ctx, 31, 0x22D790u);
    ctx->pc = 0x22D78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D788u;
    // 0x22d78c: 0x8c900018  lw          $s0, 0x18($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x22D710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22D710u, 0x22D788u, 0x22D790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D790u;
label_22d790:
    // 0x22d790: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x22d790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x22d794: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x22d794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x22d798: 0xae300004  sw          $s0, 0x4($s1)
    ctx->pc = 0x22d798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 16));
    // 0x22d79c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22d79cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22d7a0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x22d7a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x22d7a4: 0x8e0200f4  lw          $v0, 0xF4($s0)
    ctx->pc = 0x22d7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 244)));
    // 0x22d7a8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x22d7a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x22d7ac: 0xae0200f4  sw          $v0, 0xF4($s0)
    ctx->pc = 0x22d7acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 244), GPR_U32(ctx, 2));
label_22d7b0:
    // 0x22d7b0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x22d7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x22d7b4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22d7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22d7b8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x22d7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x22d7bc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22d7bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22d7c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x22d7c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x22d7c4: 0x1080fffa  beqz        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x22D7C4u;
    {
        const bool branch_taken_0x22d7c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x22D7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7C4u;
        // 0x22d7c8: 0xac620100  sw          $v0, 0x100($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 256), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22d7c4) {
            ctx->pc = 0x22D7B0u;
            if (runtime->eeCheckpointDue(7u)) {
                return;
            }
            goto label_22d7b0;
        }
    }
    ctx->pc = 0x22D7CCu;
    // 0x22d7cc: 0xc091550  jal         func_245540
    ctx->pc = 0x22D7CCu;
    SET_GPR_U32(ctx, 31, 0x22D7D4u);
    ctx->pc = 0x22D7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22D7CCu;
    // 0x22d7d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x245540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x245540u, 0x22D7CCu, 0x22D7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22D7D4u;
label_22d7d4:
    // 0x22d7d4: 0x26220014  addiu       $v0, $s1, 0x14
    ctx->pc = 0x22d7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x22d7d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22d7d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22d7dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22d7dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22d7e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x22d7e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22d7e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22d7e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22d7e8: 0x3e00008  jr          $ra
    ctx->pc = 0x22D7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22D7E8u;
        // 0x22d7ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22D7E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22D7F0u;
}
