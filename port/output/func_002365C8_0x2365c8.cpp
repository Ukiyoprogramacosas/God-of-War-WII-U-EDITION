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

// Function: func_002365C8
// Address: 0x2365c8 - 0x236648
void func_002365C8_0x2365c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_002365C8_0x2365c8");
#endif

    switch (ctx->pc) {
        case 0x2365f0u: goto label_2365f0;
        case 0x2365f8u: goto label_2365f8;
        case 0x23662cu: goto label_23662c;
        case 0x236638u: goto label_236638;
        default: break;
    }

    ctx->pc = 0x2365c8u;

    // 0x2365c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2365c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2365cc: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x2365ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x2365d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2365d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2365d4: 0x2442f2f0  addiu       $v0, $v0, -0xD10
    ctx->pc = 0x2365d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963952));
    // 0x2365d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2365d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2365dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2365dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2365e0: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x2365e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x2365e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2365e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2365e8: 0xc04198a  jal         func_106628
    ctx->pc = 0x2365E8u;
    SET_GPR_U32(ctx, 31, 0x2365F0u);
    ctx->pc = 0x2365ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365E8u;
    // 0x2365ec: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x2365E8u, 0x2365F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365F0u;
label_2365f0:
    // 0x2365f0: 0xc04060a  jal         func_101828
    ctx->pc = 0x2365F0u;
    SET_GPR_U32(ctx, 31, 0x2365F8u);
    ctx->pc = 0x2365F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365F0u;
    // 0x2365f4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x2365F0u, 0x2365F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365F8u;
label_2365f8:
    // 0x2365f8: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x2365f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x2365fc: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x2365fcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x236600: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x236600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236604: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x236604u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x236608: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x236608u;
    {
        const bool branch_taken_0x236608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x236608) {
            ctx->pc = 0x23660Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236608u;
            // 0x23660c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x236610u;
            goto label_236610;
        }
    }
    ctx->pc = 0x236610u;
label_236610:
    // 0x236610: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x236610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x236614: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x236614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x236618: 0x2012  mflo        $a0
    ctx->pc = 0x236618u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23661c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23661cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x236620: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x236620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x236624: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x236624u;
    SET_GPR_U32(ctx, 31, 0x23662Cu);
    ctx->pc = 0x236628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236624u;
    // 0x236628: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x236624u, 0x23662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23662Cu;
label_23662c:
    // 0x23662c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23662cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236630: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x236630u;
    SET_GPR_U32(ctx, 31, 0x236638u);
    ctx->pc = 0x236634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236630u;
    // 0x236634: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x236630u, 0x236638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236638u;
label_236638:
    // 0x236638: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x236638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23663c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23663cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x236640: 0x3e00008  jr          $ra
    ctx->pc = 0x236640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x236644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x236640u;
        // 0x236644: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x236640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x236648u;
}
