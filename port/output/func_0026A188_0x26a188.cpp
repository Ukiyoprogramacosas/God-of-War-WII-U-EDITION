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

// Function: func_0026A188
// Address: 0x26a188 - 0x26a200
void func_0026A188_0x26a188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0026A188_0x26a188");
#endif

    switch (ctx->pc) {
        case 0x26a188u: goto label_26a188;
        case 0x26a18cu: goto label_26a18c;
        case 0x26a190u: goto label_26a190;
        case 0x26a194u: goto label_26a194;
        case 0x26a198u: goto label_26a198;
        case 0x26a19cu: goto label_26a19c;
        case 0x26a1a0u: goto label_26a1a0;
        case 0x26a1a4u: goto label_26a1a4;
        case 0x26a1a8u: goto label_26a1a8;
        case 0x26a1acu: goto label_26a1ac;
        case 0x26a1b0u: goto label_26a1b0;
        case 0x26a1b4u: goto label_26a1b4;
        case 0x26a1b8u: goto label_26a1b8;
        case 0x26a1bcu: goto label_26a1bc;
        case 0x26a1c0u: goto label_26a1c0;
        case 0x26a1c4u: goto label_26a1c4;
        case 0x26a1c8u: goto label_26a1c8;
        case 0x26a1ccu: goto label_26a1cc;
        case 0x26a1d0u: goto label_26a1d0;
        case 0x26a1d4u: goto label_26a1d4;
        case 0x26a1d8u: goto label_26a1d8;
        case 0x26a1dcu: goto label_26a1dc;
        case 0x26a1e0u: goto label_26a1e0;
        case 0x26a1e4u: goto label_26a1e4;
        case 0x26a1e8u: goto label_26a1e8;
        case 0x26a1ecu: goto label_26a1ec;
        case 0x26a1f0u: goto label_26a1f0;
        case 0x26a1f4u: goto label_26a1f4;
        case 0x26a1f8u: goto label_26a1f8;
        case 0x26a1fcu: goto label_26a1fc;
        default: break;
    }

    ctx->pc = 0x26a188u;

label_26a188:
    // 0x26a188: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x26a188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_26a18c:
    // 0x26a18c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x26a18cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_26a190:
    // 0x26a190: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x26a190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_26a194:
    // 0x26a194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26a194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_26a198:
    // 0x26a198: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x26a198u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_26a19c:
    // 0x26a19c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x26a19cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_26a1a0:
    // 0x26a1a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x26a1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26a1a4:
    // 0x26a1a4: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x26a1a4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_26a1a8:
    // 0x26a1a8: 0xc0782a0  jal         func_1E0A80
label_26a1ac:
    if (ctx->pc == 0x26A1ACu) {
        ctx->pc = 0x26A1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1A8u;
        // 0x26a1ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A1B0u;
        goto label_26a1b0;
    }
    ctx->pc = 0x26A1A8u;
    SET_GPR_U32(ctx, 31, 0x26A1B0u);
    ctx->pc = 0x26A1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1A8u;
    // 0x26a1ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0A80u, 0x26A1A8u, 0x26A1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1B0u;
label_26a1b0:
    // 0x26a1b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x26a1b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_26a1b4:
    // 0x26a1b4: 0xc04c4c0  jal         func_131300
label_26a1b8:
    if (ctx->pc == 0x26A1B8u) {
        ctx->pc = 0x26A1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1B4u;
        // 0x26a1b8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A1BCu;
        goto label_26a1bc;
    }
    ctx->pc = 0x26A1B4u;
    SET_GPR_U32(ctx, 31, 0x26A1BCu);
    ctx->pc = 0x26A1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1B4u;
    // 0x26a1b8: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x131300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x131300u, 0x26A1B4u, 0x26A1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1BCu;
label_26a1bc:
    // 0x26a1bc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x26a1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_26a1c0:
    // 0x26a1c0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x26a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_26a1c4:
    // 0x26a1c4: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x26a1c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_26a1c8:
    // 0x26a1c8: 0x8c42007c  lw          $v0, 0x7C($v0)
    ctx->pc = 0x26a1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_26a1cc:
    // 0x26a1cc: 0x40f809  jalr        $v0
label_26a1d0:
    if (ctx->pc == 0x26A1D0u) {
        ctx->pc = 0x26A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1CCu;
        // 0x26a1d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A1D4u;
        goto label_26a1d4;
    }
    ctx->pc = 0x26A1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x26A1D4u);
        ctx->pc = 0x26A1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1CCu;
        // 0x26a1d0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A1CCu, 0x26A1D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x26A1D4u;
label_26a1d4:
    // 0x26a1d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x26a1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_26a1d8:
    // 0x26a1d8: 0xc07fd12  jal         func_1FF448
label_26a1dc:
    if (ctx->pc == 0x26A1DCu) {
        ctx->pc = 0x26A1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1D8u;
        // 0x26a1dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A1E0u;
        goto label_26a1e0;
    }
    ctx->pc = 0x26A1D8u;
    SET_GPR_U32(ctx, 31, 0x26A1E0u);
    ctx->pc = 0x26A1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1D8u;
    // 0x26a1dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1FF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FF448u, 0x26A1D8u, 0x26A1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1E0u;
label_26a1e0:
    // 0x26a1e0: 0xc06b796  jal         func_1ADE58
label_26a1e4:
    if (ctx->pc == 0x26A1E4u) {
        ctx->pc = 0x26A1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1E0u;
        // 0x26a1e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A1E8u;
        goto label_26a1e8;
    }
    ctx->pc = 0x26A1E0u;
    SET_GPR_U32(ctx, 31, 0x26A1E8u);
    ctx->pc = 0x26A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A1E0u;
    // 0x26a1e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1ADE58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1ADE58u, 0x26A1E0u, 0x26A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A1E8u;
label_26a1e8:
    // 0x26a1e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x26a1e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_26a1ec:
    // 0x26a1ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x26a1ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_26a1f0:
    // 0x26a1f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26a1f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_26a1f4:
    // 0x26a1f4: 0x3e00008  jr          $ra
label_26a1f8:
    if (ctx->pc == 0x26A1F8u) {
        ctx->pc = 0x26A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1F4u;
        // 0x26a1f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x26A1FCu;
        goto label_26a1fc;
    }
    ctx->pc = 0x26A1F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A1F4u;
        // 0x26a1f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A1F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A1FCu;
label_26a1fc:
    // 0x26a1fc: 0x0  nop
    ctx->pc = 0x26a1fcu;
    // NOP
    ctx->pc = 0x26a200u;
}
