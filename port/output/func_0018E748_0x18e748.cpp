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

// Function: func_0018E748
// Address: 0x18e748 - 0x18e7e8
void func_0018E748_0x18e748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0018E748_0x18e748");
#endif

    switch (ctx->pc) {
        case 0x18e774u: goto label_18e774;
        case 0x18e7d4u: goto label_18e7d4;
        default: break;
    }

    ctx->pc = 0x18e748u;

    // 0x18e748: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x18e748u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x18e74c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18e74cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18e750: 0x8c62c8cc  lw          $v0, -0x3734($v1)
    ctx->pc = 0x18e750u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29C8CCu));
    // 0x18e754: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18e754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18e758: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x18e758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x18e75c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18e75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18e760: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x18e760u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e764: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x18E764u;
    {
        const bool branch_taken_0x18e764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x18E768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E764u;
        // 0x18e768: 0xac62c8cc  sw          $v0, -0x3734($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294953164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e764) {
            ctx->pc = 0x18E7D4u;
            goto label_18e7d4;
        }
    }
    ctx->pc = 0x18E76Cu;
    // 0x18e76c: 0xc04cb8e  jal         func_132E38
    ctx->pc = 0x18E76Cu;
    SET_GPR_U32(ctx, 31, 0x18E774u);
    ctx->pc = 0x132E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x132E38u, 0x18E76Cu, 0x18E774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E774u;
label_18e774:
    // 0x18e774: 0x94420004  lhu         $v0, 0x4($v0)
    ctx->pc = 0x18e774u;
    SET_GPR_ZE32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x18e778: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x18e778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x18e77c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x18E77Cu;
    {
        const bool branch_taken_0x18e77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e77c) {
            ctx->pc = 0x18E780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E77Cu;
            // 0x18e780: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E7D8u;
            goto label_18e7d8;
        }
    }
    ctx->pc = 0x18E784u;
    // 0x18e784: 0x8e040060  lw          $a0, 0x60($s0)
    ctx->pc = 0x18e784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x18e788: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x18e788u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x18e78c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x18E78Cu;
    {
        const bool branch_taken_0x18e78c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x18e78c) {
            ctx->pc = 0x18E790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x18E78Cu;
            // 0x18e790: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x18E7C4u;
            goto label_18e7c4;
        }
    }
    ctx->pc = 0x18E794u;
    // 0x18e794: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x18e794u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x18e798: 0x41dc2  srl         $v1, $a0, 23
    ctx->pc = 0x18e798u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 23));
    // 0x18e79c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x18e79cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x18e7a0: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x18e7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
    // 0x18e7a4: 0x8c42d2ac  lw          $v0, -0x2D54($v0)
    ctx->pc = 0x18e7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x29D2ACu));
    // 0x18e7a8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x18e7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x18e7ac: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x18e7acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x18e7b0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x18e7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x18e7b4: 0x14440002  bne         $v0, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x18E7B4u;
    {
        const bool branch_taken_0x18e7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x18E7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E7B4u;
        // 0x18e7b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e7b4) {
            ctx->pc = 0x18E7C0u;
            goto label_18e7c0;
        }
    }
    ctx->pc = 0x18E7BCu;
    // 0x18e7bc: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x18e7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_18e7c0:
    // 0x18e7c0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x18e7c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_18e7c4:
    // 0x18e7c4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x18E7C4u;
    {
        const bool branch_taken_0x18e7c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x18E7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E7C4u;
        // 0x18e7c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18e7c4) {
            ctx->pc = 0x18E7D8u;
            goto label_18e7d8;
        }
    }
    ctx->pc = 0x18E7CCu;
    // 0x18e7cc: 0xc0783d6  jal         func_1E0F58
    ctx->pc = 0x18E7CCu;
    SET_GPR_U32(ctx, 31, 0x18E7D4u);
    ctx->pc = 0x1E0F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0F58u, 0x18E7CCu, 0x18E7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E7D4u;
label_18e7d4:
    // 0x18e7d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18e7d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_18e7d8:
    // 0x18e7d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18e7d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e7dc: 0x3e00008  jr          $ra
    ctx->pc = 0x18E7DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E7DCu;
        // 0x18e7e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E7DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E7E4u;
    // 0x18e7e4: 0x0  nop
    ctx->pc = 0x18e7e4u;
    // NOP
    ctx->pc = 0x18e7e8u;
}
