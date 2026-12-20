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

// Function: func_001CBA50
// Address: 0x1cba50 - 0x1cbb30
void func_001CBA50_0x1cba50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001CBA50_0x1cba50");
#endif

    switch (ctx->pc) {
        case 0x1cba50u: goto label_1cba50;
        case 0x1cba54u: goto label_1cba54;
        case 0x1cba58u: goto label_1cba58;
        case 0x1cba5cu: goto label_1cba5c;
        case 0x1cba60u: goto label_1cba60;
        case 0x1cba64u: goto label_1cba64;
        case 0x1cba68u: goto label_1cba68;
        case 0x1cba6cu: goto label_1cba6c;
        case 0x1cba70u: goto label_1cba70;
        case 0x1cba74u: goto label_1cba74;
        case 0x1cba78u: goto label_1cba78;
        case 0x1cba7cu: goto label_1cba7c;
        case 0x1cba80u: goto label_1cba80;
        case 0x1cba84u: goto label_1cba84;
        case 0x1cba88u: goto label_1cba88;
        case 0x1cba8cu: goto label_1cba8c;
        case 0x1cba90u: goto label_1cba90;
        case 0x1cba94u: goto label_1cba94;
        case 0x1cba98u: goto label_1cba98;
        case 0x1cba9cu: goto label_1cba9c;
        case 0x1cbaa0u: goto label_1cbaa0;
        case 0x1cbaa4u: goto label_1cbaa4;
        case 0x1cbaa8u: goto label_1cbaa8;
        case 0x1cbaacu: goto label_1cbaac;
        case 0x1cbab0u: goto label_1cbab0;
        case 0x1cbab4u: goto label_1cbab4;
        case 0x1cbab8u: goto label_1cbab8;
        case 0x1cbabcu: goto label_1cbabc;
        case 0x1cbac0u: goto label_1cbac0;
        case 0x1cbac4u: goto label_1cbac4;
        case 0x1cbac8u: goto label_1cbac8;
        case 0x1cbaccu: goto label_1cbacc;
        case 0x1cbad0u: goto label_1cbad0;
        case 0x1cbad4u: goto label_1cbad4;
        case 0x1cbad8u: goto label_1cbad8;
        case 0x1cbadcu: goto label_1cbadc;
        case 0x1cbae0u: goto label_1cbae0;
        case 0x1cbae4u: goto label_1cbae4;
        case 0x1cbae8u: goto label_1cbae8;
        case 0x1cbaecu: goto label_1cbaec;
        case 0x1cbaf0u: goto label_1cbaf0;
        case 0x1cbaf4u: goto label_1cbaf4;
        case 0x1cbaf8u: goto label_1cbaf8;
        case 0x1cbafcu: goto label_1cbafc;
        case 0x1cbb00u: goto label_1cbb00;
        case 0x1cbb04u: goto label_1cbb04;
        case 0x1cbb08u: goto label_1cbb08;
        case 0x1cbb0cu: goto label_1cbb0c;
        case 0x1cbb10u: goto label_1cbb10;
        case 0x1cbb14u: goto label_1cbb14;
        case 0x1cbb18u: goto label_1cbb18;
        case 0x1cbb1cu: goto label_1cbb1c;
        case 0x1cbb20u: goto label_1cbb20;
        case 0x1cbb24u: goto label_1cbb24;
        case 0x1cbb28u: goto label_1cbb28;
        case 0x1cbb2cu: goto label_1cbb2c;
        default: break;
    }

    ctx->pc = 0x1cba50u;

label_1cba50:
    // 0x1cba50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cba50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1cba54:
    // 0x1cba54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1cba54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1cba58:
    // 0x1cba58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1cba58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1cba5c:
    // 0x1cba5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cba5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1cba60:
    // 0x1cba60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cba60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1cba64:
    // 0x1cba64: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x1cba64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_1cba68:
    // 0x1cba68: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_1cba6c:
    if (ctx->pc == 0x1CBA6Cu) {
        ctx->pc = 0x1CBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA68u;
        // 0x1cba6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBA70u;
        goto label_1cba70;
    }
    ctx->pc = 0x1CBA68u;
    {
        const bool branch_taken_0x1cba68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA68u;
        // 0x1cba6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba68) {
            ctx->pc = 0x1CBB18u;
            goto label_1cbb18;
        }
    }
    ctx->pc = 0x1CBA70u;
label_1cba70:
    // 0x1cba70: 0xc072f40  jal         func_1CBD00
label_1cba74:
    if (ctx->pc == 0x1CBA74u) {
        ctx->pc = 0x1CBA78u;
        goto label_1cba78;
    }
    ctx->pc = 0x1CBA70u;
    SET_GPR_U32(ctx, 31, 0x1CBA78u);
    ctx->pc = 0x1CBD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBD00u, 0x1CBA70u, 0x1CBA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBA78u;
