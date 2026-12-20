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

// Function: func_00236548
// Address: 0x236548 - 0x2365c8
void func_00236548_0x236548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236548_0x236548");
#endif

    switch (ctx->pc) {
        case 0x236570u: goto label_236570;
        case 0x236578u: goto label_236578;
        case 0x2365acu: goto label_2365ac;
        case 0x2365b8u: goto label_2365b8;
        default: break;
    }

    ctx->pc = 0x236548u;

    // 0x236548: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x236548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23654c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23654cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236550: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x236550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x236554: 0x2442ef70  addiu       $v0, $v0, -0x1090
    ctx->pc = 0x236554u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963056));
    // 0x236558: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x236558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23655c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23655cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236560: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x236560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x236564: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x236564u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236568: 0xc04198a  jal         func_106628
    ctx->pc = 0x236568u;
    SET_GPR_U32(ctx, 31, 0x236570u);
    ctx->pc = 0x23656Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236568u;
    // 0x23656c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x236568u, 0x236570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236570u;
label_236570:
    // 0x236570: 0xc04060a  jal         func_101828
    ctx->pc = 0x236570u;
    SET_GPR_U32(ctx, 31, 0x236578u);
    ctx->pc = 0x236574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236570u;
    // 0x236574: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x236570u, 0x236578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236578u;
label_236578:
    // 0x236578: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x236578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23657c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23657cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x236580: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x236580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236584: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x236584u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x236588: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x236588u;
    {
        const bool branch_taken_0x236588 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x236588) {
            ctx->pc = 0x23658Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236588u;
            // 0x23658c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x236590u;
            goto label_236590;
        }
    }
    ctx->pc = 0x236590u;
label_236590:
    // 0x236590: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x236590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x236594: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x236594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x236598: 0x2012  mflo        $a0
    ctx->pc = 0x236598u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23659c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23659cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2365a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2365a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2365a4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2365A4u;
    SET_GPR_U32(ctx, 31, 0x2365ACu);
    ctx->pc = 0x2365A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365A4u;
    // 0x2365a8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2365A4u, 0x2365ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365ACu;
label_2365ac:
    // 0x2365ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2365acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2365b0: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x2365B0u;
    SET_GPR_U32(ctx, 31, 0x2365B8u);
    ctx->pc = 0x2365B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2365B0u;
    // 0x2365b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x2365B0u, 0x2365B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2365B8u;
label_2365b8:
    // 0x2365b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2365b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2365bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2365bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2365c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2365C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2365C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2365C0u;
        // 0x2365c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2365C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2365C8u;
}
