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

// Function: func_0023BBE8
// Address: 0x23bbe8 - 0x23bc68
void func_0023BBE8_0x23bbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0023BBE8_0x23bbe8");
#endif

    switch (ctx->pc) {
        case 0x23bc10u: goto label_23bc10;
        case 0x23bc18u: goto label_23bc18;
        case 0x23bc4cu: goto label_23bc4c;
        case 0x23bc58u: goto label_23bc58;
        default: break;
    }

    ctx->pc = 0x23bbe8u;

    // 0x23bbe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23bbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23bbec: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23bbecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x23bbf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23bbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23bbf4: 0x2442f210  addiu       $v0, $v0, -0xDF0
    ctx->pc = 0x23bbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963728));
    // 0x23bbf8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x23bbf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bbfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23bbfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23bc00: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x23bc00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x23bc04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23bc04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bc08: 0xc04198a  jal         func_106628
    ctx->pc = 0x23BC08u;
    SET_GPR_U32(ctx, 31, 0x23BC10u);
    ctx->pc = 0x23BC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC08u;
    // 0x23bc0c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x23BC08u, 0x23BC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC10u;
label_23bc10:
    // 0x23bc10: 0xc04060a  jal         func_101828
    ctx->pc = 0x23BC10u;
    SET_GPR_U32(ctx, 31, 0x23BC18u);
    ctx->pc = 0x23BC14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC10u;
    // 0x23bc14: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x23BC10u, 0x23BC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC18u;
label_23bc18:
    // 0x23bc18: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x23bc18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23bc1c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23bc1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x23bc20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x23bc20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x23bc24: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x23bc24u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x23bc28: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x23BC28u;
    {
        const bool branch_taken_0x23bc28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bc28) {
            ctx->pc = 0x23BC2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23BC28u;
            // 0x23bc2c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23BC30u;
            goto label_23bc30;
        }
    }
    ctx->pc = 0x23BC30u;
label_23bc30:
    // 0x23bc30: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x23bc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x23bc34: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x23bc34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x23bc38: 0x2012  mflo        $a0
    ctx->pc = 0x23bc38u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23bc3c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23bc3cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x23bc40: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x23bc40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x23bc44: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x23BC44u;
    SET_GPR_U32(ctx, 31, 0x23BC4Cu);
    ctx->pc = 0x23BC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC44u;
    // 0x23bc48: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x23BC44u, 0x23BC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC4Cu;
label_23bc4c:
    // 0x23bc4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bc4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bc50: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x23BC50u;
    SET_GPR_U32(ctx, 31, 0x23BC58u);
    ctx->pc = 0x23BC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BC50u;
    // 0x23bc54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x23BC50u, 0x23BC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BC58u;
label_23bc58:
    // 0x23bc58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23bc58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bc5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23bc5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23bc60: 0x3e00008  jr          $ra
    ctx->pc = 0x23BC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BC60u;
        // 0x23bc64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BC60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BC68u;
}