label_1cba78:
    // 0x1cba78: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x1cba78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
label_1cba7c:
    // 0x1cba7c: 0x8e240028  lw          $a0, 0x28($s1)
    ctx->pc = 0x1cba7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_1cba80:
    // 0x1cba80: 0x8c63cd58  lw          $v1, -0x32A8($v1)
    ctx->pc = 0x1cba80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954328)));
label_1cba84:
    // 0x1cba84: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cba84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cba88:
    // 0x1cba88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1cba88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1cba8c:
    // 0x1cba8c: 0xc068682  jal         func_1A1A08
label_1cba90:
    if (ctx->pc == 0x1CBA90u) {
        ctx->pc = 0x1CBA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA8Cu;
        // 0x1cba90: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBA94u;
        goto label_1cba94;
    }
    ctx->pc = 0x1CBA8Cu;
    SET_GPR_U32(ctx, 31, 0x1CBA94u);
    ctx->pc = 0x1CBA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBA8Cu;
    // 0x1cba90: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1A08u, 0x1CBA8Cu, 0x1CBA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBA94u;
label_1cba94:
    // 0x1cba94: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
label_1cba98:
    if (ctx->pc == 0x1CBA98u) {
        ctx->pc = 0x1CBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA94u;
        // 0x1cba98: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBA9Cu;
        goto label_1cba9c;
    }
    ctx->pc = 0x1CBA94u;
    {
        const bool branch_taken_0x1cba94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA94u;
        // 0x1cba98: 0xae22002c  sw          $v0, 0x2C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba94) {
            ctx->pc = 0x1CBB14u;
            goto label_1cbb14;
        }
    }
    ctx->pc = 0x1CBA9Cu;
label_1cba9c:
    // 0x1cba9c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
label_1cbaa0:
    if (ctx->pc == 0x1CBAA0u) {
        ctx->pc = 0x1CBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA9Cu;
        // 0x1cbaa0: 0x3c04002d  lui         $a0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBAA4u;
        goto label_1cbaa4;
    }
    ctx->pc = 0x1CBA9Cu;
    {
        const bool branch_taken_0x1cba9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA9Cu;
        // 0x1cbaa0: 0x3c04002d  lui         $a0, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)45 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba9c) {
            ctx->pc = 0x1CBB14u;
            goto label_1cbb14;
        }
    }
    ctx->pc = 0x1CBAA4u;
label_1cbaa4:
    // 0x1cbaa4: 0xc04f970  jal         func_13E5C0
label_1cbaa8:
    if (ctx->pc == 0x1CBAA8u) {
        ctx->pc = 0x1CBAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAA4u;
        // 0x1cbaa8: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBAACu;
        goto label_1cbaac;
    }
    ctx->pc = 0x1CBAA4u;
    SET_GPR_U32(ctx, 31, 0x1CBAACu);
    ctx->pc = 0x1CBAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBAA4u;
    // 0x1cbaa8: 0x2484b950  addiu       $a0, $a0, -0x46B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949200));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13E5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13E5C0u, 0x1CBAA4u, 0x1CBAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAACu;
label_1cbaac:
    // 0x1cbaac: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x1cbaacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
label_1cbab0:
    // 0x1cbab0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x1cbab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_1cbab4:
    // 0x1cbab4: 0xc6220064  lwc1        $f2, 0x64($s1)
    ctx->pc = 0x1cbab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
label_1cbab8:
    // 0x1cbab8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x1cbab8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_1cbabc:
    // 0x1cbabc: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x1cbabcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1cbac0:
    // 0x1cbac0: 0x0  nop
    ctx->pc = 0x1cbac0u;
    // NOP
label_1cbac4:
    // 0x1cbac4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
label_1cbac8:
    if (ctx->pc == 0x1CBAC8u) {
        ctx->pc = 0x1CBAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAC4u;
        // 0x1cbac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBACCu;
        goto label_1cbacc;
    }
    ctx->pc = 0x1CBAC4u;
    {
        const bool branch_taken_0x1cbac4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x1CBAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAC4u;
        // 0x1cbac8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbac4) {
            ctx->pc = 0x1CBB18u;
            goto label_1cbb18;
        }
    }
    ctx->pc = 0x1CBACCu;
label_1cbacc:
    // 0x1cbacc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1cbaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_1cbad0:
    // 0x1cbad0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1cbad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1cbad4:
    // 0x1cbad4: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1cbad4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1cbad8:
    // 0x1cbad8: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1cbad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1cbadc:
    // 0x1cbadc: 0x40f809  jalr        $v0
