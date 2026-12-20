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

// Function: func_0019F9C8
// Address: 0x19f9c8 - 0x19fad0
void func_0019F9C8_0x19f9c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("func_0019F9C8_0x19f9c8");
#endif

    switch (ctx->pc) {
        case 0x19f9c8u: goto label_19f9c8;
        case 0x19f9ccu: goto label_19f9cc;
        case 0x19f9d0u: goto label_19f9d0;
        case 0x19f9d4u: goto label_19f9d4;
        case 0x19f9d8u: goto label_19f9d8;
        case 0x19f9dcu: goto label_19f9dc;
        case 0x19f9e0u: goto label_19f9e0;
        case 0x19f9e4u: goto label_19f9e4;
        case 0x19f9e8u: goto label_19f9e8;
        case 0x19f9ecu: goto label_19f9ec;
        case 0x19f9f0u: goto label_19f9f0;
        case 0x19f9f4u: goto label_19f9f4;
        case 0x19f9f8u: goto label_19f9f8;
        case 0x19f9fcu: goto label_19f9fc;
        case 0x19fa00u: goto label_19fa00;
        case 0x19fa04u: goto label_19fa04;
        case 0x19fa08u: goto label_19fa08;
        case 0x19fa0cu: goto label_19fa0c;
        case 0x19fa10u: goto label_19fa10;
        case 0x19fa14u: goto label_19fa14;
        case 0x19fa18u: goto label_19fa18;
        case 0x19fa1cu: goto label_19fa1c;
        case 0x19fa20u: goto label_19fa20;
        case 0x19fa24u: goto label_19fa24;
        case 0x19fa28u: goto label_19fa28;
        case 0x19fa2cu: goto label_19fa2c;
        case 0x19fa30u: goto label_19fa30;
        case 0x19fa34u: goto label_19fa34;
        case 0x19fa38u: goto label_19fa38;
        case 0x19fa3cu: goto label_19fa3c;
        case 0x19fa40u: goto label_19fa40;
        case 0x19fa44u: goto label_19fa44;
        case 0x19fa48u: goto label_19fa48;
        case 0x19fa4cu: goto label_19fa4c;
        case 0x19fa50u: goto label_19fa50;
        case 0x19fa54u: goto label_19fa54;
        case 0x19fa58u: goto label_19fa58;
        case 0x19fa5cu: goto label_19fa5c;
        case 0x19fa60u: goto label_19fa60;
        case 0x19fa64u: goto label_19fa64;
        case 0x19fa68u: goto label_19fa68;
        case 0x19fa6cu: goto label_19fa6c;
        case 0x19fa70u: goto label_19fa70;
        case 0x19fa74u: goto label_19fa74;
        case 0x19fa78u: goto label_19fa78;
        case 0x19fa7cu: goto label_19fa7c;
        case 0x19fa80u: goto label_19fa80;
        case 0x19fa84u: goto label_19fa84;
        case 0x19fa88u: goto label_19fa88;
        case 0x19fa8cu: goto label_19fa8c;
        case 0x19fa90u: goto label_19fa90;
        case 0x19fa94u: goto label_19fa94;
        case 0x19fa98u: goto label_19fa98;
        case 0x19fa9cu: goto label_19fa9c;
        case 0x19faa0u: goto label_19faa0;
        case 0x19faa4u: goto label_19faa4;
        case 0x19faa8u: goto label_19faa8;
        case 0x19faacu: goto label_19faac;
        case 0x19fab0u: goto label_19fab0;
        case 0x19fab4u: goto label_19fab4;
        case 0x19fab8u: goto label_19fab8;
        case 0x19fabcu: goto label_19fabc;
        case 0x19fac0u: goto label_19fac0;
        case 0x19fac4u: goto label_19fac4;
        case 0x19fac8u: goto label_19fac8;
        case 0x19faccu: goto label_19facc;
        default: break;
    }

    ctx->pc = 0x19f9c8u;

label_19f9c8:
    // 0x19f9c8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19f9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_19f9cc:
    // 0x19f9cc: 0x3c02002a  lui         $v0, 0x2A
    ctx->pc = 0x19f9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)42 << 16));
label_19f9d0:
    // 0x19f9d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x19f9d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_19f9d4:
    // 0x19f9d4: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x19f9d4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
label_19f9d8:
    // 0x19f9d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x19f9d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_19f9dc:
    // 0x19f9dc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x19f9dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
label_19f9e0:
    // 0x19f9e0: 0x46006546  mov.s       $f21, $f12
    ctx->pc = 0x19f9e0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[12]);
