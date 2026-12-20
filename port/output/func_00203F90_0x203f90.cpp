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

// Function: func_00203F90
// Address: 0x203f90 - 0x204048
void func_00203F90_0x203f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_00203F90_0x203f90");
#endif

    switch (ctx->pc) {
        case 0x203f90u: goto label_203f90;
        case 0x203f94u: goto label_203f94;
        case 0x203f98u: goto label_203f98;
        case 0x203f9cu: goto label_203f9c;
        case 0x203fa0u: goto label_203fa0;
        case 0x203fa4u: goto label_203fa4;
        case 0x203fa8u: goto label_203fa8;
        case 0x203facu: goto label_203fac;
        case 0x203fb0u: goto label_203fb0;
        case 0x203fb4u: goto label_203fb4;
        case 0x203fb8u: goto label_203fb8;
        case 0x203fbcu: goto label_203fbc;
        case 0x203fc0u: goto label_203fc0;
        case 0x203fc4u: goto label_203fc4;
        case 0x203fc8u: goto label_203fc8;
        case 0x203fccu: goto label_203fcc;
        case 0x203fd0u: goto label_203fd0;
        case 0x203fd4u: goto label_203fd4;
        case 0x203fd8u: goto label_203fd8;
        case 0x203fdcu: goto label_203fdc;
        case 0x203fe0u: goto label_203fe0;
        case 0x203fe4u: goto label_203fe4;
        case 0x203fe8u: goto label_203fe8;
        case 0x203fecu: goto label_203fec;
        case 0x203ff0u: goto label_203ff0;
        case 0x203ff4u: goto label_203ff4;
        case 0x203ff8u: goto label_203ff8;
        case 0x203ffcu: goto label_203ffc;
        case 0x204000u: goto label_204000;
        case 0x204004u: goto label_204004;
        case 0x204008u: goto label_204008;
        case 0x20400cu: goto label_20400c;
        case 0x204010u: goto label_204010;
        case 0x204014u: goto label_204014;
        case 0x204018u: goto label_204018;
        case 0x20401cu: goto label_20401c;
        case 0x204020u: goto label_204020;
        case 0x204024u: goto label_204024;
        case 0x204028u: goto label_204028;
        case 0x20402cu: goto label_20402c;
        case 0x204030u: goto label_204030;
        case 0x204034u: goto label_204034;
        case 0x204038u: goto label_204038;
        case 0x20403cu: goto label_20403c;
        case 0x204040u: goto label_204040;
        case 0x204044u: goto label_204044;
        default: break;
    }

    ctx->pc = 0x203f90u;

label_203f90:
    // 0x203f90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x203f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_203f94:
    // 0x203f94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x203f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_203f98:
    // 0x203f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x203f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_203f9c:
    // 0x203f9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x203f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_203fa0:
    // 0x203fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x203fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_203fa4:
    // 0x203fa4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x203fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_203fa8:
    // 0x203fa8: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x203fa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_203fac:
    // 0x203fac: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x203facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_203fb0:
    // 0x203fb0: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x203fb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_203fb4:
    // 0x203fb4: 0x8c42006c  lw          $v0, 0x6C($v0)
    ctx->pc = 0x203fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_203fb8:
    // 0x203fb8: 0x40f809  jalr        $v0
label_203fbc:
    if (ctx->pc == 0x203FBCu) {
        ctx->pc = 0x203FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FB8u;
        // 0x203fbc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203FC0u;
        goto label_203fc0;
    }
    ctx->pc = 0x203FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x203FC0u);
        ctx->pc = 0x203FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FB8u;
        // 0x203fbc: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x203FB8u, 0x203FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x203FC0u;
label_203fc0:
    // 0x203fc0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x203fc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_203fc4:
    // 0x203fc4: 0x1080001a  beqz        $a0, . + 4 + (0x1A << 2)
label_203fc8:
    if (ctx->pc == 0x203FC8u) {
        ctx->pc = 0x203FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FC4u;
        // 0x203fc8: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203FCCu;
        goto label_203fcc;
    }
    ctx->pc = 0x203FC4u;
    {
        const bool branch_taken_0x203fc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x203FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FC4u;
        // 0x203fc8: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203fc4) {
            ctx->pc = 0x204030u;
            goto label_204030;
        }
    }
    ctx->pc = 0x203FCCu;
label_203fcc:
    // 0x203fcc: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x203fccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_203fd0:
    // 0x203fd0: 0x648021  addu        $s0, $v1, $a0
    ctx->pc = 0x203fd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_203fd4:
    // 0x203fd4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x203fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_203fd8:
    // 0x203fd8: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
label_203fdc:
    if (ctx->pc == 0x203FDCu) {
        ctx->pc = 0x203FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FD8u;
        // 0x203fdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203FE0u;
        goto label_203fe0;
    }
    ctx->pc = 0x203FD8u;
    {
        const bool branch_taken_0x203fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x203fd8) {
            ctx->pc = 0x203FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x203FD8u;
            // 0x203fdc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x204034u;
            goto label_204034;
        }
    }
    ctx->pc = 0x203FE0u;