label_1cbae0:
    if (ctx->pc == 0x1CBAE0u) {
        ctx->pc = 0x1CBAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBADCu;
        // 0x1cbae0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBAE4u;
        goto label_1cbae4;
    }
    ctx->pc = 0x1CBADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1CBAE4u);
        ctx->pc = 0x1CBAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBADCu;
        // 0x1cbae0: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBADCu, 0x1CBAE4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1CBAE4u;
label_1cbae4:
    // 0x1cbae4: 0x8e24002c  lw          $a0, 0x2C($s1)
    ctx->pc = 0x1cbae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_1cbae8:
    // 0x1cbae8: 0xc08a2a6  jal         func_228A98
label_1cbaec:
    if (ctx->pc == 0x1CBAECu) {
        ctx->pc = 0x1CBAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAE8u;
        // 0x1cbaec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBAF0u;
        goto label_1cbaf0;
    }
    ctx->pc = 0x1CBAE8u;
    SET_GPR_U32(ctx, 31, 0x1CBAF0u);
    ctx->pc = 0x1CBAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBAE8u;
    // 0x1cbaec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228A98u, 0x1CBAE8u, 0x1CBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAF0u;
label_1cbaf0:
    // 0x1cbaf0: 0x52000009  beql        $s0, $zero, . + 4 + (0x9 << 2)
label_1cbaf4:
    if (ctx->pc == 0x1CBAF4u) {
        ctx->pc = 0x1CBAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAF0u;
        // 0x1cbaf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBAF8u;
        goto label_1cbaf8;
    }
    ctx->pc = 0x1CBAF0u;
    {
        const bool branch_taken_0x1cbaf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbaf0) {
            ctx->pc = 0x1CBAF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CBAF0u;
            // 0x1cbaf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CBB18u;
            goto label_1cbb18;
        }
    }
    ctx->pc = 0x1CBAF8u;
label_1cbaf8:
    // 0x1cbaf8: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_1cbafc:
    if (ctx->pc == 0x1CBAFCu) {
        ctx->pc = 0x1CBAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAF8u;
        // 0x1cbafc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBB00u;
        goto label_1cbb00;
    }
    ctx->pc = 0x1CBAF8u;
    {
        const bool branch_taken_0x1cbaf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cbaf8) {
            ctx->pc = 0x1CBAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CBAF8u;
            // 0x1cbafc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CBB18u;
            goto label_1cbb18;
        }
    }
    ctx->pc = 0x1CBB00u;
label_1cbb00:
    // 0x1cbb00: 0x8445000c  lh          $a1, 0xC($v0)
    ctx->pc = 0x1cbb00u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 12)));
label_1cbb04:
    // 0x1cbb04: 0xc0821f6  jal         func_2087D8
label_1cbb08:
    if (ctx->pc == 0x1CBB08u) {
        ctx->pc = 0x1CBB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB04u;
        // 0x1cbb08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBB0Cu;
        goto label_1cbb0c;
    }
    ctx->pc = 0x1CBB04u;
    SET_GPR_U32(ctx, 31, 0x1CBB0Cu);
    ctx->pc = 0x1CBB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBB04u;
    // 0x1cbb08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x1CBB04u, 0x1CBB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBB0Cu;
label_1cbb0c:
    // 0x1cbb0c: 0x10000002  b           . + 4 + (0x2 << 2)
label_1cbb10:
    if (ctx->pc == 0x1CBB10u) {
        ctx->pc = 0x1CBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB0Cu;
        // 0x1cbb10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBB14u;
        goto label_1cbb14;
    }
    ctx->pc = 0x1CBB0Cu;
    {
        const bool branch_taken_0x1cbb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB0Cu;
        // 0x1cbb10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbb0c) {
            ctx->pc = 0x1CBB18u;
            goto label_1cbb18;
        }
    }
    ctx->pc = 0x1CBB14u;
label_1cbb14:
    // 0x1cbb14: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1cbb14u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1cbb18:
    // 0x1cbb18: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1cbb18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1cbb1c:
    // 0x1cbb1c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1cbb1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1cbb20:
    // 0x1cbb20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cbb20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1cbb24:
    // 0x1cbb24: 0x3e00008  jr          $ra
label_1cbb28:
    if (ctx->pc == 0x1CBB28u) {
        ctx->pc = 0x1CBB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB24u;
        // 0x1cbb28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1CBB2Cu;
        goto label_1cbb2c;
    }
    ctx->pc = 0x1CBB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CBB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB24u;
        // 0x1cbb28: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBB2Cu;
label_1cbb2c:
    // 0x1cbb2c: 0x0  nop
    ctx->pc = 0x1cbb2cu;
    // NOP
    ctx->pc = 0x1cbb30u;
}