label_19f9e4:
    // 0x19f9e4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x19f9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_19f9e8:
    // 0x19f9e8: 0x46006d06  mov.s       $f20, $f13
    ctx->pc = 0x19f9e8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[13]);
label_19f9ec:
    // 0x19f9ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19f9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_19f9f0:
    // 0x19f9f0: 0x8c42cd58  lw          $v0, -0x32A8($v0)
    ctx->pc = 0x19f9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954328)));
label_19f9f4:
    // 0x19f9f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x19f9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_19f9f8:
    // 0x19f9f8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x19f9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_19f9fc:
    // 0x19f9fc: 0x84440058  lh          $a0, 0x58($v0)
    ctx->pc = 0x19f9fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 88)));
label_19fa00:
    // 0x19fa00: 0x8c42005c  lw          $v0, 0x5C($v0)
    ctx->pc = 0x19fa00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
label_19fa04:
    // 0x19fa04: 0x40f809  jalr        $v0
label_19fa08:
    if (ctx->pc == 0x19FA08u) {
        ctx->pc = 0x19FA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA04u;
        // 0x19fa08: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FA0Cu;
        goto label_19fa0c;
    }
    ctx->pc = 0x19FA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x19FA0Cu);
        ctx->pc = 0x19FA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA04u;
        // 0x19fa08: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FA04u, 0x19FA0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x19FA0Cu;
label_19fa0c:
    // 0x19fa0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19fa0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19fa10:
    // 0x19fa10: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19fa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19fa14:
    // 0x19fa14: 0x12220026  beq         $s1, $v0, . + 4 + (0x26 << 2)
label_19fa18:
    if (ctx->pc == 0x19FA18u) {
        ctx->pc = 0x19FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA14u;
        // 0x19fa18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FA1Cu;
        goto label_19fa1c;
    }
    ctx->pc = 0x19FA14u;
    {
        const bool branch_taken_0x19fa14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x19FA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA14u;
        // 0x19fa18: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa14) {
            ctx->pc = 0x19FAB0u;
            goto label_19fab0;
        }
    }
    ctx->pc = 0x19FA1Cu;
label_19fa1c:
    // 0x19fa1c: 0x8c9000ac  lw          $s0, 0xAC($a0)
    ctx->pc = 0x19fa1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
label_19fa20:
    // 0x19fa20: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19fa20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19fa24:
    // 0x19fa24: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x19fa24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19fa28:
    // 0x19fa28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fa28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19fa2c:
    // 0x19fa2c: 0xc0401be  jal         func_1006F8
label_19fa30:
    if (ctx->pc == 0x19FA30u) {
        ctx->pc = 0x19FA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA2Cu;
        // 0x19fa30: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FA34u;
        goto label_19fa34;
    }
    ctx->pc = 0x19FA2Cu;
    SET_GPR_U32(ctx, 31, 0x19FA34u);
    ctx->pc = 0x19FA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA2Cu;
    // 0x19fa30: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1006F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1006F8u, 0x19FA2Cu, 0x19FA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA34u;
label_19fa34:
    // 0x19fa34: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_19fa38:
    if (ctx->pc == 0x19FA38u) {
        ctx->pc = 0x19FA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA34u;
        // 0x19fa38: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FA3Cu;
        goto label_19fa3c;
    }
    ctx->pc = 0x19FA34u;
    {
        const bool branch_taken_0x19fa34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19FA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA34u;
        // 0x19fa38: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa34) {
            ctx->pc = 0x19FA74u;
            goto label_19fa74;
        }
    }
    ctx->pc = 0x19FA3Cu;
label_19fa3c:
    // 0x19fa3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fa3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19fa40:
    // 0x19fa40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19fa40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19fa44:
    // 0x19fa44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19fa44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19fa48:
    // 0x19fa48: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x19fa48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19fa4c:
    // 0x19fa4c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19fa4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_19fa50:
    // 0x19fa50: 0xc0401f2  jal         func_1007C8
label_19fa54:
    if (ctx->pc == 0x19FA54u) {
        ctx->pc = 0x19FA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA50u;
        // 0x19fa54: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FA58u;
        goto label_19fa58;
    }
    ctx->pc = 0x19FA50u;
    SET_GPR_U32(ctx, 31, 0x19FA58u);
    ctx->pc = 0x19FA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA50u;
    // 0x19fa54: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1007C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1007C8u, 0x19FA50u, 0x19FA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA58u;