label_203fe0:
    // 0x203fe0: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_203fe4:
    if (ctx->pc == 0x203FE4u) {
        ctx->pc = 0x203FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FE0u;
        // 0x203fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203FE8u;
        goto label_203fe8;
    }
    ctx->pc = 0x203FE0u;
    {
        const bool branch_taken_0x203fe0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x203FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FE0u;
        // 0x203fe4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x203fe0) {
            ctx->pc = 0x204010u;
            goto label_204010;
        }
    }
    ctx->pc = 0x203FE8u;
label_203fe8:
    // 0x203fe8: 0xc080434  jal         func_2010D0
label_203fec:
    if (ctx->pc == 0x203FECu) {
        ctx->pc = 0x203FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FE8u;
        // 0x203fec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203FF0u;
        goto label_203ff0;
    }
    ctx->pc = 0x203FE8u;
    SET_GPR_U32(ctx, 31, 0x203FF0u);
    ctx->pc = 0x203FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203FE8u;
    // 0x203fec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2010D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2010D0u, 0x203FE8u, 0x203FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203FF0u;
label_203ff0:
    // 0x203ff0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x203ff0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_203ff4:
    // 0x203ff4: 0xc080434  jal         func_2010D0
label_203ff8:
    if (ctx->pc == 0x203FF8u) {
        ctx->pc = 0x203FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x203FF4u;
        // 0x203ff8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x203FFCu;
        goto label_203ffc;
    }
    ctx->pc = 0x203FF4u;
    SET_GPR_U32(ctx, 31, 0x203FFCu);
    ctx->pc = 0x203FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203FF4u;
    // 0x203ff8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2010D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2010D0u, 0x203FF4u, 0x203FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x203FFCu;
label_203ffc:
    // 0x203ffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x203ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_204000:
    // 0x204000: 0xc080434  jal         func_2010D0
label_204004:
    if (ctx->pc == 0x204004u) {
        ctx->pc = 0x204004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204000u;
        // 0x204004: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204008u;
        goto label_204008;
    }
    ctx->pc = 0x204000u;
    SET_GPR_U32(ctx, 31, 0x204008u);
    ctx->pc = 0x204004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204000u;
    // 0x204004: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2010D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2010D0u, 0x204000u, 0x204008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204008u;
label_204008:
    // 0x204008: 0x1000000a  b           . + 4 + (0xA << 2)
label_20400c:
    if (ctx->pc == 0x20400Cu) {
        ctx->pc = 0x20400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204008u;
        // 0x20400c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204010u;
        goto label_204010;
    }
    ctx->pc = 0x204008u;
    {
        const bool branch_taken_0x204008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204008u;
        // 0x20400c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x204008) {
            ctx->pc = 0x204034u;
            goto label_204034;
        }
    }
    ctx->pc = 0x204010u;
label_204010:
    // 0x204010: 0xc08048c  jal         func_201230
label_204014:
    if (ctx->pc == 0x204014u) {
        ctx->pc = 0x204014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204010u;
        // 0x204014: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204018u;
        goto label_204018;
    }
    ctx->pc = 0x204010u;
    SET_GPR_U32(ctx, 31, 0x204018u);
    ctx->pc = 0x204014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204010u;
    // 0x204014: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201230u, 0x204010u, 0x204018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204018u;
label_204018:
    // 0x204018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x204018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_20401c:
    // 0x20401c: 0xc08048c  jal         func_201230
label_204020:
    if (ctx->pc == 0x204020u) {
        ctx->pc = 0x204020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20401Cu;
        // 0x204020: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204024u;
        goto label_204024;
    }
    ctx->pc = 0x20401Cu;
    SET_GPR_U32(ctx, 31, 0x204024u);
    ctx->pc = 0x204020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20401Cu;
    // 0x204020: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201230u, 0x20401Cu, 0x204024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204024u;
label_204024:
    // 0x204024: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x204024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_204028:
    // 0x204028: 0xc08048c  jal         func_201230
label_20402c:
    if (ctx->pc == 0x20402Cu) {
        ctx->pc = 0x20402Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x204028u;
        // 0x20402c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204030u;
        goto label_204030;
    }
    ctx->pc = 0x204028u;
    SET_GPR_U32(ctx, 31, 0x204030u);
    ctx->pc = 0x20402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x204028u;
    // 0x20402c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x201230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x201230u, 0x204028u, 0x204030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x204030u;
label_204030:
    // 0x204030: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x204030u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_204034:
    // 0x204034: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x204034u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_204038:
    // 0x204038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x204038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_20403c:
    // 0x20403c: 0x3e00008  jr          $ra
label_204040:
    if (ctx->pc == 0x204040u) {
        ctx->pc = 0x204040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20403Cu;
        // 0x204040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x204044u;
        goto label_204044;
    }
    ctx->pc = 0x20403Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x204040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20403Cu;
        // 0x204040: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20403Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x204044u;
label_204044:
    // 0x204044: 0x0  nop
    ctx->pc = 0x204044u;
    // NOP
    ctx->pc = 0x204048u;
}
