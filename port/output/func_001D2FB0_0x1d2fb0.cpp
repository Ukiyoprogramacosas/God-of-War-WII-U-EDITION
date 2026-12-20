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

// Function: func_001D2FB0
// Address: 0x1d2fb0 - 0x1d3050
void func_001D2FB0_0x1d2fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_001D2FB0_0x1d2fb0");
#endif

    switch (ctx->pc) {
        case 0x1d2fb0u: goto label_1d2fb0;
        case 0x1d2fb4u: goto label_1d2fb4;
        case 0x1d2fb8u: goto label_1d2fb8;
        case 0x1d2fbcu: goto label_1d2fbc;
        case 0x1d2fc0u: goto label_1d2fc0;
        case 0x1d2fc4u: goto label_1d2fc4;
        case 0x1d2fc8u: goto label_1d2fc8;
        case 0x1d2fccu: goto label_1d2fcc;
        case 0x1d2fd0u: goto label_1d2fd0;
        case 0x1d2fd4u: goto label_1d2fd4;
        case 0x1d2fd8u: goto label_1d2fd8;
        case 0x1d2fdcu: goto label_1d2fdc;
        case 0x1d2fe0u: goto label_1d2fe0;
        case 0x1d2fe4u: goto label_1d2fe4;
        case 0x1d2fe8u: goto label_1d2fe8;
        case 0x1d2fecu: goto label_1d2fec;
        case 0x1d2ff0u: goto label_1d2ff0;
        case 0x1d2ff4u: goto label_1d2ff4;
        case 0x1d2ff8u: goto label_1d2ff8;
        case 0x1d2ffcu: goto label_1d2ffc;
        case 0x1d3000u: goto label_1d3000;
        case 0x1d3004u: goto label_1d3004;
        case 0x1d3008u: goto label_1d3008;
        case 0x1d300cu: goto label_1d300c;
        case 0x1d3010u: goto label_1d3010;
        case 0x1d3014u: goto label_1d3014;
        case 0x1d3018u: goto label_1d3018;
        case 0x1d301cu: goto label_1d301c;
        case 0x1d3020u: goto label_1d3020;
        case 0x1d3024u: goto label_1d3024;
        case 0x1d3028u: goto label_1d3028;
        case 0x1d302cu: goto label_1d302c;
        case 0x1d3030u: goto label_1d3030;
        case 0x1d3034u: goto label_1d3034;
        case 0x1d3038u: goto label_1d3038;
        case 0x1d303cu: goto label_1d303c;
        case 0x1d3040u: goto label_1d3040;
        case 0x1d3044u: goto label_1d3044;
        case 0x1d3048u: goto label_1d3048;
        case 0x1d304cu: goto label_1d304c;
        default: break;
    }

    ctx->pc = 0x1d2fb0u;

label_1d2fb0:
    // 0x1d2fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d2fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1d2fb4:
    // 0x1d2fb4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x1d2fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_1d2fb8:
    // 0x1d2fb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d2fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1d2fbc:
    // 0x1d2fbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d2fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1d2fc0:
    // 0x1d2fc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d2fc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1d2fc4:
    // 0x1d2fc4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x1d2fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
label_1d2fc8:
    // 0x1d2fc8: 0x84510092  lh          $s1, 0x92($v0)
    ctx->pc = 0x1d2fc8u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 146)));
label_1d2fcc:
    // 0x1d2fcc: 0x1223001c  beq         $s1, $v1, . + 4 + (0x1C << 2)
label_1d2fd0:
    if (ctx->pc == 0x1D2FD0u) {
        ctx->pc = 0x1D2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2FCCu;
        // 0x1d2fd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D2FD4u;
        goto label_1d2fd4;
    }
    ctx->pc = 0x1D2FCCu;
    {
        const bool branch_taken_0x1d2fcc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D2FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2FCCu;
        // 0x1d2fd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d2fcc) {
            ctx->pc = 0x1D3040u;
            goto label_1d3040;
        }
    }
    ctx->pc = 0x1D2FD4u;
label_1d2fd4:
    // 0x1d2fd4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1d2fd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_1d2fd8:
    // 0x1d2fd8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x1d2fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_1d2fdc:
    // 0x1d2fdc: 0x84440060  lh          $a0, 0x60($v0)
    ctx->pc = 0x1d2fdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_1d2fe0:
    // 0x1d2fe0: 0x8c420064  lw          $v0, 0x64($v0)
    ctx->pc = 0x1d2fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_1d2fe4:
    // 0x1d2fe4: 0x40f809  jalr        $v0
label_1d2fe8:
    if (ctx->pc == 0x1D2FE8u) {
        ctx->pc = 0x1D2FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2FE4u;
        // 0x1d2fe8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D2FECu;
        goto label_1d2fec;
    }
    ctx->pc = 0x1D2FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1D2FECu);
        ctx->pc = 0x1D2FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2FE4u;
        // 0x1d2fe8: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D2FE4u, 0x1D2FECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1D2FECu;
label_1d2fec:
    // 0x1d2fec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d2fecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1d2ff0:
    // 0x1d2ff0: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x1d2ff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_1d2ff4:
    // 0x1d2ff4: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