label_19fa58:
    // 0x19fa58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fa58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19fa5c:
    // 0x19fa5c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19fa5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_19fa60:
    // 0x19fa60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19fa60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19fa64:
    // 0x19fa64: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x19fa64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_19fa68:
    // 0x19fa68: 0xc0401be  jal         func_1006F8
label_19fa6c:
    if (ctx->pc == 0x19FA6Cu) {
        ctx->pc = 0x19FA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA68u;
        // 0x19fa6c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FA70u;
        goto label_19fa70;
    }
    ctx->pc = 0x19FA68u;
    SET_GPR_U32(ctx, 31, 0x19FA70u);
    ctx->pc = 0x19FA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA68u;
    // 0x19fa6c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1006F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1006F8u, 0x19FA68u, 0x19FA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA70u;
label_19fa70:
    // 0x19fa70: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x19fa70u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
label_19fa74:
    // 0x19fa74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19fa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19fa78:
    // 0x19fa78: 0xc040144  jal         func_100510
label_19fa7c:
    if (ctx->pc == 0x19FA7Cu) {
        ctx->pc = 0x19FA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA78u;
        // 0x19fa7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FA80u;
        goto label_19fa80;
    }
    ctx->pc = 0x19FA78u;
    SET_GPR_U32(ctx, 31, 0x19FA80u);
    ctx->pc = 0x19FA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FA78u;
    // 0x19fa7c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100510u, 0x19FA78u, 0x19FA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FA80u;
label_19fa80:
    // 0x19fa80: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x19fa80u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_19fa84:
    // 0x19fa84: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x19fa84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_19fa88:
    // 0x19fa88: 0x0  nop
    ctx->pc = 0x19fa88u;
    // NOP
label_19fa8c:
    // 0x19fa8c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
label_19fa90:
    if (ctx->pc == 0x19FA90u) {
        ctx->pc = 0x19FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA8Cu;
        // 0x19fa90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FA94u;
        goto label_19fa94;
    }
    ctx->pc = 0x19FA8Cu;
    {
        const bool branch_taken_0x19fa8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x19FA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA8Cu;
        // 0x19fa90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19fa8c) {
            ctx->pc = 0x19FAB0u;
            goto label_19fab0;
        }
    }
    ctx->pc = 0x19FA94u;
label_19fa94:
    // 0x19fa94: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x19fa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_19fa98:
    // 0x19fa98: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
label_19fa9c:
    if (ctx->pc == 0x19FA9Cu) {
        ctx->pc = 0x19FA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FA98u;
        // 0x19fa9c: 0xc44c001c  lwc1        $f12, 0x1C($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FAA0u;
        goto label_19faa0;
    }
    ctx->pc = 0x19FA98u;
    {
        const bool branch_taken_0x19fa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19fa98) {
            ctx->pc = 0x19FA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19FA98u;
            // 0x19fa9c: 0xc44c001c  lwc1        $f12, 0x1C($v0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x19FAA0u;
            goto label_19faa0;
        }
    }
    ctx->pc = 0x19FAA0u;
label_19faa0:
    // 0x19faa0: 0x46146302  mul.s       $f12, $f12, $f20
    ctx->pc = 0x19faa0u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[20]);
label_19faa4:
    // 0x19faa4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19faa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_19faa8:
    // 0x19faa8: 0xc04018a  jal         func_100628
label_19faac:
    if (ctx->pc == 0x19FAACu) {
        ctx->pc = 0x19FAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAA8u;
        // 0x19faac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FAB0u;
        goto label_19fab0;
    }
    ctx->pc = 0x19FAA8u;
    SET_GPR_U32(ctx, 31, 0x19FAB0u);
    ctx->pc = 0x19FAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19FAA8u;
    // 0x19faac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x100628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x100628u, 0x19FAA8u, 0x19FAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19FAB0u;
label_19fab0:
    // 0x19fab0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x19fab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_19fab4:
    // 0x19fab4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x19fab4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_19fab8:
    // 0x19fab8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19fab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_19fabc:
    // 0x19fabc: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x19fabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
label_19fac0:
    // 0x19fac0: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x19fac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_19fac4:
    // 0x19fac4: 0x3e00008  jr          $ra
label_19fac8:
    if (ctx->pc == 0x19FAC8u) {
        ctx->pc = 0x19FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAC4u;
        // 0x19fac8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x19FACCu;
        goto label_19facc;
    }
    ctx->pc = 0x19FAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19FAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19FAC4u;
        // 0x19fac8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19FAC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19FACCu;
label_19facc:
    // 0x19facc: 0x0  nop
    ctx->pc = 0x19faccu;
    // NOP
    ctx->pc = 0x19fad0u;
}
