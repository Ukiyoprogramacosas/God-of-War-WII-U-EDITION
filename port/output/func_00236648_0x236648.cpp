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

// Function: func_00236648
// Address: 0x236648 - 0x2366c8
void func_00236648_0x236648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00236648_0x236648");
#endif

    switch (ctx->pc) {
        case 0x236670u: goto label_236670;
        case 0x236678u: goto label_236678;
        case 0x2366acu: goto label_2366ac;
        case 0x2366b8u: goto label_2366b8;
        default: break;
    }

    ctx->pc = 0x236648u;

    // 0x236648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x236648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23664c: 0x3c02002c  lui         $v0, 0x2C
    ctx->pc = 0x23664cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44 << 16));
    // 0x236650: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x236650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x236654: 0x2442ee20  addiu       $v0, $v0, -0x11E0
    ctx->pc = 0x236654u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294962720));
    // 0x236658: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x236658u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23665c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23665cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x236660: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x236660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x236664: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x236664u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x236668: 0xc04198a  jal         func_106628
    ctx->pc = 0x236668u;
    SET_GPR_U32(ctx, 31, 0x236670u);
    ctx->pc = 0x23666Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236668u;
    // 0x23666c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x106628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x106628u, 0x236668u, 0x236670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236670u;
label_236670:
    // 0x236670: 0xc04060a  jal         func_101828
    ctx->pc = 0x236670u;
    SET_GPR_U32(ctx, 31, 0x236678u);
    ctx->pc = 0x236674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x236670u;
    // 0x236674: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x101828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x101828u, 0x236670u, 0x236678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x236678u;
label_236678:
    // 0x236678: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x236678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x23667c: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x23667cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x236680: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x236680u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x236684: 0x83001b  divu        $zero, $a0, $v1
    ctx->pc = 0x236684u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x236688: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x236688u;
    {
        const bool branch_taken_0x236688 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x236688) {
            ctx->pc = 0x23668Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x236688u;
            // 0x23668c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x236690u;
            goto label_236690;
        }
    }
    ctx->pc = 0x236690u;
label_236690:
    // 0x236690: 0x8c420014  lw          $v0, 0x14($v0)
    ctx->pc = 0x236690u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x236694: 0x8e050060  lw          $a1, 0x60($s0)
    ctx->pc = 0x236694u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x236698: 0x2012  mflo        $a0
    ctx->pc = 0x236698u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x23669c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x23669cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2366a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2366a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2366a4: 0xc04f6c6  jal         func_13DB18
    ctx->pc = 0x2366A4u;
    SET_GPR_U32(ctx, 31, 0x2366ACu);
    ctx->pc = 0x2366A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2366A4u;
    // 0x2366a8: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13DB18u, 0x2366A4u, 0x2366ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2366ACu;
label_2366ac:
    // 0x2366ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2366acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2366b0: 0xc0418f6  jal         func_1063D8
    ctx->pc = 0x2366B0u;
    SET_GPR_U32(ctx, 31, 0x2366B8u);
    ctx->pc = 0x2366B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2366B0u;
    // 0x2366b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1063D8u, 0x2366B0u, 0x2366B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2366B8u;
label_2366b8:
    // 0x2366b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2366b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2366bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2366bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2366c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2366C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2366C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2366C0u;
        // 0x2366c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2366C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2366C8u;
}