label_1d2ff8:
    if (ctx->pc == 0x1D2FF8u) {
        ctx->pc = 0x1D2FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D2FF4u;
        // 0x1d2ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D2FFCu;
        goto label_1d2ffc;
    }
    ctx->pc = 0x1D2FF4u;
    {
        const bool branch_taken_0x1d2ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d2ff4) {
            ctx->pc = 0x1D2FF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D2FF4u;
            // 0x1d2ff8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D302Cu;
            goto label_1d302c;
        }
    }
    ctx->pc = 0x1D2FFCu;
label_1d2ffc:
    // 0x1d2ffc: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x1d2ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_1d3000:
    // 0x1d3000: 0x5051000f  beql        $v0, $s1, . + 4 + (0xF << 2)
label_1d3004:
    if (ctx->pc == 0x1D3004u) {
        ctx->pc = 0x1D3004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3000u;
        // 0x1d3004: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3008u;
        goto label_1d3008;
    }
    ctx->pc = 0x1D3000u;
    {
        const bool branch_taken_0x1d3000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x1d3000) {
            ctx->pc = 0x1D3004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D3000u;
            // 0x1d3004: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D3040u;
            goto label_1d3040;
        }
    }
    ctx->pc = 0x1D3008u;
label_1d3008:
    // 0x1d3008: 0xc08235e  jal         func_208D78
label_1d300c:
    if (ctx->pc == 0x1D300Cu) {
        ctx->pc = 0x1D300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3008u;
        // 0x1d300c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3010u;
        goto label_1d3010;
    }
    ctx->pc = 0x1D3008u;
    SET_GPR_U32(ctx, 31, 0x1D3010u);
    ctx->pc = 0x1D300Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3008u;
    // 0x1d300c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x208D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x208D78u, 0x1D3008u, 0x1D3010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3010u;
label_1d3010:
    // 0x1d3010: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1d3010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d3014:
    // 0x1d3014: 0xc0821f6  jal         func_2087D8
label_1d3018:
    if (ctx->pc == 0x1D3018u) {
        ctx->pc = 0x1D3018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3014u;
        // 0x1d3018: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D301Cu;
        goto label_1d301c;
    }
    ctx->pc = 0x1D3014u;
    SET_GPR_U32(ctx, 31, 0x1D301Cu);
    ctx->pc = 0x1D3018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3014u;
    // 0x1d3018: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x1D3014u, 0x1D301Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D301Cu;
label_1d301c:
    // 0x1d301c: 0xc08117a  jal         func_2045E8
label_1d3020:
    if (ctx->pc == 0x1D3020u) {
        ctx->pc = 0x1D3020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D301Cu;
        // 0x1d3020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3024u;
        goto label_1d3024;
    }
    ctx->pc = 0x1D301Cu;
    SET_GPR_U32(ctx, 31, 0x1D3024u);
    ctx->pc = 0x1D3020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D301Cu;
    // 0x1d3020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2045E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2045E8u, 0x1D301Cu, 0x1D3024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3024u;
label_1d3024:
    // 0x1d3024: 0x10000006  b           . + 4 + (0x6 << 2)
label_1d3028:
    if (ctx->pc == 0x1D3028u) {
        ctx->pc = 0x1D3028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3024u;
        // 0x1d3028: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D302Cu;
        goto label_1d302c;
    }
    ctx->pc = 0x1D3024u;
    {
        const bool branch_taken_0x1d3024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D3028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3024u;
        // 0x1d3028: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d3024) {
            ctx->pc = 0x1D3040u;
            goto label_1d3040;
        }
    }
    ctx->pc = 0x1D302Cu;
label_1d302c:
    // 0x1d302c: 0xc0821f6  jal         func_2087D8
label_1d3030:
    if (ctx->pc == 0x1D3030u) {
        ctx->pc = 0x1D3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D302Cu;
        // 0x1d3030: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3034u;
        goto label_1d3034;
    }
    ctx->pc = 0x1D302Cu;
    SET_GPR_U32(ctx, 31, 0x1D3034u);
    ctx->pc = 0x1D3030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D302Cu;
    // 0x1d3030: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2087D8u, 0x1D302Cu, 0x1D3034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D3034u;
label_1d3034:
    // 0x1d3034: 0xc08117a  jal         func_2045E8
label_1d3038:
    if (ctx->pc == 0x1D3038u) {
        ctx->pc = 0x1D3038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3034u;
        // 0x1d3038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D303Cu;
        goto label_1d303c;
    }
    ctx->pc = 0x1D3034u;
    SET_GPR_U32(ctx, 31, 0x1D303Cu);
    ctx->pc = 0x1D3038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D3034u;
    // 0x1d3038: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2045E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2045E8u, 0x1D3034u, 0x1D303Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D303Cu;
label_1d303c:
    // 0x1d303c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d303cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d3040:
    // 0x1d3040: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d3040u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1d3044:
    // 0x1d3044: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d3044u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1d3048:
    // 0x1d3048: 0x3e00008  jr          $ra
label_1d304c:
    if (ctx->pc == 0x1D304Cu) {
        ctx->pc = 0x1D304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3048u;
        // 0x1d304c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1D3050u;
        goto label_fallthrough_0x1d3048;
    }
    ctx->pc = 0x1D3048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D304Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D3048u;
        // 0x1d304c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D3048u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1d3048:
    ctx->pc = 0x1D3050u;
}
