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

// Function: func_00236448
// Address: 0x236448 - 0x2364c8
void func_00236448_0x236448(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236448_0x236448");
#endif

    switch (ctx->pc) {
        case 0x236470u: goto label_236470;
        case 0x236478u: goto label_236478;
        case 0x2364acu: goto label_2364ac;
        case 0x2364b8u: goto label_2364b8;
        default: break;
    }

    ctx->pc = 0x236448u;

    // 0x236448: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x236448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23644c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23644cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236450: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x236450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x236454: 0x2442f130  addiu       $v0, $v0, -0xED0
    ctx->pc = 0x236454u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963504));
    // 0x236458: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x236458u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23645c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23645cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236460: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x236460u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x236464: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x236464u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236468: 0xc04198a  jal         func_106628
    ctx->pc = 0x236468u;
    SET_GPR_U32(ctx, 31, 0x236470u);
    ctx->pc = 0x23646Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236468u;
    // 0x23646c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x236468u, 0x236470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236470u;
label_236470:
    // 0x236470: 0xc04060a  jal         func_101828
    ctx->pc = 0x236470u;
    SET_GPR_U32(ctx, 31, 0x236478u);
    ctx->pc = 0x236474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236470u;
    // 0x236474: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x236470u, 0x236478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236478u;
label_236478:
    // 0x236478: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x236478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23647c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23647cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x236480: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x236480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236484: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x236484u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x236488: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x236488u;
    {
        const bool branch_taken_0x236488 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x236488) {
            ctx->pc = 0x23648Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236488u;
            // 0x23648c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x236490u;
            goto label_236490;
        }
    }
    ctx->pc = 0x236490u;
label_236490:
    // 0x236490: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x236490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x236494: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x236494u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x236498: 0x2012  mflo        $a0
    ctx->pc = 0x236498u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23649c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23649cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2364a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2364a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2364a4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2364A4u;
    SET_GPR_U32(ctx, 31, 0x2364ACu);
    ctx->pc = 0x2364A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2364A4u;
    // 0x2364a8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2364A4u, 0x2364ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2364ACu;
label_2364ac:
    // 0x2364ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2364acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2364b0: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x2364B0u;
    SET_GPR_U32(ctx, 31, 0x2364B8u);
    ctx->pc = 0x2364B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2364B0u;
    // 0x2364b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x2364B0u, 0x2364B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2364B8u;
label_2364b8:
    // 0x2364b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2364b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2364bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2364bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2364c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2364C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2364C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2364C0u;
        // 0x2364c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2364C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2364C8u;
}
